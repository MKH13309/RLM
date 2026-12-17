#include "Paint.hpp"
#include "../../Components/Includes.hpp"
#include "../../ImGui/imgui.h"
#include <array>
#include <atomic>
#include <chrono>
#include <cmath>
#include <mutex>

namespace
{
	constexpr int kMaxTrackedMeshes = 16;

	struct TrackedMesh
	{
		UCarMeshComponentBase_TA* ptr = nullptr;
		int32_t objId = -1;
	};

	std::mutex g_paintMutex;
	PaintSettingsState g_state{};
	PaintSettingsState g_defaultState{};

	std::atomic<bool> g_unloading{ false };
	std::atomic<bool> g_restorePending{ false };
	bool g_resetRequested = false;

	float g_hueAccum = 0.0f;
	std::chrono::steady_clock::time_point g_lastTickTime{};
	bool g_hasTickTime = false;

	std::array<TrackedMesh, kMaxTrackedMeshes> g_tracked{};
	bool g_loggedMenuPaint = false;
	bool g_loggedGamePaint = false;

	ACarPreviewActor_TA* g_cachedPreview = nullptr;
	int32_t g_cachedPreviewId = -1;
	int g_scanCooldown = 0;

	bool ColorsDiffer(const FLinearColor& a, const FLinearColor& b)
	{
		return std::fabs(a.R - b.R) > 0.004f ||
			std::fabs(a.G - b.G) > 0.004f ||
			std::fabs(a.B - b.B) > 0.004f ||
			std::fabs(a.A - b.A) > 0.004f;
	}

	FLinearColor MakeHsvLinear(float hue, float glow)
	{
		float wrapped = std::fmod(hue, 1.0f);
		if (wrapped < 0.0f)
		{
			wrapped += 1.0f;
		}
		float r = 1.0f;
		float g = 1.0f;
		float b = 1.0f;
		ImGui::ColorConvertHSVtoRGB(wrapped, 1.0f, 1.0f, r, g, b);
		return FLinearColor{ r * glow, g * glow, b * glow, 1.0f };
	}

	void TrackMeshLocked(UCarMeshComponentBase_TA* mesh)
	{
		const int32_t id = mesh->ObjectInternalInteger;
		for (const TrackedMesh& entry : g_tracked)
		{
			if (entry.ptr == mesh && entry.objId == id)
			{
				return;
			}
		}
		for (TrackedMesh& entry : g_tracked)
		{
			if (!IsValidUObject(entry.ptr) || entry.ptr->ObjectInternalInteger != entry.objId)
			{
				entry.ptr = mesh;
				entry.objId = id;
				return;
			}
		}
	}

	bool UntrackMeshLocked(UCarMeshComponentBase_TA* mesh)
	{
		const int32_t id = mesh->ObjectInternalInteger;
		for (TrackedMesh& entry : g_tracked)
		{
			if (entry.ptr == mesh && entry.objId == id)
			{
				entry.ptr = nullptr;
				entry.objId = -1;
				return true;
			}
		}
		return false;
	}

	bool HasAnyTrackedLocked()
	{
		for (const TrackedMesh& entry : g_tracked)
		{
			if (entry.ptr != nullptr && IsValidUObject(entry.ptr) && entry.ptr->ObjectInternalInteger == entry.objId)
			{
				return true;
			}
		}
		return false;
	}

	void ClearAllTracked(const std::array<TrackedMesh, kMaxTrackedMeshes>& snapshot)
	{
		for (const TrackedMesh& entry : snapshot)
		{
			if (!IsValidUObject(entry.ptr, true) || entry.ptr->ObjectInternalInteger != entry.objId || !entry.ptr->bAttached)
			{
				continue;
			}
			if (IsValidUObject(entry.ptr->Owner) && entry.ptr->Owner->bDeleteMe)
			{
				continue;
			}
			entry.ptr->ClearColorOverrides();
		}
	}

	void UpdateHueLocked()
	{
		const auto now = std::chrono::steady_clock::now();
		float dt = 0.0f;
		if (g_hasTickTime)
		{
			dt = std::chrono::duration<float>(now - g_lastTickTime).count();
			if (dt > 0.1f)
			{
				dt = 0.1f;
			}
		}
		g_lastTickTime = now;
		g_hasTickTime = true;
		g_hueAccum = std::fmod(g_hueAccum + g_state.speed * dt, 1.0f);
	}

