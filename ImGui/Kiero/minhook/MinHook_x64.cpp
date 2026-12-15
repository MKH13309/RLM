#include "MinHook.h"
#include <cstdint>
#include <cstring>
#include <vector>

namespace
{
    struct HookEntry
    {
        void* target = nullptr;
        void* detour = nullptr;
        uint8_t* trampoline = nullptr;
        uint8_t* relay = nullptr;
        uint8_t backup[16]{};
        size_t patchSize = 0;
        bool enabled = false;
    };

    struct DecodedInsn
    {
        size_t length = 0;
        size_t ripDispOffset = 0;
        size_t rel32Offset = 0;
        bool isRel8 = false;
        bool isUncondJump = false;
        bool valid = false;
    };

    CRITICAL_SECTION g_lock;
    bool g_initialized = false;
    std::vector<HookEntry> g_hooks;

    bool IsLegacyPrefix(uint8_t b)
    {
        switch (b)
        {
        case 0x26: case 0x2E: case 0x36: case 0x3E:
        case 0x64: case 0x65: case 0x66: case 0x67:
        case 0xF0: case 0xF2: case 0xF3:
            return true;
        default:
            return false;
        }
    }

    DecodedInsn DecodeX64Insn(const uint8_t* code, size_t maxBytes = 15)
    {
        DecodedInsn out{};
        size_t i = 0;
        bool has66 = false;
        bool has67 = false;
        bool rexW = false;

        while (i < maxBytes && IsLegacyPrefix(code[i]))
        {
            if (code[i] == 0x66) has66 = true;
            if (code[i] == 0x67) has67 = true;
            ++i;
        }

        if (i < maxBytes && (code[i] & 0xF0) == 0x40)
        {
            rexW = (code[i] & 0x08) != 0;
            ++i;
        }

        if (i >= maxBytes) return out;

        uint8_t op = code[i++];
        bool twoByte = false;
        bool threeByte38 = false;
        bool threeByte3A = false;

        if (op == 0x0F)
        {
            if (i >= maxBytes) return out;
            op = code[i++];
            if (op == 0x38)
            {
                if (i >= maxBytes) return out;
                op = code[i++];
                threeByte38 = true;
            }
            else if (op == 0x3A)
            {
                if (i >= maxBytes) return out;
                op = code[i++];
                threeByte3A = true;
            }
            else
            {
                twoByte = true;
            }
        }

        bool hasModRM = false;
        size_t immBytes = 0;

        if (threeByte38)
        {
            hasModRM = true;
        }
        else if (threeByte3A)
        {
            hasModRM = true;
            immBytes = 1;
        }
        else if (twoByte)
        {
            if (op >= 0x80 && op <= 0x8F)
            {
                out.rel32Offset = i;
                immBytes = 4;
            }
            else if ((op >= 0x10 && op <= 0x2F) || (op >= 0x40 && op <= 0x6F) ||
                     (op >= 0x90 && op <= 0x9F) || op == 0xA3 || op == 0xAB ||
                     (op >= 0xAF && op <= 0xBF) || (op >= 0xC0 && op <= 0xC1) ||
                     (op >= 0xC3 && op <= 0xC6) || (op >= 0xD0 && op <= 0xFF))
            {
                hasModRM = (op != 0xA8 && op != 0xA9 && op != 0xA0 && op != 0xA1 && op != 0xA2);
                if (op == 0x70 || op == 0x71 || op == 0x72 || op == 0x73)
                {
                    hasModRM = true;
                    immBytes = 1;
                }
                else if (op == 0xA4 || op == 0xAC || op == 0xBA || op == 0xC2 ||
                         op == 0xC4 || op == 0xC5 || op == 0xC6)
                {
                    immBytes = 1;
                }
            }
            else if (op == 0x0D || op == 0x01 || op == 0x00 || op == 0x18 || op == 0x1F)
            {
                hasModRM = true;
            }
            else if (op >= 0x70 && op <= 0x7F)
            {
                hasModRM = true;
                immBytes = 1;
            }
            else if (op == 0x05 || op == 0x0B || op == 0x31 || op == 0xA2 ||
                     (op >= 0xC8 && op <= 0xCF))
            {
                hasModRM = false;
            }
            else
            {
                return out;
            }
        }
        else
        {
            if ((op >= 0x00 && op <= 0x3F && (op & 0x07) <= 3) ||
                (op >= 0x62 && op <= 0x63) || op == 0x69 || op == 0x6B ||
                (op >= 0x80 && op <= 0x8F) ||
                (op >= 0xC0 && op <= 0xC1) || (op >= 0xC4 && op <= 0xC7) ||
                (op >= 0xD0 && op <= 0xD3) || (op >= 0xD8 && op <= 0xDF) ||
                (op >= 0xF6 && op <= 0xF7) || (op >= 0xFE && op <= 0xFF))
            {
                hasModRM = true;
                if (op == 0x6B || op == 0x80 || op == 0x82 || op == 0x83 ||
                    op == 0xC0 || op == 0xC1 || op == 0xC6)
                {
                    immBytes = 1;
                }
                else if (op == 0x69 || op == 0x81 || op == 0xC7)
                {
                    immBytes = (has66 && !rexW) ? 2 : 4;
                }
            }
            else if ((op >= 0x00 && op <= 0x3F && (op & 0x07) == 4) || op == 0x6A ||
                     op == 0xA8 || (op >= 0xB0 && op <= 0xB7) || op == 0xCD ||
                     op == 0xE4 || op == 0xE5 || op == 0xE6 || op == 0xE7)
            {
                immBytes = 1;
            }
            else if ((op >= 0x00 && op <= 0x3F && (op & 0x07) == 5) || op == 0x68 || op == 0xA9)
            {
                immBytes = (has66 && !rexW) ? 2 : 4;
            }
            else if (op >= 0xB8 && op <= 0xBF)
            {
                immBytes = rexW ? 8 : (has66 ? 2 : 4);
            }
            else if (op >= 0xA0 && op <= 0xA3)
            {
                immBytes = has67 ? 4 : 8;
            }
            else if (op == 0xC2 || op == 0xCA)
            {
                immBytes = 2;
            }
            else if (op == 0xC8)
            {
                immBytes = 3;
            }
            else if ((op >= 0x70 && op <= 0x7F) || (op >= 0xE0 && op <= 0xE3) || op == 0xEB)
            {
                out.isRel8 = true;
                immBytes = 1;
            }
            else if (op == 0xE8 || op == 0xE9)
            {
                out.rel32Offset = i;
                out.isUncondJump = (op == 0xE9);
                immBytes = 4;
            }
            else if ((op >= 0x40 && op <= 0x5F) || op == 0x90 ||
                     (op >= 0x91 && op <= 0x9F) || op == 0xC3 || op == 0xC9 ||
                     op == 0xCB || op == 0xCC || (op >= 0xF1 && op <= 0xF5) ||
                     (op >= 0xF8 && op <= 0xFD))
            {
                hasModRM = false;
            }
            else
            {
                return out;
            }
        }

        if (hasModRM)
        {
            if (i >= maxBytes) return out;
            uint8_t modrm = code[i++];
            uint8_t mod = (modrm >> 6) & 3;
            uint8_t reg = (modrm >> 3) & 7;
            uint8_t rm = modrm & 7;

            if (!twoByte && !threeByte38 && !threeByte3A)
            {
                if (op == 0xF6 && (reg == 0 || reg == 1)) immBytes = 1;
                else if (op == 0xF7 && (reg == 0 || reg == 1)) immBytes = (has66 && !rexW) ? 2 : 4;
                else if (op == 0xFF && reg == 4) out.isUncondJump = true;
            }

            if (mod != 3 && rm == 4)
            {
                if (i >= maxBytes) return out;
                uint8_t sib = code[i++];
                if (mod == 0 && (sib & 7) == 5)
                {
                    i += 4;
                }
            }
            else if (mod == 0 && rm == 5)
            {
                out.ripDispOffset = i;
                i += 4;
            }

            if (mod == 1) i += 1;
            else if (mod == 2) i += 4;
        }

        i += immBytes;
        if (i > maxBytes) return out;
        out.length = i;
        out.valid = true;
        return out;
    }

