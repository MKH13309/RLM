#include "Items.hpp"
#include "../../Components/Includes.hpp"
#include "../../ImGui/imgui.h"
#include <algorithm>
#include <atomic>
#include <cctype>
#include <charconv>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <cwchar>
#include <deque>
#include <mutex>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

namespace
{
	enum class SpawnerMode
	{
		Items,
		Titles
	};

	struct ProductEntry
	{
		int32_t id = 0;
		std::string name;
		std::string slot;
		std::string displayLabel;
		std::string searchLower;
		bool paintable = false;
		std::vector<std::string> editionIds;
	};

	struct AttributeOption
	{
		std::string value;
		std::string label;
		bool hasColor = false;
		ImVec4 color{};
	};

	struct SpawnOptions
	{
		std::string paint;
		std::string certification;
		std::string quality;
		std::string edition;
	};

	struct TitleEntry
	{
		std::string id;
		std::string text;
		std::string category;
		std::string displayLabel;
		std::string searchLower;
	};

	struct ItemMatchRow
	{
		int32_t id = 0;
		std::string label;
	};

	struct TitleMatchRow
	{
		std::string id;
		std::string label;
	};

	struct TArrayRawView
	{
		void* data = nullptr;
		int32_t count = 0;
		int32_t max = 0;
	};

	static_assert(sizeof(TArrayRawView) == sizeof(TArray<FOnlineProductAttribute>), "TArray layout mismatch");

	constexpr size_t kMaxVisibleMatches = 120;
	constexpr uint32_t kFuncNativeFlag = 0x400;
	constexpr int32_t kDefaultPlayerTitleProductId = 3036;
	constexpr int32_t kCertificationRankCount = 10;

	const std::vector<AttributeOption> kQualityOptions = {
		{ "Uncommon", "Uncommon" },
		{ "Rare", "Rare" },
		{ "VeryRare", "Very Rare" },
		{ "Import", "Import" },
		{ "Exotic", "Exotic" },
		{ "BlackMarket", "Black Market" },
		{ "Premium", "Premium" },
		{ "Limited", "Limited" },
		{ "Legacy", "Legacy" }
	};

	const std::unordered_map<std::string, std::string> kCertificationNames = {
		{ "AerialGoals", "Aviator" },
		{ "Assists", "Playmaker" },
		{ "BackwardsGoals", "Show-Off" },
		{ "BicycleGoals", "Acrobat" },
		{ "Centers", "Tactician" },
		{ "Clears", "Sweeper" },
		{ "EpicSaves", "Guardian" },
		{ "Goals", "Scorer" },
		{ "Juggles", "Juggler" },
		{ "LongGoals", "Sniper" },
		{ "MVPs", "Paragon" },
		{ "Saves", "Goalkeeper" },
		{ "ShotsOnGoal", "Striker" },
		{ "TurtleGoals", "Turtle" },
		{ "Wins", "Victor" }
	};

	std::mutex g_itemsMutex;
	std::atomic<bool> g_unloading{ false };
	std::atomic<uint64_t> g_spawnSeq{ 1 };

	SpawnerMode g_activeMode = SpawnerMode::Items;

	std::vector<ProductEntry> g_catalog;
	uint64_t g_catalogVersion = 0;
	bool g_catalogBuilt = false;

	char g_itemSearchInput[128] = "";
	std::string g_lastItemQuery;
	uint64_t g_lastCatalogVersion = 0;
	bool g_itemFilterInitialized = false;
	std::vector<ItemMatchRow> g_filteredItems;
	size_t g_totalItemMatches = 0;
	int32_t g_selectedItemId = 32;

	std::vector<AttributeOption> g_paintOptions;
	std::vector<AttributeOption> g_certificationOptions;
	std::vector<AttributeOption> g_editionOptions;
	SpawnOptions g_spawnOptions;

	std::vector<TitleEntry> g_titleCatalog;
	uint64_t g_titleCatalogVersion = 0;
	bool g_titleCatalogBuilt = false;

	char g_titleSearchInput[128] = "";
	std::string g_lastTitleQuery;
	uint64_t g_lastTitleCatalogVersion = 0;
	bool g_titleFilterInitialized = false;
	std::vector<TitleMatchRow> g_filteredTitles;
	size_t g_totalTitleMatches = 0;
	std::string g_selectedTitleId;

	bool g_itemSpawnRequested = false;
	int32_t g_pendingProductId = 0;
	SpawnOptions g_pendingSpawnOptions;
	bool g_titleSpawnRequested = false;
	std::string g_pendingTitleId;

	USaveData_TA* g_cachedSaveData = nullptr;
	UProductDatabase_TA* g_cachedProductDb = nullptr;
	UTitleConfig_X* g_cachedTitleConfig = nullptr;
	UGFxData_ContainerDrops_TA* g_cachedDrops = nullptr;
	UGFxData_PlayerTitles_TA* g_cachedPlayerTitles = nullptr;
	FName g_cachedTitleIdKey{};

	std::string g_statusText;
	bool g_statusIsError = false;

	std::string ToLowerAscii(const std::string& s)
	{
		std::string out = s;
		for (char& ch : out)
		{
			ch = static_cast<char>(std::tolower(static_cast<unsigned char>(ch)));
		}
		return out;
	}

	std::string SafeReadFStringUtf8(const FString& s)
	{
		if (s.empty())
		{
			return "";
		}
		const wchar_t* ptr = s.c_str();
		if (!IsAddressAccessValid<wchar_t>(reinterpret_cast<uintptr_t>(ptr), false))
		{
			return "";
		}
		const int needed = WideCharToMultiByte(CP_UTF8, 0, ptr, -1, nullptr, 0, nullptr, nullptr);
		if (needed <= 1)
		{
			return "";
		}
		std::string out(static_cast<size_t>(needed - 1), '\0');
		WideCharToMultiByte(CP_UTF8, 0, ptr, -1, out.data(), needed, nullptr, nullptr);
		return out;
	}

	std::wstring Utf8ToWide(const std::string& s)
	{
		if (s.empty())
		{
			return L"";
		}
		const int needed = MultiByteToWideChar(CP_UTF8, 0, s.c_str(), -1, nullptr, 0);
		if (needed <= 1)
		{
			return L"";
		}
		std::wstring out(static_cast<size_t>(needed - 1), L'\0');
		MultiByteToWideChar(CP_UTF8, 0, s.c_str(), -1, out.data(), needed);
		return out;
	}

	bool ParsePositiveInt(const char* text, size_t len, int32_t& outVal)
	{
		if (!text || len == 0)
		{
			return false;
		}
		int32_t val = 0;
		const auto res = std::from_chars(text, text + len, val);
		if (res.ec == std::errc{} && res.ptr == text + len && val > 0)
		{
			outVal = val;
			return true;
		}
		return false;
	}

	UClass* GetCachedStaticClass(UClass*& slot, const char* fullName)
	{
		if (!slot)
		{
			slot = Instances.FindStaticClass(fullName);
		}
		return slot;
	}

	UFunction* GetCachedStaticFunction(UFunction*& slot, const char* fullName)
	{
		if (!slot)
		{
			slot = Instances.FindStaticFunction(fullName);
		}
		return slot;
	}

	template<typename T>
	T* TryValidateMatchedObject(UObject* obj)
	{
		if (!IsValidUObject(obj, false))
		{
			return nullptr;
		}
		if (obj->GetName().rfind("Default__", 0) == 0)
		{
			return nullptr;
		}
		return static_cast<T*>(obj);
	}

	template<typename T>
	T* FastFindActiveObject(const char* classFullName, UClass*& classSlot, T*& cacheSlot)
	{
		if (IsValidUObject(cacheSlot, false))
		{
			return cacheSlot;
		}
		cacheSlot = nullptr;

		UClass* targetClass = GetCachedStaticClass(classSlot, classFullName);
		TArray<UObject*>* objects = UObject::GObjObjects();
		if (!targetClass || !objects)
		{
			return nullptr;
		}

		const int32_t count = objects->size();
		for (int32_t i = count - 1; i >= 0; --i)
		{
			UObject* obj = objects->at(i);
			if (!obj || (obj->ObjectFlags & RF_PendingKill) || !obj->Class || !obj->IsA(targetClass))
			{
				continue;
			}
			if (T* typed = TryValidateMatchedObject<T>(obj))
			{
				cacheSlot = typed;
				return typed;
			}
		}

		return nullptr;
	}

