#include "Car.hpp"
#include "../../Components/Includes.hpp"
#include "../../ImGui/imgui.h"
#include <array>
#include <atomic>
#include <chrono>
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

	struct SkelControlBaseline
	{
		int32_t objId = -1;
		bool applyTrans = false;
		bool applyRot = false;
		bool addTrans = false;
		bool addRot = false;
		FVector trans{};
		FRotator rot{};
		float boneScale = 1.0f;
		float strength = 1.0f;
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
		{ "Suspension",  &CarVisualSettings::suspension, -60.0f,  120.0f, "%.0f" },
		{ "Wheel Size",  &CarVisualSettings::wheelScale,  0.10f,    3.5f, "%.2fx" },
		{ "Wheel Tilt",  &CarVisualSettings::camberDeg,  -60.0f,   60.0f, "%.1f" },
		{ "Car Scale",   &CarVisualSettings::carScale,    0.25f,    2.5f, "%.2fx" },
		{ "Spin Speed",  &CarVisualSettings::spinSpeed,  30.0f, 2160.0f, "%.0f deg/s" },
		{ "Yaw",         &CarVisualSettings::yawDeg,    -180.0f,  180.0f, "%.0f" },
		{ "Pitch",       &CarVisualSettings::pitchDeg,  -180.0f,  180.0f, "%.0f" },
		{ "Roll",        &CarVisualSettings::rollDeg,   -180.0f,  180.0f, "%.0f" }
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
	bool g_loggedGameControls = false;
	bool g_loggedPreviewWheels = false;
	bool g_loggedSkelTick = false;

	FRotator g_origMeshRot{};
	FVector g_origMeshTrans{};
	float g_origMeshScale = 1.0f;
	FVector g_origMeshScale3D{ 1.0f, 1.0f, 1.0f };
	std::array<WheelBaseline, kMaxWheels> g_wheelBaselines{};
	SkelControlBaseline g_chassisBase{};
	std::array<SkelControlBaseline, kMaxWheels> g_steerBaselines{};
	std::array<SkelControlBaseline, kMaxWheels> g_transBaselines{};

	float g_spinAccumDeg = 0.0f;
	std::chrono::steady_clock::time_point g_lastSpinTime{};
	bool g_hasSpinTime = false;

	ACarPreviewActor_TA* g_cachedPreview = nullptr;
	int32_t g_cachedPreviewId = -1;
	int g_scanCooldown = 0;

	int32_t DegToRotUnits(float deg)
	{
		return static_cast<int32_t>(std::lround(deg * kDegToURot));
	}

	void CaptureSkelBaseline(USkelControlSingleBone* ctrl, SkelControlBaseline& out)
	{
		if (!ctrl || !IsAddressAccessValid<USkelControlSingleBone>(reinterpret_cast<uintptr_t>(ctrl), true))
		{
			return;
		}
		if (ctrl->ObjectInternalInteger != out.objId)
		{
			out.objId = ctrl->ObjectInternalInteger;
			out.applyTrans = (ctrl->bApplyTranslation != 0);
			out.applyRot = (ctrl->bApplyRotation != 0);
			out.addTrans = (ctrl->bAddTranslation != 0);
			out.addRot = (ctrl->bAddRotation != 0);
			out.trans = ctrl->BoneTranslation;
			out.rot = ctrl->BoneRotation;
			out.boneScale = ctrl->BoneScale;
			out.strength = ctrl->ControlStrength;
		}
	}

	void RestoreSkelControl(USkelControlSingleBone* ctrl, const SkelControlBaseline& base)
	{
		if (!ctrl || !IsAddressAccessValid<USkelControlSingleBone>(reinterpret_cast<uintptr_t>(ctrl), true))
		{
			return;
		}
		if (ctrl->ObjectInternalInteger != base.objId)
		{
			return;
		}
		ctrl->bApplyTranslation = base.applyTrans ? 1 : 0;
		ctrl->bApplyRotation = base.applyRot ? 1 : 0;
		ctrl->bAddTranslation = base.addTrans ? 1 : 0;
		ctrl->bAddRotation = base.addRot ? 1 : 0;
		ctrl->BoneTranslation = base.trans;
		ctrl->BoneRotation = base.rot;
		ctrl->BoneScale = base.boneScale;
		ctrl->ControlStrength = base.strength;
	}

	void ResetBaselinesLocked()
	{
		g_lastMeshObjId = -1;
		g_hasMeshBaseline = false;
		g_appliedToMesh = false;
		g_wheelBaselines = {};
		g_chassisBase = {};
		g_steerBaselines = {};
		g_transBaselines = {};
	}

	void CaptureMeshBaselineLocked(UCarMeshComponent_TA* mesh, bool isGameCar)
	{
		if (mesh->ObjectInternalInteger != g_lastMeshObjId || !g_hasMeshBaseline)
		{
			g_lastMeshObjId = mesh->ObjectInternalInteger;
			g_origMeshRot = mesh->Rotation;
			g_origMeshTrans = mesh->Translation;
			g_origMeshScale = mesh->Scale;
			g_origMeshScale3D = mesh->Scale3D;
			g_wheelBaselines = {};
			g_chassisBase = {};
			g_steerBaselines = {};
			g_transBaselines = {};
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

		if (isGameCar)
		{
			CaptureSkelBaseline(mesh->ChassisSpringControl, g_chassisBase);
			const int ctrlCount = (mesh->WheelControls.size() < kMaxWheels) ? mesh->WheelControls.size() : kMaxWheels;
			for (int i = 0; i < ctrlCount; ++i)
			{
				CaptureSkelBaseline(mesh->WheelControls[i].SteerControl, g_steerBaselines[i]);
				CaptureSkelBaseline(mesh->WheelControls[i].TranslationControl, g_transBaselines[i]);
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
			comp->Rotation = rot;
			comp->Translation = trans;
			comp->Scale3D = scale3D;
			comp->bNeedsUpdateTransform = 1;
			comp->bNeedsReattach = 1;
			comp->ForceUpdate(false);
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
		SkelControlBaseline chassisBase{};
		std::array<SkelControlBaseline, kMaxWheels> steerBase{};
		std::array<SkelControlBaseline, kMaxWheels> transBase{};
		int wheelCount = 0;
		int ctrlCount = 0;
		bool shouldRestore = false;
		bool shouldApply = false;
		bool logGameNow = false;
		float spinYawDeg = 0.0f;

		{
			std::lock_guard<std::mutex> lock(g_carMutex);
			g_lastIsGameCar = isGameCar;
			CaptureMeshBaselineLocked(mesh, isGameCar);

			if (isGameCar && !g_loggedGameControls && (mesh->WheelControls.size() > 0 || mesh->WheelMeshes.size() > 0))
			{
				g_loggedGameControls = true;
				logGameNow = true;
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
				g_hasSpinTime = false;
				g_resetRequested = false;
			}

			if (g_unloading.load() || !g_state.enabled)
			{
				shouldRestore = g_appliedToMesh;
				g_appliedToMesh = false;
				g_hasSpinTime = false;
				g_restorePending.store(false);
			}
			else
			{
				const auto now = std::chrono::steady_clock::now();
				if (g_state.spinCar)
				{
					float dt = 0.0f;
					if (g_hasSpinTime)
					{
						dt = std::chrono::duration<float>(now - g_lastSpinTime).count();
						if (dt > 0.1f)
						{
							dt = 0.1f;
						}
					}
					g_lastSpinTime = now;
					g_hasSpinTime = true;
					g_spinAccumDeg = std::fmod(g_spinAccumDeg + g_state.spinSpeed * dt, 360.0f);
				}
				else
				{
					g_spinAccumDeg = 0.0f;
					g_hasSpinTime = false;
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
			chassisBase = g_chassisBase;
			steerBase = g_steerBaselines;
			transBase = g_transBaselines;
			wheelCount = (mesh->WheelMeshes.size() < kMaxWheels) ? mesh->WheelMeshes.size() : kMaxWheels;
			ctrlCount = isGameCar ? ((mesh->WheelControls.size() < kMaxWheels) ? mesh->WheelControls.size() : kMaxWheels) : 0;
		}

		if (logGameNow)
		{
			std::string msg = "[RLM Car] Game CarMesh ready: wheels=" + std::to_string(mesh->WheelMeshes.size()) +
				" controls=" + std::to_string(mesh->WheelControls.size()) +
				" chassisCtrl=" + (mesh->ChassisSpringControl ? "YES" : "NO") +
				" b0=" + mesh->GetBoneName(0).ToString() +
				" b1=" + mesh->GetBoneName(1).ToString();
			if (mesh->ChassisSpringControl)
			{
				msg += " chName=" + mesh->ChassisSpringControl->ControlName.ToString() +
					" chRotSp=" + std::to_string(static_cast<int>(mesh->ChassisSpringControl->BoneRotationSpace)) +
					" chTrSp=" + std::to_string(static_cast<int>(mesh->ChassisSpringControl->BoneTranslationSpace));
			}
			if (mesh->WheelControls.size() > 0 && mesh->WheelControls[0].SteerControl)
			{
				msg += " steer0=" + mesh->WheelControls[0].SteerControl->ControlName.ToString() +
					" stRotSp=" + std::to_string(static_cast<int>(mesh->WheelControls[0].SteerControl->BoneRotationSpace));
			}
			if (mesh->Animations && mesh->Animations->IsA(UAnimTree::StaticClass()))
			{
				UAnimTree* tree = reinterpret_cast<UAnimTree*>(mesh->Animations);
				msg += " skelLists=" + std::to_string(tree->SkelControlLists.size());
				for (int li = 0; li < tree->SkelControlLists.size() && li < 8; ++li)
				{
					msg += " [" + tree->SkelControlLists[li].BoneName.ToString() + "]";
				}
			}
			Console.Success(msg);
		}

		if (!shouldRestore && !shouldApply)
		{
			return;
		}

		if (shouldRestore)
		{
			if (!isGameCar)
			{
				WritePrimitiveTransform(mesh, baseRot, baseTrans, baseScale3D);
			}
			else
			{
				RestoreSkelControl(mesh->ChassisSpringControl, chassisBase);
				for (int i = 0; i < ctrlCount; ++i)
				{
					RestoreSkelControl(mesh->WheelControls[i].SteerControl, steerBase[i]);
					RestoreSkelControl(mesh->WheelControls[i].TranslationControl, transBase[i]);
				}
			}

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
					WritePrimitiveTransform(w, wheelBase[i].rotation, wheelBase[i].translation, wheelBase[i].scale3D);
				}
			}
			return;
		}

		const int32_t addYaw = DegToRotUnits(cfg.yawDeg + spinYawDeg + (cfg.turn180 ? 180.0f : 0.0f));
		const int32_t addPitch = DegToRotUnits(cfg.pitchDeg);
		const int32_t addRoll = DegToRotUnits(cfg.rollDeg);
		const int32_t camberUnits = DegToRotUnits(cfg.camberDeg);

		if (!isGameCar)
		{
			FRotator targetRot = baseRot;
			targetRot.Yaw += addYaw;
			targetRot.Pitch += addPitch;
			targetRot.Roll += addRoll;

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
				wRot.Roll += camberUnits;

				WritePrimitiveTransform(w, wRot, wTrans, wScale3D);
			}
			return;
		}

		if (mesh->ChassisSpringControl && IsAddressAccessValid<USkelControlSingleBone>(reinterpret_cast<uintptr_t>(mesh->ChassisSpringControl), true))
		{
			USkelControlSingleBone* chassis = mesh->ChassisSpringControl;
			chassis->ControlStrength = 1.0f;
			chassis->bPostPhysicsController = 1;
			chassis->bApplyTranslation = 1;
			chassis->bAddTranslation = 1;
			chassis->BoneTranslation = FVector{ 0.0f, 0.0f, cfg.suspension };
			chassis->bApplyRotation = 1;
			chassis->bAddRotation = 1;
			chassis->BoneRotation = FRotator{ addPitch, addYaw, addRoll };
			chassis->BoneScale = chassisBase.boneScale * cfg.carScale;
		}

		for (int i = 0; i < ctrlCount; ++i)
		{
			USkelControlSingleBone* steer = mesh->WheelControls[i].SteerControl;
			if (steer && IsAddressAccessValid<USkelControlSingleBone>(reinterpret_cast<uintptr_t>(steer), true))
			{
				steer->ControlStrength = 1.0f;
				steer->bPostPhysicsController = 1;
				steer->bApplyRotation = 1;
				steer->BoneRotation.Roll = steerBase[i].rot.Roll + camberUnits;
			}
		}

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
				wheelBase[i].scale3D.X * cfg.wheelScale,
				wheelBase[i].scale3D.Y * cfg.wheelScale,
				wheelBase[i].scale3D.Z * cfg.wheelScale
			};

			FRotator wRot = wheelBase[i].rotation;
			if (i >= ctrlCount)
			{
				wRot.Roll += camberUnits;
			}

			WritePrimitiveTransform(w, wRot, wheelBase[i].translation, wScale3D);
		}

		mesh->ForceSkelUpdate();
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

	void OnCameraUpdatePostForCar(const PostEvent& event)
	{
		(void)event;

		APlayerController* basePC = Instances.IAPlayerController();
		if (!basePC || !IsAddressAccessValid<APlayerController_TA>(reinterpret_cast<uintptr_t>(basePC), false) || !basePC->IsA(APlayerController_TA::StaticClass()))
		{
			return;
		}

		APlayerController_TA* pc = reinterpret_cast<APlayerController_TA*>(basePC);
		if (!pc->Car || !IsAddressAccessValid<ACar_TA>(reinterpret_cast<uintptr_t>(pc->Car), false))
		{
			return;
		}

		ApplyCarVisuals(pc->Car->CarMesh, true);
	}

	void OnSkelMeshTickPost(const PostEvent& event)
	{
		UObject* caller = event.Caller();
		if (!caller || !IsAddressAccessValid<UCarMeshComponent_TA>(reinterpret_cast<uintptr_t>(caller), false))
		{
			return;
		}
		if (!caller->IsA(UCarMeshComponent_TA::StaticClass()))
		{
			return;
		}
		UCarMeshComponent_TA* mesh = reinterpret_cast<UCarMeshComponent_TA*>(caller);
		if (!mesh->bLocalPlayer)
		{
			return;
		}
		if (!g_loggedSkelTick)
		{
			g_loggedSkelTick = true;
			Console.Success("[RLM Car] SkeletalMeshComponent_TA.Tick fired on local CarMesh.");
		}
		ApplyCarVisuals(mesh, true);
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
		g_hasSpinTime = false;
		g_lastIsGameCar = false;
		g_loggedGameControls = false;
		g_loggedPreviewWheels = false;
		g_loggedSkelTick = false;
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

	if (Instances.FindStaticFunction("Function TAGame.Camera_TA.UpdateCamera"))
	{
		Events.HookEventPost("Function TAGame.Camera_TA.UpdateCamera", &OnCameraUpdatePostForCar);
		++hookedCount;
	}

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
