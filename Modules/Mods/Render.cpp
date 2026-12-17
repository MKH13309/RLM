#include "Render.hpp"
#include "../../Components/Includes.hpp"
#include "../../ImGui/imgui.h"
#include <atomic>
#include <cctype>
#include <cmath>
#include <mutex>
#include <string>
#include <unordered_map>

namespace
{
	struct SavedPrimitiveState
	{
		UPrimitiveComponent* ptr = nullptr;
		bool origHidden = false;
	};

	struct SavedActorState
	{
		AActor* ptr = nullptr;
		bool origHidden = false;
	};

	struct SavedHeightFogState
	{
		UHeightFogComponent* ptr = nullptr;
		bool origEnabled = true;
	};

	struct SavedExpFogState
	{
		UExponentialHeightFogComponent* ptr = nullptr;
		bool origEnabled = true;
	};

	struct SavedLightState
	{
		ULightComponent* ptr = nullptr;
		bool origEnabled = true;
	};

	struct SavedPostProcessFields
	{
		bool ovBloom = false;
		bool ovDOF = false;
		bool ovMotionBlur = false;
		bool ovSceneEffect = false;
		bool ovAO = false;
		bool ovBloomScale = false;
		bool ovDesat = false;
		bool ovToneScale = false;
		bool enBloom = true;
		bool enDOF = true;
		bool enMotionBlur = true;
		bool enSceneEffect = true;
		bool allowAO = true;
		float bloomScale = 1.0f;
		float desat = 0.0f;
		float toneScale = 1.0f;
	};

	struct SavedWorldState
	{
		AWorldInfo* ptr = nullptr;
		bool origFogEnabled = true;
		SavedPostProcessFields origPP{};
	};

	struct SavedVolumeState
	{
		APostProcessVolume* ptr = nullptr;
		bool origEnabled = true;
		SavedPostProcessFields origPP{};
	};

	struct SavedLocalPlayerState
	{
		ULocalPlayer* ptr = nullptr;
		SavedPostProcessFields origCurrentPP{};
		SavedPostProcessFields origLevelPP{};
	};

	struct SavedViewportState
	{
		UGameViewportClient* ptr = nullptr;
		bool origDisableWorldRender = false;
	};

	struct SavedVideoSettingsState
	{
		UVideoSettingsSave_TA* ptr = nullptr;
		bool origWeather = true;
		bool origLightShafts = true;
		bool origLensFlares = true;
	};

	std::mutex g_renderMutex;
	RenderSettingsState g_state{};
	const RenderSettingsState g_defaultState{};
	bool g_resetRequested = false;

	std::atomic<bool> g_unloading{ false };
	std::atomic<bool> g_restorePending{ false };

	bool g_dirty = false;
	int g_rescanCounter = 0;
	int32_t g_lastWorldId = -1;
	bool g_loggedMenuScan = false;
	bool g_loggedGameScan = false;

	std::unordered_map<int32_t, SavedPrimitiveState> g_savedPrims;
	std::unordered_map<int32_t, SavedActorState> g_savedActors;
	std::unordered_map<int32_t, SavedHeightFogState> g_savedHeightFogs;
	std::unordered_map<int32_t, SavedExpFogState> g_savedExpFogs;
	std::unordered_map<int32_t, SavedLightState> g_savedLights;
	std::unordered_map<int32_t, SavedWorldState> g_savedWorlds;
	std::unordered_map<int32_t, SavedVolumeState> g_savedVolumes;
	std::unordered_map<int32_t, SavedLocalPlayerState> g_savedLocalPlayers;
	std::unordered_map<int32_t, SavedViewportState> g_savedViewports;
	std::unordered_map<int32_t, SavedVideoSettingsState> g_savedVideoSettings;

	bool StatesEqual(const RenderSettingsState& a, const RenderSettingsState& b)
	{
		return a.enabled == b.enabled
			&& a.hideBackground == b.hideBackground
			&& a.hideFogAndSky == b.hideFogAndSky
			&& a.hideCrowd == b.hideCrowd
			&& a.hideParticles == b.hideParticles
			&& a.hideDecalsAndFlares == b.hideDecalsAndFlares
			&& a.disableWorldRender == b.disableWorldRender
			&& a.disablePostProcess == b.disablePostProcess
			&& a.disableBloom == b.disableBloom
			&& a.disableMotionBlur == b.disableMotionBlur
			&& a.disableDOF == b.disableDOF
			&& a.disableLights == b.disableLights
			&& std::fabs(a.exposure - b.exposure) < 0.001f
			&& std::fabs(a.desaturation - b.desaturation) < 0.001f
			&& std::fabs(a.bloomScale - b.bloomScale) < 0.001f;
	}

	std::string ToLowerAscii(const std::string& s)
	{
		std::string out = s;
		for (char& ch : out)
		{
			ch = static_cast<char>(std::tolower(static_cast<unsigned char>(ch)));
		}
		return out;
	}