	USaveData_TA* FindSaveData()
	{
		if (IsValidUObject(g_cachedSaveData, false) && IsValidUObject(g_cachedSaveData->OnlineProductSet, false))
		{
			return g_cachedSaveData;
		}
		g_cachedSaveData = nullptr;

		TArray<UObject*>* objects = UObject::GObjObjects();
		if (!objects)
		{
			return nullptr;
		}

		static UClass* saveMgrClass = nullptr;
		static UClass* saveDataClass = nullptr;
		UClass* mgrCls = GetCachedStaticClass(saveMgrClass, "Class TAGame.SaveGameManager_TA");
		UClass* sdCls = GetCachedStaticClass(saveDataClass, "Class TAGame.SaveData_TA");

		const int32_t count = objects->size();
		if (mgrCls)
		{
			for (int32_t i = count - 1; i >= 0; --i)
			{
				UObject* obj = objects->at(i);
				if (!obj || (obj->ObjectFlags & RF_PendingKill) || !obj->Class || !obj->IsA(mgrCls))
				{
					continue;
				}
				USaveGameManager_TA* mgr = TryValidateMatchedObject<USaveGameManager_TA>(obj);
				if (mgr && IsValidUObject(mgr->SaveData, false) && IsValidUObject(mgr->SaveData->OnlineProductSet, false))
				{
					g_cachedSaveData = mgr->SaveData;
					return g_cachedSaveData;
				}
			}
		}

		if (sdCls)
		{
			for (int32_t i = count - 1; i >= 0; --i)
			{
				UObject* obj = objects->at(i);
				if (!obj || (obj->ObjectFlags & RF_PendingKill) || !obj->Class || !obj->IsA(sdCls))
				{
					continue;
				}
				USaveData_TA* sd = TryValidateMatchedObject<USaveData_TA>(obj);
				if (sd && IsValidUObject(sd->OnlineProductSet, false))
				{
					g_cachedSaveData = sd;
					return g_cachedSaveData;
				}
			}
		}

		return nullptr;
	}

	UProductDatabase_TA* CallNativeGetProductDB()
	{
		static UClass* gameDataClass = nullptr;
		static UFunction* fnGetProductDB = nullptr;
		UClass* cls = GetCachedStaticClass(gameDataClass, "Class TAGame.GameData_TA");
		UFunction* fn = GetCachedStaticFunction(fnGetProductDB, "Function TAGame.GameData_TA.GetProductDB");
		if (!cls || !fn)
		{
			return nullptr;
		}

		fn->FunctionFlags |= kFuncNativeFlag;
		UGameData_TA_execGetProductDB_Params params{};
		cls->ProcessEvent(fn, &params, nullptr);
		return params.ReturnValue;
	}

	UProductDatabase_TA* FindProductDatabase()
	{
		if (IsValidUObject(g_cachedProductDb, false) && g_cachedProductDb->Products_New.size() > 0)
		{
			return g_cachedProductDb;
		}
		g_cachedProductDb = nullptr;

		if (UProductDatabase_TA* db = CallNativeGetProductDB())
		{
			if (IsValidUObject(db, false) && db->Products_New.size() > 0)
			{
				g_cachedProductDb = db;
				return db;
			}
		}

		TArray<UObject*>* objects = UObject::GObjObjects();
		if (!objects)
		{
			return nullptr;
		}

		static UClass* dbClass = nullptr;
		UClass* cls = GetCachedStaticClass(dbClass, "Class TAGame.ProductDatabase_TA");
		if (!cls)
		{
			return nullptr;
		}

		UProductDatabase_TA* bestDb = nullptr;
		int32_t bestCount = -1;
		const int32_t count = objects->size();
		for (int32_t i = count - 1; i >= 0; --i)
		{
			UObject* obj = objects->at(i);
			if (!obj || (obj->ObjectFlags & RF_PendingKill) || !obj->Class || !obj->IsA(cls))
			{
				continue;
			}
			UProductDatabase_TA* db = static_cast<UProductDatabase_TA*>(obj);
			if (!IsValidUObject(db, false))
			{
				continue;
			}
			const int32_t prodCount = db->Products_New.size();
			if (prodCount > bestCount)
			{
				bestCount = prodCount;
				bestDb = db;
			}
		}

		if (bestDb)
		{
			g_cachedProductDb = bestDb;
		}
		return bestDb;
	}

	UGFxData_PlayerTitles_TA* FindPlayerTitlesData()
	{
		static UClass* ptClass = nullptr;
		return FastFindActiveObject<UGFxData_PlayerTitles_TA>("Class TAGame.GFxData_PlayerTitles_TA", ptClass, g_cachedPlayerTitles);
	}

	UGFxData_ContainerDrops_TA* FindContainerDrops()
	{
		static UClass* dropsClass = nullptr;
		return FastFindActiveObject<UGFxData_ContainerDrops_TA>("Class TAGame.GFxData_ContainerDrops_TA", dropsClass, g_cachedDrops);
	}

	UTitleConfig_X* FindTitleConfig()
	{
		if (IsValidUObject(g_cachedTitleConfig, false) && g_cachedTitleConfig->Titles.size() > 0)
		{
			return g_cachedTitleConfig;
		}
		g_cachedTitleConfig = nullptr;

		if (UGFxData_PlayerTitles_TA* ptData = FindPlayerTitlesData())
		{
			if (IsValidUObject(ptData->TitleConfig, false) && ptData->TitleConfig->Titles.size() > 0)
			{
				g_cachedTitleConfig = ptData->TitleConfig;
				return g_cachedTitleConfig;
			}
		}

		TArray<UObject*>* objects = UObject::GObjObjects();
		if (!objects)
		{
			return nullptr;
		}

		static UClass* cfgClass = nullptr;
		UClass* cls = GetCachedStaticClass(cfgClass, "Class ProjectX.TitleConfig_X");
		if (!cls)
		{
			return nullptr;
		}

		UTitleConfig_X* bestCfg = nullptr;
		int32_t bestCount = 0;
		const int32_t count = objects->size();
		for (int32_t i = count - 1; i >= 0; --i)
		{
			UObject* obj = objects->at(i);
			if (!obj || (obj->ObjectFlags & RF_PendingKill) || !obj->Class || !obj->IsA(cls))
			{
				continue;
			}
			UTitleConfig_X* cfg = TryValidateMatchedObject<UTitleConfig_X>(obj);
			if (!cfg)
			{
				continue;
			}
			const int32_t titleCount = cfg->Titles.size();
			if (titleCount > bestCount)
			{
				bestCount = titleCount;
				bestCfg = cfg;
			}
		}

		if (bestCfg)
		{
			g_cachedTitleConfig = bestCfg;
		}
		return bestCfg;
	}

	std::string ReadProductName(UProduct_TA* productDef, int32_t productId)
	{
		if (IsValidUObject(productDef, false))
		{
			std::string s = SafeReadFStringUtf8(productDef->LongLabel);
			if (!s.empty())
			{
				return s;
			}
			s = SafeReadFStringUtf8(productDef->AsciiLabel);
			if (!s.empty())
			{
				return s;
			}
			s = SafeReadFStringUtf8(productDef->Label);
			if (!s.empty())
			{
				return s;
			}
		}
		return (productId > 0) ? ("ID " + std::to_string(productId)) : "";
	}

	std::string ReadSlotName(UProduct_TA* productDef)
	{
		if (!IsValidUObject(productDef, false))
		{
			return "";
		}
		UProductSlot_TA* slot = productDef->Slot;
		if (!IsValidUObject(slot, false))
		{
			return "";
		}
		return SafeReadFStringUtf8(slot->Label);
	}

	std::string FormatTitleId(const FName& id)
	{
		if (!id.IsValid())
		{
			return "";
		}
		std::string name = id.ToString();
		if (name.empty() || name == "None" || name == "null")
		{
			return "";
		}
		if (id.GetInstance() > 0)
		{
			name += "_" + std::to_string(id.GetInstance() - 1);
		}
		return name;
	}

	FName FindNameExactOrInsensitive(const wchar_t* target)
	{
		FName exact(target);
		if (exact.IsValid())
		{
			return exact;
		}
		TArray<FNameEntry*>* names = FName::Names();
		if (!names)
		{
			return exact;
		}
		const int32_t count = names->size();
		for (int32_t i = 0; i < count; ++i)
		{
			FNameEntry* entry = names->at(i);
			if (entry && _wcsicmp(entry->Name, target) == 0)
			{
				return FName(i);
			}
		}
		return exact;
	}

	UGameData_TA* FindGameData(std::unordered_map<std::string, UProductStat_TA*>& statDefaults)
	{
		UClass* gameDataClass = Instances.FindStaticClass("Class TAGame.GameData_TA");
		UClass* statClass = Instances.FindStaticClass("Class TAGame.ProductStat_TA");
		TArray<UObject*>* objects = UObject::GObjObjects();
		if (!gameDataClass || !statClass || !objects)
		{
			return nullptr;
		}

		UGameData_TA* gameData = nullptr;
		const int32_t count = objects->size();
		for (int32_t i = 0; i < count; ++i)
		{
			UObject* obj = objects->at(i);
			if (!obj || (obj->ObjectFlags & RF_PendingKill) || !obj->Class)
			{
				continue;
			}
			if (obj->IsA(gameDataClass))
			{
				UGameData_TA* candidate = static_cast<UGameData_TA*>(obj);
				if (IsValidUObject(candidate->PaintDB, false))
				{
					gameData = candidate;
				}
			}
			else if (obj->IsA(statClass) && obj->GetName().rfind("Default__", 0) == 0)
			{
				statDefaults[obj->Class->GetName()] = static_cast<UProductStat_TA*>(obj);
			}
		}
		return gameData;
	}

