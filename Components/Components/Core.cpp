#include "Core.hpp"
#include "../Includes.hpp"
#include "../Offsets.hpp"
#include <cstring>
#include <cwchar>
#include <filesystem>
#include <psapi.h>
#include <sstream>
#include <vector>

namespace
{
	bool IsReadableMemory(const void* address, size_t size)
	{
		if (!address || reinterpret_cast<uintptr_t>(address) < 0x10000)
		{
			return false;
		}

		MEMORY_BASIC_INFORMATION mbi{};
		if (VirtualQuery(address, &mbi, sizeof(mbi)) == 0)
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

		const uintptr_t start = reinterpret_cast<uintptr_t>(address);
		const uintptr_t regionEnd = reinterpret_cast<uintptr_t>(mbi.BaseAddress) + mbi.RegionSize;
		return (start + size) <= regionEnd;
	}

	std::filesystem::path GetModuleDirectory(HMODULE hModule)
	{
		wchar_t modulePath[MAX_PATH]{};
		if (hModule && GetModuleFileNameW(hModule, modulePath, MAX_PATH) > 0)
		{
			return std::filesystem::path(modulePath).parent_path();
		}
		return std::filesystem::current_path();
	}

	bool DiscoverGlobalsFromPE(uintptr_t base)
	{
		if (!IsReadableMemory(reinterpret_cast<void*>(base), sizeof(IMAGE_DOS_HEADER)))
		{
			return false;
		}

		auto* dosHdr = reinterpret_cast<const IMAGE_DOS_HEADER*>(base);
		if (dosHdr->e_magic != IMAGE_DOS_SIGNATURE)
		{
			return false;
		}

		auto* ntHdr = reinterpret_cast<const IMAGE_NT_HEADERS*>(base + dosHdr->e_lfanew);
		if (ntHdr->Signature != IMAGE_NT_SIGNATURE)
		{
			return false;
		}

		struct SectionRange { uintptr_t start; uintptr_t end; };
		std::vector<SectionRange> rwSections;
		const IMAGE_SECTION_HEADER* sec = IMAGE_FIRST_SECTION(ntHdr);
		for (WORD i = 0; i < ntHdr->FileHeader.NumberOfSections; ++i)
		{
			if ((sec[i].Characteristics & IMAGE_SCN_MEM_READ) &&
				(sec[i].Characteristics & IMAGE_SCN_MEM_WRITE))
			{
				const uintptr_t start = base + sec[i].VirtualAddress;
				rwSections.push_back({ start, start + sec[i].Misc.VirtualSize });
			}
		}

		struct RawTArray { uintptr_t Data; int32_t Count; int32_t Max; };

		auto checkGNames = [&](uintptr_t addr) -> bool
		{
			if (!IsReadableMemory(reinterpret_cast<void*>(addr), sizeof(RawTArray)))
			{
				return false;
			}
			const auto* arr = reinterpret_cast<const RawTArray*>(addr);
			if (arr->Count < 1000 || arr->Count > 5000000 || arr->Max < arr->Count || arr->Max > 10000000)
			{
				return false;
			}
			if ((arr->Data & 0x7) != 0 || !IsReadableMemory(reinterpret_cast<void*>(arr->Data), 4 * sizeof(uintptr_t)))
			{
				return false;
			}
			const uintptr_t* entries = reinterpret_cast<const uintptr_t*>(arr->Data);
			if (!IsReadableMemory(reinterpret_cast<void*>(entries[0]), 0x30) ||
				!IsReadableMemory(reinterpret_cast<void*>(entries[1]), 0x30) ||
				!IsReadableMemory(reinterpret_cast<void*>(entries[2]), 0x30))
			{
				return false;
			}
			const auto* e0 = reinterpret_cast<const FNameEntry*>(entries[0]);
			const auto* e1 = reinterpret_cast<const FNameEntry*>(entries[1]);
			const auto* e2 = reinterpret_cast<const FNameEntry*>(entries[2]);
			return (e0->Index == 0 && wcsncmp(e0->Name, L"None", 5) == 0 &&
				(wcsncmp(e1->Name, L"ByteProperty", 13) == 0 || wcsncmp(e2->Name, L"IntProperty", 12) == 0));
		};

		auto checkGObjects = [&](uintptr_t addr) -> bool
		{
			if (addr == reinterpret_cast<uintptr_t>(GNames))
			{
				return false;
			}
			if (!IsReadableMemory(reinterpret_cast<void*>(addr), sizeof(RawTArray)))
			{
				return false;
			}
			const auto* arr = reinterpret_cast<const RawTArray*>(addr);
			if (arr->Count < 5000 || arr->Count > 5000000 || arr->Max < arr->Count || arr->Max > 10000000)
			{
				return false;
			}
			if ((arr->Data & 0x7) != 0 || !IsReadableMemory(reinterpret_cast<void*>(arr->Data), 32 * sizeof(uintptr_t)))
			{
				return false;
			}
			const uintptr_t* objs = reinterpret_cast<const uintptr_t*>(arr->Data);
			const int32_t gnamesCount = GNames ? reinterpret_cast<const RawTArray*>(GNames)->Count : 0;
			int validHits = 0;
			for (int i = 0; i < 32; ++i)
			{
				if (!objs[i]) continue;
				if ((objs[i] & 0x7) != 0 || !IsReadableMemory(reinterpret_cast<void*>(objs[i]), sizeof(UObject)))
				{
					return false;
				}
				const auto* obj = reinterpret_cast<const UObject*>(objs[i]);
				if (obj->ObjectInternalInteger != i)
				{
					return false;
				}
				if (!IsReadableMemory(reinterpret_cast<void*>(obj->VfTableObject.Dummy), sizeof(uintptr_t)))
				{
					return false;
				}
				const int32_t nameIdx = obj->Name.GetDisplayIndex();
				if (nameIdx < 0 || nameIdx >= gnamesCount)
				{
					return false;
				}
				++validHits;
			}
			return validHits >= 4;
		};

		for (const auto& sr : rwSections)
		{
			for (uintptr_t addr = (sr.start + 7) & ~uintptr_t(7); addr + sizeof(RawTArray) <= sr.end; addr += 8)
			{
				if (checkGNames(addr))
				{
					GNames = reinterpret_cast<TArray<FNameEntry*>*>(addr);
					break;
				}
			}
			if (GNames) break;
		}

		if (!GNames)
		{
			return false;
		}

		const uintptr_t expectedObjects = reinterpret_cast<uintptr_t>(GNames) + 0x48;
		if (checkGObjects(expectedObjects))
		{
			GObjects = reinterpret_cast<TArray<UObject*>*>(expectedObjects);
			return true;
		}

		for (const auto& sr : rwSections)
		{
			for (uintptr_t addr = (sr.start + 7) & ~uintptr_t(7); addr + sizeof(RawTArray) <= sr.end; addr += 8)
			{
				if (checkGObjects(addr))
				{
					GObjects = reinterpret_cast<TArray<UObject*>*>(addr);
					return true;
				}
			}
		}

		return false;
	}
}

