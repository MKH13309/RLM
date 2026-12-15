#include "Car.hpp"
#include "../../Components/Includes.hpp"
#include "../../ImGui/imgui.h"
#include <array>
#include <atomic>
#include <cmath>
#include <mutex>

namespace
{
	constexpr int kMaxWheels = 8;
	constexpr float kDegToURot = 65536.0f / 360.0f;

	struct WheelBaseline
	{
		int32_t objId = -1;
		float scale = 1.0f;
		FVector scale3D{ 1.0f, 1.0f, 1.0f };
		FRotator rotation{};
		FVector translation{};
		bool hidden = false;
	};

	struct SliderSpec
	{
		const char* label;
		float CarVisualSettings::* member;
		float minVal;
		float maxVal;
		const char* format;
	};

	constexpr SliderSpec kCarSliders[] =
	{
		{ "Suspension",  &CarVisualSettings::suspension, -60.0f, 120.0f, "%.0f" },
		{ "Wheel Size",  &CarVisualSettings::wheelScale,  0.10f,   3.5f, "%.2fx" },
		{ "Wheel Tilt",  &CarVisualSettings::camberDeg,  -60.0f,  60.0f, "%.1f" },
		{ "Car Scale",   &CarVisualSettings::carScale,    0.25f,   2.5f, "%.2fx" },
		{ "Yaw",         &CarVisualSettings::yawDeg,    -180.0f, 180.0f, "%.0f" },
		{ "Pitch",       &CarVisualSettings::pitchDeg,  -180.0f, 180.0f, "%.0f" },
		{ "Roll",        &CarVisualSettings::rollDeg,   -180.0f, 180.0f, "%.0f" }
	};

	std::mutex g_carMutex;
	CarVisualSettings g_state{};
	CarVisualSettings g_defaultState{};

	std::atomic<bool> g_unloading{ false };
	std::atomic<bool> g_restorePending{ false };

	bool g_resetRequested = false;

	int32_t g_lastMeshObjId = -1;
	bool g_hasMeshBaseline = false;
	bool g_appliedToMesh = false;
	bool g_lastIsGameCar = false;
	bool g_loggedGameCar = false;
	bool g_loggedPreviewWheels = false;
	bool g_loggedNativeTest = false;

	FRotator g_origMeshRot{};
	FVector g_origMeshTrans{};
	float g_origMeshScale = 1.0f;
	FVector g_origMeshScale3D{ 1.0f, 1.0f, 1.0f };
	std::array<WheelBaseline, kMaxWheels> g_wheelBaselines{};
	float g_spinAccumDeg = 0.0f;

	ACarPreviewActor_TA* g_cachedPreview = nullptr;
	int32_t g_cachedPreviewId = -1;
	int g_scanCooldown = 0;

	int32_t DegToRotUnits(float deg)
	{
		return static_cast<int32_t>(std::lround(deg * kDegToURot));
	}

	void ResetBaselinesLocked()
	{
		g_lastMeshObjId = -1;
		g_hasMeshBaseline = false;
		g_appliedToMesh = false;
		g_wheelBaselines = {};
	}

	void CaptureMeshBaselineLocked(UCarMeshComponent_TA* mesh)
	{
		if (mesh->ObjectInternalInteger != g_lastMeshObjId || !g_hasMeshBaseline)
		{
			g_lastMeshObjId = mesh->ObjectInternalInteger;
			g_origMeshRot = mesh->Rotation;
			g_origMeshTrans = mesh->Translation;
			g_origMeshScale = mesh->Scale;
			g_origMeshScale3D = mesh->Scale3D;
			g_wheelBaselines = {};
			g_hasMeshBaseline = true;
			g_appliedToMesh = false;
		}

		const int wheelCount = (mesh->WheelMeshes.size() < kMaxWheels) ? mesh->WheelMeshes.size() : kMaxWheels;
		for (int i = 0; i < wheelCount; ++i)
		{
			UMeshComponent* w = mesh->WheelMeshes[i];
			if (!w || !IsAddressAccessValid<UMeshComponent>(reinterpret_cast<uintptr_t>(w), true))
			{
				continue;
			}
			if (w->ObjectInternalInteger != g_wheelBaselines[i].objId)
			{
				g_wheelBaselines[i].objId = w->ObjectInternalInteger;
				g_wheelBaselines[i].scale = w->Scale;
				g_wheelBaselines[i].scale3D = w->Scale3D;
				g_wheelBaselines[i].rotation = w->Rotation;
				g_wheelBaselines[i].translation = w->Translation;
				g_wheelBaselines[i].hidden = (w->HiddenGame != 0);
			}
		}
	}