	std::vector<UProductSpecialEdition_TA*> BuildAttributeOptions()
	{
		std::vector<UProductSpecialEdition_TA*> editions;
		std::unordered_map<std::string, UProductStat_TA*> statDefaults;
		UGameData_TA* gameData = FindGameData(statDefaults);
		if (!gameData)
		{
			return editions;
		}

		std::vector<AttributeOption> paintOptions;
		const TArray<UProductPaint_TA*>& paints = gameData->PaintDB->Paints;
		for (int32_t i = 1; i < paints.size(); ++i)
		{
			UProductPaint_TA* paint = paints.at(i);
			const std::string label = IsValidUObject(paint, false) ? SafeReadFStringUtf8(paint->Label) : "";
			if (!label.empty())
			{
				const FLinearColor& color = paint->Colors[0];
				const auto toDisplay = [](float channel) { return std::pow(std::clamp(channel, 0.0f, 1.0f), 1.0f / 2.2f); };
				paintOptions.push_back({ std::to_string(i), label, true, ImVec4(toDisplay(color.R), toDisplay(color.G), toDisplay(color.B), 1.0f) });
			}
		}

		std::vector<AttributeOption> certificationOptions;
		if (IsValidUObject(gameData->CertifiedStatDB, false))
		{
			const TArray<UCertifiedStat_TA*>& stats = gameData->CertifiedStatDB->Stats;
			for (int32_t i = 1; i < stats.size(); ++i)
			{
				UCertifiedStat_TA* stat = stats.at(i);
				if (!IsValidUObject(stat, false) || !IsValidUObject(stat->StatClass, false) || stat->RankThresholds.size() != kCertificationRankCount)
				{
					continue;
				}
				const auto statDefault = statDefaults.find(stat->StatClass->GetName());
				std::string label = (statDefault != statDefaults.end()) ? SafeReadFStringUtf8(statDefault->second->Label) : stat->GetName();
				const auto name = kCertificationNames.find(stat->GetName());
				if (name != kCertificationNames.end())
				{
					label = name->second + " (" + label + ")";
				}
				certificationOptions.push_back({ std::to_string(i), label });
			}
		}

		std::vector<AttributeOption> editionOptions;
		if (IsValidUObject(gameData->SpecialEditionDB, false))
		{
			const TArray<UProductSpecialEdition_TA*>& source = gameData->SpecialEditionDB->SpecialEditions;
			for (int32_t i = 0; i < source.size(); ++i)
			{
				UProductSpecialEdition_TA* edition = source.at(i);
				editions.push_back(edition);
				const std::string label = IsValidUObject(edition, false) ? SafeReadFStringUtf8(edition->Label) : "";
				if (!label.empty())
				{
					editionOptions.push_back({ std::to_string(i), label });
				}
			}
		}

		Console.Write("[RLM Items] Indexed " + std::to_string(paintOptions.size()) + " paints, " + std::to_string(certificationOptions.size()) + " certifications, " + std::to_string(editionOptions.size()) + " editions.");

		std::lock_guard<std::mutex> lock(g_itemsMutex);
		g_paintOptions = std::move(paintOptions);
		g_certificationOptions = std::move(certificationOptions);
		g_editionOptions = std::move(editionOptions);
		return editions;
	}

	void ReadProductOptions(UProduct_TA* product, const std::vector<UProductSpecialEdition_TA*>& editions, ProductEntry& outEntry)
	{
		static UClass* paintClass = nullptr;
		static UClass* editionClass = nullptr;
		UClass* paintCls = GetCachedStaticClass(paintClass, "Class TAGame.ProductAttribute_PaintSettingsUpload_TA");
		UClass* editionCls = GetCachedStaticClass(editionClass, "Class TAGame.ProductAttribute_SpecialEditionSettings_TA");

		for (int32_t i = 0; i < product->Attributes.size(); ++i)
		{
			UProductAttribute_TA* attribute = product->Attributes.at(i);
			if (!IsValidUObject(attribute, false))
			{
				continue;
			}
			if (attribute->Class == paintCls)
			{
				outEntry.paintable = true;
			}
			else if (attribute->Class == editionCls)
			{
				const auto& configs = static_cast<UProductAttribute_SpecialEditionSettings_TA*>(attribute)->Editions;
				for (int32_t k = 0; k < configs.size(); ++k)
				{
					const auto found = std::find(editions.begin(), editions.end(), configs.at(k).SpecialEdition);
					if (configs.at(k).SpecialEdition && found != editions.end())
					{
						outEntry.editionIds.push_back(std::to_string(found - editions.begin()));
					}
				}
			}
		}
	}

	const ProductEntry* FindCatalogEntryLocked(int32_t productId)
	{
		const auto it = std::lower_bound(g_catalog.begin(), g_catalog.end(), productId, [](const ProductEntry& entry, int32_t id)
		{
			return entry.id < id;
		});
		return (it != g_catalog.end() && it->id == productId) ? &*it : nullptr;
	}

	bool SupportsEdition(const ProductEntry& entry, const std::string& editionId)
	{
		return std::find(entry.editionIds.begin(), entry.editionIds.end(), editionId) != entry.editionIds.end();
	}

	std::string FindOptionLabel(const std::vector<AttributeOption>& options, const std::string& value)
	{
		for (const AttributeOption& option : options)
		{
			if (option.value == value)
			{
				return option.label;
			}
		}
		return "";
	}

	class OnlineAttributeList
	{
	public:
		void Add(const wchar_t* key, const std::string& value)
		{
			const FName name = value.empty() ? FName() : FindNameExactOrInsensitive(key);
			if (!name.IsValid())
			{
				return;
			}
			values_.push_back(Utf8ToWide(value));
			FOnlineProductAttribute attribute{};
			attribute.Key = name;
			attribute.Value = FString(values_.back().c_str());
			attributes_.push_back(attribute);
		}

		void AttachTo(FOnlineProductData& data)
		{
			if (attributes_.empty())
			{
				return;
			}
			TArrayRawView view{};
			view.data = attributes_.data();
			view.count = static_cast<int32_t>(attributes_.size());
			view.max = view.count;
			std::memcpy(static_cast<void*>(&data.Attributes), &view, sizeof(view));
		}

		int32_t Count() const
		{
			return static_cast<int32_t>(attributes_.size());
		}

	private:
		std::deque<std::wstring> values_;
		std::vector<FOnlineProductAttribute> attributes_;
	};

	void TryBuildCatalog()
	{
		{
			std::lock_guard<std::mutex> lock(g_itemsMutex);
			if (g_catalogBuilt)
			{
				return;
			}
		}

		UProductDatabase_TA* db = FindProductDatabase();
		if (!IsValidUObject(db, false) || db->Products_New.size() <= 0)
		{
			return;
		}

		const std::vector<UProductSpecialEdition_TA*> editions = BuildAttributeOptions();
		const int32_t count = db->Products_New.size();
		std::vector<ProductEntry> built;
		built.reserve(static_cast<size_t>(count));

		for (int32_t i = 1; i < count; ++i)
		{
			UProduct_TA* entry = db->Products_New.at(i);
			if (!IsValidUObject(entry, false))
			{
				continue;
			}

			const std::string name = ReadProductName(entry, 0);
			if (name.empty())
			{
				continue;
			}

			ProductEntry item;
			item.id = i;
			item.name = name;
			item.slot = ReadSlotName(entry);
			ReadProductOptions(entry, editions, item);

			if (!item.slot.empty())
			{
				item.displayLabel = item.name + "  [" + item.slot + "]  #" + std::to_string(item.id);
			}
			else
			{
				item.displayLabel = item.name + "  #" + std::to_string(item.id);
			}

			item.searchLower = ToLowerAscii(item.displayLabel);
			built.push_back(std::move(item));
		}

		if (built.empty())
		{
			return;
		}

		const size_t indexedCount = built.size();
		{
			std::lock_guard<std::mutex> lock(g_itemsMutex);
			g_catalog = std::move(built);
			g_catalogBuilt = true;
			++g_catalogVersion;
		}

		Console.Write("[RLM Items] Indexed " + std::to_string(indexedCount) + " products.");
	}

	void TryBuildTitleCatalog()
	{
		{
			std::lock_guard<std::mutex> lock(g_itemsMutex);
			if (g_titleCatalogBuilt)
			{
				return;
			}
		}

		UTitleConfig_X* cfg = FindTitleConfig();
		if (!IsValidUObject(cfg, false) || cfg->Titles.size() <= 0)
		{
			return;
		}

		const int32_t count = cfg->Titles.size();
		std::vector<TitleEntry> built;
		built.reserve(static_cast<size_t>(count));
		std::unordered_set<std::string> seenIds;
		seenIds.reserve(static_cast<size_t>(count));

		for (int32_t i = 0; i < count; ++i)
		{
			const FPlayerTitleData& td = cfg->Titles.at(i);
			const std::string titleId = FormatTitleId(td.Id);
			if (titleId.empty() || !seenIds.insert(titleId).second)
			{
				continue;
			}

			const std::string text = SafeReadFStringUtf8(td.Text);
			if (text.empty() || text == "null")
			{
				continue;
			}

			std::string category;
			if (td.Category.IsValid())
			{
				category = td.Category.ToString();
				if (category == "None" || category == "null")
				{
					category.clear();
				}
			}

			TitleEntry entry;
			entry.id = titleId;
			entry.text = text;
			entry.category = category;
			entry.displayLabel = entry.text + "  [" + entry.id + "]";
			entry.searchLower = ToLowerAscii(entry.displayLabel + " " + entry.category);
			built.push_back(std::move(entry));
		}

		if (built.empty())
		{
			return;
		}

		const size_t indexedCount = built.size();
		{
			std::lock_guard<std::mutex> lock(g_itemsMutex);
			g_titleCatalog = std::move(built);
			g_titleCatalogBuilt = true;
			++g_titleCatalogVersion;
			if (g_selectedTitleId.empty() && !g_titleCatalog.empty())
			{
				g_selectedTitleId = g_titleCatalog.front().id;
			}
		}

		Console.Write("[RLM Items] Indexed " + std::to_string(indexedCount) + " titles.");
	}

