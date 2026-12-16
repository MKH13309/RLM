#include "Camera.hpp"
#include "../../Components/Includes.hpp"
#include "../../ImGui/imgui.h"
#include <atomic>
#include <mutex>

namespace
{
	struct SliderSpec
	{
		const char* label;
		float CameraSettingsState::* member;
		float minVal;
		float maxVal;
		const char* format;
	};

	constexpr SliderSpec kCameraSliders[] =
	{
		{ "Distance",         &CameraSettingsState::distance,        100.0f, 600.0f, "%.0f" },
		{ "Height",           &CameraSettingsState::height,           40.0f, 250.0f, "%.0f" },
		{ "Angle",            &CameraSettingsState::pitch,           -15.0f,   5.0f, "%.1f" },
		{ "Stiffness",        &CameraSettingsState::stiffness,         0.0f,   1.0f, "%.2f" },
		{ "Swivel Speed",     &CameraSettingsState::swivelSpeed,       1.0f,  10.0f, "%.2f" },
		{ "Transition Speed", &CameraSettingsState::transitionSpeed,   1.0f,   2.0f, "%.2f" }
	};

	std::mutex g_cameraMutex;
	CameraSettingsState g_state{};
	CameraSettingsState g_defaultFallback{};

	std::atomic<bool> g_unloading{ false };
	std::atomic<bool> g_restorePending{ false };

	bool g_resetRequested = false;
	bool g_syncRequested = false;

	int32_t g_lastCamObjId = -1;
	bool g_hasCamBaseline = false;
	float g_origDefaultFov = 90.0f;
	float g_origLockedFov = 90.0f;
	bool g_origLockedFlag = false;
	bool g_appliedFov = false;

	int32_t g_lastActorObjId = -1;
	bool g_hasProfileBaseline = false;
	bool g_syncedOnceFromGame = false;
	bool g_appliedProfile = false;
	FProfileCameraSettings g_origProfile{};

	int32_t g_lastPriObjId = -1;
	bool g_hasPriBaseline = false;
	bool g_appliedPriProfile = false;
	FProfileCameraSettings g_origPriProfile{};

	bool g_lastActiveIsGameCam = false;
	bool g_loggedFirstHook = false;
	bool g_loggedGameCamSource = false;
	bool g_loggedStateGetProfile = false;

	void ReadProfileToState(const FProfileCameraSettings& src, CameraSettingsState& dst)
	{
		dst.fov = src.FOV;
		dst.distance = src.Distance;
		dst.height = src.Height;
		dst.pitch = src.Pitch;
		dst.stiffness = src.Stiffness;
		dst.swivelSpeed = src.SwivelSpeed;
		dst.transitionSpeed = src.TransitionSpeed;
	}

	void ApplyStateToProfile(const CameraSettingsState& src, FProfileCameraSettings& dst)
	{
		dst.FOV = src.fov;
		dst.Distance = src.distance;
		dst.Height = src.height;
		dst.Pitch = src.pitch;
		dst.Stiffness = src.stiffness;
		dst.SwivelSpeed = src.swivelSpeed;
		dst.TransitionSpeed = src.transitionSpeed;
	}

	void CaptureCamBaselineIfNeeded(ACamera* cam)
	{
		if (cam->ObjectInternalInteger != g_lastCamObjId || !g_hasCamBaseline)
		{
			g_lastCamObjId = cam->ObjectInternalInteger;
			g_origDefaultFov = cam->DefaultFOV;
			g_origLockedFov = cam->LockedFOV;
			g_origLockedFlag = (cam->bLockedFOV != 0);
			g_hasCamBaseline = true;
			g_appliedFov = false;
		}
	}

	void RestoreCamBaseline(ACamera* cam)
	{
		if (g_appliedFov && g_hasCamBaseline)
		{
			cam->bLockedFOV = g_origLockedFlag ? 1 : 0;
			cam->LockedFOV = g_origLockedFov;
			cam->DefaultFOV = g_origDefaultFov;
			cam->CameraCache.POV.FOV = g_origDefaultFov;
			g_appliedFov = false;
		}
	}

	bool NeedsHardFovLock(const CameraSettingsState& s, bool isGameCam)
	{
		return !isGameCam || s.lockFov || s.fov < 60.0f || s.fov > 110.0f;
	}

