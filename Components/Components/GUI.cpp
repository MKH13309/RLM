#include "GUI.hpp"
#include "../Includes.hpp"

#include <atomic>
#include <d3d11.h>
#include <dxgi.h>

#include "../ImGui/Kiero/kiero.h"
#include "../ImGui/imgui.h"
#include "../ImGui/imgui_impl_win32.h"
#include "../ImGui/imgui_impl_dx11.h"
#include "../ImGui/imgui_stdlib.h"

typedef HRESULT(__stdcall* Present)(IDXGISwapChain* pSwapChain, UINT SyncInterval, UINT Flags);
typedef HRESULT(__stdcall* ResizeBuffers)(IDXGISwapChain* pSwapChain, UINT BufferCount, UINT Width, UINT Height, DXGI_FORMAT NewFormat, UINT SwapChainFlags);
typedef LRESULT(CALLBACK* WNDPROC)(HWND, UINT, WPARAM, LPARAM);

extern LRESULT ImGui_ImplWin32_WndProcHandler(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam);
Present oPresent = nullptr;
ResizeBuffers oResizeBuffers = nullptr;
HWND window = NULL;
WNDPROC oWndProc = nullptr;
ID3D11Device* pDevice = NULL;
ID3D11DeviceContext* pContext = NULL;
ID3D11RenderTargetView* mainRenderTargetView = NULL;

GUIComponent::GUIComponent() : Component("UserInterface", "Displays an in-game RLM overlay.") { OnCreate(); }

GUIComponent::~GUIComponent() { OnDestroy(); }

static bool g_imguiInit = false;
static std::atomic<uint64_t> g_presentFrames{ 0 };
static std::atomic<int> g_inPresent{ 0 };
static std::atomic<bool> g_unloadRequested{ false };
static std::atomic<bool> g_unloading{ false };
static std::atomic<bool> g_wndProcRestored{ false };
static UINT g_backBufferWidth = 0;
static UINT g_backBufferHeight = 0;

static void CreateRenderTarget(IDXGISwapChain* pSwapChain)
{
	if (mainRenderTargetView)
	{
		mainRenderTargetView->Release();
		mainRenderTargetView = NULL;
	}

	ID3D11Texture2D* pBackBuffer = nullptr;
	if (SUCCEEDED(pSwapChain->GetBuffer(0, __uuidof(ID3D11Texture2D), reinterpret_cast<LPVOID*>(&pBackBuffer))) && pBackBuffer)
	{
		D3D11_TEXTURE2D_DESC desc{};
		pBackBuffer->GetDesc(&desc);
		g_backBufferWidth = desc.Width;
		g_backBufferHeight = desc.Height;
		if (pDevice)
		{
			pDevice->CreateRenderTargetView(pBackBuffer, NULL, &mainRenderTargetView);
		}
		pBackBuffer->Release();
	}
}

static void RestoreWndProcOnce()
{
	if (!g_wndProcRestored.exchange(true) && window && oWndProc)
	{
		SetWindowLongPtr(window, GWLP_WNDPROC, reinterpret_cast<LONG_PTR>(oWndProc));
		oWndProc = nullptr;
	}
}

static DWORD WINAPI UnloadThreadProc(LPVOID param)
{
	HMODULE hMod = reinterpret_cast<HMODULE>(param);

	g_unloading.store(true);
	GUI.IsOpen = false;
	RestoreWndProcOnce();

	kiero::shutdown();
	EventsComponent::DetachDetour();

	for (int i = 0; i < 200; ++i)
	{
		if (g_inPresent.load() == 0 && EventsComponent::GetActiveDetourCalls() == 0)
		{
			break;
		}
		Sleep(10);
	}
	Sleep(150);

	MH_Uninitialize();

	if (g_imguiInit)
	{
		ImGui_ImplDX11_Shutdown();
		ImGui_ImplWin32_Shutdown();
		ImGui::DestroyContext();
		if (mainRenderTargetView)
		{
			mainRenderTargetView->Release();
			mainRenderTargetView = NULL;
		}
		pContext = NULL;
		pDevice = NULL;
		window = NULL;
		g_imguiInit = false;
	}

	if (GUIComponent::InterfaceThread)
	{
		CloseHandle(GUIComponent::InterfaceThread);
		GUIComponent::InterfaceThread = NULL;
	}

	Console.Success("[RLM] Unhooked cleanly. Unloading RLM.dll (ready to reinject).");
	Console.Shutdown();

	if (hMod)
	{
		FreeLibraryAndExitThread(hMod, 0);
	}
	return 0;
}

