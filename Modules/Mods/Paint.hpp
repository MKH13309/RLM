#pragma once
#include "../Module.hpp"

struct PaintSettingsState
{
	bool enabled = false;
	bool rainbowPrimary = true;
	bool rainbowAccent = true;
	bool allCars = false;
	float speed = 0.35f;
	float hueOffset = 0.50f;
	float glow = 1.0f;
	float primary[3] = { 1.0f, 0.15f, 0.25f };
	float accent[3] = { 0.15f, 0.75f, 1.0f };
};

class PaintMod
{
public:
	static void Initialize();
	static void PrepareUnload();
	static bool IsRestorePending();
	static void RenderTab();
};