	ACameraSettingsActor_TA* ResolveCameraSettingsActor(ACamera_TA* camTA, APRI_TA*& outPri)
	{
		outPri = nullptr;
		APlayerController* pc = camTA->PCOwner;
		if (!IsValidUObject(pc) || !pc->IsA(APlayerController_TA::StaticClass()))
		{
			pc = Instances.IAPlayerController();
		}
		if (IsValidUObject(pc) && pc->IsA(APlayerController_TA::StaticClass()))
		{
			APlayerController_TA* pcTA = reinterpret_cast<APlayerController_TA*>(pc);
			if (!pcTA->bDeleteMe && IsValidUObject(pcTA->PRI, true) && !pcTA->PRI->bDeleteMe)
			{
				outPri = pcTA->PRI;
			}
		}

		if (IsValidUObject(camTA->CameraSettings, true) && !camTA->CameraSettings->bDeleteMe)
		{
			return camTA->CameraSettings;
		}
		if (outPri)
		{
			if (IsValidUObject(outPri->PersistentCamera, true) && !outPri->PersistentCamera->bDeleteMe)
			{
				return outPri->PersistentCamera;
			}
			if (IsValidUObject(outPri->Camera, true) && !outPri->Camera->bDeleteMe)
			{
				return outPri->Camera;
			}
		}
		return nullptr;
	}

	void ApplyCameraPre(UObject* caller)
	{
		if (!IsValidUObject(caller, true))
		{
			return;
		}

		ACamera* cam = reinterpret_cast<ACamera*>(caller);
		if (cam->bDeleteMe)
		{
			return;
		}
		UClass* taClass = ACamera_TA::StaticClass();
		const bool isGameCam = (taClass != nullptr) && cam->IsA(taClass);

		if (!g_loggedFirstHook)
		{
			g_loggedFirstHook = true;
			Console.Success(std::string("[RLM Camera] Camera tick active (") + (isGameCam ? "Camera_TA" : "Camera_X") + ").");
		}

		std::lock_guard<std::mutex> lock(g_cameraMutex);
		g_lastActiveIsGameCam = isGameCam;
		CaptureCamBaselineIfNeeded(cam);

		if (isGameCam)
		{
			ACamera_TA* camTA = reinterpret_cast<ACamera_TA*>(cam);
			APRI_TA* pri = nullptr;
			ACameraSettingsActor_TA* actor = ResolveCameraSettingsActor(camTA, pri);

			if (!g_loggedGameCamSource)
			{
				g_loggedGameCamSource = true;
				Console.Success(std::string("[RLM Camera] Game Camera_TA ready (camSettings=") +
					(camTA->CameraSettings ? "YES" : "NO") +
					", pri=" + (pri ? "YES" : "NO") +
					", resolvedActor=" + (actor ? "YES" : "NO") + ").");
			}

			if (pri)
			{
				if (pri->ObjectInternalInteger != g_lastPriObjId || !g_hasPriBaseline)
				{
					g_lastPriObjId = pri->ObjectInternalInteger;
					g_origPriProfile = pri->CameraSettings;
					g_hasPriBaseline = true;
					g_appliedPriProfile = false;
				}
			}

			if (actor)
			{
				if (actor->ObjectInternalInteger != g_lastActorObjId || !g_hasProfileBaseline)
				{
					g_lastActorObjId = actor->ObjectInternalInteger;
					g_origProfile = actor->ProfileSettings;
					g_hasProfileBaseline = true;
					g_appliedProfile = false;

					if (!g_syncedOnceFromGame && !g_state.enabled)
					{
						ReadProfileToState(g_origProfile, g_state);
						g_syncedOnceFromGame = true;
					}
				}

				if (g_syncRequested)
				{
					ReadProfileToState(g_origProfile, g_state);
					g_syncRequested = false;
				}

				if (g_resetRequested)
				{
					actor->ProfileSettings = g_origProfile;
					if (pri && g_hasPriBaseline)
					{
						pri->CameraSettings = g_origPriProfile;
						g_appliedPriProfile = false;
					}
					ReadProfileToState(g_origProfile, g_state);
					g_state.enabled = false;
					g_state.lockFov = false;
					g_appliedProfile = false;
					g_resetRequested = false;
				}
				else if (g_state.enabled && !g_unloading.load())
				{
					ApplyStateToProfile(g_state, actor->ProfileSettings);
					g_appliedProfile = true;
					if (pri)
					{
						ApplyStateToProfile(g_state, pri->CameraSettings);
						g_appliedPriProfile = true;
					}
				}
				else
				{
					if (g_appliedProfile && g_hasProfileBaseline)
					{
						actor->ProfileSettings = g_origProfile;
						g_appliedProfile = false;
					}
					if (pri && g_appliedPriProfile && g_hasPriBaseline)
					{
						pri->CameraSettings = g_origPriProfile;
						g_appliedPriProfile = false;
					}
				}
			}
			else if (pri)
			{
				if (!g_syncedOnceFromGame && !g_state.enabled)
				{
					ReadProfileToState(g_origPriProfile, g_state);
					g_syncedOnceFromGame = true;
				}
				if (g_syncRequested)
				{
					ReadProfileToState(g_origPriProfile, g_state);
					g_syncRequested = false;
				}
				if (g_resetRequested)
				{
					pri->CameraSettings = g_origPriProfile;
					ReadProfileToState(g_origPriProfile, g_state);
					g_state.enabled = false;
					g_state.lockFov = false;
					g_appliedPriProfile = false;
					g_resetRequested = false;
				}
				else if (g_state.enabled && !g_unloading.load())
				{
					ApplyStateToProfile(g_state, pri->CameraSettings);
					g_appliedPriProfile = true;
				}
				else if (g_appliedPriProfile && g_hasPriBaseline)
				{
					pri->CameraSettings = g_origPriProfile;
					g_appliedPriProfile = false;
				}
			}
		}
		else if (g_resetRequested)
		{
			g_state = g_defaultFallback;
			g_resetRequested = false;
		}

		if (g_unloading.load() || !g_state.enabled)
		{
			RestoreCamBaseline(cam);
			g_restorePending.store(false);
		}
		else
		{
			if (NeedsHardFovLock(g_state, isGameCam))
			{
				cam->bLockedFOV = 1;
				cam->LockedFOV = g_state.fov;
			}
			else
			{
				cam->bLockedFOV = g_origLockedFlag ? 1 : 0;
				cam->LockedFOV = g_origLockedFov;
			}
			cam->DefaultFOV = g_state.fov;
			g_appliedFov = true;
		}
	}