CoreComponent::CoreComponent() : Component("Core", "Initializes globals, components, and modules.")
{
	OnCreate();
}

CoreComponent::~CoreComponent()
{
	OnDestroy();
}

void CoreComponent::OnCreate()
{
	MainThread = nullptr;
}

void CoreComponent::OnDestroy()
{
	DestroyThread();
}

void CoreComponent::InitializeThread()
{
	MainThread = CreateThread(nullptr, 0, reinterpret_cast<LPTHREAD_START_ROUTINE>(InitializeGlobals), nullptr, 0, nullptr);
}

void CoreComponent::DestroyThread()
{
	if (MainThread)
	{
		CloseHandle(MainThread);
		MainThread = nullptr;
	}
}

uintptr_t CoreComponent::FindPattern(const char* pattern)
{
	const auto moduleHandle = GetModuleHandle(NULL);
	if (!moduleHandle)
	{
		return 0;
	}

	MODULEINFO moduleInfo{};
	if (!GetModuleInformation(GetCurrentProcess(), moduleHandle, &moduleInfo, sizeof(MODULEINFO)))
	{
		return 0;
	}

	const uintptr_t base = reinterpret_cast<uintptr_t>(moduleHandle);
	const uintptr_t size = moduleInfo.SizeOfImage;

	std::vector<int> patternBytes;
	std::stringstream ss(pattern);
	std::string byteStr;
	while (ss >> byteStr)
	{
		if (byteStr == "??")
		{
			patternBytes.push_back(-1);
		}
		else
		{
			patternBytes.push_back(std::stoi(byteStr, nullptr, 16));
		}
	}

	const size_t patternSize = patternBytes.size();
	const int* patternData = patternBytes.data();

	for (uintptr_t i = 0; i < size - patternSize; ++i)
	{
		bool found = true;
		for (size_t j = 0; j < patternSize; ++j)
		{
			const auto memoryByte = *reinterpret_cast<const uint8_t*>(base + i + j);
			if (patternData[j] != -1 && patternData[j] != memoryByte)
			{
				found = false;
				break;
			}
		}

		if (found)
		{
			return base + i;
		}
	}

	return 0;
}

