#include "Items.hpp"
#include "../../Components/Includes.hpp"
#include "../../ImGui/imgui.h"
#include <atomic>
#include <charconv>
#include <chrono>
#include <cstdint>
#include <cstring>
#include <mutex>
#include <string>

namespace
{
	std::mutex g_itemsMutex;
	std::atomic<bool> g_unloading{ false };
	std::atomic<uint64_t> g_spawnSeq{ 1 };

	char g_idInput[32] = "32";
	bool g_spawnRequested = false;
	int32_t g_pendingProductId = 0;
	std::string g_statusText;
	bool g_statusIsError = false;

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

	UProduct_TA* FindProductById(UProductDatabase_TA* db, int32_t productId)
	{
		if (!IsValidUObject(db, false))
		{
			return nullptr;
		}

		UProduct_TA* getProd = nullptr;
		if (Instances.FindStaticFunction("Function TAGame.ProductDatabase_TA.GetProduct"))
		{
			getProd = db->GetProduct(productId);
			if (IsValidUObject(getProd, false))
			{
				return getProd;
			}
		}

		UProduct_TA* direct = nullptr;
		if (productId >= 0 && productId < db->Products_New.size())
		{
			direct = db->Products_New.at(productId);
			if (IsValidUObject(direct, false))
			{
				const int32_t directId = direct->GetID();
				if (directId == productId || directId == 0)
				{
					return direct;
				}
			}
		}

		const int32_t count = db->Products_New.size();
		int32_t validSampleCount = 0;
		for (int32_t i = 0; i < count; ++i)
		{
			UProduct_TA* entry = db->Products_New.at(i);
			if (!IsValidUObject(entry, false))
			{
				continue;
			}
			++validSampleCount;
			if (entry->GetID() == productId)
			{
				return entry;
			}
		}

		Console.Write(
			"[RLM Items] Diag db=" + db->GetFullName() +
			" size=" + std::to_string(count) +
			" validEntries=" + std::to_string(validSampleCount) +
			" getProd=" + to_hex(reinterpret_cast<uintptr_t>(getProd)) +
			" direct=" + to_hex(reinterpret_cast<uintptr_t>(direct)));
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

	std::string ReadProductName(UProduct_TA* productDef, int32_t productId)
	{
		if (IsValidUObject<UProduct_TA>(productDef, false))
		{
			if (!productDef->LongLabel.empty())
			{
				return productDef->LongLabel.ToString();
			}
			if (!productDef->AsciiLabel.empty())
			{
				return productDef->AsciiLabel.ToString();
			}
			if (!productDef->Label.empty())
			{
				return productDef->Label.ToString();
			}
		}
		return "ID " + std::to_string(productId);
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
			Console.Write("[RLM Items] " + msg + " (dbCount=" + std::to_string(db->Products_New.size()) + ")");
			return;
		}
		if (!db || db->Products_New.size() <= 0)
		{
			Console.Write("[RLM Items] ProductDatabase empty/null, attempting direct spawn for ID " + std::to_string(productId));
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
			if (IsValidUObject<UOnlineProduct_TA>(utilProduct, false))
			{
				FOnlineProductData tempData = utilProduct->InstanceOnlineProductData();
				onlineProduct = drops->CreateTempOnlineProduct(tempData);
			}
			else
			{
				onlineProduct = drops->CreateTempOnlineProduct(productData);
			}
		}
		else if (IsValidUObject<UOnlineProduct_TA>(utilProduct, false))
		{
			onlineProduct = utilProduct;
		}

		if (!IsValidUObject<UOnlineProduct_TA>(onlineProduct, false))
		{
			if (Instances.FindStaticFunction("Function TAGame.SaveData_TA.GiveOnlineProductData"))
			{
				onlineProduct = saveData->GiveOnlineProductData(productData, FString(L""), 0.0f, false);
			}
		}

		if (!IsValidUObject<UOnlineProduct_TA>(onlineProduct, false))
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

		if (IsValidUObject<UOnlineProductStoreSet_TA>(saveData->OnlineProductSet, false))
		{
			saveData->OnlineProductSet->Add(onlineProduct);
		}

		const std::string itemName = ReadProductName(productDef, productId);
		const std::string status = "Spawned: " + itemName + " (#" + std::to_string(productId) + ")";
		SetStatus(status, false);
		Console.Write("[RLM Items] " + status);
	}

	void OnInteractionTickPre(PreEvent&)
	{
		if (g_unloading.load())
		{
			return;
		}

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
	const float cardH = ImGui::GetFrameHeightWithSpacing() * 2.0f + ImGui::GetStyle().WindowPadding.y * 2.0f + 10.0f;

	if (GUIComponent::BeginCard("##loadout_spawner", "Item Spawner", 0.0f, cardH))
	{
		bool submit = false;
		std::string statusCopy;
		bool statusErrCopy = false;

		{
			std::lock_guard<std::mutex> lock(g_itemsMutex);
			statusCopy = g_statusText;
			statusErrCopy = g_statusIsError;
		}

		ImGui::AlignTextToFramePadding();
		ImGui::TextUnformatted("ID");
		ImGui::SameLine();

		ImGui::PushItemWidth(110.0f);
		submit |= ImGui::InputText(
			"##item_id",
			g_idInput,
			sizeof(g_idInput),
			ImGuiInputTextFlags_CharsDecimal | ImGuiInputTextFlags_EnterReturnsTrue);
		ImGui::PopItemWidth();

		ImGui::SameLine();
		if (ImGui::Button("Spawn", ImVec2(90.0f, 0.0f)))
		{
			submit = true;
		}

		if (!statusCopy.empty())
		{
			ImGui::SameLine();
			ImGui::AlignTextToFramePadding();
			if (statusErrCopy)
			{
				ImGui::TextColored(ImVec4(0.92f, 0.42f, 0.42f, 1.00f), "%s", statusCopy.c_str());
			}
			else
			{
				ImGui::TextColored(ImVec4(0.55f, 0.88f, 0.62f, 1.00f), "%s", statusCopy.c_str());
			}
		}

		if (submit)
		{
			int32_t parsedId = 0;
			const size_t len = std::strlen(g_idInput);
			const auto res = std::from_chars(g_idInput, g_idInput + len, parsedId);
			if (res.ec == std::errc{} && res.ptr == g_idInput + len && parsedId > 0)
			{
				std::lock_guard<std::mutex> lock(g_itemsMutex);
				if (!g_unloading.load())
				{
					g_pendingProductId = parsedId;
					g_spawnRequested = true;
					g_statusText = "Spawning...";
					g_statusIsError = false;
				}
			}
			else
			{
				SetStatus("Invalid ID", true);
			}
		}
	}
	GUIComponent::EndCard();
}