    uint8_t* AllocNearPage(uintptr_t origin)
    {
        SYSTEM_INFO si{};
        GetSystemInfo(&si);
        const uintptr_t gran = si.dwAllocationGranularity ? si.dwAllocationGranularity : 0x10000;
        const uintptr_t maxDist = 0x70000000ULL;
        const uintptr_t minAddr = std::max<uintptr_t>(
            reinterpret_cast<uintptr_t>(si.lpMinimumApplicationAddress),
            origin > maxDist ? origin - maxDist : 0x10000);
        const uintptr_t maxAddr = std::min<uintptr_t>(
            reinterpret_cast<uintptr_t>(si.lpMaximumApplicationAddress),
            origin + maxDist);

        uintptr_t baseStart = origin & ~(gran - 1);
        for (uintptr_t delta = 0; delta < maxDist; delta += gran)
        {
            uintptr_t candidates[2] = {
                baseStart >= delta ? baseStart - delta : 0,
                baseStart + delta
            };
            for (uintptr_t addr : candidates)
            {
                if (addr < minAddr || addr > maxAddr) continue;
                MEMORY_BASIC_INFORMATION mbi{};
                if (VirtualQuery(reinterpret_cast<LPCVOID>(addr), &mbi, sizeof(mbi)) == 0) continue;
                if (mbi.State == MEM_FREE)
                {
                    void* p = VirtualAlloc(reinterpret_cast<LPVOID>(addr), 4096,
                                           MEM_COMMIT | MEM_RESERVE, PAGE_EXECUTE_READWRITE);
                    if (p)
                    {
                        return reinterpret_cast<uint8_t*>(p);
                    }
                }
            }
        }
        return nullptr;
    }