	void ApplyCameraPost(UObject* caller)
	{
		if (!IsValidUObject(caller, true))
		{
			return;
		}

		ACamera* cam = reinterpret_cast<ACamera*>(caller);
		if (cam->bDeleteMe)
		{
			return;
		}
		UClass* taClass = ACamera_TA::StaticClass();
		const bool isGameCam = (taClass != nullptr) && cam->IsA(taClass);

		std::lock_guard<std::mutex> lock(g_cameraMutex);
		if (g_unloading.load() || !g_state.enabled)
		{
			RestoreCamBaseline(cam);
			g_restorePending.store(false);
			return;
		}

		if (NeedsHardFovLock(g_state, isGameCam))
		{
			cam->DefaultFOV = g_state.fov;
			cam->LockedFOV = g_state.fov;
			cam->bLockedFOV = 1;
			cam->CameraCache.POV.FOV = g_state.fov;
			g_appliedFov = true;
		}
	}

	void OnCameraUpdatePre(PreEvent& event)
	{
		ApplyCameraPre(event.Caller());
	}

	void OnCameraUpdatePost(const PostEvent& event)
	{
		ApplyCameraPost(event.Caller());
	}

	void OnGetProfileCameraSettingsPost(const PostEvent& event)
	{
		std::lock_guard<std::mutex> lock(g_cameraMutex);
		if (!g_loggedStateGetProfile)
		{
			g_loggedStateGetProfile = true;
			Console.Success("[RLM Camera] GetProfileCameraSettings hook active.");
		}
		if (g_unloading.load() || !g_state.enabled)
		{
			return;
		}
		if (event.Params() && IsAddressAccessValid<FProfileCameraSettings>(reinterpret_cast<uintptr_t>(event.Params()), true))
		{
			ApplyStateToProfile(g_state, *reinterpret_cast<FProfileCameraSettings*>(event.Params()));
		}
		if (event.Result() && IsAddressAccessValid<FProfileCameraSettings>(reinterpret_cast<uintptr_t>(event.Result()), true))
		{
			ApplyStateToProfile(g_state, *reinterpret_cast<FProfileCameraSettings*>(event.Result()));
		}
	}
}

