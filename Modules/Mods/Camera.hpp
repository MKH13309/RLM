#pragma once
#include "../Module.hpp"

struct CameraSettingsState
{
	bool enabled = false;
	bool lockFov = false;
	float fov = 110.0f;
	float distance = 270.0f;
	float height = 100.0f;
	float pitch = -4.0f;
	float stiffness = 0.45f;
	float swivelSpeed = 2.5f;
	float transitionSpeed = 1.0f;
};

class CameraMod
{
public:
	static void Initialize();
	static void PrepareUnload();
	static bool IsRestorePending();
	static void RenderTab();
};