	bool ContainsAny(const std::string& haystack, const char* const* needles, size_t count)
	{
		for (size_t i = 0; i < count; ++i)
		{
			if (haystack.find(needles[i]) != std::string::npos)
			{
				return true;
			}
		}
		return false;
	}

	template<typename T>
	T* TryCastObject(UObject* obj)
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

	SavedPostProcessFields CapturePostProcess(const FPostProcessSettings& pp)
	{
		SavedPostProcessFields saved{};
		saved.ovBloom = (pp.bOverride_EnableBloom != 0);
		saved.ovDOF = (pp.bOverride_EnableDOF != 0);
		saved.ovMotionBlur = (pp.bOverride_EnableMotionBlur != 0);
		saved.ovSceneEffect = (pp.bOverride_EnableSceneEffect != 0);
		saved.ovAO = (pp.bOverride_AllowAmbientOcclusion != 0);
		saved.ovBloomScale = (pp.bOverride_Bloom_Scale != 0);
		saved.ovDesat = (pp.bOverride_Scene_Desaturation != 0);
		saved.ovToneScale = (pp.bOverride_Scene_TonemapperScale != 0);
		saved.enBloom = (pp.bEnableBloom != 0);
		saved.enDOF = (pp.bEnableDOF != 0);
		saved.enMotionBlur = (pp.bEnableMotionBlur != 0);
		saved.enSceneEffect = (pp.bEnableSceneEffect != 0);
		saved.allowAO = (pp.bAllowAmbientOcclusion != 0);
		saved.bloomScale = pp.Bloom_Scale;
		saved.desat = pp.Scene_Desaturation;
		saved.toneScale = pp.Scene_TonemapperScale;
		return saved;
	}

	void RestorePostProcess(FPostProcessSettings& pp, const SavedPostProcessFields& saved)
	{
		pp.bOverride_EnableBloom = saved.ovBloom ? 1 : 0;
		pp.bOverride_EnableDOF = saved.ovDOF ? 1 : 0;
		pp.bOverride_EnableMotionBlur = saved.ovMotionBlur ? 1 : 0;
		pp.bOverride_EnableSceneEffect = saved.ovSceneEffect ? 1 : 0;
		pp.bOverride_AllowAmbientOcclusion = saved.ovAO ? 1 : 0;
		pp.bOverride_Bloom_Scale = saved.ovBloomScale ? 1 : 0;
		pp.bOverride_Scene_Desaturation = saved.ovDesat ? 1 : 0;
		pp.bOverride_Scene_TonemapperScale = saved.ovToneScale ? 1 : 0;
		pp.bEnableBloom = saved.enBloom ? 1 : 0;
		pp.bEnableDOF = saved.enDOF ? 1 : 0;
		pp.bEnableMotionBlur = saved.enMotionBlur ? 1 : 0;
		pp.bEnableSceneEffect = saved.enSceneEffect ? 1 : 0;
		pp.bAllowAmbientOcclusion = saved.allowAO ? 1 : 0;
		pp.Bloom_Scale = saved.bloomScale;
		pp.Scene_Desaturation = saved.desat;
		pp.Scene_TonemapperScale = saved.toneScale;
	}

	void ApplyPostProcessOverrides(FPostProcessSettings& pp, const SavedPostProcessFields& orig, const RenderSettingsState& cfg)
	{
		if (cfg.disablePostProcess)
		{
			pp.bOverride_EnableSceneEffect = 1;
			pp.bEnableSceneEffect = 0;
			pp.bOverride_AllowAmbientOcclusion = 1;
			pp.bAllowAmbientOcclusion = 0;
			pp.bOverride_EnableBloom = 1;
			pp.bEnableBloom = 0;
			pp.bOverride_EnableDOF = 1;
			pp.bEnableDOF = 0;
			pp.bOverride_EnableMotionBlur = 1;
			pp.bEnableMotionBlur = 0;
			pp.bOverride_Bloom_Scale = 1;
			pp.Bloom_Scale = 0.0f;
		}
		else
		{
			pp.bOverride_EnableSceneEffect = orig.ovSceneEffect ? 1 : 0;
			pp.bEnableSceneEffect = orig.enSceneEffect ? 1 : 0;
			pp.bOverride_AllowAmbientOcclusion = orig.ovAO ? 1 : 0;
			pp.bAllowAmbientOcclusion = orig.allowAO ? 1 : 0;

			if (cfg.disableBloom)
			{
				pp.bOverride_EnableBloom = 1;
				pp.bEnableBloom = 0;
				pp.bOverride_Bloom_Scale = 1;
				pp.Bloom_Scale = 0.0f;
			}
			else
			{
				pp.bOverride_EnableBloom = orig.ovBloom ? 1 : 0;
				pp.bEnableBloom = orig.enBloom ? 1 : 0;
				if (std::fabs(cfg.bloomScale - 1.0f) > 0.005f)
				{
					pp.bOverride_Bloom_Scale = 1;
					pp.Bloom_Scale = cfg.bloomScale;
				}
				else
				{
					pp.bOverride_Bloom_Scale = orig.ovBloomScale ? 1 : 0;
					pp.Bloom_Scale = orig.bloomScale;
				}
			}

			if (cfg.disableDOF)
			{
				pp.bOverride_EnableDOF = 1;
				pp.bEnableDOF = 0;
			}
			else
			{
				pp.bOverride_EnableDOF = orig.ovDOF ? 1 : 0;
				pp.bEnableDOF = orig.enDOF ? 1 : 0;
			}

			if (cfg.disableMotionBlur)
			{
				pp.bOverride_EnableMotionBlur = 1;
				pp.bEnableMotionBlur = 0;
			}
			else
			{
				pp.bOverride_EnableMotionBlur = orig.ovMotionBlur ? 1 : 0;
				pp.bEnableMotionBlur = orig.enMotionBlur ? 1 : 0;
			}
		}

		if (std::fabs(cfg.exposure - 1.0f) > 0.005f)
		{
			pp.bOverride_Scene_TonemapperScale = 1;
			pp.Scene_TonemapperScale = cfg.exposure;
		}
		else
		{
			pp.bOverride_Scene_TonemapperScale = orig.ovToneScale ? 1 : 0;
			pp.Scene_TonemapperScale = orig.toneScale;
		}

		if (cfg.desaturation > 0.005f)
		{
			pp.bOverride_Scene_Desaturation = 1;
			pp.Scene_Desaturation = cfg.desaturation;
		}
		else
		{
			pp.bOverride_Scene_Desaturation = orig.ovDesat ? 1 : 0;
			pp.Scene_Desaturation = orig.desat;
		}
	}