	UProduct_TA* FindProductById(UProductDatabase_TA* db, int32_t productId)
	{
		if (!IsValidUObject(db, false))
		{
			return nullptr;
		}

		if (productId >= 0 && productId < db->Products_New.size())
		{
			UProduct_TA* direct = db->Products_New.at(productId);
			if (IsValidUObject(direct, false))
			{
				return direct;
			}
		}

		if (Instances.FindStaticFunction("Function TAGame.ProductDatabase_TA.GetProduct"))
		{
			UProduct_TA* getProd = db->GetProduct(productId);
			if (IsValidUObject(getProd, false))
			{
				return getProd;
			}
		}

		return nullptr;
	}

	int32_t FindPlayerTitleProductId(UProductDatabase_TA* db)
	{
		if (!IsValidUObject(db, false) || db->Products_New.size() <= 0)
		{
			return kDefaultPlayerTitleProductId;
		}

		if (kDefaultPlayerTitleProductId < db->Products_New.size())
		{
			UProduct_TA* defProd = db->Products_New.at(kDefaultPlayerTitleProductId);
			if (IsValidUObject(defProd, false))
			{
				const std::string slot = ToLowerAscii(ReadSlotName(defProd));
				const std::string name = ToLowerAscii(ReadProductName(defProd, 0));
				if (slot.find("title") != std::string::npos || name.find("title") != std::string::npos)
				{
					return kDefaultPlayerTitleProductId;
				}
			}
		}

		const int32_t count = db->Products_New.size();
		for (int32_t i = 1; i < count; ++i)
		{
			UProduct_TA* prod = db->Products_New.at(i);
			if (!IsValidUObject(prod, false))
			{
				continue;
			}
			const std::string slot = ToLowerAscii(ReadSlotName(prod));
			const std::string name = ToLowerAscii(ReadProductName(prod, 0));
			if (slot.find("title") != std::string::npos || name == "playertitle" || name == "player title")
			{
				return i;
			}
		}

		return kDefaultPlayerTitleProductId;
	}

	FProductInstanceID MakeInstanceId(int32_t productId)
	{
		const uint64_t nowSec = static_cast<uint64_t>(
			std::chrono::duration_cast<std::chrono::seconds>(
				std::chrono::system_clock::now().time_since_epoch()).count());
		const uint64_t seq = g_spawnSeq.fetch_add(1);
		const uint64_t mixed = (nowSec * 1000ULL) + seq;

		FProductInstanceID id{};
		id.UpperBits = (mixed >> 32) | 0x10000000ULL;
		id.LowerBits = ((mixed & 0xFFFFFFFFULL) << 16) ^ static_cast<uint64_t>(static_cast<uint32_t>(productId)) ^ seq;
		if (id.UpperBits == 0 && id.LowerBits == 0)
		{
			id.LowerBits = 1ULL;
		}
		return id;
	}

	uint64_t CurrentUnixSeconds()
	{
		return static_cast<uint64_t>(
			std::chrono::duration_cast<std::chrono::seconds>(
				std::chrono::system_clock::now().time_since_epoch()).count());
	}

	void SetStatus(const std::string& text, bool isError)
	{
		std::lock_guard<std::mutex> lock(g_itemsMutex);
		g_statusText = text;
		g_statusIsError = isError;
	}

	FName GetCachedTitleIdKey()
	{
		if (g_cachedTitleIdKey.IsValid())
		{
			return g_cachedTitleIdKey;
		}
		g_cachedTitleIdKey = FindNameExactOrInsensitive(L"TitleId");
		return g_cachedTitleIdKey;
	}

	UOnlineProduct_TA* CallNativeCreateOnlineProduct(FOnlineProductData& productData)
	{
		static UClass* utilClass = nullptr;
		static UFunction* fnCreate = nullptr;
		UClass* cls = GetCachedStaticClass(utilClass, "Class TAGame.ProductUtil_TA");
		UFunction* fn = GetCachedStaticFunction(fnCreate, "Function TAGame.ProductUtil_TA.CreateOnlineProduct");
		if (!cls || !fn)
		{
			return nullptr;
		}

		fn->FunctionFlags |= kFuncNativeFlag;

		UProductUtil_TA_execCreateOnlineProduct_Params params;
		std::memset(&params, 0, sizeof(params));
		std::memcpy(&params.ProductData, &productData, sizeof(productData));

		cls->ProcessEvent(fn, &params, nullptr);

		std::memcpy(&productData, &params.ProductData, sizeof(params.ProductData));
		return params.ReturnValue;
	}

	UProductAttribute_TA* CallNativeGetAttribute(UOnlineProduct_TA* product, UClass* attrClass)
	{
		if (!product || !attrClass)
		{
			return nullptr;
		}
		static UFunction* fnGetAttr = nullptr;
		UFunction* fn = GetCachedStaticFunction(fnGetAttr, "Function TAGame.OnlineProduct_TA.GetAttribute");
		if (!fn)
		{
			return nullptr;
		}

		fn->FunctionFlags |= kFuncNativeFlag;
		UOnlineProduct_TA_execGetAttribute_Params params{};
		params.AttributeClass = attrClass;
		product->ProcessEvent(fn, &params, nullptr);
		return params.ReturnValue;
	}

	UOnlineProduct_TA* CallCreateTempOnlineProduct(UGFxData_ContainerDrops_TA* drops, const FOnlineProductData& data)
	{
		if (!drops)
		{
			return nullptr;
		}
		static UFunction* fnCreateTemp = nullptr;
		UFunction* fn = GetCachedStaticFunction(fnCreateTemp, "Function TAGame.GFxData_ContainerDrops_TA.CreateTempOnlineProduct");
		if (!fn)
		{
			return nullptr;
		}

		UGFxData_ContainerDrops_TA_execCreateTempOnlineProduct_Params params;
		std::memset(&params, 0, sizeof(params));
		std::memcpy(&params.Data, &data, sizeof(data));
		drops->ProcessEvent(fn, &params, nullptr);
		return params.ReturnValue;
	}

	FOnlineProductData CallInstanceOnlineProductData(UOnlineProduct_TA* product)
	{
		static UFunction* fnInstance = nullptr;
		UFunction* fn = GetCachedStaticFunction(fnInstance, "Function TAGame.OnlineProduct_TA.InstanceOnlineProductData");
		if (!product || !fn)
		{
			return FOnlineProductData{};
		}

		UOnlineProduct_TA_execInstanceOnlineProductData_Params params;
		std::memset(&params, 0, sizeof(params));
		product->ProcessEvent(fn, &params, nullptr);
		return params.ReturnValue;
	}

	void GrantOnlineProduct(USaveData_TA* saveData, UOnlineProduct_TA* onlineProduct)
	{
		static UFunction* fnGive = nullptr;
		static UFunction* fnGiveHelper = nullptr;
		static UFunction* fnOnNew = nullptr;
		static UFunction* fnEventNew = nullptr;
		static UFunction* fnCacheAdd = nullptr;

		FString emptyMsg(L"");

		if (UFunction* fn = GetCachedStaticFunction(fnGive, "Function TAGame.SaveData_TA.GiveOnlineProduct"))
		{
			USaveData_TA_eventGiveOnlineProduct_Params params;
			std::memset(&params, 0, sizeof(params));
			params.OnlineProduct = onlineProduct;
			std::memcpy(&params.Message, &emptyMsg, sizeof(emptyMsg));
			params.SaveDelayInSeconds = 0.0f;
			saveData->ProcessEvent(fn, &params, nullptr);
		}

		if (UFunction* fn = GetCachedStaticFunction(fnGiveHelper, "Function TAGame.SaveData_TA.GiveOnlineProductHelper"))
		{
			USaveData_TA_execGiveOnlineProductHelper_Params params;
			std::memset(&params, 0, sizeof(params));
			params.OnlineProduct = onlineProduct;
			saveData->ProcessEvent(fn, &params, nullptr);
		}

		if (UFunction* fn = GetCachedStaticFunction(fnOnNew, "Function TAGame.SaveData_TA.OnNewOnlineProduct"))
		{
			USaveData_TA_execOnNewOnlineProduct_Params params;
			std::memset(&params, 0, sizeof(params));
			params.OnlineProduct = onlineProduct;
			std::memcpy(&params.Message, &emptyMsg, sizeof(emptyMsg));
			saveData->ProcessEvent(fn, &params, nullptr);
		}

		if (UFunction* fn = GetCachedStaticFunction(fnEventNew, "Function TAGame.SaveData_TA.EventNewOnlineProduct"))
		{
			USaveData_TA_execEventNewOnlineProduct_Params params;
			std::memset(&params, 0, sizeof(params));
			params.Data = saveData;
			params.OnlineProduct = onlineProduct;
			std::memcpy(&params.Message, &emptyMsg, sizeof(emptyMsg));
			saveData->ProcessEvent(fn, &params, nullptr);
		}

		if (IsValidUObject(saveData->OnlineProductSet, false))
		{
			if (UFunction* fn = GetCachedStaticFunction(fnCacheAdd, "Function TAGame.IdenticalProductCache_TA.Add"))
			{
				fn->FunctionFlags |= kFuncNativeFlag;
				UIdenticalProductCache_TA_execAdd_Params params;
				std::memset(&params, 0, sizeof(params));
				params.OnlineProduct = onlineProduct;
				saveData->OnlineProductSet->ProcessEvent(fn, &params, nullptr);
			}
		}
	}

