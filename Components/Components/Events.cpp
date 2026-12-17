#include "Events.hpp"
#include "../Includes.hpp"

PreEvent::PreEvent() : PE_Caller(nullptr), PE_Function(nullptr), PE_Params(nullptr), PE_Detour(true) {}

PreEvent::PreEvent(class UObject* caller, class UFunction* function, void* params) : PE_Caller(caller), PE_Function(function), PE_Params(params), PE_Detour(true) {}

PreEvent::~PreEvent() {}

class UObject* PreEvent::Caller() const
{
	return PE_Caller;
}

template <typename T> T* PreEvent::GetCaller() const
{
	if (PE_Caller)
	{
		return static_cast<T*>(PE_Caller);
	}

	return nullptr;
}

class UFunction* PreEvent::Function() const
{
	return PE_Function;
}

void* PreEvent::Params() const
{
	return PE_Params;
}

template <typename T> T* PreEvent::GetParams() const
{
	if (PE_Params)
	{
		return reinterpret_cast<T*>(PE_Params);
	}

	return nullptr;
}

bool PreEvent::ShouldDetour() const
{
	if (PE_Function && EventsComponent::IsEventBlacklisted(PE_Function->ObjectInternalInteger))
	{
		return false;
	}

	return PE_Detour;
}

void PreEvent::SetDetour(bool bDetour)
{
	PE_Detour = bDetour;
}

PreEvent PreEvent::operator=(const PreEvent& other)
{
	PE_Caller = other.PE_Caller;
	PE_Function = other.PE_Function;
	PE_Params = other.PE_Params;
	PE_Detour = other.PE_Detour;
	return *this;
}

PostEvent::PostEvent() : PE_Result(nullptr) {}

PostEvent::PostEvent(class UObject* caller, class UFunction* function, void* params, void* result) : PreEvent(caller, function, params), PE_Result(result) {}

PostEvent::~PostEvent() {}

void* PostEvent::Result() const
{
	return PE_Result;
}

template <typename T> T* PostEvent::GetResult() const
{
	if (PE_Result)
	{
		return reinterpret_cast<T*>(PE_Result);
	}

	return nullptr;
}

PostEvent PostEvent::operator=(const PostEvent& other)
{
	PE_Caller = other.PE_Caller;
	PE_Function = other.PE_Function;
	PE_Params = other.PE_Params;
	PE_Detour = other.PE_Detour;
	PE_Result = other.PE_Result;
	return *this;
}

namespace Hooks
{
	void ExecuteFunctions(PreEvent& event)
	{
		std::vector<std::function<void()>> pending;
		{
			std::lock_guard<std::mutex> lock(MainComponent::GameFunctionsMutex);
			pending.swap(MainComponent::GameFunctions);
		}
		for (const auto& Func : pending) {
			if (Func) {
				Func();
			}
		}
	}

	void HUDPostRender(PreEvent& event)
	{
		if (event.Caller())
		{
			AHUD* hud = event.GetCaller<AHUD>();
			Instances.SetHUD(hud);
		}
	}

	void HUDPostRenderPost(const PostEvent& event)
	{
		Manager.OnTick();
	}

	void GameViewPortPostRender(PreEvent& event)
	{
		if (event.Caller())
		{
			Instances.SetGameViewportClient(event.GetCaller<UGameViewportClient>());
		}
	}

	void PlayerControllerTick(PreEvent& event)
	{
		if (event.Caller())
		{

			Instances.SetPlayerController(event.GetCaller<APlayerController>());
		}
	}

	void GameViewPortKeyPress(const PostEvent& event)
	{
		(void)event;
	}

	void GFxDataMainMenuAdded(PreEvent& event)
	{
		Instances.SetPlayerController(nullptr);
		GameState.MainMenuAdded();
	}
}

EventsComponent::EventsComponent() : Component("Events", "Manages function hooks and process event.") { OnCreate(); }

EventsComponent::~EventsComponent() { OnDestroy(); }

void EventsComponent::OnCreate()
{
	Detoured = false;
	ProcessEvent = nullptr;
}