	bool HasAnySavedLocked()
	{
		return !g_savedPrims.empty()
			|| !g_savedActors.empty()
			|| !g_savedHeightFogs.empty()
			|| !g_savedExpFogs.empty()
			|| !g_savedLights.empty()
			|| !g_savedWorlds.empty()
			|| !g_savedVolumes.empty()
			|| !g_savedLocalPlayers.empty()
			|| !g_savedViewports.empty()
			|| !g_savedVideoSettings.empty();
	}

	void RestoreAllLocked()
	{
		for (auto& kv : g_savedPrims)
		{
			if (IsValidUObject(kv.second.ptr, true))
			{
				kv.second.ptr->SetHidden(kv.second.origHidden);
			}
		}
		g_savedPrims.clear();

		for (auto& kv : g_savedActors)
		{
			if (IsValidUObject(kv.second.ptr, true))
			{
				kv.second.ptr->SetHidden(kv.second.origHidden);
			}
		}
		g_savedActors.clear();

		for (auto& kv : g_savedHeightFogs)
		{
			if (IsValidUObject(kv.second.ptr, true))
			{
				kv.second.ptr->SetEnabled(kv.second.origEnabled);
			}
		}
		g_savedHeightFogs.clear();

		for (auto& kv : g_savedExpFogs)
		{
			if (IsValidUObject(kv.second.ptr, true))
			{
				kv.second.ptr->SetEnabled(kv.second.origEnabled);
			}
		}
		g_savedExpFogs.clear();

		for (auto& kv : g_savedLights)
		{
			if (IsValidUObject(kv.second.ptr, true))
			{
				kv.second.ptr->SetEnabled(kv.second.origEnabled);
			}
		}
		g_savedLights.clear();

		for (auto& kv : g_savedWorlds)
		{
			if (IsValidUObject(kv.second.ptr, true))
			{
				kv.second.ptr->bFogEnabled = kv.second.origFogEnabled ? 1 : 0;
				RestorePostProcess(kv.second.ptr->DefaultPostProcessSettings, kv.second.origPP);
			}
		}
		g_savedWorlds.clear();

		for (auto& kv : g_savedVolumes)
		{
			if (IsValidUObject(kv.second.ptr, true))
			{
				kv.second.ptr->bEnabled = kv.second.origEnabled ? 1 : 0;
				RestorePostProcess(kv.second.ptr->Settings, kv.second.origPP);
			}
		}
		g_savedVolumes.clear();

		for (auto& kv : g_savedLocalPlayers)
		{
			if (IsValidUObject(kv.second.ptr, true))
			{
				RestorePostProcess(kv.second.ptr->CurrentPPInfo.LastSettings, kv.second.origCurrentPP);
				RestorePostProcess(kv.second.ptr->LevelPPInfo.LastSettings, kv.second.origLevelPP);
			}
		}
		g_savedLocalPlayers.clear();

		for (auto& kv : g_savedViewports)
		{
			if (IsValidUObject(kv.second.ptr, true))
			{
				kv.second.ptr->bDisableWorldRendering = kv.second.origDisableWorldRender ? 1 : 0;
			}
		}
		g_savedViewports.clear();

		for (auto& kv : g_savedVideoSettings)
		{
			if (IsValidUObject(kv.second.ptr, true))
			{
				kv.second.ptr->bShowWeatherFX = kv.second.origWeather ? 1 : 0;
				kv.second.ptr->bShowLightShafts = kv.second.origLightShafts ? 1 : 0;
				kv.second.ptr->bShowLensFlares = kv.second.origLensFlares ? 1 : 0;
			}
		}
		g_savedVideoSettings.clear();
	}