    void WriteAbsJump14(uint8_t* at, uintptr_t dst)
    {
        at[0] = 0xFF;
        at[1] = 0x25;
        at[2] = 0x00;
        at[3] = 0x00;
        at[4] = 0x00;
        at[5] = 0x00;
        std::memcpy(at + 6, &dst, sizeof(dst));
    }

    bool WritePatch(void* target, const uint8_t* bytes, size_t size)
    {
        DWORD oldProtect = 0;
        if (!VirtualProtect(target, size, PAGE_EXECUTE_READWRITE, &oldProtect))
        {
            return false;
        }
        std::memcpy(target, bytes, size);
        FlushInstructionCache(GetCurrentProcess(), target, size);
        DWORD unused = 0;
        VirtualProtect(target, size, oldProtect, &unused);
        return true;
    }

    bool IsExecutableAddress(void* ptr)
    {
        if (!ptr) return false;
        MEMORY_BASIC_INFORMATION mbi{};
        if (VirtualQuery(ptr, &mbi, sizeof(mbi)) == 0) return false;
        if (mbi.State != MEM_COMMIT) return false;
        const DWORD prot = mbi.Protect & 0xFF;
        return prot == PAGE_EXECUTE || prot == PAGE_EXECUTE_READ ||
               prot == PAGE_EXECUTE_READWRITE || prot == PAGE_EXECUTE_WRITECOPY;
    }
}

