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
#include <mutex>
#include <string>
#include <vector>

namespace
{
	struct ProductEntry
	{
		int32_t id = 0;
		std::string name;
		std::string slot;
		std::string displayLabel;
		std::string searchLower;
	};

	struct MatchRow
	{
		int32_t id = 0;
		std::string label;
	};

	constexpr size_t kMaxVisibleMatches = 120;

	std::mutex g_itemsMutex;
	std::atomic<bool> g_unloading{ false };
	std::atomic<uint64_t> g_spawnSeq{ 1 };

	std::vector<ProductEntry> g_catalog;
	uint64_t g_catalogVersion = 0;
	bool g_catalogBuilt = false;

	char g_searchInput[128] = "";
	std::string g_lastQuery;
	uint64_t g_lastCatalogVersion = 0;
	bool g_filterInitialized = false;
	std::vector<MatchRow> g_filteredRows;
	size_t g_totalMatches = 0;
	int32_t g_selectedId = 32;

	bool g_spawnRequested = false;
	int32_t g_pendingProductId = 0;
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

	std::string SafeReadFString(const FString& s)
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
		return s.ToString();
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

	std::string ReadProductName(UProduct_TA* productDef, int32_t productId)
	{
		if (IsValidUObject(productDef, false))
		{
			std::string s = SafeReadFString(productDef->LongLabel);
			if (!s.empty())
			{
				return s;
			}
			s = SafeReadFString(productDef->AsciiLabel);
			if (!s.empty())
			{
				return s;
			}
			s = SafeReadFString(productDef->Label);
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
		return SafeReadFString(slot->Label);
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

	void SetStatus(const std::string& text, bool isError)
	{
		std::lock_guard<std::mutex> lock(g_itemsMutex);
		g_statusText = text;
		g_statusIsError = isError;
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
		productData.AddedTimestamp = static_cast<uint64_t>(
			std::chrono::duration_cast<std::chrono::seconds>(
				std::chrono::system_clock::now().time_since_epoch()).count());

		UOnlineProduct_TA* utilProduct = nullptr;
		if (UProductUtil_TA::StaticClass() && Instances.FindStaticFunction("Function TAGame.ProductUtil_TA.CreateOnlineProduct"))
		{
			utilProduct = UProductUtil_TA::CreateOnlineProduct(productData);
		}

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
		else if (IsValidUObject(utilProduct, false))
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

		FString emptyMsg(L"");
		saveData->eventGiveOnlineProduct(onlineProduct, emptyMsg, 0.0f);
		saveData->GiveOnlineProductHelper(onlineProduct);
		saveData->OnNewOnlineProduct(onlineProduct, emptyMsg);
		saveData->EventNewOnlineProduct(saveData, onlineProduct, emptyMsg);

		if (IsValidUObject(saveData->OnlineProductSet, false))
		{
			saveData->OnlineProductSet->Add(onlineProduct);
		}

		const std::string itemName = ReadProductName(productDef, productId);
		const std::string status = "Spawned: " + itemName + " (#" + std::to_string(productId) + ")";
		SetStatus(status, false);
		Console.Write("[RLM Items] " + status);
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

	void RebuildFilteredLocked(const std::string& query, bool autoSelectFirst)
	{
		g_filteredRows.clear();
		g_totalMatches = 0;

		const std::vector<std::string> tokens = SplitLowerTokens(query);
		int32_t exactQueryId = 0;
		const bool hasExactId = ParsePositiveInt(query.c_str(), query.size(), exactQueryId);

		if (hasExactId)
		{
			for (const ProductEntry& entry : g_catalog)
			{
				if (entry.id == exactQueryId)
				{
					g_filteredRows.push_back({ entry.id, entry.displayLabel });
					++g_totalMatches;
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

			bool matched = true;
			for (const std::string& tok : tokens)
			{
				if (entry.searchLower.find(tok) == std::string::npos)
				{
					matched = false;
					break;
				}
			}

			if (!matched)
			{
				continue;
			}

			++g_totalMatches;
			if (g_filteredRows.size() < kMaxVisibleMatches)
			{
				g_filteredRows.push_back({ entry.id, entry.displayLabel });
			}
		}

		if (autoSelectFirst && !g_filteredRows.empty())
		{
			g_selectedId = g_filteredRows.front().id;
		}
	}

	void OnInteractionTickPre(PreEvent&)
	{
		if (g_unloading.load())
		{
			return;
		}

		TryBuildCatalog();

		int32_t pendingId = 0;
		{
			std::lock_guard<std::mutex> lock(g_itemsMutex);
			if (!g_spawnRequested)
			{
				return;
			}
			pendingId = g_pendingProductId;
			g_spawnRequested = false;
			g_pendingProductId = 0;
		}

		SpawnProductById(pendingId);
	}
}

void ItemsMod::Initialize()
{
	{
		std::lock_guard<std::mutex> lock(g_itemsMutex);
		g_unloading.store(false);
		g_catalog.clear();
		g_catalogBuilt = false;
		g_catalogVersion = 0;
		g_filteredRows.clear();
		g_totalMatches = 0;
		g_filterInitialized = false;
		g_lastQuery.clear();
		g_lastCatalogVersion = 0;
		g_spawnRequested = false;
		g_pendingProductId = 0;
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
	g_spawnRequested = false;
	g_pendingProductId = 0;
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

	if (GUIComponent::BeginCard("##loadout_spawner", "Item Spawner", 0.0f, cardH))
	{
		const float availW = ImGui::GetContentRegionAvail().x;
		const float btnW = 90.0f;
		const float inputW = (availW - btnW - style.ItemSpacing.x > 120.0f) ? (availW - btnW - style.ItemSpacing.x) : 120.0f;

		ImGui::PushItemWidth(inputW);
		const bool enterPressed = ImGui::InputTextWithHint(
			"##item_search",
			"search item name or id (e.g. gold rush, 32)",
			g_searchInput,
			sizeof(g_searchInput),
			ImGuiInputTextFlags_EnterReturnsTrue);
		ImGui::PopItemWidth();

		ImGui::SameLine();
		const bool spawnClicked = ImGui::Button("Spawn", ImVec2(btnW, 0.0f));

		std::vector<MatchRow> rowsCopy;
		size_t totalMatchesCopy = 0;
		int32_t selectedIdCopy = 0;
		bool catalogReady = false;
		std::string statusCopy;
		bool statusErrCopy = false;

		{
			std::lock_guard<std::mutex> lock(g_itemsMutex);
			const std::string curQuery(g_searchInput);
			const bool queryChanged = (!g_filterInitialized || curQuery != g_lastQuery);
			const bool catalogChanged = (g_catalogVersion != g_lastCatalogVersion);

			if (g_catalogBuilt && (queryChanged || catalogChanged))
			{
				RebuildFilteredLocked(curQuery, queryChanged);
				g_lastQuery = curQuery;
				g_lastCatalogVersion = g_catalogVersion;
				g_filterInitialized = true;
			}

			rowsCopy = g_filteredRows;
			totalMatchesCopy = g_totalMatches;
			selectedIdCopy = g_selectedId;
			catalogReady = g_catalogBuilt;
			statusCopy = g_statusText;
			statusErrCopy = g_statusIsError;
		}

		int32_t spawnId = 0;
		if (enterPressed || spawnClicked)
		{
			int32_t parsedId = 0;
			const size_t len = std::strlen(g_searchInput);
			if (ParsePositiveInt(g_searchInput, len, parsedId))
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

		const float footerReserve = ImGui::GetTextLineHeightWithSpacing() + style.ItemSpacing.y;
		const float listAvailH = ImGui::GetContentRegionAvail().y - footerReserve;
		const float listH = (listAvailH > 110.0f) ? listAvailH : 110.0f;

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
				for (const MatchRow& row : rowsCopy)
				{
					const bool selected = (row.id == selectedIdCopy);
					if (ImGui::Selectable(row.label.c_str(), selected))
					{
						selectedIdCopy = row.id;
						std::lock_guard<std::mutex> lock(g_itemsMutex);
						g_selectedId = row.id;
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

		if (spawnId > 0)
		{
			std::lock_guard<std::mutex> lock(g_itemsMutex);
			if (!g_unloading.load())
			{
				g_pendingProductId = spawnId;
				g_selectedId = spawnId;
				g_spawnRequested = true;
				g_statusText = "Spawning...";
				g_statusIsError = false;
			}
		}
	}
	GUIComponent::EndCard();
}