HRESULT __stdcall hkResizeBuffers(IDXGISwapChain* pSwapChain, UINT BufferCount, UINT Width, UINT Height, DXGI_FORMAT NewFormat, UINT SwapChainFlags)
{
	if (g_unloading.load() || !oResizeBuffers)
	{
		return oResizeBuffers ? oResizeBuffers(pSwapChain, BufferCount, Width, Height, NewFormat, SwapChainFlags) : S_OK;
	}

	if (mainRenderTargetView)
	{
		mainRenderTargetView->Release();
		mainRenderTargetView = NULL;
	}
	if (g_imguiInit)
	{
		ImGui_ImplDX11_InvalidateDeviceObjects();
	}

	HRESULT hr = oResizeBuffers(pSwapChain, BufferCount, Width, Height, NewFormat, SwapChainFlags);

	if (SUCCEEDED(hr) && g_imguiInit)
	{
		DXGI_SWAP_CHAIN_DESC sd{};
		if (SUCCEEDED(pSwapChain->GetDesc(&sd)) && sd.OutputWindow && sd.OutputWindow != window)
		{
			RestoreWndProcOnce();
			window = sd.OutputWindow;
			g_wndProcRestored.store(false);
			oWndProc = reinterpret_cast<WNDPROC>(SetWindowLongPtr(window, GWLP_WNDPROC, reinterpret_cast<LONG_PTR>(GUIComponent::WndProc)));
		}
		CreateRenderTarget(pSwapChain);
		ImGui_ImplDX11_CreateDeviceObjects();
	}

	return hr;
}

HRESULT __stdcall hkPresent(IDXGISwapChain* pSwapChain, UINT SyncInterval, UINT Flags)
{
	struct PresentGuard
	{
		std::atomic<int>& count;
		explicit PresentGuard(std::atomic<int>& c) : count(c) { ++count; }
		~PresentGuard() { --count; }
	} guard(g_inPresent);

	if (g_unloading.load())
	{
		return oPresent(pSwapChain, SyncInterval, Flags);
	}

	if (!g_imguiInit)
	{
		if (SUCCEEDED(pSwapChain->GetDevice(__uuidof(ID3D11Device), reinterpret_cast<void**>(&pDevice))))
		{
			pDevice->GetImmediateContext(&pContext);
			DXGI_SWAP_CHAIN_DESC sd{};
			pSwapChain->GetDesc(&sd);
			window = sd.OutputWindow;

			CreateRenderTarget(pSwapChain);

			g_wndProcRestored.store(false);
			oWndProc = reinterpret_cast<WNDPROC>(SetWindowLongPtr(window, GWLP_WNDPROC, reinterpret_cast<LONG_PTR>(GUIComponent::WndProc)));
			GUIComponent::InitImGui();
			g_imguiInit = true;
			Console.Success("[RLM GUI] DX11 + ImGui initialized on game window.");
		}
		else
		{
			return oPresent(pSwapChain, SyncInterval, Flags);
		}
	}
	else if (!mainRenderTargetView)
	{
		CreateRenderTarget(pSwapChain);
	}

	const uint64_t frame = ++g_presentFrames;
	if (frame == 1)
	{
		Console.Success("[RLM GUI] First ImGui frame rendered via hkPresent.");
	}

	GUIComponent::Render();

	if (mainRenderTargetView)
	{
		pContext->OMSetRenderTargets(1, &mainRenderTargetView, NULL);
		ImGui_ImplDX11_RenderDrawData(ImGui::GetDrawData());
	}

	if (g_unloadRequested.exchange(false))
	{
		g_unloading.store(true);
		RestoreWndProcOnce();
		HANDLE unloadThread = CreateThread(nullptr, 0, UnloadThreadProc, CoreComponent::ModuleHandle, 0, nullptr);
		if (unloadThread)
		{
			CloseHandle(unloadThread);
		}
	}

	return oPresent(pSwapChain, SyncInterval, Flags);
}