	void CallUpdatePlayerTitles(UGFxData_PlayerTitles_TA* ptData)
	{
		static UFunction* fnUpdate = nullptr;
		if (UFunction* fn = GetCachedStaticFunction(fnUpdate, "Function TAGame.GFxData_PlayerTitles_TA.UpdatePlayerTitles"))
		{
			UGFxData_PlayerTitles_TA_execUpdatePlayerTitles_Params params;
			std::memset(&params, 0, sizeof(params));
			ptData->ProcessEvent(fn, &params, nullptr);
		}
	}

	void* AllocateEngineBuffer(size_t bytes)
	{
		static UFunction* fnLocs = nullptr;
		UFunction* fn = GetCachedStaticFunction(fnLocs, "Function Core.Object.Locs");
		if (!fn)
		{
			return nullptr;
		}

		const std::wstring filler((bytes + sizeof(wchar_t) - 1) / sizeof(wchar_t), L'a');
		const FString source(filler.c_str());
		UObject_execLocs_Params params;
		std::memset(&params, 0, sizeof(params));
		std::memcpy(&params.S, &source, sizeof(source));

		fn->FunctionFlags |= kFuncNativeFlag;
		UObject::StaticClass()->ProcessEvent(fn, &params, nullptr);

		const wchar_t* buffer = params.ReturnValue.c_str();
		if (!buffer || buffer == filler.c_str() || params.ReturnValue.length() != source.length())
		{
			return nullptr;
		}
		return const_cast<wchar_t*>(buffer);
	}

	class ScopedTitleInsert
	{
	public:
		explicit ScopedTitleInsert(const std::string& titleId)
		{
			UGFxData_PlayerTitles_TA* ptData = FindPlayerTitlesData();
			if (!ptData || ptData->PlayerTitles.size() <= 0 || !IsValidUObject(ptData->TitleConfig, false))
			{
				return;
			}

			UTitleConfig_X* cfg = ptData->TitleConfig;
			int32_t configIndex = 0;
			while (configIndex < cfg->Titles.size() && FormatTitleId(cfg->Titles.at(configIndex).Id) != titleId)
			{
				++configIndex;
			}
			if (configIndex >= cfg->Titles.size())
			{
				return;
			}

			ptData_ = ptData;
			config_ = cfg;
			titleName_ = cfg->Titles.at(configIndex).Id;
			rowCount_ = ptData->PlayerTitles.size();
			selectedIndex_ = ptData->SelectedTitle;
			alreadyOwned_ = FindRow(ptData->PlayerTitles.data(), rowCount_) >= 0;

			rows_ = static_cast<FPlayerTitleData*>(AllocateEngineBuffer(sizeof(FPlayerTitleData) * (rowCount_ + 1)));
			if (rows_)
			{
				std::memcpy(static_cast<void*>(rows_), ptData->PlayerTitles.data(), sizeof(FPlayerTitleData) * rowCount_);
				TArrayRawView emptied = ReadView(ptData->PlayerTitles);
				emptied.count = 0;
				WriteView(ptData->PlayerTitles, emptied);
			}

			originalTitles_ = ReadView(cfg->Titles);
			TArrayRawView single{};
			single.data = &cfg->Titles.at(configIndex);
			single.count = 1;
			single.max = 1;
			WriteView(cfg->Titles, single);
		}

		~ScopedTitleInsert()
		{
			if (!ptData_)
			{
				return;
			}

			WriteView(config_->Titles, originalTitles_);
			if (!rows_)
			{
				CallUpdatePlayerTitles(ptData_);
				return;
			}

			const TArrayRawView built = ReadView(ptData_->PlayerTitles);
			const FPlayerTitleData* builtRows = static_cast<const FPlayerTitleData*>(built.data);
			const int32_t builtIndex = alreadyOwned_ ? -1 : FindRow(builtRows, built.count);
			const int32_t insertAt = builtIndex >= 0 ? FindInsertIndex(builtRows[builtIndex]) : -1;

			TArrayRawView merged{};
			merged.data = rows_;
			merged.count = rowCount_;
			merged.max = rowCount_ + 1;
			if (insertAt >= 0)
			{
				std::memmove(static_cast<void*>(rows_ + insertAt + 1), rows_ + insertAt, sizeof(FPlayerTitleData) * (rowCount_ - insertAt));
				std::memcpy(static_cast<void*>(rows_ + insertAt), &builtRows[builtIndex], sizeof(FPlayerTitleData));
				++merged.count;
				if (selectedIndex_ >= insertAt)
				{
					++selectedIndex_;
				}
			}
			WriteView(ptData_->PlayerTitles, merged);
			ptData_->SelectedTitle = selectedIndex_;

			if (!alreadyOwned_ && insertAt < 0)
			{
				CallUpdatePlayerTitles(ptData_);
			}
		}

		ScopedTitleInsert(const ScopedTitleInsert&) = delete;
		ScopedTitleInsert& operator=(const ScopedTitleInsert&) = delete;

	private:
		static TArrayRawView ReadView(const TArray<FPlayerTitleData>& source)
		{
			TArrayRawView view{};
			std::memcpy(&view, &source, sizeof(view));
			return view;
		}

		static void WriteView(TArray<FPlayerTitleData>& target, const TArrayRawView& view)
		{
			std::memcpy(static_cast<void*>(&target), &view, sizeof(view));
		}

		static bool SortsBefore(const FPlayerTitleData& a, const FPlayerTitleData& b)
		{
			if (a.SortPriority != b.SortPriority)
			{
				return a.SortPriority > b.SortPriority;
			}
			const wchar_t* textA = a.Text.empty() ? L"" : a.Text.c_str();
			const wchar_t* textB = b.Text.empty() ? L"" : b.Text.c_str();
			return std::wcscmp(textA, textB) < 0;
		}

		int32_t FindRow(const FPlayerTitleData* rows, int32_t count) const
		{
			for (int32_t i = 0; i < count; ++i)
			{
				if (rows[i].Id == titleName_)
				{
					return i;
				}
			}
			return -1;
		}

		int32_t FindInsertIndex(const FPlayerTitleData& row) const
		{
			int32_t insertAt = -1;
			for (int32_t i = 1; i < rowCount_; ++i)
			{
				if (std::memcmp(&rows_[i].Color, &row.Color, sizeof(row.Color)) != 0)
				{
					continue;
				}
				if (SortsBefore(row, rows_[i]))
				{
					return i;
				}
				insertAt = i + 1;
			}
			return insertAt;
		}

		UGFxData_PlayerTitles_TA* ptData_ = nullptr;
		UTitleConfig_X* config_ = nullptr;
		FPlayerTitleData* rows_ = nullptr;
		TArrayRawView originalTitles_{};
		FName titleName_{};
		int32_t rowCount_ = 0;
		int32_t selectedIndex_ = 0;
		bool alreadyOwned_ = false;
	};