extern "C" {

MH_STATUS WINAPI MH_Initialize(VOID)
{
    if (!g_initialized)
    {
        InitializeCriticalSection(&g_lock);
        g_initialized = true;
        return MH_OK;
    }
    return MH_ERROR_ALREADY_INITIALIZED;
}

MH_STATUS WINAPI MH_Uninitialize(VOID)
{
    if (!g_initialized)
    {
        return MH_ERROR_NOT_INITIALIZED;
    }

    EnterCriticalSection(&g_lock);
    for (HookEntry& h : g_hooks)
    {
        if (h.enabled)
        {
            WritePatch(h.target, h.backup, h.patchSize);
            h.enabled = false;
        }
        if (h.trampoline)
        {
            VirtualFree(h.trampoline, 0, MEM_RELEASE);
            h.trampoline = nullptr;
        }
    }
    g_hooks.clear();
    LeaveCriticalSection(&g_lock);
    DeleteCriticalSection(&g_lock);
    g_initialized = false;
    return MH_OK;
}

MH_STATUS WINAPI MH_CreateHook(LPVOID pTarget, LPVOID pDetour, LPVOID* ppOriginal)
{
    if (!g_initialized) return MH_ERROR_NOT_INITIALIZED;
    if (!IsExecutableAddress(pTarget) || !IsExecutableAddress(pDetour))
    {
        return MH_ERROR_NOT_EXECUTABLE;
    }

    EnterCriticalSection(&g_lock);
    for (const HookEntry& h : g_hooks)
    {
        if (h.target == pTarget)
        {
            LeaveCriticalSection(&g_lock);
            return MH_ERROR_ALREADY_CREATED;
        }
    }

    uintptr_t targetAddr = reinterpret_cast<uintptr_t>(pTarget);
    const uint8_t* src = reinterpret_cast<const uint8_t*>(pTarget);

    uint8_t* page = AllocNearPage(targetAddr);
    const bool useNear = (page != nullptr);
    const size_t minPatch = useNear ? 5 : 14;

    if (!page)
    {
        page = reinterpret_cast<uint8_t*>(
            VirtualAlloc(nullptr, 4096, MEM_COMMIT | MEM_RESERVE, PAGE_EXECUTE_READWRITE));
        if (!page)
        {
            LeaveCriticalSection(&g_lock);
            return MH_ERROR_MEMORY_ALLOC;
        }
    }

    size_t copied = 0;
    size_t outPos = 0;
    while (copied < minPatch)
    {
        DecodedInsn insn = DecodeX64Insn(src + copied);
        if (!insn.valid || insn.isRel8 || copied + insn.length > 16 || outPos + insn.length + 16 > 512)
        {
            VirtualFree(page, 0, MEM_RELEASE);
            LeaveCriticalSection(&g_lock);
            return MH_ERROR_UNSUPPORTED_FUNCTION;
        }

        std::memcpy(page + outPos, src + copied, insn.length);

        if (insn.ripDispOffset != 0)
        {
            int32_t origDisp = 0;
            std::memcpy(&origDisp, src + copied + insn.ripDispOffset, 4);
            uintptr_t origEnd = targetAddr + copied + insn.length;
            uintptr_t absTarget = origEnd + origDisp;
            uintptr_t newEnd = reinterpret_cast<uintptr_t>(page + outPos + insn.length);
            int64_t newDisp = static_cast<int64_t>(absTarget) - static_cast<int64_t>(newEnd);
            if (newDisp < INT32_MIN || newDisp > INT32_MAX)
            {
                VirtualFree(page, 0, MEM_RELEASE);
                LeaveCriticalSection(&g_lock);
                return MH_ERROR_UNSUPPORTED_FUNCTION;
            }
            int32_t rel = static_cast<int32_t>(newDisp);
            std::memcpy(page + outPos + insn.ripDispOffset, &rel, 4);
        }
        else if (insn.rel32Offset != 0)
        {
            int32_t origRel = 0;
            std::memcpy(&origRel, src + copied + insn.rel32Offset, 4);
            uintptr_t origEnd = targetAddr + copied + insn.length;
            uintptr_t absTarget = origEnd + origRel;
            uintptr_t newEnd = reinterpret_cast<uintptr_t>(page + outPos + insn.length);
            int64_t newRel = static_cast<int64_t>(absTarget) - static_cast<int64_t>(newEnd);
            if (newRel < INT32_MIN || newRel > INT32_MAX)
            {
                VirtualFree(page, 0, MEM_RELEASE);
                LeaveCriticalSection(&g_lock);
                return MH_ERROR_UNSUPPORTED_FUNCTION;
            }
            int32_t rel = static_cast<int32_t>(newRel);
            std::memcpy(page + outPos + insn.rel32Offset, &rel, 4);
        }

        copied += insn.length;
        outPos += insn.length;
    }

    WriteAbsJump14(page + outPos, targetAddr + copied);

    uint8_t* relay = nullptr;
    if (useNear)
    {
        relay = page + 512;
        WriteAbsJump14(relay, reinterpret_cast<uintptr_t>(pDetour));
    }

    HookEntry entry{};
    entry.target = pTarget;
    entry.detour = pDetour;
    entry.trampoline = page;
    entry.relay = relay;
    entry.patchSize = copied;
    std::memcpy(entry.backup, src, copied);
    entry.enabled = false;
    g_hooks.push_back(entry);

    if (ppOriginal)
    {
        *ppOriginal = page;
    }

    LeaveCriticalSection(&g_lock);
    return MH_OK;
}

MH_STATUS WINAPI MH_RemoveHook(LPVOID pTarget)
{
    if (!g_initialized) return MH_ERROR_NOT_INITIALIZED;
    EnterCriticalSection(&g_lock);
    for (size_t i = 0; i < g_hooks.size(); ++i)
    {
        if (g_hooks[i].target == pTarget)
        {
            if (g_hooks[i].enabled)
            {
                WritePatch(g_hooks[i].target, g_hooks[i].backup, g_hooks[i].patchSize);
            }
            if (g_hooks[i].trampoline)
            {
                VirtualFree(g_hooks[i].trampoline, 0, MEM_RELEASE);
            }
            g_hooks.erase(g_hooks.begin() + i);
            LeaveCriticalSection(&g_lock);
            return MH_OK;
        }
    }
    LeaveCriticalSection(&g_lock);
    return MH_ERROR_NOT_CREATED;
}

MH_STATUS WINAPI MH_EnableHook(LPVOID pTarget)
{
    if (!g_initialized) return MH_ERROR_NOT_INITIALIZED;
    EnterCriticalSection(&g_lock);
    bool found = false;
    for (HookEntry& h : g_hooks)
    {
        if (pTarget == MH_ALL_HOOKS || h.target == pTarget)
        {
            found = true;
            if (!h.enabled)
            {
                uint8_t patch[16]{};
                std::memset(patch, 0x90, h.patchSize);
                if (h.relay)
                {
                    int64_t rel = reinterpret_cast<int64_t>(h.relay) -
                                  (reinterpret_cast<int64_t>(h.target) + 5);
                    int32_t rel32 = static_cast<int32_t>(rel);
                    patch[0] = 0xE9;
                    std::memcpy(patch + 1, &rel32, 4);
                }
                else
                {
                    WriteAbsJump14(patch, reinterpret_cast<uintptr_t>(h.detour));
                }

                if (!WritePatch(h.target, patch, h.patchSize))
                {
                    LeaveCriticalSection(&g_lock);
                    return MH_ERROR_MEMORY_PROTECT;
                }
                h.enabled = true;
            }
            if (pTarget != MH_ALL_HOOKS) break;
        }
    }
    LeaveCriticalSection(&g_lock);
    return found ? MH_OK : MH_ERROR_NOT_CREATED;
}

MH_STATUS WINAPI MH_DisableHook(LPVOID pTarget)
{
    if (!g_initialized) return MH_ERROR_NOT_INITIALIZED;
    EnterCriticalSection(&g_lock);
    bool found = false;
    for (HookEntry& h : g_hooks)
    {
        if (pTarget == MH_ALL_HOOKS || h.target == pTarget)
        {
            found = true;
            if (h.enabled)
            {
                if (!WritePatch(h.target, h.backup, h.patchSize))
                {
                    LeaveCriticalSection(&g_lock);
                    return MH_ERROR_MEMORY_PROTECT;
                }
                h.enabled = false;
            }
            if (pTarget != MH_ALL_HOOKS) break;
        }
    }
    LeaveCriticalSection(&g_lock);
    return found ? MH_OK : MH_ERROR_NOT_CREATED;
}

const char* WINAPI MH_StatusToString(MH_STATUS status)
{
    switch (status)
    {
    case MH_OK: return "MH_OK";
    case MH_ERROR_ALREADY_INITIALIZED: return "MH_ERROR_ALREADY_INITIALIZED";
    case MH_ERROR_NOT_INITIALIZED: return "MH_ERROR_NOT_INITIALIZED";
    case MH_ERROR_ALREADY_CREATED: return "MH_ERROR_ALREADY_CREATED";
    case MH_ERROR_NOT_CREATED: return "MH_ERROR_NOT_CREATED";
    case MH_ERROR_ENABLED: return "MH_ERROR_ENABLED";
    case MH_ERROR_DISABLED: return "MH_ERROR_DISABLED";
    case MH_ERROR_NOT_EXECUTABLE: return "MH_ERROR_NOT_EXECUTABLE";
    case MH_ERROR_UNSUPPORTED_FUNCTION: return "MH_ERROR_UNSUPPORTED_FUNCTION";
    case MH_ERROR_MEMORY_ALLOC: return "MH_ERROR_MEMORY_ALLOC";
    case MH_ERROR_MEMORY_PROTECT: return "MH_ERROR_MEMORY_PROTECT";
    case MH_ERROR_MODULE_NOT_FOUND: return "MH_ERROR_MODULE_NOT_FOUND";
    case MH_ERROR_FUNCTION_NOT_FOUND: return "MH_ERROR_FUNCTION_NOT_FOUND";
    default: return "MH_UNKNOWN";
    }
}

}