DWORD WINAPI GuiHookThread()
{
	Console.Write("[RLM GUI] Waiting for D3D11 swapchain...");
	for (int attempt = 0; attempt < 120; ++attempt)
	{
		if (g_unloading.load())
		{
			return FALSE;
		}
		const kiero::Status::Enum initStatus = kiero::init(kiero::RenderType::D3D11);
		if (initStatus == kiero::Status::Success || initStatus == kiero::Status::AlreadyInitializedError)
		{
			const kiero::Status::Enum bindPresent = kiero::bind(8, reinterpret_cast<void**>(&oPresent), reinterpret_cast<void*>(hkPresent));
			const kiero::Status::Enum bindResize = kiero::bind(13, reinterpret_cast<void**>(&oResizeBuffers), reinterpret_cast<void*>(hkResizeBuffers));
			if (bindPresent == kiero::Status::Success)
			{
				Console.Success("[RLM GUI] Bound IDXGISwapChain::Present (index 8) at " + Format::ToHex(reinterpret_cast<void*>(kiero::getMethodsTable()[8])) + (bindResize == kiero::Status::Success ? " and ResizeBuffers (index 13)." : "."));
				return TRUE;
			}
			Console.Error("[RLM GUI] kiero::bind(8) failed with status " + std::to_string(static_cast<int>(bindPresent)));
			return FALSE;
		}
		Sleep(250);
	}
	Console.Error("[RLM GUI] Timed out waiting for kiero::init(D3D11).");
	return FALSE;
}

void GUIComponent::OnCreate() {}

void GUIComponent::OnDestroy() {}

void GUIComponent::Unload()
{
	if (g_imguiInit)
	{
		g_unloading.store(true);
		RestoreWndProcOnce();
		kiero::shutdown();
		EventsComponent::DetachDetour();
		MH_Uninitialize();
		ImGui_ImplDX11_Shutdown();
		ImGui_ImplWin32_Shutdown();
		ImGui::DestroyContext();
		if (mainRenderTargetView)
		{
			mainRenderTargetView->Release();
			mainRenderTargetView = NULL;
		}
		g_imguiInit = false;
	}

	if (InterfaceThread)
	{
		CloseHandle(InterfaceThread);
		InterfaceThread = NULL;
	}
}

HANDLE GUIComponent::InterfaceThread = NULL;

bool GUIComponent::IsOpen = true;

void GUIComponent::Initialize()
{
	InterfaceThread = CreateThread(nullptr, 0, reinterpret_cast<LPTHREAD_START_ROUTINE>(GuiHookThread), nullptr, 0, nullptr);
}

void GUIComponent::InitImGui()
{
	ImGui::CreateContext();
	ImGuiIO& io = ImGui::GetIO();
	io.ConfigFlags |= ImGuiConfigFlags_NoMouseCursorChange;
	io.ConfigFlags |= ImGuiConfigFlags_NavEnableKeyboard;
	io.ConfigFlags |= ImGuiConfigFlags_NavEnableGamepad;
	io.IniFilename = nullptr;
	ImGui_ImplWin32_Init(window);
	ImGui_ImplDX11_Init(pDevice, pContext);
}

LRESULT __stdcall GUIComponent::WndProc(const HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
	if (g_unloading.load())
	{
		return oWndProc ? CallWindowProc(oWndProc, hWnd, uMsg, wParam, lParam) : DefWindowProc(hWnd, uMsg, wParam, lParam);
	}

	if (uMsg == WM_KEYUP && wParam == VK_INSERT)
	{
		GUI.IsOpen = !GUI.IsOpen;
		if (GUI.IsOpen)
		{
			ClipCursor(nullptr);
		}
		return TRUE;
	}

	ImGui_ImplWin32_WndProcHandler(hWnd, uMsg, wParam, lParam);

	if (GUI.IsOpen)
	{
		if (uMsg == WM_INPUT ||
			uMsg == WM_SETCURSOR ||
			(uMsg >= WM_MOUSEFIRST && uMsg <= WM_MOUSELAST) ||
			uMsg == WM_NCMOUSEMOVE ||
			uMsg == WM_KEYDOWN ||
			uMsg == WM_KEYUP ||
			uMsg == WM_CHAR ||
			uMsg == WM_SYSKEYDOWN ||
			uMsg == WM_SYSKEYUP)
		{
			return TRUE;
		}
	}

	return CallWindowProc(oWndProc, hWnd, uMsg, wParam, lParam);
}

