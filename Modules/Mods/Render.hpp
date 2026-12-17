#pragma once
#include "../Module.hpp"

struct RenderSettingsState
{
	bool enabled = false;
	bool hideBackground = false;
	bool hideFogAndSky = false;
	bool hideCrowd = false;
	bool hideParticles = false;
	bool hideDecalsAndFlares = false;
	bool disableWorldRender = false;
	bool disablePostProcess = false;
	bool disableBloom = false;
	bool disableMotionBlur = false;
	bool disableDOF = false;
	bool disableLights = false;
	float exposure = 1.0f;
	float desaturation = 0.0f;
	float bloomScale = 1.0f;
};

class RenderMod
{
public:
	static void Initialize();
	static void PrepareUnload();
	static bool IsRestorePending();
	static void RenderTab();
};