void EventsComponent::OnDestroy()
{
	DetachDetour();
}

bool EventsComponent::IsDetoured()
{
	return (Detoured && ProcessEvent);
}

int EventsComponent::GetActiveDetourCalls()
{
	return ActiveDetourCalls.load();
}

void EventsComponent::AttachDetour(const ProcessEventType& detourFunction)
{
	if (!IsDetoured() && detourFunction)
	{
		MH_Initialize();
		LPVOID originalFn = nullptr;
		void* targetFn = reinterpret_cast<void*>(detourFunction);
		MH_STATUS status = MH_CreateHook(targetFn, reinterpret_cast<void*>(ProcessEventDetour), &originalFn);
		if (status == MH_OK || status == MH_ERROR_ALREADY_CREATED)
		{
			if (MH_EnableHook(targetFn) == MH_OK)
			{
				ProcessEvent = reinterpret_cast<ProcessEventType>(originalFn ? originalFn : targetFn);
				Detoured = true;
			}
		}
	}
}

void EventsComponent::DetachDetour()
{
	if (IsDetoured())
	{
		for (int i = 0; i < 10 && (CameraMod::IsRestorePending() || CarMod::IsRestorePending() || PaintMod::IsRestorePending() || ItemsMod::IsRestorePending() || RenderMod::IsRestorePending()); ++i)
		{
			Sleep(5);
		}
		MH_DisableHook(MH_ALL_HOOKS);
		Detoured = false;
		ProcessEvent = nullptr;
	}
}

void EventsComponent::ProcessEventDetour(class UObject* caller, class UFunction* function, void* params, void* result)
{
	struct ActiveGuard
	{
		std::atomic<int>& count;
		explicit ActiveGuard(std::atomic<int>& c) : count(c) { ++count; }
		~ActiveGuard() { --count; }
	} guard(ActiveDetourCalls);

	if (!ProcessEvent || !function) {
		return;
	}

	if (!Detoured)
	{
		ProcessEvent(caller, function, params, result);
		return;
	}

	static bool s_loggedFirstCall = false;
	if (!s_loggedFirstCall)
	{
		s_loggedFirstCall = true;
		Console.Success("[RLM Events] ProcessEventDetour invoked cleanly.");
	}

	try
	{
		PreEvent event(caller, function, params);

		auto preIt = PreHookedEvents.find(function->ObjectInternalInteger);
		if (preIt != PreHookedEvents.end())
		{
			for (const auto& preHookCallback : preIt->second)
			{
				preHookCallback(event);
			}
		}

		if (event.ShouldDetour())
		{
			ProcessEvent(caller, function, params, result);
		}

		auto postIt = PostHookedEvents.find(function->ObjectInternalInteger);
		if (postIt != PostHookedEvents.end())
		{
			PostEvent postEvent(caller, function, params, result);
			for (const auto& postHookCallback : postIt->second)
			{
				postHookCallback(postEvent);
			}
		}
	}
	catch (...) {
		Console.Error("ProcessEventDetour unknown exception");
	}
}

bool EventsComponent::IsEventBlacklisted(uint32_t functionInteger)
{
	return (std::find(BlacklistedEvents.begin(), BlacklistedEvents.end(), functionInteger) != BlacklistedEvents.end());
}

void EventsComponent::BlacklistEvent(const std::string& function)
{
	UFunction* foundFunction = Instances.FindStaticFunction(function);

	if (foundFunction)
	{
		if (!IsEventBlacklisted(foundFunction->ObjectInternalInteger))
		{
			BlacklistedEvents.emplace_back(foundFunction->ObjectInternalInteger);
			std::sort(BlacklistedEvents.begin(), BlacklistedEvents.end());
		}
	}
	else
	{
		Console.Warning(GetNameFormatted() + "Warning: Failed to blacklist function \"" + function + "\"!");
	}
}

