#pragma once
#include "../Module.hpp"

struct CarVisualSettings
{
	bool enabled = false;
	bool turn180 = false;
	bool spinCar = false;
	bool hideWheels = false;
	float spinSpeed = 360.0f;
	float wheelScale = 1.0f;
	float camberDeg = 0.0f;
	float suspension = 0.0f;
	float yawDeg = 0.0f;
	float pitchDeg = 0.0f;
	float rollDeg = 0.0f;
	float carScale = 1.0f;
};

class CarMod
{
public:
	static void Initialize();
	static void PrepareUnload();
	static bool IsRestorePending();
	static void RenderTab();
};