	void PruneInvalidTrackedLocked()
	{
		for (auto it = g_savedPrims.begin(); it != g_savedPrims.end();)
		{
			it = IsValidUObject(it->second.ptr, true) ? std::next(it) : g_savedPrims.erase(it);
		}
		for (auto it = g_savedActors.begin(); it != g_savedActors.end();)
		{
			it = IsValidUObject(it->second.ptr, true) ? std::next(it) : g_savedActors.erase(it);
		}
		for (auto it = g_savedHeightFogs.begin(); it != g_savedHeightFogs.end();)
		{
			it = IsValidUObject(it->second.ptr, true) ? std::next(it) : g_savedHeightFogs.erase(it);
		}
		for (auto it = g_savedExpFogs.begin(); it != g_savedExpFogs.end();)
		{
			it = IsValidUObject(it->second.ptr, true) ? std::next(it) : g_savedExpFogs.erase(it);
		}
		for (auto it = g_savedLights.begin(); it != g_savedLights.end();)
		{
			it = IsValidUObject(it->second.ptr, true) ? std::next(it) : g_savedLights.erase(it);
		}
		for (auto it = g_savedWorlds.begin(); it != g_savedWorlds.end();)
		{
			it = IsValidUObject(it->second.ptr, true) ? std::next(it) : g_savedWorlds.erase(it);
		}
		for (auto it = g_savedVolumes.begin(); it != g_savedVolumes.end();)
		{
			it = IsValidUObject(it->second.ptr, true) ? std::next(it) : g_savedVolumes.erase(it);
		}
		for (auto it = g_savedLocalPlayers.begin(); it != g_savedLocalPlayers.end();)
		{
			it = IsValidUObject(it->second.ptr, true) ? std::next(it) : g_savedLocalPlayers.erase(it);
		}
		for (auto it = g_savedViewports.begin(); it != g_savedViewports.end();)
		{
			it = IsValidUObject(it->second.ptr, true) ? std::next(it) : g_savedViewports.erase(it);
		}
		for (auto it = g_savedVideoSettings.begin(); it != g_savedVideoSettings.end();)
		{
			it = IsValidUObject(it->second.ptr, true) ? std::next(it) : g_savedVideoSettings.erase(it);
		}
	}

	bool IsGameplayOwner(AActor* owner)
	{
		if (!IsValidUObject(owner, false))
		{
			return false;
		}
		return owner->IsA<ACar_TA>()
			|| owner->IsA<ACarPreviewActor_TA>()
			|| owner->IsA<ABall_TA>()
			|| owner->IsA<AVehiclePickup_Boost_TA>()
			|| owner->IsA<AGoalVolume_TA>();
	}

	std::string BuildComponentLabelLower(UPrimitiveComponent* prim)
	{
		std::string combined = prim->GetName();
		if (IsValidUObject(prim->Owner, false))
		{
			combined += ' ';
			combined += prim->Owner->GetName();
		}
		if (prim->IsA<UStaticMeshComponent>())
		{
			UStaticMeshComponent* sm = static_cast<UStaticMeshComponent*>(prim);
			if (IsValidUObject(sm->StaticMesh, false))
			{
				combined += ' ';
				combined += sm->StaticMesh->GetName();
			}
		}
		return ToLowerAscii(combined);
	}

	bool IsSkyLabel(const std::string& lowerLabel)
	{
		static const char* const kSkyKeys[] = {
			"sky", "cloud", "skydome", "atmosphere", "sun", "moon", "stars", "horizon"
		};
		return ContainsAny(lowerLabel, kSkyKeys, sizeof(kSkyKeys) / sizeof(kSkyKeys[0]));
	}

	bool IsCrowdLabel(const std::string& lowerLabel)
	{
		static const char* const kCrowdKeys[] = {
			"crowd", "spectator", "audience", "eggpeople"
		};
		return ContainsAny(lowerLabel, kCrowdKeys, sizeof(kCrowdKeys) / sizeof(kCrowdKeys[0]));
	}