	void WritePrimitiveTransform(UPrimitiveComponent* comp, const FRotator& rot, const FVector& trans, const FVector& scale3D)
	{
		comp->SetRotation(rot);
		comp->SetTranslation(trans);
		comp->SetScale3D(scale3D);

		if (comp->Rotation.Yaw != rot.Yaw || comp->Rotation.Pitch != rot.Pitch || comp->Rotation.Roll != rot.Roll ||
			std::fabs(comp->Scale3D.X - scale3D.X) > 0.001f ||
			std::fabs(comp->Translation.Z - trans.Z) > 0.001f)
		{
			if (!g_loggedNativeTest)
			{
				g_loggedNativeTest = true;
				Console.Warning("[RLM Car] Set* via ProcessEvent did not update fields; applying direct + ForceUpdate.");
			}
			comp->Rotation = rot;
			comp->Translation = trans;
			comp->Scale3D = scale3D;
			comp->bNeedsUpdateTransform = 1;
			comp->bNeedsReattach = 1;
			comp->ForceUpdate(false);
		}
		else if (!g_loggedNativeTest)
		{
			g_loggedNativeTest = true;
			Console.Success("[RLM Car] Primitive Set* updated transform fields cleanly.");
		}
	}

	void WritePrimitiveHidden(UPrimitiveComponent* comp, bool hidden)
	{
		comp->SetHidden(hidden);
		if ((comp->HiddenGame != 0) != hidden)
		{
			comp->HiddenGame = hidden ? 1 : 0;
			comp->bNeedsReattach = 1;
			comp->ForceUpdate(false);
		}
	}