static void SyncFullscreenInput(ImGuiIO& io)
{
	static bool s_prevL = false;
	static bool s_prevR = false;

	if (!GUI.IsOpen || !window || !IsWindowVisible(window) || IsIconic(window))
	{
		s_prevL = false;
		s_prevR = false;
		return;
	}

	ClipCursor(nullptr);

	RECT rc{};
	GetClientRect(window, &rc);
	const float clientW = static_cast<float>(rc.right - rc.left);
	const float clientH = static_cast<float>(rc.bottom - rc.top);

	if (g_backBufferWidth > 0 && g_backBufferHeight > 0)
	{
		io.DisplaySize = ImVec2(static_cast<float>(g_backBufferWidth), static_cast<float>(g_backBufferHeight));
	}

	POINT pt{};
	if (GetCursorPos(&pt) && ScreenToClient(window, &pt))
	{
		float mx = static_cast<float>(pt.x);
		float my = static_cast<float>(pt.y);
		if (clientW > 0.0f && clientH > 0.0f && g_backBufferWidth > 0 && g_backBufferHeight > 0)
		{
			mx *= static_cast<float>(g_backBufferWidth) / clientW;
			my *= static_cast<float>(g_backBufferHeight) / clientH;
		}
		io.AddMousePosEvent(mx, my);
	}

	const bool currL = (GetAsyncKeyState(VK_LBUTTON) & 0x8000) != 0;
	const bool currR = (GetAsyncKeyState(VK_RBUTTON) & 0x8000) != 0;
	if (currL != s_prevL)
	{
		s_prevL = currL;
		io.AddMouseButtonEvent(0, currL);
	}
	if (currR != s_prevR)
	{
		s_prevR = currR;
		io.AddMouseButtonEvent(1, currR);
	}
}