void CoreComponent::InitializeGlobals(HMODULE hModule)
{
	ModuleHandle = hModule;
	const std::filesystem::path logDir = GetModuleDirectory(hModule);
	Console.Initialize(logDir, "RLM.log");
	Console.Write("[RLM Core] Initializing...");

	const uintptr_t baseAddress = reinterpret_cast<uintptr_t>(GetModuleHandle(NULL));
	Console.Notify("[RLM Core] Base Address: " + Format::ToHex(reinterpret_cast<void*>(baseAddress)));

	bool foundGlobals = false;
	for (int attempt = 0; attempt < 40; ++attempt)
	{
		if (DiscoverGlobalsFromPE(baseAddress) && AreGlobalsValid())
		{
			foundGlobals = true;
			break;
		}
		Sleep(250);
	}

	if (!foundGlobals)
	{
		Console.Error("[RLM Core] Failed to locate valid GNames / GObjects.");
		return;
	}

	Console.Notify("[RLM Core] GNames: " + Format::ToHex(GNames) + " (RVA: " + Format::ToHex(static_cast<uint64_t>(reinterpret_cast<uintptr_t>(GNames) - baseAddress), 8) + ", count=" + std::to_string(GNames->size()) + ")");
	Console.Notify("[RLM Core] GObjects: " + Format::ToHex(GObjects) + " (RVA: " + Format::ToHex(static_cast<uint64_t>(reinterpret_cast<uintptr_t>(GObjects) - baseAddress), 8) + ", count=" + std::to_string(GObjects->size()) + ")");

	UClass* objectClass = UObject::StaticClass();
	if (objectClass && objectClass->VfTableObject.Dummy)
	{
		void** UnrealVTable = reinterpret_cast<void**>(objectClass->VfTableObject.Dummy);
		Console.Notify("[RLM Core] ProcessEvent (vtable[67]): " + Format::ToHex(UnrealVTable[67]));
		EventsComponent::AttachDetour(reinterpret_cast<ProcessEventType>(UnrealVTable[67]));
		Console.Success("[RLM Core] ProcessEvent detour attached: " + std::string(EventsComponent::IsDetoured() ? "YES" : "NO"));
	}
	else
	{
		Console.Warning("[RLM Core] UObject::StaticClass() unavailable, skipping ProcessEvent detour.");
	}

	Instances.Initialize();
	Events.Initialize();
	GUI.Initialize();
	Main.Initialize();
	Console.Success("[RLM Core] RLM v1 initialized cleanly.");
}

bool CoreComponent::AreGlobalsValid()
{
	return (AreGObjectsValid() && AreGNamesValid());
}

bool CoreComponent::AreGObjectsValid()
{
	return (GObjects && UObject::GObjObjects()->size() > 0 && UObject::GObjObjects()->capacity() > UObject::GObjObjects()->size());
}

bool CoreComponent::AreGNamesValid()
{
	return (GNames && FName::Names()->size() > 0 && FName::Names()->capacity() > FName::Names()->size());
}

CoreComponent Core;
