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
	ImGuiStyle& style = ImGui::GetStyle();

	style.Alpha = 0.96f;
	style.WindowPadding = ImVec2(12.0f, 10.0f);
	style.WindowRounding = 4.0f;
	style.WindowBorderSize = 1.0f;
	style.WindowTitleAlign = ImVec2(0.5f, 0.5f);
	style.FramePadding = ImVec2(8.0f, 5.0f);
	style.FrameRounding = 3.0f;
	style.ItemSpacing = ImVec2(8.0f, 6.0f);
	style.TabRounding = 3.0f;

	style.Colors[ImGuiCol_Text] = ImVec4(0.95f, 0.96f, 0.98f, 1.0f);
	style.Colors[ImGuiCol_TextDisabled] = ImVec4(0.58f, 0.60f, 0.65f, 1.0f);
	style.Colors[ImGuiCol_WindowBg] = ImVec4(0.09f, 0.10f, 0.12f, 0.96f);
	style.Colors[ImGuiCol_ChildBg] = ImVec4(0.12f, 0.13f, 0.16f, 1.0f);
	style.Colors[ImGuiCol_Border] = ImVec4(0.24f, 0.27f, 0.34f, 1.0f);
	style.Colors[ImGuiCol_FrameBg] = ImVec4(0.16f, 0.18f, 0.22f, 1.0f);
	style.Colors[ImGuiCol_FrameBgHovered] = ImVec4(0.15f, 0.45f, 0.85f, 0.80f);
	style.Colors[ImGuiCol_FrameBgActive] = ImVec4(0.10f, 0.38f, 0.78f, 1.0f);
	style.Colors[ImGuiCol_TitleBg] = ImVec4(0.07f, 0.08f, 0.10f, 1.0f);
	style.Colors[ImGuiCol_TitleBgActive] = ImVec4(0.10f, 0.32f, 0.64f, 1.0f);
	style.Colors[ImGuiCol_Button] = ImVec4(0.16f, 0.19f, 0.24f, 1.0f);
	style.Colors[ImGuiCol_ButtonHovered] = ImVec4(0.18f, 0.50f, 0.90f, 1.0f);
	style.Colors[ImGuiCol_ButtonActive] = ImVec4(0.12f, 0.40f, 0.78f, 1.0f);
	style.Colors[ImGuiCol_Tab] = ImVec4(0.13f, 0.15f, 0.19f, 1.0f);
	style.Colors[ImGuiCol_TabHovered] = ImVec4(0.18f, 0.50f, 0.90f, 1.0f);
	style.Colors[ImGuiCol_TabActive] = ImVec4(0.12f, 0.42f, 0.80f, 1.0f);
}

void GUIComponent::InitMainTab()
{
	ImGui::Text("Rocket League Mod (RLM) - v1.0.0");
	ImGui::TextDisabled("Press [Insert] to show/hide this window.");
	ImGui::Separator();

	ImGui::Text("Runtime Status");
	ImGui::BulletText("ProcessEvent Hook: %s", EventsComponent::IsDetoured() ? "Active" : "Inactive");
	ImGui::BulletText("DX11 Present Frames: %llu", static_cast<unsigned long long>(g_presentFrames.load()));
	ImGui::BulletText("Viewport Size: %d x %d", GUI.DisplayX, GUI.DisplayY);
	if (GNames)
	{
		ImGui::BulletText("GNames: 0x%p (count: %d)", static_cast<void*>(GNames), GNames->size());
	}
	if (GObjects)
	{
		ImGui::BulletText("GObjects: 0x%p (count: %d)", static_cast<void*>(GObjects), GObjects->size());
	}

	ImGui::Separator();
	if (ImGui::Button("Unhook & Unload"))
	{
		CameraMod::PrepareUnload();
		g_unloadRequested.store(true);
	}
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
		ImGui::SetNextWindowSize(ImVec2(520.0f, 340.0f), ImGuiCond_FirstUseEver);
		if (ImGui::Begin("RLM", &IsOpen, ImGuiWindowFlags_NoCollapse))
		{
			if (ImGui::BeginTabBar("RLM_Tabs", ImGuiTabBarFlags_None))
			{
				if (ImGui::BeginTabItem("Overview"))
				{
					InitMainTab();
					ImGui::EndTabItem();
				}
				if (ImGui::BeginTabItem("Camera"))
				{
					CameraMod::RenderTab();
					ImGui::EndTabItem();
				}
				ImGui::EndTabBar();
			}
		}
		ImGui::End();
	}

	ImGui::Render();
}

class GUIComponent GUI {};