	bool IsBackgroundPrimitive(UPrimitiveComponent* prim, const std::string& lowerLabel, bool isMenuLevel)
	{
		if (IsGameplayOwner(prim->Owner))
		{
			return false;
		}

		if (prim->IsA<USpeedTreeComponent>() || prim->IsA<UTerrainComponent>())
		{
			return true;
		}

		if (IsValidUObject(prim->Owner, false) && (prim->Owner->IsA<ACrowdActor_TA>() || prim->Owner->IsA<ACrowdManager_TA>()))
		{
			return true;
		}

		if (!prim->IsA<UStaticMeshComponent>() && (!IsValidUObject(prim->Owner, false) || !prim->Owner->IsA<ASkeletalMeshActor>()))
		{
			return false;
		}

		static const char* const kBgKeys[] = {
			"sky", "cloud", "horizon", "backdrop", "vista", "exterior", "outfield",
			"crowd", "spectator", "audience", "stand", "bleacher", "seat",
			"city", "building", "tower", "mountain", "hill", "tree", "foliage",
			"bush", "leaf", "palm", "water", "ocean", "beach", "bridge", "train",
			"blimp", "balloon", "bird", "banner", "billboard", "sign", "lamp",
			"lightpole", "truss", "rafter", "roof", "arch", "jumbotron", "outer"
		};
		if (ContainsAny(lowerLabel, kBgKeys, sizeof(kBgKeys) / sizeof(kBgKeys[0])))
		{
			return true;
		}

		const FVector& origin = prim->Bounds.Origin;
		if (isMenuLevel)
		{
			const bool nearPedestal = (std::fabs(origin.X) < 1100.0f && std::fabs(origin.Y) < 1100.0f && origin.Z > -250.0f && origin.Z < 220.0f);
			if (!nearPedestal)
			{
				return true;
			}
			static const char* const kMenuKeepKeys[] = {
				"floor", "ground", "podium", "pedestal", "grass", "turf", "road", "asphalt", "pad"
			};
			if (ContainsAny(lowerLabel, kMenuKeepKeys, sizeof(kMenuKeepKeys) / sizeof(kMenuKeepKeys[0])))
			{
				return false;
			}
			return (!prim->CollideActors && !prim->BlockRigidBody && !prim->BlockActors);
		}

		static const char* const kPlayableKeys[] = {
			"pitch", "field", "grass", "turf", "playfield", "floor", "ground",
			"podium", "pedestal", "goal", "post", "crossbar", "net", "wall",
			"corner", "ceiling", "ramp", "boost", "pad", "hoop", "rim", "backboard",
			"hex", "collision", "line", "circle", "midfield", "mark", "curb"
		};
		const bool insideArena = (std::fabs(origin.X) <= 4500.0f && std::fabs(origin.Y) <= 6200.0f && origin.Z >= -150.0f && origin.Z <= 2300.0f);
		if (insideArena && ContainsAny(lowerLabel, kPlayableKeys, sizeof(kPlayableKeys) / sizeof(kPlayableKeys[0])))
		{
			return false;
		}

		if (!insideArena)
		{
			return true;
		}

		return (!prim->CollideActors && !prim->BlockRigidBody && !prim->BlockActors);
	}

	void SetPrimitiveHiddenTrackedLocked(UPrimitiveComponent* prim, bool hide)
	{
		const int32_t id = prim->ObjectInternalInteger;
		auto it = g_savedPrims.find(id);
		if (hide)
		{
			if (it == g_savedPrims.end())
			{
				g_savedPrims.emplace(id, SavedPrimitiveState{ prim, (prim->HiddenGame != 0) });
			}
			if (prim->HiddenGame == 0)
			{
				prim->SetHidden(true);
			}
		}
		else if (it != g_savedPrims.end())
		{
			prim->SetHidden(it->second.origHidden);
			g_savedPrims.erase(it);
		}
	}

	void SetActorHiddenTrackedLocked(AActor* actor, bool hide)
	{
		const int32_t id = actor->ObjectInternalInteger;
		auto it = g_savedActors.find(id);
		if (hide)
		{
			if (it == g_savedActors.end())
			{
				g_savedActors.emplace(id, SavedActorState{ actor, (actor->bHidden != 0) });
			}
			if (actor->bHidden == 0)
			{
				actor->SetHidden(true);
			}
		}
		else if (it != g_savedActors.end())
		{
			actor->SetHidden(it->second.origHidden);
			g_savedActors.erase(it);
		}
	}