	void SpawnProductById(int32_t productId, SpawnOptions options)
	{
		if (productId <= 0)
		{
			SetStatus("Invalid ID", true);
			return;
		}

		const auto tStart = std::chrono::steady_clock::now();

		USaveData_TA* saveData = FindSaveData();
		if (!saveData)
		{
			SetStatus("SaveData unavailable", true);
			Console.Write("[RLM Items] SaveData unavailable.");
			return;
		}

		UProductDatabase_TA* db = FindProductDatabase();
		UProduct_TA* productDef = FindProductById(db, productId);

		if (db && db->Products_New.size() > 0 && !IsValidUObject(productDef, false))
		{
			const std::string msg = "Unknown ID " + std::to_string(productId);
			SetStatus(msg, true);
			Console.Write("[RLM Items] " + msg);
			return;
		}

		std::string optionText;
		{
			std::lock_guard<std::mutex> lock(g_itemsMutex);
			const ProductEntry* entry = FindCatalogEntryLocked(productId);
			if (!entry || !entry->paintable)
			{
				options.paint.clear();
			}
			if (!entry || !SupportsEdition(*entry, options.edition))
			{
				options.edition.clear();
			}
			for (const std::string& label : {
				FindOptionLabel(g_paintOptions, options.paint),
				FindOptionLabel(g_editionOptions, options.edition),
				FindOptionLabel(g_certificationOptions, options.certification),
				FindOptionLabel(kQualityOptions, options.quality) })
			{
				if (!label.empty())
				{
					optionText += (optionText.empty() ? "" : ", ") + label;
				}
			}
		}

		OnlineAttributeList attributes;
		attributes.Add(L"Painted", options.paint);
		attributes.Add(L"SpecialEdition", options.edition);
		attributes.Add(L"Certified", options.certification);
		attributes.Add(L"Quality", options.quality);

		FOnlineProductData productData{};
		productData.ProductID = productId;
		productData.InstanceID = MakeInstanceId(productId);
		productData.SeriesID = 0;
		productData.TradeHold = 0;
		productData.AddedTimestamp = CurrentUnixSeconds();
		attributes.AttachTo(productData);

		UOnlineProduct_TA* utilProduct = CallNativeCreateOnlineProduct(productData);
		UGFxData_ContainerDrops_TA* drops = FindContainerDrops();
		UOnlineProduct_TA* onlineProduct = nullptr;

		if (drops)
		{
			if (IsValidUObject(utilProduct, false))
			{
				FOnlineProductData tempData = CallInstanceOnlineProductData(utilProduct);
				onlineProduct = CallCreateTempOnlineProduct(drops, tempData);
			}
			else
			{
				onlineProduct = CallCreateTempOnlineProduct(drops, productData);
			}
		}

		if (!IsValidUObject(onlineProduct, false) && IsValidUObject(utilProduct, false))
		{
			onlineProduct = utilProduct;
		}

		if (!IsValidUObject(onlineProduct, false))
		{
			static UFunction* fnGiveData = nullptr;
			if (UFunction* fn = GetCachedStaticFunction(fnGiveData, "Function TAGame.SaveData_TA.GiveOnlineProductData"))
			{
				FString emptyMsg(L"");
				USaveData_TA_execGiveOnlineProductData_Params params;
				std::memset(&params, 0, sizeof(params));
				std::memcpy(&params.NewProductData, &productData, sizeof(productData));
				std::memcpy(&params.Message, &emptyMsg, sizeof(emptyMsg));
				params.SaveDelayInSeconds = 0.0f;
				params.bIsRocketPassProduct = false;
				saveData->ProcessEvent(fn, &params, nullptr);
				onlineProduct = params.ReturnValue;
			}
		}

		if (!IsValidUObject(onlineProduct, false))
		{
			SetStatus("Spawn failed", true);
			Console.Write("[RLM Items] Failed to create OnlineProduct for ID " + std::to_string(productId));
			return;
		}

		GrantOnlineProduct(saveData, onlineProduct);

		const auto elapsedMs = std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now() - tStart).count();
		const std::string itemName = ReadProductName(productDef, productId);
		const std::string status = "Spawned: " + itemName + " (#" + std::to_string(productId) + ")" + (optionText.empty() ? "" : " - " + optionText);
		SetStatus(status, false);
		Console.Write("[RLM Items] " + status + " (attrs=" + std::to_string(onlineProduct->Attributes.size()) + "/" + std::to_string(attributes.Count()) + ", " + std::to_string(elapsedMs) + " ms)");
	}

	std::string ResolveTitleDisplayText(const std::string& titleId)
	{
		std::lock_guard<std::mutex> lock(g_itemsMutex);
		for (const TitleEntry& entry : g_titleCatalog)
		{
			if (entry.id == titleId)
			{
				return entry.text;
			}
		}
		return titleId;
	}

	void SpawnTitleById(const std::string& titleId)
	{
		if (titleId.empty())
		{
			SetStatus("Select a title first", true);
			return;
		}

		const auto tStart = std::chrono::steady_clock::now();

		USaveData_TA* saveData = FindSaveData();
		if (!saveData)
		{
			SetStatus("SaveData unavailable", true);
			Console.Write("[RLM Items] SaveData unavailable for title spawn.");
			return;
		}

		UProductDatabase_TA* db = FindProductDatabase();
		const int32_t productId = FindPlayerTitleProductId(db);
		const std::wstring wideTitleId = Utf8ToWide(titleId);
		if (wideTitleId.empty())
		{
			SetStatus("Invalid title ID", true);
			return;
		}

		FName titleKey = GetCachedTitleIdKey();
		if (!titleKey.IsValid())
		{
			SetStatus("TitleId attribute unavailable", true);
			Console.Write("[RLM Items] TitleId FName not found.");
			return;
		}

		std::vector<FOnlineProductAttribute> attrs(1);
		attrs[0].Key = titleKey;
		attrs[0].Value = FString(wideTitleId.c_str());

		TArrayRawView attrView{};
		attrView.data = attrs.data();
		attrView.count = 1;
		attrView.max = 1;

		FOnlineProductData productData{};
		productData.ProductID = productId;
		productData.InstanceID = MakeInstanceId(productId);
		productData.SeriesID = 0;
		productData.TradeHold = 0;
		productData.AddedTimestamp = CurrentUnixSeconds();
		std::memcpy(&productData.Attributes, &attrView, sizeof(attrView));

		UOnlineProduct_TA* utilProduct = CallNativeCreateOnlineProduct(productData);
		UGFxData_ContainerDrops_TA* drops = FindContainerDrops();
		UOnlineProduct_TA* onlineProduct = nullptr;

		if (IsValidUObject(utilProduct, false))
		{
			if (drops)
			{
				FOnlineProductData tempData = CallInstanceOnlineProductData(utilProduct);
				onlineProduct = CallCreateTempOnlineProduct(drops, tempData);
			}
			if (!IsValidUObject(onlineProduct, false))
			{
				onlineProduct = utilProduct;
			}
		}

		if (!IsValidUObject(onlineProduct, false))
		{
			SetStatus("Title spawn failed", true);
			Console.Write("[RLM Items] Failed to create title OnlineProduct for " + titleId + " (pid=" + std::to_string(productId) + ")");
			return;
		}

		static UClass* titleAttrCls = nullptr;
		UClass* attrCls = GetCachedStaticClass(titleAttrCls, "Class TAGame.ProductAttribute_TitleID_TA");
		const bool hasTitleAttr = attrCls && IsValidUObject(CallNativeGetAttribute(onlineProduct, attrCls), false);

		{
			ScopedTitleInsert titleInsert(titleId);
			GrantOnlineProduct(saveData, onlineProduct);
		}

		const auto elapsedMs = std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now() - tStart).count();
		const std::string titleText = ResolveTitleDisplayText(titleId);
		const std::string status = "Spawned title: " + titleText + " [" + titleId + "]";
		SetStatus(status, false);
		Console.Write("[RLM Items] " + status + " (pid=" + std::to_string(productId) + ", attr=" + std::string(hasTitleAttr ? "ok" : "missing") + ", attrs=" + std::to_string(onlineProduct->Attributes.size()) + ", " + std::to_string(elapsedMs) + " ms)");
	}

	std::vector<std::string> SplitLowerTokens(const std::string& query)
	{
		std::vector<std::string> tokens;
		const std::string lower = ToLowerAscii(query);
		size_t start = 0;
		while (start < lower.size())
		{
			while (start < lower.size() && std::isspace(static_cast<unsigned char>(lower[start])))
			{
				++start;
			}
			if (start >= lower.size())
			{
				break;
			}
			size_t end = start;
			while (end < lower.size() && !std::isspace(static_cast<unsigned char>(lower[end])))
			{
				++end;
			}
			tokens.push_back(lower.substr(start, end - start));
			start = end;
		}
		return tokens;
	}

	bool MatchesTokens(const std::string& searchLower, const std::vector<std::string>& tokens)
	{
		for (const std::string& tok : tokens)
		{
			if (searchLower.find(tok) == std::string::npos)
			{
				return false;
			}
		}
		return true;
	}

	void RebuildFilteredItemsLocked(const std::string& query, bool autoSelectFirst)
	{
		g_filteredItems.clear();
		g_totalItemMatches = 0;

		const std::vector<std::string> tokens = SplitLowerTokens(query);
		int32_t exactQueryId = 0;
		const bool hasExactId = ParsePositiveInt(query.c_str(), query.size(), exactQueryId);

		if (hasExactId)
		{
			for (const ProductEntry& entry : g_catalog)
			{
				if (entry.id == exactQueryId)
				{
					g_filteredItems.push_back({ entry.id, entry.displayLabel });
					++g_totalItemMatches;
					break;
				}
			}
		}

		for (const ProductEntry& entry : g_catalog)
		{
			if (hasExactId && entry.id == exactQueryId)
			{
				continue;
			}
			if (!MatchesTokens(entry.searchLower, tokens))
			{
				continue;
			}

			++g_totalItemMatches;
			if (g_filteredItems.size() < kMaxVisibleMatches)
			{
				g_filteredItems.push_back({ entry.id, entry.displayLabel });
			}
		}

		if (autoSelectFirst && !g_filteredItems.empty())
		{
			g_selectedItemId = g_filteredItems.front().id;
		}
	}

	void RebuildFilteredTitlesLocked(const std::string& query, bool autoSelectFirst)
	{
		g_filteredTitles.clear();
		g_totalTitleMatches = 0;

		const std::vector<std::string> tokens = SplitLowerTokens(query);
		const std::string queryLower = ToLowerAscii(query);

		std::string exactId;
		if (!queryLower.empty() && tokens.size() == 1)
		{
			for (const TitleEntry& entry : g_titleCatalog)
			{
				if (ToLowerAscii(entry.id) == queryLower)
				{
					exactId = entry.id;
					g_filteredTitles.push_back({ entry.id, entry.displayLabel });
					++g_totalTitleMatches;
					break;
				}
			}
		}

		for (const TitleEntry& entry : g_titleCatalog)
		{
			if (!exactId.empty() && entry.id == exactId)
			{
				continue;
			}
			if (!MatchesTokens(entry.searchLower, tokens))
			{
				continue;
			}

			++g_totalTitleMatches;
			if (g_filteredTitles.size() < kMaxVisibleMatches)
			{
				g_filteredTitles.push_back({ entry.id, entry.displayLabel });
			}
		}

		if (autoSelectFirst && !g_filteredTitles.empty())
		{
			g_selectedTitleId = g_filteredTitles.front().id;
		}
	}

	bool RenderModeSwitchButton(const char* label, bool active, float width)
	{
		const ImGuiStyle& style = ImGui::GetStyle();
		if (active)
		{
			ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(0.24f, 0.45f, 0.78f, 0.95f));
			ImGui::PushStyleColor(ImGuiCol_ButtonHovered, ImVec4(0.28f, 0.50f, 0.84f, 1.00f));
			ImGui::PushStyleColor(ImGuiCol_ButtonActive, ImVec4(0.20f, 0.40f, 0.72f, 1.00f));
		}
		else
		{
			ImGui::PushStyleColor(ImGuiCol_Button, style.Colors[ImGuiCol_FrameBg]);
			ImGui::PushStyleColor(ImGuiCol_ButtonHovered, style.Colors[ImGuiCol_FrameBgHovered]);
			ImGui::PushStyleColor(ImGuiCol_ButtonActive, style.Colors[ImGuiCol_FrameBgActive]);
		}
		const bool clicked = ImGui::Button(label, ImVec2(width, 0.0f));
		ImGui::PopStyleColor(3);
		return clicked;
	}

	void RenderStatusFooter(const std::string& statusCopy, bool statusErrCopy, bool catalogReady, size_t totalMatchesCopy)
	{
		if (!statusCopy.empty())
		{
			if (statusErrCopy)
			{
				ImGui::TextColored(ImVec4(0.92f, 0.42f, 0.42f, 1.00f), "%s", statusCopy.c_str());
			}
			else
			{
				ImGui::TextColored(ImVec4(0.55f, 0.88f, 0.62f, 1.00f), "%s", statusCopy.c_str());
			}
		}
		else if (catalogReady)
		{
			ImGui::TextDisabled("%zu matches  (double click or Spawn)", totalMatchesCopy);
		}
		else
		{
			ImGui::TextDisabled("Ready");
		}
	}

	void RenderOptionCombo(const char* id, const char* emptyLabel, const std::vector<AttributeOption>& options, std::string& value, float width, bool enabled)
	{
		const std::string selectedLabel = enabled ? FindOptionLabel(options, value) : "";
		ImGui::BeginDisabled(!enabled);
		ImGui::SetNextItemWidth(width);
		if (ImGui::BeginCombo(id, selectedLabel.empty() ? emptyLabel : selectedLabel.c_str(), ImGuiComboFlags_HeightLarge))
		{
			if (ImGui::Selectable(emptyLabel, value.empty()))
			{
				value.clear();
			}
			for (const AttributeOption& option : options)
			{
				ImGui::PushID(option.value.c_str());
				if (option.hasColor)
				{
					const float size = ImGui::GetTextLineHeight();
					ImGui::ColorButton("##swatch", option.color, ImGuiColorEditFlags_NoTooltip | ImGuiColorEditFlags_NoDragDrop, ImVec2(size, size));
					ImGui::SameLine();
				}
				if (ImGui::Selectable(option.label.c_str(), option.value == value))
				{
					value = option.value;
				}
				ImGui::PopID();
			}
			ImGui::EndCombo();
		}
		ImGui::EndDisabled();
	}

	void RenderSpawnOptions()
	{
		std::lock_guard<std::mutex> lock(g_itemsMutex);
		const ProductEntry* entry = FindCatalogEntryLocked(g_selectedItemId);
		const bool paintable = entry && entry->paintable;

		std::vector<AttributeOption> editions;
		for (const AttributeOption& option : g_editionOptions)
		{
			if (entry && SupportsEdition(*entry, option.value))
			{
				editions.push_back(option);
			}
		}

		const float spacing = ImGui::GetStyle().ItemSpacing.x;
		const float width = (ImGui::GetContentRegionAvail().x - spacing * 3.0f) * 0.25f;
		RenderOptionCombo("##spawn_paint", paintable ? "No paint" : "Not paintable", g_paintOptions, g_spawnOptions.paint, width, paintable);
		ImGui::SameLine();
		RenderOptionCombo("##spawn_cert", "No certification", g_certificationOptions, g_spawnOptions.certification, width, true);
		ImGui::SameLine();
		RenderOptionCombo("##spawn_quality", "Default rarity", kQualityOptions, g_spawnOptions.quality, width, true);
		ImGui::SameLine();
		RenderOptionCombo("##spawn_edition", editions.empty() ? "No editions" : "Standard edition", editions, g_spawnOptions.edition, width, !editions.empty());
	}

	void OnInteractionTickPre(PreEvent&)
	{
		if (g_unloading.load())
		{
			return;
		}

		TryBuildCatalog();
		TryBuildTitleCatalog();

		int32_t pendingItemId = 0;
		SpawnOptions pendingOptions;
		std::string pendingTitleId;
		{
			std::lock_guard<std::mutex> lock(g_itemsMutex);
			if (g_itemSpawnRequested)
			{
				pendingItemId = g_pendingProductId;
				pendingOptions = g_pendingSpawnOptions;
				g_itemSpawnRequested = false;
				g_pendingProductId = 0;
			}
			if (g_titleSpawnRequested)
			{
				pendingTitleId = std::move(g_pendingTitleId);
				g_titleSpawnRequested = false;
				g_pendingTitleId.clear();
			}
		}

		if (pendingItemId > 0)
		{
			SpawnProductById(pendingItemId, pendingOptions);
		}
		if (!pendingTitleId.empty())
		{
			SpawnTitleById(pendingTitleId);
		}
	}
}