	void ApplyPaintToMesh(UCarMeshComponentBase_TA* mesh, bool isGameCar)
	{
		if (!IsValidUObject(mesh, true) || !mesh->bAttached)
		{
			return;
		}
		if (IsValidUObject(mesh->Owner) && mesh->Owner->bDeleteMe)
		{
			return;
		}

		bool shouldClear = false;
		bool clearAll = false;
		std::array<TrackedMesh, kMaxTrackedMeshes> snapshot{};
		FLinearColor targetTeam{};
		FLinearColor targetCustom{};
		bool logMenu = false;
		bool logGame = false;

		{
			std::lock_guard<std::mutex> lock(g_paintMutex);

			if (g_resetRequested)
			{
				g_state = g_defaultState;
				g_hueAccum = 0.0f;
				g_hasTickTime = false;
				g_resetRequested = false;
			}

			if (g_unloading.load() || !g_state.enabled)
			{
				if (HasAnyTrackedLocked())
				{
					snapshot = g_tracked;
					g_tracked = {};
					clearAll = true;
				}
				shouldClear = UntrackMeshLocked(mesh);
				g_hasTickTime = false;
				g_restorePending.store(false);
			}
			else if (!g_state.allCars && isGameCar && !mesh->bLocalPlayer)
			{
				shouldClear = UntrackMeshLocked(mesh);
			}
			else
			{
				TrackMeshLocked(mesh);

				if (isGameCar && !g_loggedGamePaint)
				{
					g_loggedGamePaint = true;
					logGame = true;
				}
				if (!isGameCar && !g_loggedMenuPaint)
				{
					g_loggedMenuPaint = true;
					logMenu = true;
				}

				if (g_state.rainbowPrimary)
				{
					targetTeam = MakeHsvLinear(g_hueAccum, g_state.glow);
				}
				else
				{
					targetTeam = FLinearColor{
						g_state.primary[0] * g_state.glow,
						g_state.primary[1] * g_state.glow,
						g_state.primary[2] * g_state.glow,
						1.0f
					};
				}

				if (g_state.rainbowAccent)
				{
					targetCustom = MakeHsvLinear(g_hueAccum + g_state.hueOffset, g_state.glow);
				}
				else
				{
					targetCustom = FLinearColor{
						g_state.accent[0] * g_state.glow,
						g_state.accent[1] * g_state.glow,
						g_state.accent[2] * g_state.glow,
						1.0f
					};
				}
			}
		}

		if (logMenu)
		{
			Console.Success("[RLM Paint] Menu preview paint active.");
		}
		if (logGame)
		{
			Console.Success("[RLM Paint] Game Car_TA paint active.");
		}

		if (clearAll)
		{
			ClearAllTracked(snapshot);
			return;
		}
		if (shouldClear)
		{
			mesh->ClearColorOverrides();
			return;
		}

		if (targetTeam.A <= 0.0f && targetCustom.A <= 0.0f)
		{
			return;
		}

		if (ColorsDiffer(mesh->TeamColorOverride, targetTeam))
		{
			mesh->SetTeamColorOverride(targetTeam);
		}
		if (ColorsDiffer(mesh->CustomColorOverride, targetCustom))
		{
			mesh->SetCustomColorOverride(targetCustom);
		}
	}

	ACarPreviewActor_TA* FindActivePreviewActor()
	{
		if (IsValidUObject(g_cachedPreview) && !g_cachedPreview->bDeleteMe &&
			g_cachedPreview->ObjectInternalInteger == g_cachedPreviewId &&
			IsValidUObject(g_cachedPreview->CarMesh) &&
			g_cachedPreview->CarMesh->bAttached)
		{
			return g_cachedPreview;
		}
		g_cachedPreview = nullptr;
		g_cachedPreviewId = -1;

		if (g_scanCooldown > 0)
		{
			--g_scanCooldown;
			return nullptr;
		}
		g_scanCooldown = 30;

		UClass* previewClass = ACarPreviewActor_TA::StaticClass();
		if (!previewClass || !UObject::GObjObjects())
		{
			return nullptr;
		}

		const int count = UObject::GObjObjects()->size();
		for (int i = count - 1; i >= 0; --i)
		{
			UObject* obj = UObject::GObjObjects()->at(i);
			if (!IsValidUObject(obj) || !obj->IsA(previewClass) || (obj->ObjectFlags & RF_ClassDefaultObject))
			{
				continue;
			}
			ACarPreviewActor_TA* actor = reinterpret_cast<ACarPreviewActor_TA*>(obj);
			if (actor->bDeleteMe || !IsValidUObject(actor->CarMesh) || !actor->CarMesh->bAttached)
			{
				continue;
			}
			g_cachedPreview = actor;
			g_cachedPreviewId = actor->ObjectInternalInteger;
			return actor;
		}

		return nullptr;
	}

	void OnSkelMeshTickPost(const PostEvent& event)
	{
		UObject* caller = event.Caller();
		if (!IsValidUObject(caller, true) || !caller->IsA(UCarMeshComponent_TA::StaticClass()))
		{
			return;
		}
		UCarMeshComponent_TA* mesh = reinterpret_cast<UCarMeshComponent_TA*>(caller);
		if (!mesh->bAttached || !IsValidUObject(mesh->Owner) || mesh->Owner->bDeleteMe)
		{
			return;
		}
		if (!mesh->Owner->IsA(ACar_TA::StaticClass()))
		{
			return;
		}
		ApplyPaintToMesh(mesh, true);
	}

