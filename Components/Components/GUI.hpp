#pragma once
#include "../Component.hpp"

class GUIComponent : public Component
{
public:
	GUIComponent();
	~GUIComponent() override;

	static HANDLE InterfaceThread;

public:
	void OnCreate() override;
	void OnDestroy() override;
	static void Initialize();
	static void Unload();

public:
	static bool IsOpen;
	int DisplayX;
	int DisplayY;

public:
	static void InitImGui();

	static void InitMainTab();
	static float HalfColumnWidth();
	static float SliderWidth(float labelReserve);
	static bool BeginCard(const char* id, const char* title, float width = 0.0f, float height = 0.0f);
	static void EndCard();

	static LRESULT __stdcall WndProc(const HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam);
	static void Render();

};

extern class GUIComponent GUI;