void DefaultImGuiStyle()
{
	static bool s_styled = false;
	if (s_styled)
	{
		return;
	}
	s_styled = true;

	ImGui::StyleColorsDark();
	ImGuiStyle& style = ImGui::GetStyle();
	style.WindowPadding = ImVec2(12.0f, 12.0f);
	style.FramePadding = ImVec2(7.0f, 4.0f);
	style.ItemSpacing = ImVec2(8.0f, 6.0f);
	style.ItemInnerSpacing = ImVec2(6.0f, 4.0f);
	style.WindowRounding = 5.0f;
	style.ChildRounding = 4.0f;
	style.FrameRounding = 3.0f;
	style.TabRounding = 3.0f;
	style.GrabRounding = 2.0f;
	style.ScrollbarRounding = 3.0f;
	style.WindowBorderSize = 1.0f;
	style.ChildBorderSize = 1.0f;
	style.FrameBorderSize = 0.0f;
	style.SeparatorTextBorderSize = 1.0f;
	style.SeparatorTextAlign = ImVec2(0.0f, 0.5f);
	style.SeparatorTextPadding = ImVec2(0.0f, 4.0f);

	ImVec4* colors = style.Colors;
	colors[ImGuiCol_Text] = ImVec4(0.90f, 0.90f, 0.93f, 1.00f);
	colors[ImGuiCol_TextDisabled] = ImVec4(0.52f, 0.52f, 0.58f, 1.00f);
	colors[ImGuiCol_WindowBg] = ImVec4(0.067f, 0.067f, 0.082f, 0.98f);
	colors[ImGuiCol_ChildBg] = ImVec4(0.098f, 0.098f, 0.118f, 1.00f);
	colors[ImGuiCol_PopupBg] = ImVec4(0.090f, 0.090f, 0.110f, 0.98f);
	colors[ImGuiCol_Border] = ImVec4(0.21f, 0.21f, 0.25f, 1.00f);
	colors[ImGuiCol_FrameBg] = ImVec4(0.145f, 0.145f, 0.175f, 1.00f);
	colors[ImGuiCol_FrameBgHovered] = ImVec4(0.195f, 0.195f, 0.235f, 1.00f);
	colors[ImGuiCol_FrameBgActive] = ImVec4(0.245f, 0.245f, 0.295f, 1.00f);
	colors[ImGuiCol_TitleBg] = ImVec4(0.055f, 0.055f, 0.070f, 1.00f);
	colors[ImGuiCol_TitleBgActive] = ImVec4(0.055f, 0.055f, 0.070f, 1.00f);
	colors[ImGuiCol_TitleBgCollapsed] = ImVec4(0.055f, 0.055f, 0.070f, 1.00f);
	colors[ImGuiCol_ScrollbarBg] = ImVec4(0.07f, 0.07f, 0.09f, 0.60f);
	colors[ImGuiCol_ScrollbarGrab] = ImVec4(0.24f, 0.24f, 0.29f, 1.00f);
	colors[ImGuiCol_ScrollbarGrabHovered] = ImVec4(0.32f, 0.32f, 0.38f, 1.00f);
	colors[ImGuiCol_ScrollbarGrabActive] = ImVec4(0.40f, 0.40f, 0.48f, 1.00f);
	colors[ImGuiCol_CheckMark] = ImVec4(0.78f, 0.82f, 0.94f, 1.00f);
	colors[ImGuiCol_SliderGrab] = ImVec4(0.56f, 0.60f, 0.72f, 1.00f);
	colors[ImGuiCol_SliderGrabActive] = ImVec4(0.78f, 0.82f, 0.94f, 1.00f);
	colors[ImGuiCol_Button] = ImVec4(0.16f, 0.16f, 0.20f, 1.00f);
	colors[ImGuiCol_ButtonHovered] = ImVec4(0.23f, 0.23f, 0.28f, 1.00f);
	colors[ImGuiCol_ButtonActive] = ImVec4(0.28f, 0.28f, 0.34f, 1.00f);
	colors[ImGuiCol_Header] = ImVec4(0.19f, 0.19f, 0.24f, 1.00f);
	colors[ImGuiCol_HeaderHovered] = ImVec4(0.25f, 0.25f, 0.31f, 1.00f);
	colors[ImGuiCol_HeaderActive] = ImVec4(0.30f, 0.30f, 0.37f, 1.00f);
	colors[ImGuiCol_Separator] = ImVec4(0.22f, 0.22f, 0.26f, 1.00f);
	colors[ImGuiCol_SeparatorHovered] = ImVec4(0.35f, 0.35f, 0.42f, 1.00f);
	colors[ImGuiCol_SeparatorActive] = ImVec4(0.45f, 0.45f, 0.54f, 1.00f);
	colors[ImGuiCol_ResizeGrip] = ImVec4(0.28f, 0.28f, 0.34f, 0.45f);
	colors[ImGuiCol_ResizeGripHovered] = ImVec4(0.45f, 0.45f, 0.54f, 0.75f);
	colors[ImGuiCol_ResizeGripActive] = ImVec4(0.65f, 0.68f, 0.78f, 0.95f);
}

float GUIComponent::HalfColumnWidth()
{
	const float avail = ImGui::GetContentRegionAvail().x;
	const float spacing = ImGui::GetStyle().ItemSpacing.x;
	const float half = (avail - spacing) * 0.5f;
	return (half > 140.0f) ? half : 140.0f;
}

float GUIComponent::SliderWidth(float labelReserve)
{
	const float avail = ImGui::GetContentRegionAvail().x;
	const float w = avail - labelReserve;
	return (w > 70.0f) ? w : 70.0f;
}

bool GUIComponent::BeginCard(const char* id, const char* title, float width, float height)
{
	const bool open = ImGui::BeginChild(id, ImVec2(width, height), true);
	if (open && title && title[0] != '\0')
	{
		ImGui::SeparatorText(title);
		ImGui::Spacing();
	}
	return open;
}

void GUIComponent::EndCard()
{
	ImGui::EndChild();
}