	void ApplySceneLocked(const RenderSettingsState& cfg, bool doFullScan)
	{
		TArray<UObject*>* objects = UObject::GObjObjects();
		if (!objects)
		{
			return;
		}

		AWorldInfo* activeWorld = nullptr;
		const int32_t count = objects->size();

		for (int32_t i = count - 1; i >= 0; --i)
		{
			if (AWorldInfo* wi = TryCastObject<AWorldInfo>(objects->at(i)))
			{
				activeWorld = wi;
				break;
			}
		}

		const int32_t curWorldId = activeWorld ? activeWorld->ObjectInternalInteger : -1;
		const bool worldChanged = (curWorldId != g_lastWorldId);
		if (worldChanged)
		{
			g_lastWorldId = curWorldId;
			PruneInvalidTrackedLocked();
			doFullScan = true;
		}

		const bool isMenuLevel = activeWorld ? (activeWorld->bIsMenuLevel != 0) : false;

		if (activeWorld)
		{
			auto it = g_savedWorlds.find(curWorldId);
			if (it == g_savedWorlds.end())
			{
				SavedWorldState sw;
				sw.ptr = activeWorld;
				sw.origFogEnabled = (activeWorld->bFogEnabled != 0);
				sw.origPP = CapturePostProcess(activeWorld->DefaultPostProcessSettings);
				it = g_savedWorlds.emplace(curWorldId, sw).first;
			}
			activeWorld->bFogEnabled = cfg.hideFogAndSky ? 0 : (it->second.origFogEnabled ? 1 : 0);
			ApplyPostProcessOverrides(activeWorld->DefaultPostProcessSettings, it->second.origPP, cfg);
		}

		if (!doFullScan)
		{
			for (auto& kv : g_savedLocalPlayers)
			{
				if (IsValidUObject(kv.second.ptr, true))
				{
					ApplyPostProcessOverrides(kv.second.ptr->CurrentPPInfo.LastSettings, kv.second.origCurrentPP, cfg);
					ApplyPostProcessOverrides(kv.second.ptr->LevelPPInfo.LastSettings, kv.second.origLevelPP, cfg);
				}
			}
			for (auto& kv : g_savedViewports)
			{
				if (IsValidUObject(kv.second.ptr, true))
				{
					kv.second.ptr->bDisableWorldRendering = cfg.disableWorldRender ? 1 : (kv.second.origDisableWorldRender ? 1 : 0);
				}
			}
			return;
		}

		int hiddenBgCount = 0;
		for (int32_t i = count - 1; i >= 0; --i)
		{
			UObject* obj = objects->at(i);
			if (!IsValidUObject(obj, false))
			{
				continue;
			}
			if (obj->GetName().rfind("Default__", 0) == 0)
			{
				continue;
			}

			if (UGameViewportClient* gvc = TryCastObject<UGameViewportClient>(obj))
			{
				const int32_t id = gvc->ObjectInternalInteger;
				auto it = g_savedViewports.find(id);
				if (it == g_savedViewports.end())
				{
					it = g_savedViewports.emplace(id, SavedViewportState{ gvc, (gvc->bDisableWorldRendering != 0) }).first;
				}
				gvc->bDisableWorldRendering = cfg.disableWorldRender ? 1 : (it->second.origDisableWorldRender ? 1 : 0);
				continue;
			}

			if (ULocalPlayer* lp = TryCastObject<ULocalPlayer>(obj))
			{
				const int32_t id = lp->ObjectInternalInteger;
				auto it = g_savedLocalPlayers.find(id);
				if (it == g_savedLocalPlayers.end())
				{
					SavedLocalPlayerState slp;
					slp.ptr = lp;
					slp.origCurrentPP = CapturePostProcess(lp->CurrentPPInfo.LastSettings);
					slp.origLevelPP = CapturePostProcess(lp->LevelPPInfo.LastSettings);
					it = g_savedLocalPlayers.emplace(id, slp).first;
				}
				ApplyPostProcessOverrides(lp->CurrentPPInfo.LastSettings, it->second.origCurrentPP, cfg);
				ApplyPostProcessOverrides(lp->LevelPPInfo.LastSettings, it->second.origLevelPP, cfg);
				continue;
			}

			if (APostProcessVolume* ppv = TryCastObject<APostProcessVolume>(obj))
			{
				const int32_t id = ppv->ObjectInternalInteger;
				auto it = g_savedVolumes.find(id);
				if (it == g_savedVolumes.end())
				{
					SavedVolumeState sv;
					sv.ptr = ppv;
					sv.origEnabled = (ppv->bEnabled != 0);
					sv.origPP = CapturePostProcess(ppv->Settings);
					it = g_savedVolumes.emplace(id, sv).first;
				}
				ppv->bEnabled = cfg.disablePostProcess ? 0 : (it->second.origEnabled ? 1 : 0);
				ApplyPostProcessOverrides(ppv->Settings, it->second.origPP, cfg);
				continue;
			}

			if (UVideoSettingsSave_TA* vs = TryCastObject<UVideoSettingsSave_TA>(obj))
			{
				const int32_t id = vs->ObjectInternalInteger;
				auto it = g_savedVideoSettings.find(id);
				if (it == g_savedVideoSettings.end())
				{
					SavedVideoSettingsState svs;
					svs.ptr = vs;
					svs.origWeather = (vs->bShowWeatherFX != 0);
					svs.origLightShafts = (vs->bShowLightShafts != 0);
					svs.origLensFlares = (vs->bShowLensFlares != 0);
					it = g_savedVideoSettings.emplace(id, svs).first;
				}
				vs->bShowWeatherFX = cfg.hideParticles ? 0 : (it->second.origWeather ? 1 : 0);
				vs->bShowLightShafts = cfg.hideDecalsAndFlares ? 0 : (it->second.origLightShafts ? 1 : 0);
				vs->bShowLensFlares = cfg.hideDecalsAndFlares ? 0 : (it->second.origLensFlares ? 1 : 0);
				continue;
			}

			if (UHeightFogComponent* hf = TryCastObject<UHeightFogComponent>(obj))
			{
				const int32_t id = hf->ObjectInternalInteger;
				auto it = g_savedHeightFogs.find(id);
				if (cfg.hideFogAndSky)
				{
					if (it == g_savedHeightFogs.end())
					{
						g_savedHeightFogs.emplace(id, SavedHeightFogState{ hf, (hf->bEnabled != 0) });
					}
					if (hf->bEnabled != 0)
					{
						hf->SetEnabled(false);
					}
				}
				else if (it != g_savedHeightFogs.end())
				{
					hf->SetEnabled(it->second.origEnabled);
					g_savedHeightFogs.erase(it);
				}
				continue;
			}

			if (UExponentialHeightFogComponent* ehf = TryCastObject<UExponentialHeightFogComponent>(obj))
			{
				const int32_t id = ehf->ObjectInternalInteger;
				auto it = g_savedExpFogs.find(id);
				if (cfg.hideFogAndSky)
				{
					if (it == g_savedExpFogs.end())
					{
						g_savedExpFogs.emplace(id, SavedExpFogState{ ehf, (ehf->bEnabled != 0) });
					}
					if (ehf->bEnabled != 0)
					{
						ehf->SetEnabled(false);
					}
				}
				else if (it != g_savedExpFogs.end())
				{
					ehf->SetEnabled(it->second.origEnabled);
					g_savedExpFogs.erase(it);
				}
				continue;
			}

			if (ULightComponent* light = TryCastObject<ULightComponent>(obj))
			{
				if (IsGameplayOwner(light->Owner))
				{
					continue;
				}
				const int32_t id = light->ObjectInternalInteger;
				auto it = g_savedLights.find(id);
				if (cfg.disableLights)
				{
					if (it == g_savedLights.end())
					{
						g_savedLights.emplace(id, SavedLightState{ light, (light->bEnabled != 0) });
					}
					if (light->bEnabled != 0)
					{
						light->SetEnabled(false);
					}
				}
				else if (it != g_savedLights.end())
				{
					light->SetEnabled(it->second.origEnabled);
					g_savedLights.erase(it);
				}
				continue;
			}

			if (obj->IsA<ACrowdActor_TA>() || obj->IsA<ACrowdManager_TA>())
			{
				if (AActor* actor = TryCastObject<AActor>(obj))
				{
					SetActorHiddenTrackedLocked(actor, cfg.hideCrowd || cfg.hideBackground);
				}
				continue;
			}

			if (UPrimitiveComponent* prim = TryCastObject<UPrimitiveComponent>(obj))
			{
				if (!prim->bAttached)
				{
					continue;
				}
				if (IsGameplayOwner(prim->Owner))
				{
					continue;
				}

				bool shouldHide = false;

				if (prim->IsA<UParticleSystemComponent>())
				{
					shouldHide = cfg.hideParticles;
				}
				else if (prim->IsA<UDecalComponent>() || prim->IsA<ULensFlareComponent>())
				{
					shouldHide = cfg.hideDecalsAndFlares;
				}
				else if (prim->IsA<UFogVolumeDensityComponent>())
				{
					shouldHide = cfg.hideFogAndSky;
				}
				else
				{
					const std::string lowerLabel = BuildComponentLabelLower(prim);
					if (cfg.hideFogAndSky && IsSkyLabel(lowerLabel))
					{
						shouldHide = true;
					}
					if (!shouldHide && cfg.hideCrowd && IsCrowdLabel(lowerLabel))
					{
						shouldHide = true;
					}
					if (!shouldHide && cfg.hideBackground && IsBackgroundPrimitive(prim, lowerLabel, isMenuLevel))
					{
						shouldHide = true;
						++hiddenBgCount;
					}
				}

				SetPrimitiveHiddenTrackedLocked(prim, shouldHide);
			}
		}

		if (isMenuLevel && !g_loggedMenuScan && cfg.hideBackground)
		{
			g_loggedMenuScan = true;
			Console.Write("[RLM Render] Menu background pass applied (hidden=" + std::to_string(hiddenBgCount) + ").");
		}
		else if (!isMenuLevel && !g_loggedGameScan && cfg.hideBackground)
		{
			g_loggedGameScan = true;
			Console.Write("[RLM Render] Game background pass applied (hidden=" + std::to_string(hiddenBgCount) + ").");
		}
	}