	void ApplyCarVisuals(UCarMeshComponent_TA* mesh, bool isGameCar)
	{
		if (!mesh || !IsAddressAccessValid<UCarMeshComponent_TA>(reinterpret_cast<uintptr_t>(mesh), true))
		{
			return;
		}

		CarVisualSettings cfg{};
		FRotator baseRot{};
		FVector baseTrans{};
		FVector baseScale3D{ 1.0f, 1.0f, 1.0f };
		std::array<WheelBaseline, kMaxWheels> wheelBase{};
		int wheelCount = 0;
		bool shouldRestore = false;
		bool shouldApply = false;
		float spinYawDeg = 0.0f;

		{
			std::lock_guard<std::mutex> lock(g_carMutex);
			g_lastIsGameCar = isGameCar;
			CaptureMeshBaselineLocked(mesh);

			if (isGameCar && !g_loggedGameCar)
			{
				g_loggedGameCar = true;
				Console.Success("[RLM Car] Game Car_TA active (wheels=" + std::to_string(mesh->WheelMeshes.size()) + ", controls=" + std::to_string(mesh->WheelControls.size()) + ").");
			}
			if (!isGameCar && !g_loggedPreviewWheels && mesh->WheelMeshes.size() > 0)
			{
				g_loggedPreviewWheels = true;
				Console.Success("[RLM Car] Menu preview wheels active (wheels=" + std::to_string(mesh->WheelMeshes.size()) + ").");
			}

			if (g_resetRequested)
			{
				g_state = g_defaultState;
				g_spinAccumDeg = 0.0f;
				g_resetRequested = false;
			}

			if (g_unloading.load() || !g_state.enabled)
			{
				shouldRestore = g_appliedToMesh;
				g_appliedToMesh = false;
				g_restorePending.store(false);
			}
			else
			{
				if (g_state.spinCar)
				{
					g_spinAccumDeg = std::fmod(g_spinAccumDeg + 2.5f, 360.0f);
				}
				else
				{
					g_spinAccumDeg = 0.0f;
				}
				spinYawDeg = g_spinAccumDeg;
				cfg = g_state;
				shouldApply = true;
				g_appliedToMesh = true;
			}

			baseRot = g_origMeshRot;
			baseTrans = g_origMeshTrans;
			baseScale3D = g_origMeshScale3D;
			wheelBase = g_wheelBaselines;
			wheelCount = (mesh->WheelMeshes.size() < kMaxWheels) ? mesh->WheelMeshes.size() : kMaxWheels;
		}

		if (!shouldRestore && !shouldApply)
		{
			return;
		}

		if (shouldRestore)
		{
			WritePrimitiveTransform(mesh, baseRot, baseTrans, baseScale3D);

			for (int i = 0; i < wheelCount; ++i)
			{
				UMeshComponent* w = mesh->WheelMeshes[i];
				if (!w || !IsAddressAccessValid<UMeshComponent>(reinterpret_cast<uintptr_t>(w), true))
				{
					continue;
				}
				if (w->ObjectInternalInteger == wheelBase[i].objId)
				{
					WritePrimitiveHidden(w, wheelBase[i].hidden);
					w->SetScale(wheelBase[i].scale);
					if (std::fabs(w->Scale - wheelBase[i].scale) > 0.001f)
					{
						w->Scale = wheelBase[i].scale;
					}
					WritePrimitiveTransform(w, wheelBase[i].rotation, wheelBase[i].translation, wheelBase[i].scale3D);
				}
			}
			return;
		}

		FRotator targetRot = baseRot;
		targetRot.Yaw += DegToRotUnits(cfg.yawDeg + spinYawDeg + (cfg.turn180 ? 180.0f : 0.0f));
		targetRot.Pitch += DegToRotUnits(cfg.pitchDeg);
		targetRot.Roll += DegToRotUnits(cfg.rollDeg);

		FVector targetTrans = baseTrans;
		targetTrans.Z += cfg.suspension;

		FVector targetScale3D{
			baseScale3D.X * cfg.carScale,
			baseScale3D.Y * cfg.carScale,
			baseScale3D.Z * cfg.carScale
		};
		WritePrimitiveTransform(mesh, targetRot, targetTrans, targetScale3D);

		const float wheelCompensate = (cfg.carScale > 0.01f) ? (1.0f / cfg.carScale) : 1.0f;
		const float targetWheelFactor = cfg.wheelScale * wheelCompensate;
		const int32_t camberUnits = DegToRotUnits(cfg.camberDeg);

		for (int i = 0; i < wheelCount; ++i)
		{
			UMeshComponent* w = mesh->WheelMeshes[i];
			if (!w || !IsAddressAccessValid<UMeshComponent>(reinterpret_cast<uintptr_t>(w), true))
			{
				continue;
			}
			if (w->ObjectInternalInteger != wheelBase[i].objId)
			{
				continue;
			}

			WritePrimitiveHidden(w, cfg.hideWheels);

			FVector wScale3D{
				wheelBase[i].scale3D.X * targetWheelFactor,
				wheelBase[i].scale3D.Y * targetWheelFactor,
				wheelBase[i].scale3D.Z * targetWheelFactor
			};

			FVector wTrans = wheelBase[i].translation;
			wTrans.Z -= cfg.suspension * wheelCompensate;

			FRotator wRot = wheelBase[i].rotation;
			const bool isRightWheel = (i == 1 || i == 3);
			wRot.Roll += isRightWheel ? -camberUnits : camberUnits;

			WritePrimitiveTransform(w, wRot, wTrans, wScale3D);
		}
	}

	ACarPreviewActor_TA* FindActivePreviewActor()
	{
		if (g_cachedPreview && IsAddressAccessValid<ACarPreviewActor_TA>(reinterpret_cast<uintptr_t>(g_cachedPreview), false))
		{
			if (g_cachedPreview->ObjectInternalInteger == g_cachedPreviewId &&
				g_cachedPreview->CarMesh &&
				g_cachedPreview->CarMesh->bAttached)
			{
				return g_cachedPreview;
			}
		}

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
			if (!obj || !obj->IsA(previewClass) || (obj->ObjectFlags & RF_ClassDefaultObject))
			{
				continue;
			}
			ACarPreviewActor_TA* actor = reinterpret_cast<ACarPreviewActor_TA*>(obj);
			if (actor->bDeleteMe || !actor->CarMesh || !actor->CarMesh->bAttached)
			{
				continue;
			}
			g_cachedPreview = actor;
			g_cachedPreviewId = actor->ObjectInternalInteger;
			return actor;
		}

