#include "Items.hpp"
#include "../../Components/Includes.hpp"
#include "../../ImGui/imgui.h"
#include <algorithm>
#include <atomic>
#include <cctype>
#include <charconv>
#include <chrono>
#include <cstdint>
#include <cstring>
#include <cwchar>
#include <mutex>
#include <string>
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
	bool g_titleSpawnRequested = false;
	std::string g_pendingTitleId;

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

	template<typename T>
	T* TryCastActiveObject(UObject* obj)
	{
		if (!IsValidUObject(obj, false) || !obj->IsA<T>())
		{
			return nullptr;
		}
		if (obj->GetName().rfind("Default__", 0) == 0)
		{
			return nullptr;
		}
		T* typed = static_cast<T*>(obj);
		if (!IsValidUObject(typed, false))
		{
			return nullptr;
		}
		return typed;
	}

	template<typename T>
	T* FindActiveObject()
	{
		TArray<UObject*>* objects = UObject::GObjObjects();
		if (!objects)
		{
			return nullptr;
		}

		const int32_t count = objects->size();
		for (int32_t i = count - 1; i >= 0; --i)
		{
			if (T* typed = TryCastActiveObject<T>(objects->at(i)))
			{
				return typed;
			}
		}

		return nullptr;
	}

	USaveData_TA* FindSaveData()
	{
		TArray<UObject*>* objects = UObject::GObjObjects();
		if (!objects)
		{
			return nullptr;
		}

		const int32_t count = objects->size();
		for (int32_t i = count - 1; i >= 0; --i)
		{
			USaveGameManager_TA* mgr = TryCastActiveObject<USaveGameManager_TA>(objects->at(i));
			if (mgr && IsValidUObject(mgr->SaveData, false) && IsValidUObject(mgr->SaveData->OnlineProductSet, false))
			{
				return mgr->SaveData;
			}
		}

		for (int32_t i = count - 1; i >= 0; --i)
		{
			USaveData_TA* sd = TryCastActiveObject<USaveData_TA>(objects->at(i));
			if (sd && IsValidUObject(sd->OnlineProductSet, false))
			{
				return sd;
			}
		}

		return nullptr;
	}

	UProductDatabase_TA* FindProductDatabase()
	{
		if (UGameData_TA::StaticClass() && Instances.FindStaticFunction("Function TAGame.GameData_TA.GetProductDB"))
		{
			UProductDatabase_TA* db = UGameData_TA::GetProductDB();
			if (IsValidUObject(db, false) && db->Products_New.size() > 0)
			{
				return db;
			}
		}

		TArray<UObject*>* objects = UObject::GObjObjects();
		if (!objects)
		{
			return nullptr;
		}

		UProductDatabase_TA* bestDb = nullptr;
		int32_t bestCount = -1;
		const int32_t count = objects->size();
		for (int32_t i = count - 1; i >= 0; --i)
		{
			UObject* obj = objects->at(i);
			if (!IsValidUObject(obj, false) || !obj->IsA<UProductDatabase_TA>())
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

		return bestDb;
	}

	UTitleConfig_X* FindTitleConfig()
	{
		if (UGFxData_PlayerTitles_TA* ptData = FindActiveObject<UGFxData_PlayerTitles_TA>())
		{
			if (IsValidUObject(ptData->TitleConfig, false) && ptData->TitleConfig->Titles.size() > 0)
			{
				return ptData->TitleConfig;
			}
		}

		TArray<UObject*>* objects = UObject::GObjObjects();
		if (!objects)
		{
			return nullptr;
		}

		UTitleConfig_X* bestCfg = nullptr;
		int32_t bestCount = 0;
		const int32_t count = objects->size();
		for (int32_t i = count - 1; i >= 0; --i)
		{
			UTitleConfig_X* cfg = TryCastActiveObject<UTitleConfig_X>(objects->at(i));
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

	UOnlineProduct_TA* CallNativeCreateOnlineProduct(FOnlineProductData& productData)
	{
		UClass* utilClass = UProductUtil_TA::StaticClass();
		UFunction* fn = UFunction::FindFunction("Function TAGame.ProductUtil_TA.CreateOnlineProduct");
		if (!utilClass || !fn)
		{
			return nullptr;
		}

		fn->FunctionFlags |= kFuncNativeFlag;

		UProductUtil_TA_execCreateOnlineProduct_Params params;
		std::memset(&params, 0, sizeof(params));
		std::memcpy(&params.ProductData, &productData, sizeof(productData));

		utilClass->ProcessEvent(fn, &params, nullptr);

		std::memcpy(&productData, &params.ProductData, sizeof(params.ProductData));
		return params.ReturnValue;
	}

	void GrantOnlineProduct(USaveData_TA* saveData, UOnlineProduct_TA* onlineProduct)
	{
		FString emptyMsg(L"");
		saveData->eventGiveOnlineProduct(onlineProduct, emptyMsg, 0.0f);
		saveData->GiveOnlineProductHelper(onlineProduct);
		saveData->OnNewOnlineProduct(onlineProduct, emptyMsg);
		saveData->EventNewOnlineProduct(saveData, onlineProduct, emptyMsg);

		if (IsValidUObject(saveData->OnlineProductSet, false))
		{
			saveData->OnlineProductSet->Add(onlineProduct);
		}
	}

	void RefreshPlayerTitlesUI(USaveData_TA* saveData, UOnlineProduct_TA* onlineProduct)
	{
		TArray<UObject*>* objects = UObject::GObjObjects();
		if (!objects)
		{
			return;
		}

		FString emptyMsg(L"");
		const int32_t count = objects->size();
		for (int32_t i = count - 1; i >= 0; --i)
		{
			UGFxData_PlayerTitles_TA* ptData = TryCastActiveObject<UGFxData_PlayerTitles_TA>(objects->at(i));
			if (!ptData)
			{
				continue;
			}
			ptData->HandleNewOnlineProduct(saveData, onlineProduct, emptyMsg);
			ptData->UpdatePlayerTitles();
		}
	}

	void SpawnProductById(int32_t productId)
	{
		if (productId <= 0)
		{
			SetStatus("Invalid ID", true);
			return;
		}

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

		FOnlineProductData productData{};
		productData.ProductID = productId;
		productData.InstanceID = MakeInstanceId(productId);
		productData.SeriesID = 0;
		productData.TradeHold = 0;
		productData.AddedTimestamp = CurrentUnixSeconds();

		UOnlineProduct_TA* utilProduct = CallNativeCreateOnlineProduct(productData);
		UGFxData_ContainerDrops_TA* drops = FindActiveObject<UGFxData_ContainerDrops_TA>();
		UOnlineProduct_TA* onlineProduct = nullptr;

		if (drops && Instances.FindStaticFunction("Function TAGame.GFxData_ContainerDrops_TA.CreateTempOnlineProduct"))
		{
			if (IsValidUObject(utilProduct, false))
			{
				FOnlineProductData tempData = utilProduct->InstanceOnlineProductData();
				onlineProduct = drops->CreateTempOnlineProduct(tempData);
			}
			else
			{
				onlineProduct = drops->CreateTempOnlineProduct(productData);
			}
		}

		if (!IsValidUObject(onlineProduct, false) && IsValidUObject(utilProduct, false))
		{
			onlineProduct = utilProduct;
		}

		if (!IsValidUObject(onlineProduct, false))
		{
			if (Instances.FindStaticFunction("Function TAGame.SaveData_TA.GiveOnlineProductData"))
			{
				onlineProduct = saveData->GiveOnlineProductData(productData, FString(L""), 0.0f, false);
			}
		}

		if (!IsValidUObject(onlineProduct, false))
		{
			SetStatus("Spawn failed", true);
			Console.Write("[RLM Items] Failed to create OnlineProduct for ID " + std::to_string(productId));
			return;
		}

		GrantOnlineProduct(saveData, onlineProduct);

		const std::string itemName = ReadProductName(productDef, productId);
		const std::string status = "Spawned: " + itemName + " (#" + std::to_string(productId) + ")";
		SetStatus(status, false);
		Console.Write("[RLM Items] " + status);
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

		FName titleKey = FindNameExactOrInsensitive(L"TitleId");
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
		UGFxData_ContainerDrops_TA* drops = FindActiveObject<UGFxData_ContainerDrops_TA>();
		UOnlineProduct_TA* onlineProduct = nullptr;

		if (IsValidUObject(utilProduct, false))
		{
			if (drops && Instances.FindStaticFunction("Function TAGame.GFxData_ContainerDrops_TA.CreateTempOnlineProduct"))
			{
				FOnlineProductData tempData = utilProduct->InstanceOnlineProductData();
				onlineProduct = drops->CreateTempOnlineProduct(tempData);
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

		bool hasTitleAttr = false;
		if (UClass* titleAttrCls = UProductAttribute_TitleID_TA::StaticClass())
		{
			hasTitleAttr = IsValidUObject(onlineProduct->GetAttribute(titleAttrCls), false);
		}

		GrantOnlineProduct(saveData, onlineProduct);
		RefreshPlayerTitlesUI(saveData, onlineProduct);

		const std::string titleText = ResolveTitleDisplayText(titleId);
		const std::string status = "Spawned title: " + titleText + " [" + titleId + "]";
		SetStatus(status, false);
		Console.Write("[RLM Items] " + status + " (pid=" + std::to_string(productId) + ", attr=" + std::string(hasTitleAttr ? "ok" : "missing") + ")");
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

	void OnInteractionTickPre(PreEvent&)
	{
		if (g_unloading.load())
		{
			return;
		}

		TryBuildCatalog();
		TryBuildTitleCatalog();

		int32_t pendingItemId = 0;
		std::string pendingTitleId;
		{
			std::lock_guard<std::mutex> lock(g_itemsMutex);
			if (g_itemSpawnRequested)
			{
				pendingItemId = g_pendingProductId;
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
			SpawnProductById(pendingItemId);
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
