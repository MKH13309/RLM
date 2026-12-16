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
	constexpr float kPi = 3.14159265358979323846f;
	constexpr float kDegToRad = kPi / 180.0f;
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
		bool valid = false;
		bool applyTrans = false;
		bool applyRot = false;
		bool addTrans = false;
		bool addRot = false;
		EBoneControlSpace transSpace = EBoneControlSpace::BCS_ComponentSpace;
		EBoneControlSpace rotSpace = EBoneControlSpace::BCS_BoneSpace;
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
	bool g_gameSkelDirty = false;
	bool g_lastIsGameCar = false;
	bool g_loggedGameControls = false;
	bool g_loggedPreviewWheels = false;

	FRotator g_origMeshRot{};
	FVector g_origMeshTrans{};
	float g_origMeshScale = 1.0f;
	FVector g_origMeshScale3D{ 1.0f, 1.0f, 1.0f };
	std::array<WheelBaseline, kMaxWheels> g_wheelBaselines{};

	SkelControlBaseline g_chassisSaved{};
	std::array<SkelControlBaseline, kMaxWheels> g_steerSaved{};
	std::array<SkelControlBaseline, kMaxWheels> g_transSaved{};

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

	FVector RotateVectorUE3(float pitchDeg, float yawDeg, float rollDeg, const FVector& v)
	{
		const float p = pitchDeg * kDegToRad;
		const float y = yawDeg * kDegToRad;
		const float r = rollDeg * kDegToRad;

		const float sp = std::sin(p);
		const float cp = std::cos(p);
		const float sy = std::sin(y);
		const float cy = std::cos(y);
		const float sr = std::sin(r);
		const float cr = std::cos(r);

		const FVector axisX{ cp * cy, cp * sy, sp };
		const FVector axisY{ sr * sp * cy - cr * sy, sr * sp * sy + cr * cy, -sr * cp };
		const FVector axisZ{ -(cr * sp * cy + sr * sy), cy * sr - cr * sp * sy, cr * cp };

		return FVector{
			v.X * axisX.X + v.Y * axisY.X + v.Z * axisZ.X,
			v.X * axisX.Y + v.Y * axisY.Y + v.Z * axisZ.Y,
			v.X * axisX.Z + v.Y * axisY.Z + v.Z * axisZ.Z
		};
	}

	void SaveSkelControl(USkelControlSingleBone* ctrl, SkelControlBaseline& out)
	{
		out.valid = false;
		if (!IsValidUObject(ctrl, true))
		{
			return;
		}
		out.valid = true;
		out.objId = ctrl->ObjectInternalInteger;
		out.applyTrans = (ctrl->bApplyTranslation != 0);
		out.applyRot = (ctrl->bApplyRotation != 0);
		out.addTrans = (ctrl->bAddTranslation != 0);
		out.addRot = (ctrl->bAddRotation != 0);
		out.transSpace = ctrl->BoneTranslationSpace;
		out.rotSpace = ctrl->BoneRotationSpace;
		out.trans = ctrl->BoneTranslation;
		out.rot = ctrl->BoneRotation;
		out.boneScale = ctrl->BoneScale;
		out.strength = ctrl->ControlStrength;
	}

	void RestoreSkelControl(USkelControlSingleBone* ctrl, const SkelControlBaseline& saved)
	{
		if (!saved.valid || !IsValidUObject(ctrl, true))
		{
			return;
		}
		if (ctrl->ObjectInternalInteger != saved.objId)
		{
			return;
		}
		ctrl->bApplyTranslation = saved.applyTrans ? 1 : 0;
		ctrl->bApplyRotation = saved.applyRot ? 1 : 0;
		ctrl->bAddTranslation = saved.addTrans ? 1 : 0;
		ctrl->bAddRotation = saved.addRot ? 1 : 0;
		ctrl->BoneTranslationSpace = saved.transSpace;
		ctrl->BoneRotationSpace = saved.rotSpace;
		ctrl->BoneTranslation = saved.trans;
		ctrl->BoneRotation = saved.rot;
		ctrl->BoneScale = saved.boneScale;
		ctrl->ControlStrength = saved.strength;
	}

	void ResetBaselinesLocked()
	{
		g_lastMeshObjId = -1;
		g_hasMeshBaseline = false;
		g_appliedToMesh = false;
		g_gameSkelDirty = false;
		g_wheelBaselines = {};
		g_chassisSaved = {};
		g_steerSaved = {};
		g_transSaved = {};
	}

	USkelControlSingleBone* FindSkelControlForBone(UCarMeshComponent_TA* mesh, const wchar_t* boneName)
	{
		if (!mesh || !IsValidUObject(mesh->Animations) || !mesh->Animations->IsA(UAnimTree::StaticClass()))
		{
			return nullptr;
		}
		UAnimTree* tree = reinterpret_cast<UAnimTree*>(mesh->Animations);
		const FName target(boneName);
		for (int i = 0; i < tree->SkelControlLists.size(); ++i)
		{
			if (tree->SkelControlLists[i].BoneName == target)
			{
				USkelControlBase* ctrl = tree->SkelControlLists[i].ControlHead;
				while (IsValidUObject(ctrl, true))
				{
					if (ctrl->IsA(USkelControlSingleBone::StaticClass()))
					{
						return reinterpret_cast<USkelControlSingleBone*>(ctrl);
					}
					ctrl = ctrl->NextControl;
				}
			}
		}
		return nullptr;
	}

	USkelControlSingleBone* ResolveWheelSteerControl(UCarMeshComponent_TA* mesh, int index)
	{
		if (!mesh || index < 0 || index >= mesh->WheelControls.size())
		{
			return nullptr;
		}
		USkelControlSingleBone* steer = mesh->WheelControls[index].SteerControl;
		if (IsValidUObject(steer, true))
		{
			return steer;
		}
		static constexpr const wchar_t* kPivotBones[4] =
		{
			L"FL_Pivot_jnt",
			L"FR_Pivot_jnt",
			L"BL_Pivot_jnt",
			L"BR_Pivot_jnt"
		};
		if (index < 4)
		{
			USkelControlSingleBone* pivot = FindSkelControlForBone(mesh, kPivotBones[index]);
			if (pivot)
			{
				return pivot;
			}
		}
		USkelControlSingleBone* roll = mesh->WheelControls[index].RollControl;
		if (IsValidUObject(roll, true))
		{
			return roll;
		}
		return nullptr;
	}

	void RestoreGameSkelControls(UCarMeshComponent_TA* mesh)
	{
		if (!IsValidUObject(mesh, true) || !mesh->bAttached)
		{
			return;
		}

		SkelControlBaseline chassisSaved{};
		std::array<SkelControlBaseline, kMaxWheels> steerSaved{};
		std::array<SkelControlBaseline, kMaxWheels> transSaved{};
		int ctrlCount = 0;

		{
			std::lock_guard<std::mutex> lock(g_carMutex);
			if (!g_gameSkelDirty || mesh->ObjectInternalInteger != g_lastMeshObjId)
			{
				return;
			}
			chassisSaved = g_chassisSaved;
			steerSaved = g_steerSaved;
			transSaved = g_transSaved;
			ctrlCount = (mesh->WheelControls.size() < kMaxWheels) ? mesh->WheelControls.size() : kMaxWheels;
			g_gameSkelDirty = false;
		}

		RestoreSkelControl(mesh->ChassisSpringControl, chassisSaved);
		for (int i = 0; i < ctrlCount; ++i)
		{
			RestoreSkelControl(ResolveWheelSteerControl(mesh, i), steerSaved[i]);
			RestoreSkelControl(mesh->WheelControls[i].TranslationControl, transSaved[i]);
		}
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
			g_chassisSaved = {};
			g_steerSaved = {};
			g_transSaved = {};
			g_hasMeshBaseline = true;
			g_appliedToMesh = false;
			g_gameSkelDirty = false;
		}

		const int wheelCount = (mesh->WheelMeshes.size() < kMaxWheels) ? mesh->WheelMeshes.size() : kMaxWheels;
		for (int i = 0; i < wheelCount; ++i)
		{
			UMeshComponent* w = mesh->WheelMeshes[i];
			if (!IsValidUObject(w, true))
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

	void LogGameCarDetails(UCarMeshComponent_TA* mesh)
	{
		std::string msg = "[RLM Car] Game Car_TA CarMesh ready: wheels=" + std::to_string(mesh->WheelMeshes.size()) +
			" controls=" + std::to_string(mesh->WheelControls.size()) +
			" chassisCtrl=" + (mesh->ChassisSpringControl ? "YES" : "NO");
		for (int i = 0; i < mesh->WheelControls.size() && i < 4; ++i)
		{
			const FWheelSkelControlSet& wc = mesh->WheelControls[i];
			msg += " | w" + std::to_string(i) + ":";
			if (wc.Wheel && IsValidUObject(wc.Wheel))
			{
				msg += "idx=" + std::to_string(wc.Wheel->WheelIndex) +
					" rest=(" + std::to_string(static_cast<int>(wc.Wheel->LocalRestPosition.X)) + "," +
					std::to_string(static_cast<int>(wc.Wheel->LocalRestPosition.Y)) + "," +
					std::to_string(static_cast<int>(wc.Wheel->LocalRestPosition.Z)) + ")";
			}
			if (wc.TranslationControl && IsValidUObject(wc.TranslationControl))
			{
				msg += " tr(" + std::to_string(static_cast<int>(wc.TranslationControl->BoneTranslationSpace)) + "," +
					std::to_string(wc.TranslationControl->bAddTranslation) + "," +
					std::to_string(static_cast<int>(wc.TranslationControl->ControlStrength * 100)) + ")";
			}
			else
			{
				msg += " tr=NULL";
			}
			USkelControlSingleBone* resolved = ResolveWheelSteerControl(mesh, i);
			if (resolved)
			{
				msg += " st(" + std::to_string(static_cast<int>(resolved->BoneRotationSpace)) + "," +
					std::to_string(resolved->bAddRotation) + "," +
					std::to_string(static_cast<int>(resolved->ControlStrength * 100)) + ")";
			}
			else
			{
				msg += " st=NULL";
			}
		}
		Console.Success(msg);
	}

	void ApplyCarVisuals(UCarMeshComponent_TA* mesh, bool isGameCar)
	{
		if (!IsValidUObject(mesh, true) || !mesh->bAttached)
		{
			return;
		}
		if (IsValidUObject(mesh->Owner) && mesh->Owner->bDeleteMe)
		{
			return;
		}

		if (isGameCar)
		{
			RestoreGameSkelControls(mesh);
		}

		CarVisualSettings cfg{};
		FRotator baseRot{};
		FVector baseTrans{};
		FVector baseScale3D{ 1.0f, 1.0f, 1.0f };
		std::array<WheelBaseline, kMaxWheels> wheelBase{};
		int wheelCount = 0;
		int ctrlCount = 0;
		bool shouldRestore = false;
		bool shouldApply = false;
		bool logGameNow = false;
		float spinYawDeg = 0.0f;

		{
			std::lock_guard<std::mutex> lock(g_carMutex);
			g_lastIsGameCar = isGameCar;
			CaptureMeshBaselineLocked(mesh);

			if (isGameCar && !g_loggedGameControls && mesh->WheelControls.size() > 0 && mesh->WheelMeshes.size() > 0)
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
			wheelCount = (mesh->WheelMeshes.size() < kMaxWheels) ? mesh->WheelMeshes.size() : kMaxWheels;
			ctrlCount = isGameCar ? ((mesh->WheelControls.size() < kMaxWheels) ? mesh->WheelControls.size() : kMaxWheels) : 0;

			if (shouldApply && isGameCar)
			{
				SaveSkelControl(mesh->ChassisSpringControl, g_chassisSaved);
				for (int i = 0; i < ctrlCount; ++i)
				{
					SaveSkelControl(ResolveWheelSteerControl(mesh, i), g_steerSaved[i]);
					SaveSkelControl(mesh->WheelControls[i].TranslationControl, g_transSaved[i]);
				}
				g_gameSkelDirty = true;
			}
		}

		if (logGameNow)
		{
			LogGameCarDetails(mesh);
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

			for (int i = 0; i < wheelCount; ++i)
			{
				UMeshComponent* w = mesh->WheelMeshes[i];
				if (!IsValidUObject(w, true))
				{
					continue;
				}
				if (w->ObjectInternalInteger == wheelBase[i].objId)
				{
					WritePrimitiveHidden(w, wheelBase[i].hidden);
					WritePrimitiveTransform(w, wheelBase[i].rotation, wheelBase[i].translation, wheelBase[i].scale3D);
				}
			}

			if (isGameCar)
			{
				mesh->ForceSkelUpdate();
			}
			return;
		}

		const float totalYawDeg = cfg.yawDeg + spinYawDeg + (cfg.turn180 ? 180.0f : 0.0f);
		const int32_t addYaw = DegToRotUnits(totalYawDeg);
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
				if (!IsValidUObject(w, true))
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

		if (IsValidUObject(mesh->ChassisSpringControl, true))
		{
			USkelControlSingleBone* chassis = mesh->ChassisSpringControl;
			chassis->ControlStrength = 1.0f;
			chassis->bPostPhysicsController = 1;
			chassis->bApplyTranslation = 1;
			chassis->bAddTranslation = 1;
			chassis->BoneTranslationSpace = EBoneControlSpace::BCS_ComponentSpace;
			chassis->BoneTranslation.Z += cfg.suspension;
			chassis->bApplyRotation = 1;
			chassis->bAddRotation = 1;
			chassis->BoneRotationSpace = EBoneControlSpace::BCS_ComponentSpace;
			chassis->BoneRotation.Pitch += addPitch;
			chassis->BoneRotation.Yaw += addYaw;
			chassis->BoneRotation.Roll += addRoll;
			chassis->BoneScale *= cfg.carScale;
		}

		for (int i = 0; i < ctrlCount; ++i)
		{
			UWheel_TA* wheel = mesh->WheelControls[i].Wheel;
			USkelControlSingleBone* transCtrl = mesh->WheelControls[i].TranslationControl;
			USkelControlSingleBone* steer = ResolveWheelSteerControl(mesh, i);

			if (IsValidUObject(wheel) && IsValidUObject(transCtrl, true))
			{
				FVector restPos = wheel->LocalRestPosition;
				if (std::fabs(restPos.X) < 0.01f && std::fabs(restPos.Y) < 0.01f)
				{
					restPos = wheel->PresetRestPosition;
				}
				const FVector scaledPos{
					restPos.X * cfg.carScale,
					restPos.Y * cfg.carScale,
					restPos.Z * cfg.carScale
				};
				const FVector rotatedPos = RotateVectorUE3(cfg.pitchDeg, totalYawDeg, cfg.rollDeg, scaledPos);
				const FVector deltaPos{
					rotatedPos.X - restPos.X,
					rotatedPos.Y - restPos.Y,
					rotatedPos.Z - restPos.Z
				};

				transCtrl->ControlStrength = 1.0f;
				transCtrl->bPostPhysicsController = 1;
				transCtrl->bApplyTranslation = 1;
				transCtrl->bAddTranslation = 1;
				transCtrl->BoneTranslationSpace = EBoneControlSpace::BCS_ComponentSpace;
				transCtrl->BoneTranslation.X += deltaPos.X;
				transCtrl->BoneTranslation.Y += deltaPos.Y;
				transCtrl->BoneTranslation.Z += deltaPos.Z;
			}

			if (IsValidUObject(steer, true))
			{
				const bool isRight = (i == 1 || i == 3);
				steer->ControlStrength = 1.0f;
				steer->bPostPhysicsController = 1;
				steer->bApplyRotation = 1;
				steer->BoneRotation.Pitch += isRight ? -addPitch : addPitch;
				steer->BoneRotation.Yaw += addYaw;
				steer->BoneRotation.Roll += (isRight ? -addRoll : addRoll) + camberUnits;
			}
		}

		const float combinedWheelScale = cfg.wheelScale * cfg.carScale;
		for (int i = 0; i < wheelCount; ++i)
		{
			UMeshComponent* w = mesh->WheelMeshes[i];
			if (!IsValidUObject(w, true))
			{
				continue;
			}
			if (w->ObjectInternalInteger != wheelBase[i].objId)
			{
				continue;
			}

			WritePrimitiveHidden(w, cfg.hideWheels);

			FVector wScale3D{
				wheelBase[i].scale3D.X * combinedWheelScale,
				wheelBase[i].scale3D.Y * combinedWheelScale,
				wheelBase[i].scale3D.Z * combinedWheelScale
			};

			FRotator wRot = wheelBase[i].rotation;
			if (!ResolveWheelSteerControl(mesh, i))
			{
				const bool isRight = (i == 1 || i == 3);
				wRot.Pitch += isRight ? -addPitch : addPitch;
				wRot.Yaw += addYaw;
				wRot.Roll += (isRight ? -addRoll : addRoll) + camberUnits;
			}

			WritePrimitiveTransform(w, wRot, wheelBase[i].translation, wScale3D);
		}

		mesh->ForceSkelUpdate();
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

	bool IsLocalGameCarMesh(UObject* caller, UCarMeshComponent_TA*& outMesh)
	{
		outMesh = nullptr;
		if (!IsValidUObject(caller, true))
		{
			return false;
		}
		if (!caller->IsA(UCarMeshComponent_TA::StaticClass()))
		{
			return false;
		}
		UCarMeshComponent_TA* mesh = reinterpret_cast<UCarMeshComponent_TA*>(caller);
		if (!mesh->bLocalPlayer || !mesh->bAttached || !IsValidUObject(mesh->Owner) || mesh->Owner->bDeleteMe)
		{
			return false;
		}
		if (!mesh->Owner->IsA(ACar_TA::StaticClass()))
		{
			return false;
		}
		outMesh = mesh;
		return true;
	}

	void OnPlayerTickPre(PreEvent& event)
	{
		UObject* caller = event.Caller();
		if (!IsValidUObject(caller))
		{
			return;
		}

		APlayerController_TA* pc = reinterpret_cast<APlayerController_TA*>(caller);
		if (pc->bDeleteMe || !pc->Player || !IsValidUObject(pc->Car) || pc->Car->bDeleteMe)
		{
			return;
		}

		RestoreGameSkelControls(pc->Car->CarMesh);
	}

	void OnSkelMeshTickPre(PreEvent& event)
	{
		UCarMeshComponent_TA* mesh = nullptr;
		if (!IsLocalGameCarMesh(event.Caller(), mesh))
		{
			return;
		}
		RestoreGameSkelControls(mesh);
	}

	void OnSkelMeshTickPost(const PostEvent& event)
	{
		UCarMeshComponent_TA* mesh = nullptr;
		if (!IsLocalGameCarMesh(event.Caller(), mesh))
		{
			return;
		}
		ApplyCarVisuals(mesh, true);
	}

	void OnInteractionTickPre(PreEvent& event)
	{
		(void)event;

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
		g_cachedPreview = nullptr;
		g_cachedPreviewId = -1;
		g_scanCooldown = 0;
		ResetBaselinesLocked();
	}

	int hookedCount = 0;

	if (Instances.FindStaticFunction("Function TAGame.PlayerController_TA.PlayerTick"))
	{
		Events.HookEventPre("Function TAGame.PlayerController_TA.PlayerTick", &OnPlayerTickPre);
		++hookedCount;
	}

	if (Instances.FindStaticFunction("Function TAGame.SkeletalMeshComponent_TA.Tick"))
	{
		Events.HookEventPre("Function TAGame.SkeletalMeshComponent_TA.Tick", &OnSkelMeshTickPre);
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

	const float leftW = GUIComponent::HalfColumnWidth();

	if (GUIComponent::BeginCard("##car_opts", "Options", leftW, 0.0f))
	{
		changed |= ImGui::Checkbox("Enable", &uiState.enabled);
		ImGui::Separator();
		changed |= ImGui::Checkbox("180 Flip", &uiState.turn180);
		changed |= ImGui::Checkbox("Hide Wheels", &uiState.hideWheels);
		changed |= ImGui::Checkbox("Spin", &uiState.spinCar);
		ImGui::Separator();
		ImGui::PushItemWidth(GUIComponent::SliderWidth(85.0f));
		changed |= ImGui::SliderFloat("Spin Speed", &uiState.spinSpeed, 30.0f, 2160.0f, "%.0f deg/s");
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

	if (GUIComponent::BeginCard("##car_transform", "Transform & Stance", 0.0f, 0.0f))
	{
		ImGui::PushItemWidth(GUIComponent::SliderWidth(90.0f));
		for (const SliderSpec& spec : kCarSliders)
		{
			if (spec.member != &CarVisualSettings::spinSpeed)
			{
				changed |= ImGui::SliderFloat(spec.label, &(uiState.*(spec.member)), spec.minVal, spec.maxVal, spec.format);
			}
		}
		ImGui::PopItemWidth();
	}
	GUIComponent::EndCard();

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