void CameraMod::Initialize()
{
	{
		std::lock_guard<std::mutex> lock(g_cameraMutex);
		g_unloading.store(false);
		g_restorePending.store(false);
		g_state = g_defaultFallback;
		g_resetRequested = false;
		g_syncRequested = false;
		g_lastCamObjId = -1;
		g_hasCamBaseline = false;
		g_appliedFov = false;
		g_lastActorObjId = -1;
		g_hasProfileBaseline = false;
		g_syncedOnceFromGame = false;
		g_appliedProfile = false;
		g_lastPriObjId = -1;
		g_hasPriBaseline = false;
		g_appliedPriProfile = false;
		g_lastActiveIsGameCam = false;
		g_loggedFirstHook = false;
		g_loggedGameCamSource = false;
		g_loggedStateGetProfile = false;
	}

	int hookedCount = 0;

	if (Instances.FindStaticFunction("Function TAGame.Camera_TA.UpdateCamera"))
	{
		Events.HookEventPre("Function TAGame.Camera_TA.UpdateCamera", &OnCameraUpdatePre);
		Events.HookEventPost("Function TAGame.Camera_TA.UpdateCamera", &OnCameraUpdatePost);
		++hookedCount;
	}

	if (Instances.FindStaticFunction("Function ProjectX.Camera_X.UpdateCamera"))
	{
		Events.HookEventPre("Function ProjectX.Camera_X.UpdateCamera", &OnCameraUpdatePre);
		Events.HookEventPost("Function ProjectX.Camera_X.UpdateCamera", &OnCameraUpdatePost);
		++hookedCount;
	}

	if (Instances.FindStaticFunction("Function TAGame.CameraState_TA.GetProfileCameraSettings"))
	{
		Events.HookEventPost("Function TAGame.CameraState_TA.GetProfileCameraSettings", &OnGetProfileCameraSettingsPost);
		++hookedCount;
	}

	if (Instances.FindStaticFunction("Function TAGame.CameraState_CarRef_TA.GetProfileCameraSettings"))
	{
		Events.HookEventPost("Function TAGame.CameraState_CarRef_TA.GetProfileCameraSettings", &OnGetProfileCameraSettingsPost);
		++hookedCount;
	}

	Console.Write("[RLM Camera] Initialized (" + std::to_string(hookedCount) + " camera hooks).");
}

void CameraMod::PrepareUnload()
{
	std::lock_guard<std::mutex> lock(g_cameraMutex);
	const bool hadApplied = g_appliedFov || g_appliedProfile || g_state.enabled;
	g_unloading.store(true);
	g_state.enabled = false;
	g_state.lockFov = false;
	g_restorePending.store(hadApplied && g_hasCamBaseline);
}

bool CameraMod::IsRestorePending()
{
	return g_restorePending.load();
}

void CameraMod::RenderTab()
{
	CameraSettingsState uiState;
	bool hasCam = false;
	bool isGameCam = false;
	bool hasProfile = false;

	{
		std::lock_guard<std::mutex> lock(g_cameraMutex);
		uiState = g_state;
		hasCam = g_hasCamBaseline;
		isGameCam = g_lastActiveIsGameCam;
		hasProfile = g_hasProfileBaseline;
	}

	bool changed = false;
	bool triggerReset = false;
	bool triggerSync = false;

	const float leftW = GUIComponent::HalfColumnWidth();

	if (GUIComponent::BeginCard("##cam_ctrl", "Control", leftW, 0.0f))
	{
		changed |= ImGui::Checkbox("Override", &uiState.enabled);
		changed |= ImGui::Checkbox("Lock FOV", &uiState.lockFov);
		ImGui::Separator();
		ImGui::PushItemWidth(GUIComponent::SliderWidth(45.0f));
		changed |= ImGui::SliderFloat("FOV", &uiState.fov, 50.0f, 160.0f, "%.1f");
		ImGui::PopItemWidth();
		ImGui::Separator();
		ImGui::Spacing();

		if (hasProfile)
		{
			const float btnW = (ImGui::GetContentRegionAvail().x - ImGui::GetStyle().ItemSpacing.x) * 0.5f;
			if (ImGui::Button("Reset", ImVec2(btnW, 26.0f)))
			{
				triggerReset = true;
			}
			ImGui::SameLine();
			if (ImGui::Button("Sync", ImVec2(-1.0f, 26.0f)))
			{
				triggerSync = true;
			}
		}
		else if (ImGui::Button("Reset", ImVec2(-1.0f, 26.0f)))
		{
			triggerReset = true;
		}
	}
	GUIComponent::EndCard();

	ImGui::SameLine();

	if (GUIComponent::BeginCard("##cam_profile", "Camera Profile", 0.0f, 0.0f))
	{
		ImGui::PushItemWidth(GUIComponent::SliderWidth(115.0f));
		for (const SliderSpec& spec : kCameraSliders)
		{
			changed |= ImGui::SliderFloat(spec.label, &(uiState.*(spec.member)), spec.minVal, spec.maxVal, spec.format);
		}
		ImGui::PopItemWidth();
	}
	GUIComponent::EndCard();

	if (changed || triggerReset || triggerSync)
	{
		std::lock_guard<std::mutex> lock(g_cameraMutex);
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
			if (triggerSync)
			{
				g_syncRequested = true;
			}
		}
	}
}