void EventsComponent::WhitelistEvent(const std::string& functionName)
{
	UFunction* foundFunction = Instances.FindStaticFunction(functionName);

	if (foundFunction)
	{
		std::vector<uint32_t>::iterator blackIt = std::find(BlacklistedEvents.begin(), BlacklistedEvents.end(), foundFunction->ObjectInternalInteger);

		if (blackIt != BlacklistedEvents.end())
		{
			BlacklistedEvents.erase(blackIt);
			std::sort(BlacklistedEvents.begin(), BlacklistedEvents.end());
		}
	}
	else
	{
		Console.Warning(GetNameFormatted() + "Warning: Failed to whitelist function \"" + functionName + "\"!");
	}
}

void EventsComponent::HookEventPre(const std::string& functionName, std::function<void(PreEvent&)> preHook)
{
	UFunction* foundFunction = Instances.FindStaticFunction(functionName);

	if (foundFunction)
	{
		HookEventPre(foundFunction->ObjectInternalInteger, preHook);
	}
	else
	{
		Console.Warning(GetNameFormatted() + "Warning: Failed to hook function \"" + functionName + "\"!");
	}
}

void EventsComponent::HookEventPre(uint32_t functionIndex, std::function<void(PreEvent&)> preHook)
{
	UObject* foundFunction = UObject::GObjObjects()->at(functionIndex);

	if (foundFunction && foundFunction->IsA(UFunction::StaticClass()))
	{
		if (PreHookedEvents.find(functionIndex) != PreHookedEvents.end())
		{
			PreHookedEvents[functionIndex].push_back(preHook);
		}
		else
		{
			PreHookedEvents[functionIndex] = std::vector<std::function<void(PreEvent&)>>{ preHook };
		}
	}
	else
	{
		Console.Warning(GetNameFormatted() + "Warning: Failed to hook function at index \"" + std::to_string(functionIndex) + "\"!");
	}
}

void EventsComponent::HookEventPost(const std::string& functionName, std::function<void(const PostEvent&)> postHook)
{
	UFunction* foundFunction = Instances.FindStaticFunction(functionName);

	if (foundFunction)
	{
		HookEventPost(foundFunction->ObjectInternalInteger, postHook);
	}
	else
	{
		Console.Warning(GetNameFormatted() + "Warning: Failed to hook function \"" + functionName + "\"!");
	}
}

void EventsComponent::HookEventPost(uint32_t functionIndex, std::function<void(const PostEvent&)> postHook)
{
	UObject* foundFunction = UObject::GObjObjects()->at(functionIndex);

	if (foundFunction && foundFunction->IsA(UFunction::StaticClass()))
	{
		if (PostHookedEvents.find(functionIndex) != PostHookedEvents.end())
		{
			PostHookedEvents[functionIndex].push_back(postHook);
		}
		else
		{
			PostHookedEvents[functionIndex] = std::vector<std::function<void(const PostEvent&)>>{ postHook };
		}
	}
	else
	{
		Console.Warning(GetNameFormatted() + "Warning: Failed to hook function at index \"" + std::to_string(functionIndex) + "\"!");
	}
}

void EventsComponent::Initialize()
{

	HookEventPre("Function Engine.Interaction.Tick", &Hooks::ExecuteFunctions);

	if (Instances.FindStaticFunction("Function TAGame.PlayerController_TA.PlayerTick"))
	{
		HookEventPre("Function TAGame.PlayerController_TA.PlayerTick", &Hooks::PlayerControllerTick);
	}
	if (Instances.FindStaticFunction("Function TAGame.GFxData_MainMenu_TA.MainMenuAdded"))
	{
		HookEventPre("Function TAGame.GFxData_MainMenu_TA.MainMenuAdded", &Hooks::GFxDataMainMenuAdded);
	}

	CameraMod::Initialize();
	CarMod::Initialize();
	PaintMod::Initialize();
	ItemsMod::Initialize();
	RenderMod::Initialize();

	Console.Write(GetNameFormatted() + std::to_string(PreHookedEvents.size()) + " Pre-Hook(s) Initialized!");
	Console.Write(GetNameFormatted() + std::to_string(PostHookedEvents.size()) + " Post-Hook(s) Initialized!");
	Console.Write(GetNameFormatted() + std::to_string(BlacklistedEvents.size()) + " Backlisted Event(s) Initialized!");
}

class EventsComponent Events {};