		return nullptr;
	}

	void OnPlayerTickPost(const PostEvent& event)
	{
		UObject* caller = event.Caller();
		if (!caller || !IsAddressAccessValid<APlayerController_TA>(reinterpret_cast<uintptr_t>(caller), false))
		{
			return;
		}

		APlayerController_TA* pc = reinterpret_cast<APlayerController_TA*>(caller);
		if (!pc->Player)
		{
			return;
		}

		ACar_TA* car = pc->Car;
		if (!car || !IsAddressAccessValid<ACar_TA>(reinterpret_cast<uintptr_t>(car), false))
		{
			return;
		}

		ApplyCarVisuals(car->CarMesh, true);
	}

	void OnInteractionTickPre(PreEvent& event)
	{
		(void)event;

		APlayerController* basePC = Instances.IAPlayerController();
		if (basePC && IsAddressAccessValid<APlayerController_TA>(reinterpret_cast<uintptr_t>(basePC), false) && basePC->IsA(APlayerController_TA::StaticClass()))
		{
			APlayerController_TA* pcTA = reinterpret_cast<APlayerController_TA*>(basePC);
			if (pcTA->Car && IsAddressAccessValid<ACar_TA>(reinterpret_cast<uintptr_t>(pcTA->Car), false) && pcTA->Car->CarMesh)
			{
				return;
			}
		}

		ACarPreviewActor_TA* preview = FindActivePreviewActor();
		if (preview && preview->CarMesh)
		{
			ApplyCarVisuals(preview->CarMesh, false);
		}
	}
}

void CarMod::Initialize()
{
	{
		std::lock_guard<std::mutex> lock(g_carMutex);
		g_unloading.store(false);
		g_restorePending.store(false);
		g_state = g_defaultState;
		g_resetRequested = false;
		g_spinAccumDeg = 0.0f;
		g_lastIsGameCar = false;
		g_loggedGameCar = false;
		g_loggedPreviewWheels = false;
		g_loggedNativeTest = false;
		g_cachedPreview = nullptr;
		g_cachedPreviewId = -1;
		g_scanCooldown = 0;
		ResetBaselinesLocked();
	}

	int hookedCount = 0;

	if (Instances.FindStaticFunction("Function TAGame.PlayerController_TA.PlayerTick"))
	{
		Events.HookEventPost("Function TAGame.PlayerController_TA.PlayerTick", &OnPlayerTickPost);
		++hookedCount;
	}

	if (Instances.FindStaticFunction("Function Engine.Interaction.Tick"))
	{
		Events.HookEventPre("Function Engine.Interaction.Tick", &OnInteractionTickPre);
		++hookedCount;
	}

	Console.Write("[RLM Car] Initialized (" + std::to_string(hookedCount) + " car hooks).");
}

void CarMod::PrepareUnload()
{
	std::lock_guard<std::mutex> lock(g_carMutex);
	const bool hadApplied = g_appliedToMesh || g_state.enabled;
	g_unloading.store(true);
	g_state.enabled = false;
	g_restorePending.store(hadApplied && g_hasMeshBaseline);
}

bool CarMod::IsRestorePending()
{
	return g_restorePending.load();
}

void CarMod::RenderTab()
{
	CarVisualSettings uiState;

	{
		std::lock_guard<std::mutex> lock(g_carMutex);
		uiState = g_state;
	}

	bool changed = false;
	bool triggerReset = false;

	changed |= ImGui::Checkbox("Enable", &uiState.enabled);
	ImGui::SameLine();
	if (ImGui::Button("Reset"))
	{
		triggerReset = true;
	}

	changed |= ImGui::Checkbox("180 Flip", &uiState.turn180);
	ImGui::SameLine();
	changed |= ImGui::Checkbox("Hide Wheels", &uiState.hideWheels);
	ImGui::SameLine();
	changed |= ImGui::Checkbox("Spin", &uiState.spinCar);

	ImGui::Separator();
	ImGui::PushItemWidth(190.0f);

	for (const SliderSpec& spec : kCarSliders)
	{
		changed |= ImGui::SliderFloat(spec.label, &(uiState.*(spec.member)), spec.minVal, spec.maxVal, spec.format);
	}

	ImGui::PopItemWidth();

	if (changed || triggerReset)
	{
		std::lock_guard<std::mutex> lock(g_carMutex);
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