void GUIComponent::InitMainTab()
{
	const float leftW = HalfColumnWidth();

	if (BeginCard("##misc_controls", "Mod Controls", leftW, 0.0f))
	{
		ImGui::Text("RLM v1.0");
		ImGui::TextDisabled("Toggle key: Insert");
		ImGui::Separator();
		ImGui::Spacing();
		if (ImGui::Button("Unhook & Unload", ImVec2(-1.0f, 30.0f)))
		{
			CameraMod::PrepareUnload();
			CarMod::PrepareUnload();
			PaintMod::PrepareUnload();
			ItemsMod::PrepareUnload();
			RenderMod::PrepareUnload();
			g_unloadRequested.store(true);
		}
	}
	EndCard();

	ImGui::SameLine();

	if (BeginCard("##misc_session", "Session", 0.0f, 0.0f))
	{
		ImGui::Text("Viewport: %ux%u", g_backBufferWidth, g_backBufferHeight);
		ImGui::Text("Rendered Frames: %llu", static_cast<unsigned long long>(g_presentFrames.load()));
	}
	EndCard();
}

void GUIComponent::Render()
{
	ImGui_ImplDX11_NewFrame();
	ImGui_ImplWin32_NewFrame();

	ImGuiIO& io = ImGui::GetIO();
	SyncFullscreenInput(io);

	ImGui::NewFrame();

	DefaultImGuiStyle();

	GUI.DisplayX = static_cast<int>(io.DisplaySize.x);
	GUI.DisplayY = static_cast<int>(io.DisplaySize.y);
	io.MouseDrawCursor = IsOpen;

	if (IsOpen)
	{
		static int s_activeTab = 0;
		const char* tabLabels[] = { "Camera", "Car", "Loadout", "Render", "Misc" };

		ImGui::SetNextWindowSizeConstraints(ImVec2(540.0f, 400.0f), ImVec2(1600.0f, 1000.0f));
		ImGui::SetNextWindowSize(ImVec2(760.0f, 550.0f), ImGuiCond_FirstUseEver);
		if (ImGui::Begin("RLM", &IsOpen, ImGuiWindowFlags_NoCollapse | ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoScrollWithMouse))
		{
			const ImGuiStyle& style = ImGui::GetStyle();
			const int tabCount = 5;
			const float availW = ImGui::GetContentRegionAvail().x;
			const float tabW = (availW - style.ItemSpacing.x * static_cast<float>(tabCount - 1)) / static_cast<float>(tabCount);
			const float btnW = (tabW > 60.0f) ? tabW : 60.0f;

			for (int i = 0; i < tabCount; ++i)
			{
				if (i > 0)
				{
					ImGui::SameLine();
				}

				const bool selected = (s_activeTab == i);
				ImGui::PushStyleColor(
					ImGuiCol_Button,
					selected ? ImVec4(0.24f, 0.25f, 0.32f, 1.00f) : ImVec4(0.11f, 0.11f, 0.135f, 1.00f));
				ImGui::PushStyleColor(
					ImGuiCol_ButtonHovered,
					selected ? ImVec4(0.28f, 0.29f, 0.37f, 1.00f) : ImVec4(0.17f, 0.17f, 0.21f, 1.00f));
				ImGui::PushStyleColor(
					ImGuiCol_ButtonActive,
					ImVec4(0.32f, 0.33f, 0.42f, 1.00f));
				ImGui::PushStyleColor(
					ImGuiCol_Text,
					selected ? ImVec4(0.96f, 0.96f, 0.98f, 1.00f) : ImVec4(0.68f, 0.68f, 0.74f, 1.00f));

				if (ImGui::Button(tabLabels[i], ImVec2(btnW, 28.0f)))
				{
					s_activeTab = i;
				}

				ImGui::PopStyleColor(4);
			}

			ImGui::Spacing();
			ImGui::Separator();
			ImGui::Spacing();

			if (s_activeTab == 0)
			{
				CameraMod::RenderTab();
			}
			else if (s_activeTab == 1)
			{
				CarMod::RenderTab();
			}
			else if (s_activeTab == 2)
			{
				ItemsMod::RenderSection();
				PaintMod::RenderTab();
			}
			else if (s_activeTab == 3)
			{
				RenderMod::RenderTab();
			}
			else
			{
				InitMainTab();
			}
		}
		ImGui::End();
	}

	ImGui::Render();
}

class GUIComponent GUI {};