	void OnInteractionTickPre(PreEvent&)
	{
		std::lock_guard<std::mutex> lock(g_renderMutex);

		if (g_unloading.load())
		{
			if (HasAnySavedLocked())
			{
				RestoreAllLocked();
			}
			g_restorePending.store(false);
			return;
		}

		if (g_resetRequested)
		{
			g_resetRequested = false;
			g_state = g_defaultState;
			g_dirty = true;
		}

		if (!g_state.enabled)
		{
			if (HasAnySavedLocked())
			{
				RestoreAllLocked();
			}
			g_dirty = false;
			g_rescanCounter = 0;
			g_restorePending.store(false);
			return;
		}

		bool doFullScan = g_dirty;
		if (++g_rescanCounter >= 30)
		{
			g_rescanCounter = 0;
			doFullScan = true;
		}
		g_dirty = false;

		ApplySceneLocked(g_state, doFullScan);
	}
}

void RenderMod::Initialize()
{
	{
		std::lock_guard<std::mutex> lock(g_renderMutex);
		g_unloading.store(false);
		g_restorePending.store(false);
		g_state = g_defaultState;
		g_resetRequested = false;
		g_dirty = false;
		g_rescanCounter = 0;
		g_lastWorldId = -1;
		g_loggedMenuScan = false;
		g_loggedGameScan = false;
		g_savedPrims.clear();
		g_savedActors.clear();
		g_savedHeightFogs.clear();
		g_savedExpFogs.clear();
		g_savedLights.clear();
		g_savedWorlds.clear();
		g_savedVolumes.clear();
		g_savedLocalPlayers.clear();
		g_savedViewports.clear();
		g_savedVideoSettings.clear();
	}

	int hookedCount = 0;
	if (Instances.FindStaticFunction("Function Engine.Interaction.Tick"))
	{
		Events.HookEventPre("Function Engine.Interaction.Tick", &OnInteractionTickPre);
		++hookedCount;
	}

	Console.Write("[RLM Render] Initialized (" + std::to_string(hookedCount) + " render hooks).");
}

