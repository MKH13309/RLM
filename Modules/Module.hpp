#pragma once
#include "../pch.hpp"
#include "../Extensions/Includes.hpp"
#include "../Offsets.hpp"

template<typename T>
inline bool IsAddressAccessValid(uintptr_t address, bool requireWrite = false)
{
    if (address < 0x10000)
    {
        return false;
    }

    MEMORY_BASIC_INFORMATION mbi{};
    if (VirtualQuery(reinterpret_cast<LPCVOID>(address), &mbi, sizeof(mbi)) == 0)
    {
        return false;
    }

    if (mbi.State != MEM_COMMIT)
    {
        return false;
    }

    const DWORD protect = mbi.Protect & 0xFF;
    if (protect == PAGE_NOACCESS || (mbi.Protect & PAGE_GUARD))
    {
        return false;
    }

    const uintptr_t regionEnd = reinterpret_cast<uintptr_t>(mbi.BaseAddress) + mbi.RegionSize;
    if (address + sizeof(T) > regionEnd)
    {
        return false;
    }

    if (requireWrite)
    {
        return (protect == PAGE_READWRITE || protect == PAGE_WRITECOPY ||
                protect == PAGE_EXECUTE_READWRITE || protect == PAGE_EXECUTE_WRITECOPY);
    }

    return true;
}

template<typename T>
bool TryReadMemory(uintptr_t address, T* result) {
    if (!result || !IsAddressAccessValid<T>(address, false)) {
        return false;
    }
    *result = *reinterpret_cast<const T*>(address);
    return true;
}

template <typename T>
T SafeRead(uintptr_t address) {
    T result = T{};
    TryReadMemory(address, &result);
    return result;
}

template <typename T>
bool SafeWrite(uintptr_t address, T value)
{
    if (!IsAddressAccessValid<T>(address, true))
    {
        return false;
    }

    *reinterpret_cast<T*>(address) = value;
    return true;
}

template <typename T>
inline bool IsValidUObject(const T* ptr, bool requireWrite = false)
{
    const uintptr_t addr = reinterpret_cast<uintptr_t>(ptr);
    if (!IsAddressAccessValid<T>(addr, requireWrite))
    {
        return false;
    }

    const UObject* obj = reinterpret_cast<const UObject*>(ptr);
    auto* gobjects = UObject::GObjObjects();
    if (!gobjects)
    {
        return false;
    }

    const int32_t idx = obj->ObjectInternalInteger;
    if (idx < 0 || idx >= gobjects->size())
    {
        return false;
    }

    if (gobjects->at(idx) != obj)
    {
        return false;
    }

    if (obj->ObjectFlags & RF_PendingKill)
    {
        return false;
    }

    if (!obj->Class || !IsAddressAccessValid<UClass>(reinterpret_cast<uintptr_t>(obj->Class), false))
    {
        return false;
    }

    return true;
}

template<typename T>
std::string to_hex(T i)
{
    std::stringstream stream;
    stream << "0x" << std::hex << i;
    return stream.str();
}

class Module
{
private:
	std::string Name;
	std::string FormattedName;
	std::string Description;
	uint32_t AllowedStates;
	bool Initialized;

public:
	Module(const std::string& name, const std::string& description, uint32_t states);
	virtual ~Module();

public:
	std::string GetName() const;
	std::string GetNameFormatted() const;
	std::string GetDescription() const;
	uint32_t GetAllowedStates() const;
	bool IsAllowed() const;
	bool IsInitialized() const;
	void SetInitialized(bool bInitialized);
};