	void OnInteractionTickPre(PreEvent& event)
	{
		(void)event;

		{
			std::lock_guard<std::mutex> lock(g_paintMutex);
			if (!g_unloading.load() && g_state.enabled && (g_state.rainbowPrimary || g_state.rainbowAccent))
			{
				UpdateHueLocked();
			}
		}

		APlayerController* basePC = Instances.IAPlayerController();
		if (IsValidUObject(basePC) && !basePC->bDeleteMe && basePC->IsA(APlayerController_TA::StaticClass()))
		{
			APlayerController_TA* pcTA = reinterpret_cast<APlayerController_TA*>(basePC);
			if (IsValidUObject(pcTA->Car) && !pcTA->Car->bDeleteMe && IsValidUObject(pcTA->Car->CarMesh) && pcTA->Car->CarMesh->bAttached)
			{
				return;
			}
		}

		ACarPreviewActor_TA* preview = FindActivePreviewActor();
		if (preview && IsValidUObject(preview->CarMesh))
		{
			ApplyPaintToMesh(preview->CarMesh, false);
		}
	}
}

void PaintMod::Initialize()
{
	{
		std::lock_guard<std::mutex> lock(g_paintMutex);
		g_unloading.store(false);
		g_restorePending.store(false);
		g_state = g_defaultState;
		g_resetRequested = false;
		g_hueAccum = 0.0f;
		g_hasTickTime = false;
		g_tracked = {};
		g_loggedMenuPaint = false;
		g_loggedGamePaint = false;
		g_cachedPreview = nullptr;
		g_cachedPreviewId = -1;
		g_scanCooldown = 0;
	}

	int hookedCount = 0;

	if (Instances.FindStaticFunction("Function TAGame.SkeletalMeshComponent_TA.Tick"))
	{
		Events.HookEventPost("Function TAGame.SkeletalMeshComponent_TA.Tick", &OnSkelMeshTickPost);
		++hookedCount;
	}

	if (Instances.FindStaticFunction("Function Engine.Interaction.Tick"))
	{
		Events.HookEventPre("Function Engine.Interaction.Tick", &OnInteractionTickPre);
		++hookedCount;
	}

	Console.Write("[RLM Paint] Initialized (" + std::to_string(hookedCount) + " paint hooks).");
}

void PaintMod::PrepareUnload()
{
	std::lock_guard<std::mutex> lock(g_paintMutex);
	const bool hadTracked = HasAnyTrackedLocked() || g_state.enabled;
	g_unloading.store(true);
	g_state.enabled = false;
	g_restorePending.store(hadTracked);
}

bool PaintMod::IsRestorePending()
{
	return g_restorePending.load();
}

void PaintMod::RenderTab()
{
	PaintSettingsState uiState;

	{
		std::lock_guard<std::mutex> lock(g_paintMutex);
		uiState = g_state;
	}

	bool changed = false;
	bool triggerReset = false;

	const float leftW = GUIComponent::HalfColumnWidth();

	if (GUIComponent::BeginCard("##loadout_paint", "Car Paint", leftW, 0.0f))
	{
		changed |= ImGui::Checkbox("Enable", &uiState.enabled);
		ImGui::Separator();
		changed |= ImGui::Checkbox("Rainbow Primary", &uiState.rainbowPrimary);
		if (ImGui::GetContentRegionAvail().x >= 260.0f)
		{
			ImGui::SameLine();
		}
		changed |= ImGui::Checkbox("Rainbow Accent", &uiState.rainbowAccent);
		changed |= ImGui::Checkbox("All Cars", &uiState.allCars);
		ImGui::Separator();
		ImGui::PushItemWidth(GUIComponent::SliderWidth(85.0f));
		changed |= ImGui::SliderFloat("Speed", &uiState.speed, 0.05f, 3.00f, "%.2f/s");
		changed |= ImGui::SliderFloat("Hue Offset", &uiState.hueOffset, 0.00f, 1.00f, "%.2f");
		changed |= ImGui::SliderFloat("Glow", &uiState.glow, 0.50f, 5.00f, "%.2fx");
		ImGui::PopItemWidth();
		ImGui::Separator();
		ImGui::Spacing();
		if (ImGui::Button("Reset", ImVec2(-1.0f, 26.0f)))
		{
			triggerReset = true;
		}
	}
	GUIComponent::EndCard();

	ImGui::SameLine();

	if (GUIComponent::BeginCard("##loadout_colors", "Custom Colors", 0.0f, 0.0f))
	{
		ImGui::PushItemWidth(GUIComponent::SliderWidth(70.0f));
		changed |= ImGui::ColorEdit3("Primary", uiState.primary);
		changed |= ImGui::ColorEdit3("Accent", uiState.accent);
		ImGui::PopItemWidth();
	}
	GUIComponent::EndCard();

	if (changed || triggerReset)
	{
		std::lock_guard<std::mutex> lock(g_paintMutex);
		if (!g_unloading.load())
		{
			if (changed)
			{
				g_state = uiState;
			}
			if (triggerReset)
			{
				g_resetRequested = true;
			}
		}
	}
}