void RenderMod::PrepareUnload()
{
	std::lock_guard<std::mutex> lock(g_renderMutex);
	const bool hadTracked = HasAnySavedLocked() || g_state.enabled;
	g_unloading.store(true);
	g_state.enabled = false;
	g_restorePending.store(hadTracked);
}

bool RenderMod::IsRestorePending()
{
	return g_restorePending.load();
}

void RenderMod::RenderTab()
{
	RenderSettingsState uiState;
	{
		std::lock_guard<std::mutex> lock(g_renderMutex);
		uiState = g_state;
	}

	bool changed = false;
	bool triggerReset = false;

	const float leftW = GUIComponent::HalfColumnWidth();

	if (GUIComponent::BeginCard("##render_world", "World & Background", leftW, 0.0f))
	{
		changed |= ImGui::Checkbox("Enable", &uiState.enabled);
		ImGui::Separator();
		changed |= ImGui::Checkbox("Hide Background", &uiState.hideBackground);
		changed |= ImGui::Checkbox("Hide Sky & Fog", &uiState.hideFogAndSky);
		changed |= ImGui::Checkbox("Hide Crowd", &uiState.hideCrowd);
		changed |= ImGui::Checkbox("Hide Particles", &uiState.hideParticles);
		changed |= ImGui::Checkbox("Hide Decals & Flares", &uiState.hideDecalsAndFlares);
		changed |= ImGui::Checkbox("Disable World Render", &uiState.disableWorldRender);
		ImGui::Separator();
		ImGui::Spacing();
		if (ImGui::Button("Reset", ImVec2(-1.0f, 26.0f)))
		{
			triggerReset = true;
		}
	}
	GUIComponent::EndCard();

	ImGui::SameLine();

	if (GUIComponent::BeginCard("##render_pp", "Post Process & Lighting", 0.0f, 0.0f))
	{
		changed |= ImGui::Checkbox("Disable Post Process", &uiState.disablePostProcess);
		changed |= ImGui::Checkbox("Disable Bloom", &uiState.disableBloom);
		changed |= ImGui::Checkbox("Disable Motion Blur", &uiState.disableMotionBlur);
		changed |= ImGui::Checkbox("Disable Depth of Field", &uiState.disableDOF);
		changed |= ImGui::Checkbox("Disable World Lights", &uiState.disableLights);
		ImGui::Separator();
		ImGui::PushItemWidth(GUIComponent::SliderWidth(95.0f));
		changed |= ImGui::SliderFloat("Exposure", &uiState.exposure, 0.20f, 3.00f, "%.2f");
		changed |= ImGui::SliderFloat("Desaturation", &uiState.desaturation, 0.00f, 1.00f, "%.2f");
		changed |= ImGui::SliderFloat("Bloom Scale", &uiState.bloomScale, 0.00f, 3.00f, "%.2fx");
		ImGui::PopItemWidth();
	}
	GUIComponent::EndCard();

	if (changed || triggerReset)
	{
		std::lock_guard<std::mutex> lock(g_renderMutex);
		if (!g_unloading.load())
		{
			if (changed && !StatesEqual(g_state, uiState))
			{
				g_state = uiState;
				g_dirty = true;
			}
			if (triggerReset)
			{
				g_resetRequested = true;
			}
		}
	}
}