void ItemsMod::Initialize()
{
	{
		std::lock_guard<std::mutex> lock(g_itemsMutex);
		g_unloading.store(false);
		g_activeMode = SpawnerMode::Items;

		g_catalog.clear();
		g_catalogBuilt = false;
		g_catalogVersion = 0;
		g_filteredItems.clear();
		g_totalItemMatches = 0;
		g_itemFilterInitialized = false;
		g_lastItemQuery.clear();
		g_lastCatalogVersion = 0;

		g_titleCatalog.clear();
		g_titleCatalogBuilt = false;
		g_titleCatalogVersion = 0;
		g_filteredTitles.clear();
		g_totalTitleMatches = 0;
		g_titleFilterInitialized = false;
		g_lastTitleQuery.clear();
		g_lastTitleCatalogVersion = 0;
		g_selectedTitleId.clear();

		g_itemSpawnRequested = false;
		g_pendingProductId = 0;
		g_titleSpawnRequested = false;
		g_pendingTitleId.clear();
		g_cachedSaveData = nullptr;
		g_cachedProductDb = nullptr;
		g_cachedTitleConfig = nullptr;
		g_cachedDrops = nullptr;
		g_cachedPlayerTitles = nullptr;
		g_statusText.clear();
		g_statusIsError = false;
	}

	int hookedCount = 0;
	if (Instances.FindStaticFunction("Function Engine.Interaction.Tick"))
	{
		Events.HookEventPre("Function Engine.Interaction.Tick", &OnInteractionTickPre);
		++hookedCount;
	}

	Console.Write("[RLM Items] Initialized (" + std::to_string(hookedCount) + " item hooks).");
}

void ItemsMod::PrepareUnload()
{
	std::lock_guard<std::mutex> lock(g_itemsMutex);
	g_unloading.store(true);
	g_itemSpawnRequested = false;
	g_pendingProductId = 0;
	g_titleSpawnRequested = false;
	g_pendingTitleId.clear();
	g_cachedSaveData = nullptr;
	g_cachedProductDb = nullptr;
	g_cachedTitleConfig = nullptr;
	g_cachedDrops = nullptr;
	g_cachedPlayerTitles = nullptr;
}

bool ItemsMod::IsRestorePending()
{
	return false;
}

