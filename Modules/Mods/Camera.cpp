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

	bool g_lastActiveIsGameCam = false;
	bool g_loggedFirstHook = false;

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

	void ApplyCameraPre(UObject* caller)
	{
		if (!caller || !IsAddressAccessValid<ACamera>(reinterpret_cast<uintptr_t>(caller), true))
		{
			return;
		}

		ACamera* cam = reinterpret_cast<ACamera*>(caller);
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
			ACameraSettingsActor_TA* actor = camTA->CameraSettings;
			if (actor && IsAddressAccessValid<ACameraSettingsActor_TA>(reinterpret_cast<uintptr_t>(actor), true))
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
				}
				else if (g_appliedProfile && g_hasProfileBaseline)
				{
					actor->ProfileSettings = g_origProfile;
					g_appliedProfile = false;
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
		if (!caller || !IsAddressAccessValid<ACamera>(reinterpret_cast<uintptr_t>(caller), true))
		{
			return;
		}

		ACamera* cam = reinterpret_cast<ACamera*>(caller);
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
		g_lastActiveIsGameCam = false;
		g_loggedFirstHook = false;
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

	changed |= ImGui::Checkbox("Override Camera", &uiState.enabled);
	ImGui::SameLine();
	if (ImGui::Button("Reset"))
	{
		triggerReset = true;
	}
	if (hasProfile)
	{
		ImGui::SameLine();
		if (ImGui::Button("Sync"))
		{
			triggerSync = true;
		}
	}

	ImGui::Separator();
	ImGui::PushItemWidth(220.0f);

	changed |= ImGui::SliderFloat("FOV", &uiState.fov, 50.0f, 160.0f, "%.1f");
	ImGui::SameLine();
	changed |= ImGui::Checkbox("Lock FOV", &uiState.lockFov);

	for (const SliderSpec& spec : kCameraSliders)
	{
		changed |= ImGui::SliderFloat(spec.label, &(uiState.*(spec.member)), spec.minVal, spec.maxVal, spec.format);
	}

	ImGui::PopItemWidth();
	ImGui::Separator();

	if (!hasCam)
	{
		ImGui::TextDisabled("Camera status: waiting for tick");
	}
	else if (isGameCam && hasProfile)
	{
		ImGui::TextDisabled("Camera status: live in-game profile");
	}
	else
	{
		ImGui::TextDisabled("Camera status: menu (FOV only)");
	}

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