void ItemsMod::RenderSection()
{
	const ImGuiStyle& style = ImGui::GetStyle();
	const float availH = ImGui::GetContentRegionAvail().y;
	float cardH = availH * 0.50f;
	if (cardH < 215.0f)
	{
		cardH = 215.0f;
	}
	if (cardH > 340.0f)
	{
		cardH = 340.0f;
	}
	cardH += ImGui::GetFrameHeightWithSpacing();

	SpawnerMode modeCopy = SpawnerMode::Items;
	{
		std::lock_guard<std::mutex> lock(g_itemsMutex);
		modeCopy = g_activeMode;
	}

	const char* cardTitle = (modeCopy == SpawnerMode::Titles) ? "Title Spawner" : "Item Spawner";
	if (GUIComponent::BeginCard("##loadout_spawner", cardTitle, 0.0f, cardH))
	{
		const float modeBtnW = 58.0f;
		const float spawnBtnW = 84.0f;
		const float fixedW = (modeBtnW * 2.0f) + spawnBtnW + (style.ItemSpacing.x * 3.0f);
		const float availW = ImGui::GetContentRegionAvail().x;
		const float inputW = (availW - fixedW > 110.0f) ? (availW - fixedW) : 110.0f;

		if (RenderModeSwitchButton("Items", modeCopy == SpawnerMode::Items, modeBtnW))
		{
			std::lock_guard<std::mutex> lock(g_itemsMutex);
			g_activeMode = SpawnerMode::Items;
			modeCopy = SpawnerMode::Items;
		}
		ImGui::SameLine();
		if (RenderModeSwitchButton("Titles", modeCopy == SpawnerMode::Titles, modeBtnW))
		{
			std::lock_guard<std::mutex> lock(g_itemsMutex);
			g_activeMode = SpawnerMode::Titles;
			modeCopy = SpawnerMode::Titles;
		}
		ImGui::SameLine();

		const bool isTitles = (modeCopy == SpawnerMode::Titles);
		char* searchBuf = isTitles ? g_titleSearchInput : g_itemSearchInput;
		const size_t searchCap = isTitles ? sizeof(g_titleSearchInput) : sizeof(g_itemSearchInput);
		const char* hint = isTitles ? "search title text or id (e.g. rlcs, developer)" : "search item name or id (e.g. gold rush, 32)";

		ImGui::PushItemWidth(inputW);
		const bool enterPressed = ImGui::InputTextWithHint(
			isTitles ? "##title_search" : "##item_search",
			hint,
			searchBuf,
			searchCap,
			ImGuiInputTextFlags_EnterReturnsTrue);
		ImGui::PopItemWidth();

		ImGui::SameLine();
		const bool spawnClicked = ImGui::Button("Spawn", ImVec2(spawnBtnW, 0.0f));

		if (!isTitles)
		{
			RenderSpawnOptions();
		}

		const float footerReserve = ImGui::GetTextLineHeightWithSpacing() + style.ItemSpacing.y;
		const float listAvailH = ImGui::GetContentRegionAvail().y - footerReserve;
		const float listH = (listAvailH > 110.0f) ? listAvailH : 110.0f;

		if (!isTitles)
		{
			std::vector<ItemMatchRow> rowsCopy;
			size_t totalMatchesCopy = 0;
			int32_t selectedIdCopy = 0;
			bool catalogReady = false;
			std::string statusCopy;
			bool statusErrCopy = false;

			{
				std::lock_guard<std::mutex> lock(g_itemsMutex);
				const std::string currentQuery(g_itemSearchInput);
				const bool queryChanged = (!g_itemFilterInitialized || currentQuery != g_lastItemQuery);
				const bool catalogChanged = (g_catalogVersion != g_lastCatalogVersion);

				if (g_catalogBuilt && (queryChanged || catalogChanged))
				{
					RebuildFilteredItemsLocked(currentQuery, queryChanged);
					g_lastItemQuery = currentQuery;
					g_lastCatalogVersion = g_catalogVersion;
					g_itemFilterInitialized = true;
				}

				rowsCopy = g_filteredItems;
				totalMatchesCopy = g_totalItemMatches;
				selectedIdCopy = g_selectedItemId;
				catalogReady = g_catalogBuilt;
				statusCopy = g_statusText;
				statusErrCopy = g_statusIsError;
			}

			int32_t spawnId = 0;
			if (enterPressed || spawnClicked)
			{
				int32_t parsedId = 0;
				const size_t len = std::strlen(g_itemSearchInput);
				if (ParsePositiveInt(g_itemSearchInput, len, parsedId))
				{
					spawnId = parsedId;
				}
				else if (selectedIdCopy > 0)
				{
					spawnId = selectedIdCopy;
				}
				else if (!rowsCopy.empty())
				{
					spawnId = rowsCopy.front().id;
				}
			}

			ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(8.0f, 5.0f));
			ImGui::PushStyleVar(ImGuiStyleVar_ItemSpacing, ImVec2(6.0f, 4.0f));
			if (ImGui::BeginChild("##item_matches", ImVec2(0.0f, listH), true))
			{
				if (!catalogReady)
				{
					ImGui::TextDisabled("Loading product catalog...");
				}
				else if (rowsCopy.empty())
				{
					ImGui::TextDisabled("No matching items");
				}
				else
				{
					for (const ItemMatchRow& row : rowsCopy)
					{
						const bool selected = (row.id == selectedIdCopy);
						if (ImGui::Selectable(row.label.c_str(), selected))
						{
							selectedIdCopy = row.id;
							std::lock_guard<std::mutex> lock(g_itemsMutex);
							g_selectedItemId = row.id;
						}
						if (ImGui::IsItemHovered() && ImGui::IsMouseDoubleClicked(0))
						{
							spawnId = row.id;
						}
					}
				}
			}
			ImGui::EndChild();
			ImGui::PopStyleVar(2);

			RenderStatusFooter(statusCopy, statusErrCopy, catalogReady, totalMatchesCopy);

			if (spawnId > 0)
			{
				std::lock_guard<std::mutex> lock(g_itemsMutex);
				if (!g_unloading.load())
				{
					g_pendingProductId = spawnId;
					g_pendingSpawnOptions = g_spawnOptions;
					g_selectedItemId = spawnId;
					g_itemSpawnRequested = true;
					g_statusText = "Spawning...";
					g_statusIsError = false;
				}
			}
		}
		else
		{
			std::vector<TitleMatchRow> rowsCopy;
			size_t totalMatchesCopy = 0;
			std::string selectedIdCopy;
			bool catalogReady = false;
			std::string statusCopy;
			bool statusErrCopy = false;

			{
				std::lock_guard<std::mutex> lock(g_itemsMutex);
				const std::string currentQuery(g_titleSearchInput);
				const bool queryChanged = (!g_titleFilterInitialized || currentQuery != g_lastTitleQuery);
				const bool catalogChanged = (g_titleCatalogVersion != g_lastTitleCatalogVersion);

				if (g_titleCatalogBuilt && (queryChanged || catalogChanged))
				{
					RebuildFilteredTitlesLocked(currentQuery, queryChanged);
					g_lastTitleQuery = currentQuery;
					g_lastTitleCatalogVersion = g_titleCatalogVersion;
					g_titleFilterInitialized = true;
				}

				rowsCopy = g_filteredTitles;
				totalMatchesCopy = g_totalTitleMatches;
				selectedIdCopy = g_selectedTitleId;
				catalogReady = g_titleCatalogBuilt;
				statusCopy = g_statusText;
				statusErrCopy = g_statusIsError;
			}

			std::string spawnTitleId;
			if (enterPressed || spawnClicked)
			{
				if (!selectedIdCopy.empty())
				{
					spawnTitleId = selectedIdCopy;
				}
				else if (!rowsCopy.empty())
				{
					spawnTitleId = rowsCopy.front().id;
				}
			}

			ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(8.0f, 5.0f));
			ImGui::PushStyleVar(ImGuiStyleVar_ItemSpacing, ImVec2(6.0f, 4.0f));
			if (ImGui::BeginChild("##title_matches", ImVec2(0.0f, listH), true))
			{
				if (!catalogReady)
				{
					ImGui::TextDisabled("Loading title catalog...");
				}
				else if (rowsCopy.empty())
				{
					ImGui::TextDisabled("No matching titles");
				}
				else
				{
					for (const TitleMatchRow& row : rowsCopy)
					{
						const bool selected = (row.id == selectedIdCopy);
						ImGui::PushID(row.id.c_str());
						if (ImGui::Selectable(row.label.c_str(), selected))
						{
							selectedIdCopy = row.id;
							std::lock_guard<std::mutex> lock(g_itemsMutex);
							g_selectedTitleId = row.id;
						}
						if (ImGui::IsItemHovered() && ImGui::IsMouseDoubleClicked(0))
						{
							spawnTitleId = row.id;
						}
						ImGui::PopID();
					}
				}
			}
			ImGui::EndChild();
			ImGui::PopStyleVar(2);

			RenderStatusFooter(statusCopy, statusErrCopy, catalogReady, totalMatchesCopy);

			if (!spawnTitleId.empty())
			{
				std::lock_guard<std::mutex> lock(g_itemsMutex);
				if (!g_unloading.load())
				{
					g_pendingTitleId = spawnTitleId;
					g_selectedTitleId = spawnTitleId;
					g_titleSpawnRequested = true;
					g_statusText = "Spawning title...";
					g_statusIsError = false;
				}
			}
		}
	}
	GUIComponent::EndCard();
}
