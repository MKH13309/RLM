/*
#############################################################################################
# Rocket League (RLSDK) SDK Steam-Latest
# Generated with the CodeRedGenerator v1.2.1
# ========================================================================================= #
# File: IpDrv_classes.cpp
# ========================================================================================= #
# Credits: ItsBrank, TheFeckless
# Links: www.github.com/CodeRedModding/CodeRed-Generator
#############################################################################################
*/
#include "../SdkHeaders.hpp"

#ifdef _MSC_VER
#pragma pack(push, 0x8)
#endif

/*
# ========================================================================================= #
# Functions
# ========================================================================================= #
*/

// Function IpDrv.AdHocDelegates.EventAdHocDestroyed
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UAdHocDelegates::EventAdHocDestroyed()
{
	static UFunction* uFnEventAdHocDestroyed = nullptr;

	if (!uFnEventAdHocDestroyed)
	{
		uFnEventAdHocDestroyed = UFunction::FindFunction("Function IpDrv.AdHocDelegates.EventAdHocDestroyed");
	}

	UAdHocDelegates_execEventAdHocDestroyed_Params EventAdHocDestroyed_Params;
	memset(&EventAdHocDestroyed_Params, 0, sizeof(EventAdHocDestroyed_Params));

	this->ProcessEvent(uFnEventAdHocDestroyed, &EventAdHocDestroyed_Params, nullptr);
}

// Function IpDrv.AdHocDelegates.EventAdHocFinalized
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UAdHocDelegates::EventAdHocFinalized()
{
	static UFunction* uFnEventAdHocFinalized = nullptr;

	if (!uFnEventAdHocFinalized)
	{
		uFnEventAdHocFinalized = UFunction::FindFunction("Function IpDrv.AdHocDelegates.EventAdHocFinalized");
	}

	UAdHocDelegates_execEventAdHocFinalized_Params EventAdHocFinalized_Params;
	memset(&EventAdHocFinalized_Params, 0, sizeof(EventAdHocFinalized_Params));

	this->ProcessEvent(uFnEventAdHocFinalized, &EventAdHocFinalized_Params, nullptr);
}

// Function IpDrv.AdHocDelegates.EventStationDisconnected
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UAdHocDelegates::EventStationDisconnected()
{
	static UFunction* uFnEventStationDisconnected = nullptr;

	if (!uFnEventStationDisconnected)
	{
		uFnEventStationDisconnected = UFunction::FindFunction("Function IpDrv.AdHocDelegates.EventStationDisconnected");
	}

	UAdHocDelegates_execEventStationDisconnected_Params EventStationDisconnected_Params;
	memset(&EventStationDisconnected_Params, 0, sizeof(EventStationDisconnected_Params));

	this->ProcessEvent(uFnEventStationDisconnected, &EventStationDisconnected_Params, nullptr);
}

// Function IpDrv.AdHocDelegates.EventStationConnected
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UAdHocDelegates::EventStationConnected()
{
	static UFunction* uFnEventStationConnected = nullptr;

	if (!uFnEventStationConnected)
	{
		uFnEventStationConnected = UFunction::FindFunction("Function IpDrv.AdHocDelegates.EventStationConnected");
	}

	UAdHocDelegates_execEventStationConnected_Params EventStationConnected_Params;
	memset(&EventStationConnected_Params, 0, sizeof(EventStationConnected_Params));

	this->ProcessEvent(uFnEventStationConnected, &EventStationConnected_Params, nullptr);
}

// Function IpDrv.AdHocDelegates.EventBecomeStation
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UAdHocDelegates::EventBecomeStation()
{
	static UFunction* uFnEventBecomeStation = nullptr;

	if (!uFnEventBecomeStation)
	{
		uFnEventBecomeStation = UFunction::FindFunction("Function IpDrv.AdHocDelegates.EventBecomeStation");
	}

	UAdHocDelegates_execEventBecomeStation_Params EventBecomeStation_Params;
	memset(&EventBecomeStation_Params, 0, sizeof(EventBecomeStation_Params));

	this->ProcessEvent(uFnEventBecomeStation, &EventBecomeStation_Params, nullptr);
}

// Function IpDrv.AdHocDelegates.EventAccessPointCreated
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UAdHocDelegates::EventAccessPointCreated()
{
	static UFunction* uFnEventAccessPointCreated = nullptr;

	if (!uFnEventAccessPointCreated)
	{
		uFnEventAccessPointCreated = UFunction::FindFunction("Function IpDrv.AdHocDelegates.EventAccessPointCreated");
	}

	UAdHocDelegates_execEventAccessPointCreated_Params EventAccessPointCreated_Params;
	memset(&EventAccessPointCreated_Params, 0, sizeof(EventAccessPointCreated_Params));

	this->ProcessEvent(uFnEventAccessPointCreated, &EventAccessPointCreated_Params, nullptr);
}

// Function IpDrv.AdHocDelegates.EventAdHocInitialized
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UAdHocDelegates::EventAdHocInitialized()
{
	static UFunction* uFnEventAdHocInitialized = nullptr;

	if (!uFnEventAdHocInitialized)
	{
		uFnEventAdHocInitialized = UFunction::FindFunction("Function IpDrv.AdHocDelegates.EventAdHocInitialized");
	}

	UAdHocDelegates_execEventAdHocInitialized_Params EventAdHocInitialized_Params;
	memset(&EventAdHocInitialized_Params, 0, sizeof(EventAdHocInitialized_Params));

	this->ProcessEvent(uFnEventAdHocInitialized, &EventAdHocInitialized_Params, nullptr);
}

// Function IpDrv.AdHocDelegates.EventAdHocError
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class UError*                  Error                          (CPF_Parm)

void UAdHocDelegates::EventAdHocError(class UError* Error)
{
	static UFunction* uFnEventAdHocError = nullptr;

	if (!uFnEventAdHocError)
	{
		uFnEventAdHocError = UFunction::FindFunction("Function IpDrv.AdHocDelegates.EventAdHocError");
	}

	UAdHocDelegates_execEventAdHocError_Params EventAdHocError_Params;
	memset(&EventAdHocError_Params, 0, sizeof(EventAdHocError_Params));
	EventAdHocError_Params.Error = Error;

	this->ProcessEvent(uFnEventAdHocError, &EventAdHocError_Params, nullptr);
}

// Function IpDrv.AdHocDelegates.EventAdHocOnNetworkChanged
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class TArray<struct FAdHocAccessPointInfo> Ahapis                         (CPF_Parm | CPF_NeedCtorLink)

void UAdHocDelegates::EventAdHocOnNetworkChanged(const class TArray<struct FAdHocAccessPointInfo>& Ahapis)
{
	static UFunction* uFnEventAdHocOnNetworkChanged = nullptr;

	if (!uFnEventAdHocOnNetworkChanged)
	{
		uFnEventAdHocOnNetworkChanged = UFunction::FindFunction("Function IpDrv.AdHocDelegates.EventAdHocOnNetworkChanged");
	}

	UAdHocDelegates_execEventAdHocOnNetworkChanged_Params EventAdHocOnNetworkChanged_Params;
	memset(&EventAdHocOnNetworkChanged_Params, 0, sizeof(EventAdHocOnNetworkChanged_Params));
	memcpy(&EventAdHocOnNetworkChanged_Params.Ahapis, &Ahapis, sizeof(Ahapis));

	this->ProcessEvent(uFnEventAdHocOnNetworkChanged, &EventAdHocOnNetworkChanged_Params, nullptr);
}

// Function IpDrv.OnlineSubsystemCommonImpl.GetRegisteredPlayers
// [0x00420002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// class TArray<struct FUniqueNetId> OutRegisteredPlayers           (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineSubsystemCommonImpl::GetRegisteredPlayers(const class FName& SessionName, class TArray<struct FUniqueNetId>& outOutRegisteredPlayers)
{
	static UFunction* uFnGetRegisteredPlayers = nullptr;

	if (!uFnGetRegisteredPlayers)
	{
		uFnGetRegisteredPlayers = UFunction::FindFunction("Function IpDrv.OnlineSubsystemCommonImpl.GetRegisteredPlayers");
	}

	UOnlineSubsystemCommonImpl_execGetRegisteredPlayers_Params GetRegisteredPlayers_Params;
	memset(&GetRegisteredPlayers_Params, 0, sizeof(GetRegisteredPlayers_Params));
	memcpy(&GetRegisteredPlayers_Params.SessionName, &SessionName, sizeof(SessionName));
	memcpy(&GetRegisteredPlayers_Params.OutRegisteredPlayers, &outOutRegisteredPlayers, sizeof(outOutRegisteredPlayers));

	this->ProcessEvent(uFnGetRegisteredPlayers, &GetRegisteredPlayers_Params, nullptr);

	memcpy(&outOutRegisteredPlayers, &GetRegisteredPlayers_Params.OutRegisteredPlayers, sizeof(GetRegisteredPlayers_Params.OutRegisteredPlayers));
}

// Function IpDrv.OnlineSubsystemCommonImpl.IsPlayerInSession
// [0x00020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemCommonImpl::IsPlayerInSession(const class FName& SessionName, const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnIsPlayerInSession = nullptr;

	if (!uFnIsPlayerInSession)
	{
		uFnIsPlayerInSession = UFunction::FindFunction("Function IpDrv.OnlineSubsystemCommonImpl.IsPlayerInSession");
	}

	UOnlineSubsystemCommonImpl_execIsPlayerInSession_Params IsPlayerInSession_Params;
	memset(&IsPlayerInSession_Params, 0, sizeof(IsPlayerInSession_Params));
	memcpy(&IsPlayerInSession_Params.SessionName, &SessionName, sizeof(SessionName));
	memcpy(&IsPlayerInSession_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	uFnIsPlayerInSession->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnIsPlayerInSession, &IsPlayerInSession_Params, nullptr);
	uFnIsPlayerInSession->FunctionFlags |= 0x400;

	return IsPlayerInSession_Params.ReturnValue;
}

// Function IpDrv.OnlineSubsystemCommonImpl.GetPlayerNicknameFromIndex
// [0x00020800] (FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// int32_t                        UserIndex                      (CPF_Parm)

class FString UOnlineSubsystemCommonImpl::eventGetPlayerNicknameFromIndex(int32_t UserIndex)
{
	static UFunction* uFnGetPlayerNicknameFromIndex = nullptr;

	if (!uFnGetPlayerNicknameFromIndex)
	{
		uFnGetPlayerNicknameFromIndex = UFunction::FindFunction("Function IpDrv.OnlineSubsystemCommonImpl.GetPlayerNicknameFromIndex");
	}

	UOnlineSubsystemCommonImpl_eventGetPlayerNicknameFromIndex_Params GetPlayerNicknameFromIndex_Params;
	memset(&GetPlayerNicknameFromIndex_Params, 0, sizeof(GetPlayerNicknameFromIndex_Params));
	GetPlayerNicknameFromIndex_Params.UserIndex = UserIndex;

	this->ProcessEvent(uFnGetPlayerNicknameFromIndex, &GetPlayerNicknameFromIndex_Params, nullptr);

	return GetPlayerNicknameFromIndex_Params.ReturnValue;
}

// Function IpDrv.OnlineSubsystemCommonImpl.OnSanitizeStringComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FWordFilterResult       Result                         (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemCommonImpl::OnSanitizeStringComplete(const struct FWordFilterResult& Result)
{
	static UFunction* uFnOnSanitizeStringComplete = nullptr;

	if (!uFnOnSanitizeStringComplete)
	{
		uFnOnSanitizeStringComplete = UFunction::FindFunction("Function IpDrv.OnlineSubsystemCommonImpl.OnSanitizeStringComplete");
	}

	UOnlineSubsystemCommonImpl_execOnSanitizeStringComplete_Params OnSanitizeStringComplete_Params;
	memset(&OnSanitizeStringComplete_Params, 0, sizeof(OnSanitizeStringComplete_Params));
	memcpy(&OnSanitizeStringComplete_Params.Result, &Result, sizeof(Result));

	this->ProcessEvent(uFnOnSanitizeStringComplete, &OnSanitizeStringComplete_Params, nullptr);
}

// Function IpDrv.AvatarDownloadComponent.TriggerAvatarCallbacks
// [0x00040003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// class UAvatarDownload*         Avatar                         (CPF_Parm)

void UAvatarDownloadComponent::TriggerAvatarCallbacks(class UAvatarDownload* Avatar)
{
	static UFunction* uFnTriggerAvatarCallbacks = nullptr;

	if (!uFnTriggerAvatarCallbacks)
	{
		uFnTriggerAvatarCallbacks = UFunction::FindFunction("Function IpDrv.AvatarDownloadComponent.TriggerAvatarCallbacks");
	}

	UAvatarDownloadComponent_execTriggerAvatarCallbacks_Params TriggerAvatarCallbacks_Params;
	memset(&TriggerAvatarCallbacks_Params, 0, sizeof(TriggerAvatarCallbacks_Params));
	TriggerAvatarCallbacks_Params.Avatar = Avatar;

	this->ProcessEvent(uFnTriggerAvatarCallbacks, &TriggerAvatarCallbacks_Params, nullptr);
}

// Function IpDrv.AvatarDownloadComponent.HandleOnlineImageDownloaded
// [0x00040003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// struct FOnlineImageDownload    ImageInfo                      (CPF_Parm | CPF_NeedCtorLink)

void UAvatarDownloadComponent::HandleOnlineImageDownloaded(const struct FOnlineImageDownload& ImageInfo)
{
	static UFunction* uFnHandleOnlineImageDownloaded = nullptr;

	if (!uFnHandleOnlineImageDownloaded)
	{
		uFnHandleOnlineImageDownloaded = UFunction::FindFunction("Function IpDrv.AvatarDownloadComponent.HandleOnlineImageDownloaded");
	}

	UAvatarDownloadComponent_execHandleOnlineImageDownloaded_Params HandleOnlineImageDownloaded_Params;
	memset(&HandleOnlineImageDownloaded_Params, 0, sizeof(HandleOnlineImageDownloaded_Params));
	memcpy(&HandleOnlineImageDownloaded_Params.ImageInfo, &ImageInfo, sizeof(ImageInfo));

	this->ProcessEvent(uFnHandleOnlineImageDownloaded, &HandleOnlineImageDownloaded_Params, nullptr);
}

// Function IpDrv.AvatarDownloadComponent.GetAvatar
// [0x00840003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_HasDefaults | FUNC_AllFlags)
// Parameter Info:
// class UAvatarDownload*         ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// EAvatarSize                    Size                           (CPF_Parm)

class UAvatarDownload* UAvatarDownloadComponent::GetAvatar(const struct FUniqueNetId& PlayerID, EAvatarSize Size)
{
	static UFunction* uFnGetAvatar = nullptr;

	if (!uFnGetAvatar)
	{
		uFnGetAvatar = UFunction::FindFunction("Function IpDrv.AvatarDownloadComponent.GetAvatar");
	}

	UAvatarDownloadComponent_execGetAvatar_Params GetAvatar_Params;
	memset(&GetAvatar_Params, 0, sizeof(GetAvatar_Params));
	memcpy(&GetAvatar_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	GetAvatar_Params.Size = static_cast<uint8_t>(Size);

	this->ProcessEvent(uFnGetAvatar, &GetAvatar_Params, nullptr);

	return GetAvatar_Params.ReturnValue;
}

// Function IpDrv.AvatarDownloadComponent.ClearPendingDownloads
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UAvatarDownloadComponent::ClearPendingDownloads()
{
	static UFunction* uFnClearPendingDownloads = nullptr;

	if (!uFnClearPendingDownloads)
	{
		uFnClearPendingDownloads = UFunction::FindFunction("Function IpDrv.AvatarDownloadComponent.ClearPendingDownloads");
	}

	UAvatarDownloadComponent_execClearPendingDownloads_Params ClearPendingDownloads_Params;
	memset(&ClearPendingDownloads_Params, 0, sizeof(ClearPendingDownloads_Params));

	this->ProcessEvent(uFnClearPendingDownloads, &ClearPendingDownloads_Params, nullptr);
}

// Function IpDrv.AvatarDownloadComponent.CleanupAvatars
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UAvatarDownloadComponent::CleanupAvatars()
{
	static UFunction* uFnCleanupAvatars = nullptr;

	if (!uFnCleanupAvatars)
	{
		uFnCleanupAvatars = UFunction::FindFunction("Function IpDrv.AvatarDownloadComponent.CleanupAvatars");
	}

	UAvatarDownloadComponent_execCleanupAvatars_Params CleanupAvatars_Params;
	memset(&CleanupAvatars_Params, 0, sizeof(CleanupAvatars_Params));

	this->ProcessEvent(uFnCleanupAvatars, &CleanupAvatars_Params, nullptr);
}

// Function IpDrv.AvatarDownloadComponent.DownloadAvatar
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// EAvatarSize                    Size                           (CPF_Parm)
// class FString                  URL                            (CPF_Parm | CPF_NeedCtorLink)

void UAvatarDownloadComponent::DownloadAvatar(const struct FUniqueNetId& PlayerID, EAvatarSize Size, const class FString& URL)
{
	static UFunction* uFnDownloadAvatar = nullptr;

	if (!uFnDownloadAvatar)
	{
		uFnDownloadAvatar = UFunction::FindFunction("Function IpDrv.AvatarDownloadComponent.DownloadAvatar");
	}

	UAvatarDownloadComponent_execDownloadAvatar_Params DownloadAvatar_Params;
	memset(&DownloadAvatar_Params, 0, sizeof(DownloadAvatar_Params));
	memcpy(&DownloadAvatar_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	DownloadAvatar_Params.Size = static_cast<uint8_t>(Size);
	memcpy(&DownloadAvatar_Params.URL, &URL, sizeof(URL));

	this->ProcessEvent(uFnDownloadAvatar, &DownloadAvatar_Params, nullptr);
}

// Function IpDrv.AvatarDownloadComponent.StoreNewAvatars
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// EAvatarSize                    Size                           (CPF_Parm)
// struct FScriptDelegate         ReadOnlineAvatarCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FUniqueNetId> NewPlayerIDs                   (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UAvatarDownloadComponent::StoreNewAvatars(EAvatarSize Size, const struct FScriptDelegate& ReadOnlineAvatarCompleteDelegate, class TArray<struct FUniqueNetId>& outNewPlayerIDs)
{
	static UFunction* uFnStoreNewAvatars = nullptr;

	if (!uFnStoreNewAvatars)
	{
		uFnStoreNewAvatars = UFunction::FindFunction("Function IpDrv.AvatarDownloadComponent.StoreNewAvatars");
	}

	UAvatarDownloadComponent_execStoreNewAvatars_Params StoreNewAvatars_Params;
	memset(&StoreNewAvatars_Params, 0, sizeof(StoreNewAvatars_Params));
	StoreNewAvatars_Params.Size = static_cast<uint8_t>(Size);
	memcpy(&StoreNewAvatars_Params.ReadOnlineAvatarCompleteDelegate, &ReadOnlineAvatarCompleteDelegate, sizeof(ReadOnlineAvatarCompleteDelegate));
	memcpy(&StoreNewAvatars_Params.NewPlayerIDs, &outNewPlayerIDs, sizeof(outNewPlayerIDs));

	uFnStoreNewAvatars->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnStoreNewAvatars, &StoreNewAvatars_Params, nullptr);
	uFnStoreNewAvatars->FunctionFlags |= 0x400;

	memcpy(&outNewPlayerIDs, &StoreNewAvatars_Params.NewPlayerIDs, sizeof(StoreNewAvatars_Params.NewPlayerIDs));
}

// Function IpDrv.AvatarDownloadComponent.ProcessOldRequests
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// EAvatarSize                    SizeType                       (CPF_Parm)
// struct FScriptDelegate         ReadOnlineAvatarCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FUniqueNetId> InPlayerIDs                    (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class TArray<struct FUniqueNetId> NewRequestIDs                  (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UAvatarDownloadComponent::ProcessOldRequests(EAvatarSize SizeType, const struct FScriptDelegate& ReadOnlineAvatarCompleteDelegate, class TArray<struct FUniqueNetId>& outInPlayerIDs, class TArray<struct FUniqueNetId>& outNewRequestIDs)
{
	static UFunction* uFnProcessOldRequests = nullptr;

	if (!uFnProcessOldRequests)
	{
		uFnProcessOldRequests = UFunction::FindFunction("Function IpDrv.AvatarDownloadComponent.ProcessOldRequests");
	}

	UAvatarDownloadComponent_execProcessOldRequests_Params ProcessOldRequests_Params;
	memset(&ProcessOldRequests_Params, 0, sizeof(ProcessOldRequests_Params));
	ProcessOldRequests_Params.SizeType = static_cast<uint8_t>(SizeType);
	memcpy(&ProcessOldRequests_Params.ReadOnlineAvatarCompleteDelegate, &ReadOnlineAvatarCompleteDelegate, sizeof(ReadOnlineAvatarCompleteDelegate));
	memcpy(&ProcessOldRequests_Params.InPlayerIDs, &outInPlayerIDs, sizeof(outInPlayerIDs));
	memcpy(&ProcessOldRequests_Params.NewRequestIDs, &outNewRequestIDs, sizeof(outNewRequestIDs));

	uFnProcessOldRequests->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnProcessOldRequests, &ProcessOldRequests_Params, nullptr);
	uFnProcessOldRequests->FunctionFlags |= 0x400;

	memcpy(&outInPlayerIDs, &ProcessOldRequests_Params.InPlayerIDs, sizeof(ProcessOldRequests_Params.InPlayerIDs));
	memcpy(&outNewRequestIDs, &ProcessOldRequests_Params.NewRequestIDs, sizeof(ProcessOldRequests_Params.NewRequestIDs));
}

// Function IpDrv.AvatarDownloadComponent.TryAddAvatarTextureCallback
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerNetId                    (CPF_Const | CPF_Parm | CPF_NeedCtorLink)
// EAvatarSize                    Size                           (CPF_Parm)
// struct FScriptDelegate         ReadOnlineAvatarCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

bool UAvatarDownloadComponent::TryAddAvatarTextureCallback(const struct FUniqueNetId& PlayerNetId, EAvatarSize Size, const struct FScriptDelegate& ReadOnlineAvatarCompleteDelegate)
{
	static UFunction* uFnTryAddAvatarTextureCallback = nullptr;

	if (!uFnTryAddAvatarTextureCallback)
	{
		uFnTryAddAvatarTextureCallback = UFunction::FindFunction("Function IpDrv.AvatarDownloadComponent.TryAddAvatarTextureCallback");
	}

	UAvatarDownloadComponent_execTryAddAvatarTextureCallback_Params TryAddAvatarTextureCallback_Params;
	memset(&TryAddAvatarTextureCallback_Params, 0, sizeof(TryAddAvatarTextureCallback_Params));
	memcpy(&TryAddAvatarTextureCallback_Params.PlayerNetId, &PlayerNetId, sizeof(PlayerNetId));
	TryAddAvatarTextureCallback_Params.Size = static_cast<uint8_t>(Size);
	memcpy(&TryAddAvatarTextureCallback_Params.ReadOnlineAvatarCompleteDelegate, &ReadOnlineAvatarCompleteDelegate, sizeof(ReadOnlineAvatarCompleteDelegate));

	uFnTryAddAvatarTextureCallback->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnTryAddAvatarTextureCallback, &TryAddAvatarTextureCallback_Params, nullptr);
	uFnTryAddAvatarTextureCallback->FunctionFlags |= 0x400;

	return TryAddAvatarTextureCallback_Params.ReturnValue;
}

// Function IpDrv.AvatarDownloadMap.ContainsImage
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Key                            (CPF_Parm | CPF_NeedCtorLink)

bool UAvatarDownloadMap::ContainsImage(const class FString& Key)
{
	static UFunction* uFnContainsImage = nullptr;

	if (!uFnContainsImage)
	{
		uFnContainsImage = UFunction::FindFunction("Function IpDrv.AvatarDownloadMap.ContainsImage");
	}

	UAvatarDownloadMap_execContainsImage_Params ContainsImage_Params;
	memset(&ContainsImage_Params, 0, sizeof(ContainsImage_Params));
	memcpy(&ContainsImage_Params.Key, &Key, sizeof(Key));

	uFnContainsImage->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnContainsImage, &ContainsImage_Params, nullptr);
	uFnContainsImage->FunctionFlags |= 0x400;

	return ContainsImage_Params.ReturnValue;
}

// Function IpDrv.AvatarDownloadMap.ContainsAvatar
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FAvatarKey              Key                            (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UAvatarDownloadMap::ContainsAvatar(struct FAvatarKey& outKey)
{
	static UFunction* uFnContainsAvatar = nullptr;

	if (!uFnContainsAvatar)
	{
		uFnContainsAvatar = UFunction::FindFunction("Function IpDrv.AvatarDownloadMap.ContainsAvatar");
	}

	UAvatarDownloadMap_execContainsAvatar_Params ContainsAvatar_Params;
	memset(&ContainsAvatar_Params, 0, sizeof(ContainsAvatar_Params));
	memcpy(&ContainsAvatar_Params.Key, &outKey, sizeof(outKey));

	uFnContainsAvatar->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnContainsAvatar, &ContainsAvatar_Params, nullptr);
	uFnContainsAvatar->FunctionFlags |= 0x400;

	memcpy(&outKey, &ContainsAvatar_Params.Key, sizeof(ContainsAvatar_Params.Key));

	return ContainsAvatar_Params.ReturnValue;
}

// Function IpDrv.AvatarDownloadMap.OnAvatarReceivedImage
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UAvatarDownload*         Avatar                         (CPF_Parm)

void UAvatarDownloadMap::OnAvatarReceivedImage(class UAvatarDownload* Avatar)
{
	static UFunction* uFnOnAvatarReceivedImage = nullptr;

	if (!uFnOnAvatarReceivedImage)
	{
		uFnOnAvatarReceivedImage = UFunction::FindFunction("Function IpDrv.AvatarDownloadMap.OnAvatarReceivedImage");
	}

	UAvatarDownloadMap_execOnAvatarReceivedImage_Params OnAvatarReceivedImage_Params;
	memset(&OnAvatarReceivedImage_Params, 0, sizeof(OnAvatarReceivedImage_Params));
	OnAvatarReceivedImage_Params.Avatar = Avatar;

	uFnOnAvatarReceivedImage->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnOnAvatarReceivedImage, &OnAvatarReceivedImage_Params, nullptr);
	uFnOnAvatarReceivedImage->FunctionFlags |= 0x400;
}

// Function IpDrv.AvatarDownloadMap.RemoveImage
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  Key                            (CPF_Parm | CPF_NeedCtorLink)

void UAvatarDownloadMap::RemoveImage(const class FString& Key)
{
	static UFunction* uFnRemoveImage = nullptr;

	if (!uFnRemoveImage)
	{
		uFnRemoveImage = UFunction::FindFunction("Function IpDrv.AvatarDownloadMap.RemoveImage");
	}

	UAvatarDownloadMap_execRemoveImage_Params RemoveImage_Params;
	memset(&RemoveImage_Params, 0, sizeof(RemoveImage_Params));
	memcpy(&RemoveImage_Params.Key, &Key, sizeof(Key));

	uFnRemoveImage->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnRemoveImage, &RemoveImage_Params, nullptr);
	uFnRemoveImage->FunctionFlags |= 0x400;
}

// Function IpDrv.AvatarDownloadMap.RemoveAvatar
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// struct FAvatarKey              Key                            (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UAvatarDownloadMap::RemoveAvatar(struct FAvatarKey& outKey)
{
	static UFunction* uFnRemoveAvatar = nullptr;

	if (!uFnRemoveAvatar)
	{
		uFnRemoveAvatar = UFunction::FindFunction("Function IpDrv.AvatarDownloadMap.RemoveAvatar");
	}

	UAvatarDownloadMap_execRemoveAvatar_Params RemoveAvatar_Params;
	memset(&RemoveAvatar_Params, 0, sizeof(RemoveAvatar_Params));
	memcpy(&RemoveAvatar_Params.Key, &outKey, sizeof(outKey));

	uFnRemoveAvatar->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnRemoveAvatar, &RemoveAvatar_Params, nullptr);
	uFnRemoveAvatar->FunctionFlags |= 0x400;

	memcpy(&outKey, &RemoveAvatar_Params.Key, sizeof(RemoveAvatar_Params.Key));
}

// Function IpDrv.AvatarDownloadMap.RemoveAllNetIDs
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            PlayerID                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UAvatarDownloadMap::RemoveAllNetIDs(struct FUniqueNetId& outPlayerID)
{
	static UFunction* uFnRemoveAllNetIDs = nullptr;

	if (!uFnRemoveAllNetIDs)
	{
		uFnRemoveAllNetIDs = UFunction::FindFunction("Function IpDrv.AvatarDownloadMap.RemoveAllNetIDs");
	}

	UAvatarDownloadMap_execRemoveAllNetIDs_Params RemoveAllNetIDs_Params;
	memset(&RemoveAllNetIDs_Params, 0, sizeof(RemoveAllNetIDs_Params));
	memcpy(&RemoveAllNetIDs_Params.PlayerID, &outPlayerID, sizeof(outPlayerID));

	uFnRemoveAllNetIDs->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnRemoveAllNetIDs, &RemoveAllNetIDs_Params, nullptr);
	uFnRemoveAllNetIDs->FunctionFlags |= 0x400;

	memcpy(&outPlayerID, &RemoveAllNetIDs_Params.PlayerID, sizeof(RemoveAllNetIDs_Params.PlayerID));
}

// Function IpDrv.AvatarDownloadMap.ClearAvatarsPendingImages
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UAvatarDownloadMap::ClearAvatarsPendingImages()
{
	static UFunction* uFnClearAvatarsPendingImages = nullptr;

	if (!uFnClearAvatarsPendingImages)
	{
		uFnClearAvatarsPendingImages = UFunction::FindFunction("Function IpDrv.AvatarDownloadMap.ClearAvatarsPendingImages");
	}

	UAvatarDownloadMap_execClearAvatarsPendingImages_Params ClearAvatarsPendingImages_Params;
	memset(&ClearAvatarsPendingImages_Params, 0, sizeof(ClearAvatarsPendingImages_Params));

	uFnClearAvatarsPendingImages->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClearAvatarsPendingImages, &ClearAvatarsPendingImages_Params, nullptr);
	uFnClearAvatarsPendingImages->FunctionFlags |= 0x400;
}

// Function IpDrv.AvatarDownloadMap.ClearImages
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UAvatarDownloadMap::ClearImages()
{
	static UFunction* uFnClearImages = nullptr;

	if (!uFnClearImages)
	{
		uFnClearImages = UFunction::FindFunction("Function IpDrv.AvatarDownloadMap.ClearImages");
	}

	UAvatarDownloadMap_execClearImages_Params ClearImages_Params;
	memset(&ClearImages_Params, 0, sizeof(ClearImages_Params));

	uFnClearImages->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClearImages, &ClearImages_Params, nullptr);
	uFnClearImages->FunctionFlags |= 0x400;
}

// Function IpDrv.AvatarDownloadMap.ClearAvatars
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UAvatarDownloadMap::ClearAvatars()
{
	static UFunction* uFnClearAvatars = nullptr;

	if (!uFnClearAvatars)
	{
		uFnClearAvatars = UFunction::FindFunction("Function IpDrv.AvatarDownloadMap.ClearAvatars");
	}

	UAvatarDownloadMap_execClearAvatars_Params ClearAvatars_Params;
	memset(&ClearAvatars_Params, 0, sizeof(ClearAvatars_Params));

	uFnClearAvatars->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClearAvatars, &ClearAvatars_Params, nullptr);
	uFnClearAvatars->FunctionFlags |= 0x400;
}

// Function IpDrv.AvatarDownloadMap.Clear
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UAvatarDownloadMap::Clear()
{
	static UFunction* uFnClear = nullptr;

	if (!uFnClear)
	{
		uFnClear = UFunction::FindFunction("Function IpDrv.AvatarDownloadMap.Clear");
	}

	UAvatarDownloadMap_execClear_Params Clear_Params;
	memset(&Clear_Params, 0, sizeof(Clear_Params));

	uFnClear->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClear, &Clear_Params, nullptr);
	uFnClear->FunctionFlags |= 0x400;
}

// Function IpDrv.AvatarDownloadMap.TryGetImage
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Key                            (CPF_Parm | CPF_NeedCtorLink)
// class UTexture*                OutValue                       (CPF_Parm | CPF_OutParm)

bool UAvatarDownloadMap::TryGetImage(const class FString& Key, class UTexture*& outOutValue)
{
	static UFunction* uFnTryGetImage = nullptr;

	if (!uFnTryGetImage)
	{
		uFnTryGetImage = UFunction::FindFunction("Function IpDrv.AvatarDownloadMap.TryGetImage");
	}

	UAvatarDownloadMap_execTryGetImage_Params TryGetImage_Params;
	memset(&TryGetImage_Params, 0, sizeof(TryGetImage_Params));
	memcpy(&TryGetImage_Params.Key, &Key, sizeof(Key));
	TryGetImage_Params.OutValue = outOutValue;

	uFnTryGetImage->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnTryGetImage, &TryGetImage_Params, nullptr);
	uFnTryGetImage->FunctionFlags |= 0x400;

	outOutValue = TryGetImage_Params.OutValue;

	return TryGetImage_Params.ReturnValue;
}

// Function IpDrv.AvatarDownloadMap.TryGetAvatar
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FAvatarKey              Key                            (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class UAvatarDownload*         OutValue                       (CPF_Parm | CPF_OutParm)

bool UAvatarDownloadMap::TryGetAvatar(struct FAvatarKey& outKey, class UAvatarDownload*& outOutValue)
{
	static UFunction* uFnTryGetAvatar = nullptr;

	if (!uFnTryGetAvatar)
	{
		uFnTryGetAvatar = UFunction::FindFunction("Function IpDrv.AvatarDownloadMap.TryGetAvatar");
	}

	UAvatarDownloadMap_execTryGetAvatar_Params TryGetAvatar_Params;
	memset(&TryGetAvatar_Params, 0, sizeof(TryGetAvatar_Params));
	memcpy(&TryGetAvatar_Params.Key, &outKey, sizeof(outKey));
	TryGetAvatar_Params.OutValue = outOutValue;

	uFnTryGetAvatar->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnTryGetAvatar, &TryGetAvatar_Params, nullptr);
	uFnTryGetAvatar->FunctionFlags |= 0x400;

	memcpy(&outKey, &TryGetAvatar_Params.Key, sizeof(TryGetAvatar_Params.Key));
	outOutValue = TryGetAvatar_Params.OutValue;

	return TryGetAvatar_Params.ReturnValue;
}

// Function IpDrv.AvatarDownloadMap.GetAvatarsPendingImage
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  Key                            (CPF_Parm | CPF_NeedCtorLink)
// class TArray<class UAvatarDownload*> OutAvatars                     (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UAvatarDownloadMap::GetAvatarsPendingImage(const class FString& Key, class TArray<class UAvatarDownload*>& outOutAvatars)
{
	static UFunction* uFnGetAvatarsPendingImage = nullptr;

	if (!uFnGetAvatarsPendingImage)
	{
		uFnGetAvatarsPendingImage = UFunction::FindFunction("Function IpDrv.AvatarDownloadMap.GetAvatarsPendingImage");
	}

	UAvatarDownloadMap_execGetAvatarsPendingImage_Params GetAvatarsPendingImage_Params;
	memset(&GetAvatarsPendingImage_Params, 0, sizeof(GetAvatarsPendingImage_Params));
	memcpy(&GetAvatarsPendingImage_Params.Key, &Key, sizeof(Key));
	memcpy(&GetAvatarsPendingImage_Params.OutAvatars, &outOutAvatars, sizeof(outOutAvatars));

	uFnGetAvatarsPendingImage->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetAvatarsPendingImage, &GetAvatarsPendingImage_Params, nullptr);
	uFnGetAvatarsPendingImage->FunctionFlags |= 0x400;

	memcpy(&outOutAvatars, &GetAvatarsPendingImage_Params.OutAvatars, sizeof(GetAvatarsPendingImage_Params.OutAvatars));
}

// Function IpDrv.AvatarDownloadMap.GetImage
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UTexture*                ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Key                            (CPF_Parm | CPF_NeedCtorLink)

class UTexture* UAvatarDownloadMap::GetImage(const class FString& Key)
{
	static UFunction* uFnGetImage = nullptr;

	if (!uFnGetImage)
	{
		uFnGetImage = UFunction::FindFunction("Function IpDrv.AvatarDownloadMap.GetImage");
	}

	UAvatarDownloadMap_execGetImage_Params GetImage_Params;
	memset(&GetImage_Params, 0, sizeof(GetImage_Params));
	memcpy(&GetImage_Params.Key, &Key, sizeof(Key));

	uFnGetImage->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetImage, &GetImage_Params, nullptr);
	uFnGetImage->FunctionFlags |= 0x400;

	return GetImage_Params.ReturnValue;
}

// Function IpDrv.AvatarDownloadMap.GetAvatar
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class UAvatarDownload*         ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FAvatarKey              Key                            (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

class UAvatarDownload* UAvatarDownloadMap::GetAvatar(struct FAvatarKey& outKey)
{
	static UFunction* uFnGetAvatar = nullptr;

	if (!uFnGetAvatar)
	{
		uFnGetAvatar = UFunction::FindFunction("Function IpDrv.AvatarDownloadMap.GetAvatar");
	}

	UAvatarDownloadMap_execGetAvatar_Params GetAvatar_Params;
	memset(&GetAvatar_Params, 0, sizeof(GetAvatar_Params));
	memcpy(&GetAvatar_Params.Key, &outKey, sizeof(outKey));

	uFnGetAvatar->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetAvatar, &GetAvatar_Params, nullptr);
	uFnGetAvatar->FunctionFlags |= 0x400;

	memcpy(&outKey, &GetAvatar_Params.Key, sizeof(GetAvatar_Params.Key));

	return GetAvatar_Params.ReturnValue;
}

// Function IpDrv.AvatarDownloadMap.AddAvatarPendingImage
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UAvatarDownload*         Avatar                         (CPF_Parm)

void UAvatarDownloadMap::AddAvatarPendingImage(class UAvatarDownload* Avatar)
{
	static UFunction* uFnAddAvatarPendingImage = nullptr;

	if (!uFnAddAvatarPendingImage)
	{
		uFnAddAvatarPendingImage = UFunction::FindFunction("Function IpDrv.AvatarDownloadMap.AddAvatarPendingImage");
	}

	UAvatarDownloadMap_execAddAvatarPendingImage_Params AddAvatarPendingImage_Params;
	memset(&AddAvatarPendingImage_Params, 0, sizeof(AddAvatarPendingImage_Params));
	AddAvatarPendingImage_Params.Avatar = Avatar;

	uFnAddAvatarPendingImage->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAddAvatarPendingImage, &AddAvatarPendingImage_Params, nullptr);
	uFnAddAvatarPendingImage->FunctionFlags |= 0x400;
}

// Function IpDrv.AvatarDownloadMap.SetImage
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  URL                            (CPF_Parm | CPF_NeedCtorLink)
// class UTexture*                Value                          (CPF_Parm)

void UAvatarDownloadMap::SetImage(const class FString& URL, class UTexture* Value)
{
	static UFunction* uFnSetImage = nullptr;

	if (!uFnSetImage)
	{
		uFnSetImage = UFunction::FindFunction("Function IpDrv.AvatarDownloadMap.SetImage");
	}

	UAvatarDownloadMap_execSetImage_Params SetImage_Params;
	memset(&SetImage_Params, 0, sizeof(SetImage_Params));
	memcpy(&SetImage_Params.URL, &URL, sizeof(URL));
	SetImage_Params.Value = Value;

	uFnSetImage->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetImage, &SetImage_Params, nullptr);
	uFnSetImage->FunctionFlags |= 0x400;
}

// Function IpDrv.AvatarDownloadMap.SetAvatar
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UAvatarDownload*         Value                          (CPF_Parm)

void UAvatarDownloadMap::SetAvatar(class UAvatarDownload* Value)
{
	static UFunction* uFnSetAvatar = nullptr;

	if (!uFnSetAvatar)
	{
		uFnSetAvatar = UFunction::FindFunction("Function IpDrv.AvatarDownloadMap.SetAvatar");
	}

	UAvatarDownloadMap_execSetAvatar_Params SetAvatar_Params;
	memset(&SetAvatar_Params, 0, sizeof(SetAvatar_Params));
	SetAvatar_Params.Value = Value;

	uFnSetAvatar->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetAvatar, &SetAvatar_Params, nullptr);
	uFnSetAvatar->FunctionFlags |= 0x400;
}

// Function IpDrv.AvatarDownloadMap.CountAvatars
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

int32_t UAvatarDownloadMap::CountAvatars()
{
	static UFunction* uFnCountAvatars = nullptr;

	if (!uFnCountAvatars)
	{
		uFnCountAvatars = UFunction::FindFunction("Function IpDrv.AvatarDownloadMap.CountAvatars");
	}

	UAvatarDownloadMap_execCountAvatars_Params CountAvatars_Params;
	memset(&CountAvatars_Params, 0, sizeof(CountAvatars_Params));

	uFnCountAvatars->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnCountAvatars, &CountAvatars_Params, nullptr);
	uFnCountAvatars->FunctionFlags |= 0x400;

	return CountAvatars_Params.ReturnValue;
}

// Function IpDrv.AvatarDownloadMap.AllValues
// [0x00424405] (FUNC_Final | FUNC_Iterator | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// int32_t                        StartIndex                     (CPF_OptionalParm | CPF_Parm)
// int32_t                        MaxValues                      (CPF_OptionalParm | CPF_Parm)
// class UAvatarDownload*         OutAvatar                      (CPF_Parm | CPF_OutParm)

void UAvatarDownloadMap::AllValues(int32_t optionalStartIndex, int32_t optionalMaxValues, class UAvatarDownload*& outOutAvatar)
{
	static UFunction* uFnAllValues = nullptr;

	if (!uFnAllValues)
	{
		uFnAllValues = UFunction::FindFunction("Function IpDrv.AvatarDownloadMap.AllValues");
	}

	UAvatarDownloadMap_execAllValues_Params AllValues_Params;
	memset(&AllValues_Params, 0, sizeof(AllValues_Params));
	AllValues_Params.StartIndex = optionalStartIndex;
	AllValues_Params.MaxValues = optionalMaxValues;
	AllValues_Params.OutAvatar = outOutAvatar;

	uFnAllValues->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAllValues, &AllValues_Params, nullptr);
	uFnAllValues->FunctionFlags |= 0x400;

	outOutAvatar = AllValues_Params.OutAvatar;
}

// Function IpDrv.HttpRequestCurl.ProcessRequest
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UHttpRequestCurl::ProcessRequest()
{
	static UFunction* uFnProcessRequest = nullptr;

	if (!uFnProcessRequest)
	{
		uFnProcessRequest = UFunction::FindFunction("Function IpDrv.HttpRequestCurl.ProcessRequest");
	}

	UHttpRequestCurl_execProcessRequest_Params ProcessRequest_Params;
	memset(&ProcessRequest_Params, 0, sizeof(ProcessRequest_Params));

	uFnProcessRequest->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnProcessRequest, &ProcessRequest_Params, nullptr);
	uFnProcessRequest->FunctionFlags |= 0x400;

	return ProcessRequest_Params.ReturnValue;
}

// Function IpDrv.HttpRequestCurl.SetHeader
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  HeaderName                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  HeaderValue                    (CPF_Parm | CPF_NeedCtorLink)

class UHttpRequestInterface* UHttpRequestCurl::SetHeader(const class FString& HeaderName, const class FString& HeaderValue)
{
	static UFunction* uFnSetHeader = nullptr;

	if (!uFnSetHeader)
	{
		uFnSetHeader = UFunction::FindFunction("Function IpDrv.HttpRequestCurl.SetHeader");
	}

	UHttpRequestCurl_execSetHeader_Params SetHeader_Params;
	memset(&SetHeader_Params, 0, sizeof(SetHeader_Params));
	memcpy(&SetHeader_Params.HeaderName, &HeaderName, sizeof(HeaderName));
	memcpy(&SetHeader_Params.HeaderValue, &HeaderValue, sizeof(HeaderValue));

	uFnSetHeader->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetHeader, &SetHeader_Params, nullptr);
	uFnSetHeader->FunctionFlags |= 0x400;

	return SetHeader_Params.ReturnValue;
}

// Function IpDrv.HttpRequestCurl.SetContentAsString
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  ContentString                  (CPF_Parm | CPF_NeedCtorLink)

class UHttpRequestInterface* UHttpRequestCurl::SetContentAsString(const class FString& ContentString)
{
	static UFunction* uFnSetContentAsString = nullptr;

	if (!uFnSetContentAsString)
	{
		uFnSetContentAsString = UFunction::FindFunction("Function IpDrv.HttpRequestCurl.SetContentAsString");
	}

	UHttpRequestCurl_execSetContentAsString_Params SetContentAsString_Params;
	memset(&SetContentAsString_Params, 0, sizeof(SetContentAsString_Params));
	memcpy(&SetContentAsString_Params.ContentString, &ContentString, sizeof(ContentString));

	uFnSetContentAsString->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetContentAsString, &SetContentAsString_Params, nullptr);
	uFnSetContentAsString->FunctionFlags |= 0x400;

	return SetContentAsString_Params.ReturnValue;
}

// Function IpDrv.HttpRequestCurl.SetContent
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class TArray<uint8_t>          ContentPayload                 (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

class UHttpRequestInterface* UHttpRequestCurl::SetContent(class TArray<uint8_t>& outContentPayload)
{
	static UFunction* uFnSetContent = nullptr;

	if (!uFnSetContent)
	{
		uFnSetContent = UFunction::FindFunction("Function IpDrv.HttpRequestCurl.SetContent");
	}

	UHttpRequestCurl_execSetContent_Params SetContent_Params;
	memset(&SetContent_Params, 0, sizeof(SetContent_Params));
	memcpy(&SetContent_Params.ContentPayload, &outContentPayload, sizeof(outContentPayload));

	uFnSetContent->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetContent, &SetContent_Params, nullptr);
	uFnSetContent->FunctionFlags |= 0x400;

	memcpy(&outContentPayload, &SetContent_Params.ContentPayload, sizeof(SetContent_Params.ContentPayload));

	return SetContent_Params.ReturnValue;
}

// Function IpDrv.HttpRequestCurl.SetURL
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  URL                            (CPF_Parm | CPF_NeedCtorLink)

class UHttpRequestInterface* UHttpRequestCurl::SetURL(const class FString& URL)
{
	static UFunction* uFnSetURL = nullptr;

	if (!uFnSetURL)
	{
		uFnSetURL = UFunction::FindFunction("Function IpDrv.HttpRequestCurl.SetURL");
	}

	UHttpRequestCurl_execSetURL_Params SetURL_Params;
	memset(&SetURL_Params, 0, sizeof(SetURL_Params));
	memcpy(&SetURL_Params.URL, &URL, sizeof(URL));

	uFnSetURL->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetURL, &SetURL_Params, nullptr);
	uFnSetURL->FunctionFlags |= 0x400;

	return SetURL_Params.ReturnValue;
}

// Function IpDrv.HttpRequestCurl.SetVerb
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Verb                           (CPF_Parm | CPF_NeedCtorLink)

class UHttpRequestInterface* UHttpRequestCurl::SetVerb(const class FString& Verb)
{
	static UFunction* uFnSetVerb = nullptr;

	if (!uFnSetVerb)
	{
		uFnSetVerb = UFunction::FindFunction("Function IpDrv.HttpRequestCurl.SetVerb");
	}

	UHttpRequestCurl_execSetVerb_Params SetVerb_Params;
	memset(&SetVerb_Params, 0, sizeof(SetVerb_Params));
	memcpy(&SetVerb_Params.Verb, &Verb, sizeof(Verb));

	uFnSetVerb->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetVerb, &SetVerb_Params, nullptr);
	uFnSetVerb->FunctionFlags |= 0x400;

	return SetVerb_Params.ReturnValue;
}

// Function IpDrv.HttpRequestCurl.GetVerb
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class FString UHttpRequestCurl::GetVerb()
{
	static UFunction* uFnGetVerb = nullptr;

	if (!uFnGetVerb)
	{
		uFnGetVerb = UFunction::FindFunction("Function IpDrv.HttpRequestCurl.GetVerb");
	}

	UHttpRequestCurl_execGetVerb_Params GetVerb_Params;
	memset(&GetVerb_Params, 0, sizeof(GetVerb_Params));

	uFnGetVerb->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetVerb, &GetVerb_Params, nullptr);
	uFnGetVerb->FunctionFlags |= 0x400;

	return GetVerb_Params.ReturnValue;
}

// Function IpDrv.HttpRequestCurl.GetContent
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class TArray<uint8_t>          Content                        (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UHttpRequestCurl::GetContent(class TArray<uint8_t>& outContent)
{
	static UFunction* uFnGetContent = nullptr;

	if (!uFnGetContent)
	{
		uFnGetContent = UFunction::FindFunction("Function IpDrv.HttpRequestCurl.GetContent");
	}

	UHttpRequestCurl_execGetContent_Params GetContent_Params;
	memset(&GetContent_Params, 0, sizeof(GetContent_Params));
	memcpy(&GetContent_Params.Content, &outContent, sizeof(outContent));

	uFnGetContent->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetContent, &GetContent_Params, nullptr);
	uFnGetContent->FunctionFlags |= 0x400;

	memcpy(&outContent, &GetContent_Params.Content, sizeof(GetContent_Params.Content));
}

// Function IpDrv.HttpRequestCurl.GetURL
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class FString UHttpRequestCurl::GetURL()
{
	static UFunction* uFnGetURL = nullptr;

	if (!uFnGetURL)
	{
		uFnGetURL = UFunction::FindFunction("Function IpDrv.HttpRequestCurl.GetURL");
	}

	UHttpRequestCurl_execGetURL_Params GetURL_Params;
	memset(&GetURL_Params, 0, sizeof(GetURL_Params));

	uFnGetURL->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetURL, &GetURL_Params, nullptr);
	uFnGetURL->FunctionFlags |= 0x400;

	return GetURL_Params.ReturnValue;
}

// Function IpDrv.HttpRequestCurl.GetContentLength
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

int32_t UHttpRequestCurl::GetContentLength()
{
	static UFunction* uFnGetContentLength = nullptr;

	if (!uFnGetContentLength)
	{
		uFnGetContentLength = UFunction::FindFunction("Function IpDrv.HttpRequestCurl.GetContentLength");
	}

	UHttpRequestCurl_execGetContentLength_Params GetContentLength_Params;
	memset(&GetContentLength_Params, 0, sizeof(GetContentLength_Params));

	uFnGetContentLength->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetContentLength, &GetContentLength_Params, nullptr);
	uFnGetContentLength->FunctionFlags |= 0x400;

	return GetContentLength_Params.ReturnValue;
}

// Function IpDrv.HttpRequestCurl.GetContentType
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class FString UHttpRequestCurl::GetContentType()
{
	static UFunction* uFnGetContentType = nullptr;

	if (!uFnGetContentType)
	{
		uFnGetContentType = UFunction::FindFunction("Function IpDrv.HttpRequestCurl.GetContentType");
	}

	UHttpRequestCurl_execGetContentType_Params GetContentType_Params;
	memset(&GetContentType_Params, 0, sizeof(GetContentType_Params));

	uFnGetContentType->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetContentType, &GetContentType_Params, nullptr);
	uFnGetContentType->FunctionFlags |= 0x400;

	return GetContentType_Params.ReturnValue;
}

// Function IpDrv.HttpRequestCurl.GetURLParameter
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  ParameterName                  (CPF_Parm | CPF_NeedCtorLink)

class FString UHttpRequestCurl::GetURLParameter(const class FString& ParameterName)
{
	static UFunction* uFnGetURLParameter = nullptr;

	if (!uFnGetURLParameter)
	{
		uFnGetURLParameter = UFunction::FindFunction("Function IpDrv.HttpRequestCurl.GetURLParameter");
	}

	UHttpRequestCurl_execGetURLParameter_Params GetURLParameter_Params;
	memset(&GetURLParameter_Params, 0, sizeof(GetURLParameter_Params));
	memcpy(&GetURLParameter_Params.ParameterName, &ParameterName, sizeof(ParameterName));

	uFnGetURLParameter->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetURLParameter, &GetURLParameter_Params, nullptr);
	uFnGetURLParameter->FunctionFlags |= 0x400;

	return GetURLParameter_Params.ReturnValue;
}

// Function IpDrv.HttpRequestCurl.GetHeaders
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class TArray<class FString>    ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class TArray<class FString> UHttpRequestCurl::GetHeaders()
{
	static UFunction* uFnGetHeaders = nullptr;

	if (!uFnGetHeaders)
	{
		uFnGetHeaders = UFunction::FindFunction("Function IpDrv.HttpRequestCurl.GetHeaders");
	}

	UHttpRequestCurl_execGetHeaders_Params GetHeaders_Params;
	memset(&GetHeaders_Params, 0, sizeof(GetHeaders_Params));

	uFnGetHeaders->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetHeaders, &GetHeaders_Params, nullptr);
	uFnGetHeaders->FunctionFlags |= 0x400;

	return GetHeaders_Params.ReturnValue;
}

// Function IpDrv.HttpRequestCurl.GetHeader
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  HeaderName                     (CPF_Parm | CPF_NeedCtorLink)

class FString UHttpRequestCurl::GetHeader(const class FString& HeaderName)
{
	static UFunction* uFnGetHeader = nullptr;

	if (!uFnGetHeader)
	{
		uFnGetHeader = UFunction::FindFunction("Function IpDrv.HttpRequestCurl.GetHeader");
	}

	UHttpRequestCurl_execGetHeader_Params GetHeader_Params;
	memset(&GetHeader_Params, 0, sizeof(GetHeader_Params));
	memcpy(&GetHeader_Params.HeaderName, &HeaderName, sizeof(HeaderName));

	uFnGetHeader->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetHeader, &GetHeader_Params, nullptr);
	uFnGetHeader->FunctionFlags |= 0x400;

	return GetHeader_Params.ReturnValue;
}

// Function IpDrv.HttpResponseCurl.GetResponseCode
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

int32_t UHttpResponseCurl::GetResponseCode()
{
	static UFunction* uFnGetResponseCode = nullptr;

	if (!uFnGetResponseCode)
	{
		uFnGetResponseCode = UFunction::FindFunction("Function IpDrv.HttpResponseCurl.GetResponseCode");
	}

	UHttpResponseCurl_execGetResponseCode_Params GetResponseCode_Params;
	memset(&GetResponseCode_Params, 0, sizeof(GetResponseCode_Params));

	uFnGetResponseCode->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetResponseCode, &GetResponseCode_Params, nullptr);
	uFnGetResponseCode->FunctionFlags |= 0x400;

	return GetResponseCode_Params.ReturnValue;
}

// Function IpDrv.HttpResponseCurl.GetContentAsString
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class FString UHttpResponseCurl::GetContentAsString()
{
	static UFunction* uFnGetContentAsString = nullptr;

	if (!uFnGetContentAsString)
	{
		uFnGetContentAsString = UFunction::FindFunction("Function IpDrv.HttpResponseCurl.GetContentAsString");
	}

	UHttpResponseCurl_execGetContentAsString_Params GetContentAsString_Params;
	memset(&GetContentAsString_Params, 0, sizeof(GetContentAsString_Params));

	uFnGetContentAsString->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetContentAsString, &GetContentAsString_Params, nullptr);
	uFnGetContentAsString->FunctionFlags |= 0x400;

	return GetContentAsString_Params.ReturnValue;
}

// Function IpDrv.HttpResponseCurl.GetContent
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class TArray<uint8_t>          Content                        (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UHttpResponseCurl::GetContent(class TArray<uint8_t>& outContent)
{
	static UFunction* uFnGetContent = nullptr;

	if (!uFnGetContent)
	{
		uFnGetContent = UFunction::FindFunction("Function IpDrv.HttpResponseCurl.GetContent");
	}

	UHttpResponseCurl_execGetContent_Params GetContent_Params;
	memset(&GetContent_Params, 0, sizeof(GetContent_Params));
	memcpy(&GetContent_Params.Content, &outContent, sizeof(outContent));

	uFnGetContent->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetContent, &GetContent_Params, nullptr);
	uFnGetContent->FunctionFlags |= 0x400;

	memcpy(&outContent, &GetContent_Params.Content, sizeof(GetContent_Params.Content));
}

// Function IpDrv.HttpResponseCurl.GetURL
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class FString UHttpResponseCurl::GetURL()
{
	static UFunction* uFnGetURL = nullptr;

	if (!uFnGetURL)
	{
		uFnGetURL = UFunction::FindFunction("Function IpDrv.HttpResponseCurl.GetURL");
	}

	UHttpResponseCurl_execGetURL_Params GetURL_Params;
	memset(&GetURL_Params, 0, sizeof(GetURL_Params));

	uFnGetURL->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetURL, &GetURL_Params, nullptr);
	uFnGetURL->FunctionFlags |= 0x400;

	return GetURL_Params.ReturnValue;
}

// Function IpDrv.HttpResponseCurl.GetContentLength
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

int32_t UHttpResponseCurl::GetContentLength()
{
	static UFunction* uFnGetContentLength = nullptr;

	if (!uFnGetContentLength)
	{
		uFnGetContentLength = UFunction::FindFunction("Function IpDrv.HttpResponseCurl.GetContentLength");
	}

	UHttpResponseCurl_execGetContentLength_Params GetContentLength_Params;
	memset(&GetContentLength_Params, 0, sizeof(GetContentLength_Params));

	uFnGetContentLength->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetContentLength, &GetContentLength_Params, nullptr);
	uFnGetContentLength->FunctionFlags |= 0x400;

	return GetContentLength_Params.ReturnValue;
}

// Function IpDrv.HttpResponseCurl.GetContentType
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class FString UHttpResponseCurl::GetContentType()
{
	static UFunction* uFnGetContentType = nullptr;

	if (!uFnGetContentType)
	{
		uFnGetContentType = UFunction::FindFunction("Function IpDrv.HttpResponseCurl.GetContentType");
	}

	UHttpResponseCurl_execGetContentType_Params GetContentType_Params;
	memset(&GetContentType_Params, 0, sizeof(GetContentType_Params));

	uFnGetContentType->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetContentType, &GetContentType_Params, nullptr);
	uFnGetContentType->FunctionFlags |= 0x400;

	return GetContentType_Params.ReturnValue;
}

// Function IpDrv.HttpResponseCurl.GetURLParameter
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  ParameterName                  (CPF_Parm | CPF_NeedCtorLink)

class FString UHttpResponseCurl::GetURLParameter(const class FString& ParameterName)
{
	static UFunction* uFnGetURLParameter = nullptr;

	if (!uFnGetURLParameter)
	{
		uFnGetURLParameter = UFunction::FindFunction("Function IpDrv.HttpResponseCurl.GetURLParameter");
	}

	UHttpResponseCurl_execGetURLParameter_Params GetURLParameter_Params;
	memset(&GetURLParameter_Params, 0, sizeof(GetURLParameter_Params));
	memcpy(&GetURLParameter_Params.ParameterName, &ParameterName, sizeof(ParameterName));

	uFnGetURLParameter->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetURLParameter, &GetURLParameter_Params, nullptr);
	uFnGetURLParameter->FunctionFlags |= 0x400;

	return GetURLParameter_Params.ReturnValue;
}

// Function IpDrv.HttpResponseCurl.GetHeaders
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class TArray<class FString>    ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class TArray<class FString> UHttpResponseCurl::GetHeaders()
{
	static UFunction* uFnGetHeaders = nullptr;

	if (!uFnGetHeaders)
	{
		uFnGetHeaders = UFunction::FindFunction("Function IpDrv.HttpResponseCurl.GetHeaders");
	}

	UHttpResponseCurl_execGetHeaders_Params GetHeaders_Params;
	memset(&GetHeaders_Params, 0, sizeof(GetHeaders_Params));

	uFnGetHeaders->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetHeaders, &GetHeaders_Params, nullptr);
	uFnGetHeaders->FunctionFlags |= 0x400;

	return GetHeaders_Params.ReturnValue;
}

// Function IpDrv.HttpResponseCurl.GetHeader
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  HeaderName                     (CPF_Parm | CPF_NeedCtorLink)

class FString UHttpResponseCurl::GetHeader(const class FString& HeaderName)
{
	static UFunction* uFnGetHeader = nullptr;

	if (!uFnGetHeader)
	{
		uFnGetHeader = UFunction::FindFunction("Function IpDrv.HttpResponseCurl.GetHeader");
	}

	UHttpResponseCurl_execGetHeader_Params GetHeader_Params;
	memset(&GetHeader_Params, 0, sizeof(GetHeader_Params));
	memcpy(&GetHeader_Params.HeaderName, &HeaderName, sizeof(HeaderName));

	uFnGetHeader->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetHeader, &GetHeader_Params, nullptr);
	uFnGetHeader->FunctionFlags |= 0x400;

	return GetHeader_Params.ReturnValue;
}

// Function IpDrv.ImageDecoder.RequestDecodeImage
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  RequestURL                     (CPF_Parm | CPF_NeedCtorLink)
// EImageType                     ImageType                      (CPF_Parm)
// struct FScriptDelegate         FinishedCallback               (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          ImageData                      (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UImageDecoder::RequestDecodeImage(const class FString& RequestURL, EImageType ImageType, const struct FScriptDelegate& FinishedCallback, class TArray<uint8_t>& outImageData)
{
	static UFunction* uFnRequestDecodeImage = nullptr;

	if (!uFnRequestDecodeImage)
	{
		uFnRequestDecodeImage = UFunction::FindFunction("Function IpDrv.ImageDecoder.RequestDecodeImage");
	}

	UImageDecoder_execRequestDecodeImage_Params RequestDecodeImage_Params;
	memset(&RequestDecodeImage_Params, 0, sizeof(RequestDecodeImage_Params));
	memcpy(&RequestDecodeImage_Params.RequestURL, &RequestURL, sizeof(RequestURL));
	RequestDecodeImage_Params.ImageType = static_cast<uint8_t>(ImageType);
	memcpy(&RequestDecodeImage_Params.FinishedCallback, &FinishedCallback, sizeof(FinishedCallback));
	memcpy(&RequestDecodeImage_Params.ImageData, &outImageData, sizeof(outImageData));

	uFnRequestDecodeImage->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnRequestDecodeImage, &RequestDecodeImage_Params, nullptr);
	uFnRequestDecodeImage->FunctionFlags |= 0x400;

	memcpy(&outImageData, &RequestDecodeImage_Params.ImageData, sizeof(RequestDecodeImage_Params.ImageData));
}

// Function IpDrv.ImageDecoder.ImageDecodedDelegate
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  RequestURL                     (CPF_Parm | CPF_NeedCtorLink)
// struct FImageLayout            Image                          (CPF_Parm | CPF_NeedCtorLink)

void UImageDecoder::ImageDecodedDelegate(const class FString& RequestURL, const struct FImageLayout& Image)
{
	static UFunction* uFnImageDecodedDelegate = nullptr;

	if (!uFnImageDecodedDelegate)
	{
		uFnImageDecodedDelegate = UFunction::FindFunction("Function IpDrv.ImageDecoder.ImageDecodedDelegate");
	}

	UImageDecoder_execImageDecodedDelegate_Params ImageDecodedDelegate_Params;
	memset(&ImageDecodedDelegate_Params, 0, sizeof(ImageDecodedDelegate_Params));
	memcpy(&ImageDecodedDelegate_Params.RequestURL, &RequestURL, sizeof(RequestURL));
	memcpy(&ImageDecodedDelegate_Params.Image, &Image, sizeof(Image));

	this->ProcessEvent(uFnImageDecodedDelegate, &ImageDecodedDelegate_Params, nullptr);
}

// Function IpDrv.InternetLink.ResolveFailed
// [0x00020801] (FUNC_Final | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void AInternetLink::eventResolveFailed()
{
	static UFunction* uFnResolveFailed = nullptr;

	if (!uFnResolveFailed)
	{
		uFnResolveFailed = UFunction::FindFunction("Function IpDrv.InternetLink.ResolveFailed");
	}

	AInternetLink_eventResolveFailed_Params ResolveFailed_Params;
	memset(&ResolveFailed_Params, 0, sizeof(ResolveFailed_Params));

	this->ProcessEvent(uFnResolveFailed, &ResolveFailed_Params, nullptr);
}

// Function IpDrv.InternetLink.Resolved
// [0x00020801] (FUNC_Final | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FIpAddr                 Addr                           (CPF_Parm)

void AInternetLink::eventResolved(const struct FIpAddr& Addr)
{
	static UFunction* uFnResolved = nullptr;

	if (!uFnResolved)
	{
		uFnResolved = UFunction::FindFunction("Function IpDrv.InternetLink.Resolved");
	}

	AInternetLink_eventResolved_Params Resolved_Params;
	memset(&Resolved_Params, 0, sizeof(Resolved_Params));
	memcpy(&Resolved_Params.Addr, &Addr, sizeof(Addr));

	this->ProcessEvent(uFnResolved, &Resolved_Params, nullptr);
}

// Function IpDrv.InternetLink.GetLocalIP
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// struct FIpAddr                 Arg                            (CPF_Parm | CPF_OutParm)

void AInternetLink::GetLocalIP(struct FIpAddr& outArg)
{
	static UFunction* uFnGetLocalIP = nullptr;

	if (!uFnGetLocalIP)
	{
		uFnGetLocalIP = UFunction::FindFunction("Function IpDrv.InternetLink.GetLocalIP");
	}

	AInternetLink_execGetLocalIP_Params GetLocalIP_Params;
	memset(&GetLocalIP_Params, 0, sizeof(GetLocalIP_Params));
	memcpy(&GetLocalIP_Params.Arg, &outArg, sizeof(outArg));

	uFnGetLocalIP->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetLocalIP, &GetLocalIP_Params, nullptr);
	uFnGetLocalIP->FunctionFlags |= 0x400;

	memcpy(&outArg, &GetLocalIP_Params.Arg, sizeof(GetLocalIP_Params.Arg));
}

// Function IpDrv.InternetLink.StringToIpAddr
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Str                            (CPF_Parm | CPF_NeedCtorLink)
// struct FIpAddr                 Addr                           (CPF_Parm | CPF_OutParm)

bool AInternetLink::StringToIpAddr(const class FString& Str, struct FIpAddr& outAddr)
{
	static UFunction* uFnStringToIpAddr = nullptr;

	if (!uFnStringToIpAddr)
	{
		uFnStringToIpAddr = UFunction::FindFunction("Function IpDrv.InternetLink.StringToIpAddr");
	}

	AInternetLink_execStringToIpAddr_Params StringToIpAddr_Params;
	memset(&StringToIpAddr_Params, 0, sizeof(StringToIpAddr_Params));
	memcpy(&StringToIpAddr_Params.Str, &Str, sizeof(Str));
	memcpy(&StringToIpAddr_Params.Addr, &outAddr, sizeof(outAddr));

	uFnStringToIpAddr->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnStringToIpAddr, &StringToIpAddr_Params, nullptr);
	uFnStringToIpAddr->FunctionFlags |= 0x400;

	memcpy(&outAddr, &StringToIpAddr_Params.Addr, sizeof(StringToIpAddr_Params.Addr));

	return StringToIpAddr_Params.ReturnValue;
}

// Function IpDrv.InternetLink.IpAddrToString
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// struct FIpAddr                 Arg                            (CPF_Parm)

class FString AInternetLink::IpAddrToString(const struct FIpAddr& Arg)
{
	static UFunction* uFnIpAddrToString = nullptr;

	if (!uFnIpAddrToString)
	{
		uFnIpAddrToString = UFunction::FindFunction("Function IpDrv.InternetLink.IpAddrToString");
	}

	AInternetLink_execIpAddrToString_Params IpAddrToString_Params;
	memset(&IpAddrToString_Params, 0, sizeof(IpAddrToString_Params));
	memcpy(&IpAddrToString_Params.Arg, &Arg, sizeof(Arg));

	uFnIpAddrToString->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnIpAddrToString, &IpAddrToString_Params, nullptr);
	uFnIpAddrToString->FunctionFlags |= 0x400;

	return IpAddrToString_Params.ReturnValue;
}

// Function IpDrv.InternetLink.GetLastError
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

int32_t AInternetLink::GetLastError()
{
	static UFunction* uFnGetLastError = nullptr;

	if (!uFnGetLastError)
	{
		uFnGetLastError = UFunction::FindFunction("Function IpDrv.InternetLink.GetLastError");
	}

	AInternetLink_execGetLastError_Params GetLastError_Params;
	memset(&GetLastError_Params, 0, sizeof(GetLastError_Params));

	uFnGetLastError->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetLastError, &GetLastError_Params, nullptr);
	uFnGetLastError->FunctionFlags |= 0x400;

	return GetLastError_Params.ReturnValue;
}

// Function IpDrv.InternetLink.Resolve
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  Domain                         (CPF_Parm | CPF_CoerceParm | CPF_NeedCtorLink)

void AInternetLink::Resolve(const class FString& Domain)
{
	static UFunction* uFnResolve = nullptr;

	if (!uFnResolve)
	{
		uFnResolve = UFunction::FindFunction("Function IpDrv.InternetLink.Resolve");
	}

	AInternetLink_execResolve_Params Resolve_Params;
	memset(&Resolve_Params, 0, sizeof(Resolve_Params));
	memcpy(&Resolve_Params.Domain, &Domain, sizeof(Domain));

	uFnResolve->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnResolve, &Resolve_Params, nullptr);
	uFnResolve->FunctionFlags |= 0x400;
}

// Function IpDrv.InternetLink.ParseURL
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  URL                            (CPF_Parm | CPF_CoerceParm | CPF_NeedCtorLink)
// class FString                  Addr                           (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// int32_t                        PortNum                        (CPF_Parm | CPF_OutParm)
// class FString                  LevelName                      (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class FString                  EntryName                      (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool AInternetLink::ParseURL(const class FString& URL, class FString& outAddr, int32_t& outPortNum, class FString& outLevelName, class FString& outEntryName)
{
	static UFunction* uFnParseURL = nullptr;

	if (!uFnParseURL)
	{
		uFnParseURL = UFunction::FindFunction("Function IpDrv.InternetLink.ParseURL");
	}

	AInternetLink_execParseURL_Params ParseURL_Params;
	memset(&ParseURL_Params, 0, sizeof(ParseURL_Params));
	memcpy(&ParseURL_Params.URL, &URL, sizeof(URL));
	memcpy(&ParseURL_Params.Addr, &outAddr, sizeof(outAddr));
	ParseURL_Params.PortNum = outPortNum;
	memcpy(&ParseURL_Params.LevelName, &outLevelName, sizeof(outLevelName));
	memcpy(&ParseURL_Params.EntryName, &outEntryName, sizeof(outEntryName));

	uFnParseURL->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnParseURL, &ParseURL_Params, nullptr);
	uFnParseURL->FunctionFlags |= 0x400;

	memcpy(&outAddr, &ParseURL_Params.Addr, sizeof(ParseURL_Params.Addr));
	outPortNum = ParseURL_Params.PortNum;
	memcpy(&outLevelName, &ParseURL_Params.LevelName, sizeof(ParseURL_Params.LevelName));
	memcpy(&outEntryName, &ParseURL_Params.EntryName, sizeof(ParseURL_Params.EntryName));

	return ParseURL_Params.ReturnValue;
}

// Function IpDrv.InternetLink.IsDataPending
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool AInternetLink::IsDataPending()
{
	static UFunction* uFnIsDataPending = nullptr;

	if (!uFnIsDataPending)
	{
		uFnIsDataPending = UFunction::FindFunction("Function IpDrv.InternetLink.IsDataPending");
	}

	AInternetLink_execIsDataPending_Params IsDataPending_Params;
	memset(&IsDataPending_Params, 0, sizeof(IsDataPending_Params));

	uFnIsDataPending->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnIsDataPending, &IsDataPending_Params, nullptr);
	uFnIsDataPending->FunctionFlags |= 0x400;

	return IsDataPending_Params.ReturnValue;
}

// Function IpDrv.TcpLink.ReceivedBinary
// [0x00020801] (FUNC_Final | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        Count                          (CPF_Parm)
// uint8_t                        B                              (CPF_Parm)

void ATcpLink::eventReceivedBinary(int32_t Count, uint8_t B[255])
{
	static UFunction* uFnReceivedBinary = nullptr;

	if (!uFnReceivedBinary)
	{
		uFnReceivedBinary = UFunction::FindFunction("Function IpDrv.TcpLink.ReceivedBinary");
	}

	ATcpLink_eventReceivedBinary_Params ReceivedBinary_Params;
	memset(&ReceivedBinary_Params, 0, sizeof(ReceivedBinary_Params));
	ReceivedBinary_Params.Count = Count;
	memcpy(&ReceivedBinary_Params.B, &B, sizeof(B));

	this->ProcessEvent(uFnReceivedBinary, &ReceivedBinary_Params, nullptr);
}

// Function IpDrv.TcpLink.ReceivedLine
// [0x00020800] (FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  Line                           (CPF_Parm | CPF_NeedCtorLink)

void ATcpLink::eventReceivedLine(const class FString& Line)
{
	static UFunction* uFnReceivedLine = nullptr;

	if (!uFnReceivedLine)
	{
		uFnReceivedLine = UFunction::FindFunction("Function IpDrv.TcpLink.ReceivedLine");
	}

	ATcpLink_eventReceivedLine_Params ReceivedLine_Params;
	memset(&ReceivedLine_Params, 0, sizeof(ReceivedLine_Params));
	memcpy(&ReceivedLine_Params.Line, &Line, sizeof(Line));

	this->ProcessEvent(uFnReceivedLine, &ReceivedLine_Params, nullptr);
}

// Function IpDrv.TcpLink.ReceivedText
// [0x00020800] (FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  Text                           (CPF_Parm | CPF_NeedCtorLink)

void ATcpLink::eventReceivedText(const class FString& Text)
{
	static UFunction* uFnReceivedText = nullptr;

	if (!uFnReceivedText)
	{
		uFnReceivedText = UFunction::FindFunction("Function IpDrv.TcpLink.ReceivedText");
	}

	ATcpLink_eventReceivedText_Params ReceivedText_Params;
	memset(&ReceivedText_Params, 0, sizeof(ReceivedText_Params));
	memcpy(&ReceivedText_Params.Text, &Text, sizeof(Text));

	this->ProcessEvent(uFnReceivedText, &ReceivedText_Params, nullptr);
}

// Function IpDrv.TcpLink.Closed
// [0x00020800] (FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void ATcpLink::eventClosed()
{
	static UFunction* uFnClosed = nullptr;

	if (!uFnClosed)
	{
		uFnClosed = UFunction::FindFunction("Function IpDrv.TcpLink.Closed");
	}

	ATcpLink_eventClosed_Params Closed_Params;
	memset(&Closed_Params, 0, sizeof(Closed_Params));

	this->ProcessEvent(uFnClosed, &Closed_Params, nullptr);
}

// Function IpDrv.TcpLink.Opened
// [0x00020801] (FUNC_Final | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void ATcpLink::eventOpened()
{
	static UFunction* uFnOpened = nullptr;

	if (!uFnOpened)
	{
		uFnOpened = UFunction::FindFunction("Function IpDrv.TcpLink.Opened");
	}

	ATcpLink_eventOpened_Params Opened_Params;
	memset(&Opened_Params, 0, sizeof(Opened_Params));

	this->ProcessEvent(uFnOpened, &Opened_Params, nullptr);
}

// Function IpDrv.TcpLink.Accepted
// [0x00020800] (FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void ATcpLink::eventAccepted()
{
	static UFunction* uFnAccepted = nullptr;

	if (!uFnAccepted)
	{
		uFnAccepted = UFunction::FindFunction("Function IpDrv.TcpLink.Accepted");
	}

	ATcpLink_eventAccepted_Params Accepted_Params;
	memset(&Accepted_Params, 0, sizeof(Accepted_Params));

	this->ProcessEvent(uFnAccepted, &Accepted_Params, nullptr);
}

// Function IpDrv.TcpLink.ReadBinary
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        Count                          (CPF_Parm)
// uint8_t                        B                              (CPF_Parm | CPF_OutParm)

int32_t ATcpLink::ReadBinary(int32_t Count, uint8_t* outB_255)
{
	static UFunction* uFnReadBinary = nullptr;

	if (!uFnReadBinary)
	{
		uFnReadBinary = UFunction::FindFunction("Function IpDrv.TcpLink.ReadBinary");
	}

	ATcpLink_execReadBinary_Params ReadBinary_Params;
	memset(&ReadBinary_Params, 0, sizeof(ReadBinary_Params));
	ReadBinary_Params.Count = Count;

	if (outB_255)
	{
		memcpy(&ReadBinary_Params.B, outB_255, sizeof(ReadBinary_Params.B));
	}

	uFnReadBinary->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReadBinary, &ReadBinary_Params, nullptr);
	uFnReadBinary->FunctionFlags |= 0x400;

	if (outB_255)
	{
		memcpy(outB_255, &ReadBinary_Params.B, sizeof(ReadBinary_Params.B));
	}

	return ReadBinary_Params.ReturnValue;
}

// Function IpDrv.TcpLink.ReadText
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Str                            (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

int32_t ATcpLink::ReadText(class FString& outStr)
{
	static UFunction* uFnReadText = nullptr;

	if (!uFnReadText)
	{
		uFnReadText = UFunction::FindFunction("Function IpDrv.TcpLink.ReadText");
	}

	ATcpLink_execReadText_Params ReadText_Params;
	memset(&ReadText_Params, 0, sizeof(ReadText_Params));
	memcpy(&ReadText_Params.Str, &outStr, sizeof(outStr));

	uFnReadText->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReadText, &ReadText_Params, nullptr);
	uFnReadText->FunctionFlags |= 0x400;

	memcpy(&outStr, &ReadText_Params.Str, sizeof(ReadText_Params.Str));

	return ReadText_Params.ReturnValue;
}

// Function IpDrv.TcpLink.SendBinary
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        Count                          (CPF_Parm)
// uint8_t                        B                              (CPF_Parm)

int32_t ATcpLink::SendBinary(int32_t Count, uint8_t B[255])
{
	static UFunction* uFnSendBinary = nullptr;

	if (!uFnSendBinary)
	{
		uFnSendBinary = UFunction::FindFunction("Function IpDrv.TcpLink.SendBinary");
	}

	ATcpLink_execSendBinary_Params SendBinary_Params;
	memset(&SendBinary_Params, 0, sizeof(SendBinary_Params));
	SendBinary_Params.Count = Count;
	memcpy(&SendBinary_Params.B, &B, sizeof(B));

	uFnSendBinary->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSendBinary, &SendBinary_Params, nullptr);
	uFnSendBinary->FunctionFlags |= 0x400;

	return SendBinary_Params.ReturnValue;
}

// Function IpDrv.TcpLink.SendText
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Str                            (CPF_Parm | CPF_CoerceParm | CPF_NeedCtorLink)

int32_t ATcpLink::SendText(const class FString& Str)
{
	static UFunction* uFnSendText = nullptr;

	if (!uFnSendText)
	{
		uFnSendText = UFunction::FindFunction("Function IpDrv.TcpLink.SendText");
	}

	ATcpLink_execSendText_Params SendText_Params;
	memset(&SendText_Params, 0, sizeof(SendText_Params));
	memcpy(&SendText_Params.Str, &Str, sizeof(Str));

	uFnSendText->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSendText, &SendText_Params, nullptr);
	uFnSendText->FunctionFlags |= 0x400;

	return SendText_Params.ReturnValue;
}

// Function IpDrv.TcpLink.IsConnected
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool ATcpLink::IsConnected()
{
	static UFunction* uFnIsConnected = nullptr;

	if (!uFnIsConnected)
	{
		uFnIsConnected = UFunction::FindFunction("Function IpDrv.TcpLink.IsConnected");
	}

	ATcpLink_execIsConnected_Params IsConnected_Params;
	memset(&IsConnected_Params, 0, sizeof(IsConnected_Params));

	uFnIsConnected->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnIsConnected, &IsConnected_Params, nullptr);
	uFnIsConnected->FunctionFlags |= 0x400;

	return IsConnected_Params.ReturnValue;
}

// Function IpDrv.TcpLink.Close
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool ATcpLink::Close()
{
	static UFunction* uFnClose = nullptr;

	if (!uFnClose)
	{
		uFnClose = UFunction::FindFunction("Function IpDrv.TcpLink.Close");
	}

	ATcpLink_execClose_Params Close_Params;
	memset(&Close_Params, 0, sizeof(Close_Params));

	uFnClose->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClose, &Close_Params, nullptr);
	uFnClose->FunctionFlags |= 0x400;

	return Close_Params.ReturnValue;
}

// Function IpDrv.TcpLink.Open
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FIpAddr                 Addr                           (CPF_Parm)

bool ATcpLink::Open(const struct FIpAddr& Addr)
{
	static UFunction* uFnOpen = nullptr;

	if (!uFnOpen)
	{
		uFnOpen = UFunction::FindFunction("Function IpDrv.TcpLink.Open");
	}

	ATcpLink_execOpen_Params Open_Params;
	memset(&Open_Params, 0, sizeof(Open_Params));
	memcpy(&Open_Params.Addr, &Addr, sizeof(Addr));

	uFnOpen->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnOpen, &Open_Params, nullptr);
	uFnOpen->FunctionFlags |= 0x400;

	return Open_Params.ReturnValue;
}

// Function IpDrv.TcpLink.Listen
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool ATcpLink::Listen()
{
	static UFunction* uFnListen = nullptr;

	if (!uFnListen)
	{
		uFnListen = UFunction::FindFunction("Function IpDrv.TcpLink.Listen");
	}

	ATcpLink_execListen_Params Listen_Params;
	memset(&Listen_Params, 0, sizeof(Listen_Params));

	uFnListen->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnListen, &Listen_Params, nullptr);
	uFnListen->FunctionFlags |= 0x400;

	return Listen_Params.ReturnValue;
}

// Function IpDrv.TcpLink.BindPort
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        PortNum                        (CPF_OptionalParm | CPF_Parm)
// uint32_t                       bUseNextAvailable              (CPF_OptionalParm | CPF_Parm)

int32_t ATcpLink::BindPort(int32_t optionalPortNum, bool optionalBUseNextAvailable)
{
	static UFunction* uFnBindPort = nullptr;

	if (!uFnBindPort)
	{
		uFnBindPort = UFunction::FindFunction("Function IpDrv.TcpLink.BindPort");
	}

	ATcpLink_execBindPort_Params BindPort_Params;
	memset(&BindPort_Params, 0, sizeof(BindPort_Params));
	BindPort_Params.PortNum = optionalPortNum;
	BindPort_Params.bUseNextAvailable = optionalBUseNextAvailable;

	uFnBindPort->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnBindPort, &BindPort_Params, nullptr);
	uFnBindPort->FunctionFlags |= 0x400;

	return BindPort_Params.ReturnValue;
}

// Function IpDrv.McpServiceBase.GetUserAuthURL
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)

class FString UMcpServiceBase::GetUserAuthURL(const class FString& McpId)
{
	static UFunction* uFnGetUserAuthURL = nullptr;

	if (!uFnGetUserAuthURL)
	{
		uFnGetUserAuthURL = UFunction::FindFunction("Function IpDrv.McpServiceBase.GetUserAuthURL");
	}

	UMcpServiceBase_execGetUserAuthURL_Params GetUserAuthURL_Params;
	memset(&GetUserAuthURL_Params, 0, sizeof(GetUserAuthURL_Params));
	memcpy(&GetUserAuthURL_Params.McpId, &McpId, sizeof(McpId));

	this->ProcessEvent(uFnGetUserAuthURL, &GetUserAuthURL_Params, nullptr);

	return GetUserAuthURL_Params.ReturnValue;
}

// Function IpDrv.McpServiceBase.GetAppAccessURL
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class FString UMcpServiceBase::GetAppAccessURL()
{
	static UFunction* uFnGetAppAccessURL = nullptr;

	if (!uFnGetAppAccessURL)
	{
		uFnGetAppAccessURL = UFunction::FindFunction("Function IpDrv.McpServiceBase.GetAppAccessURL");
	}

	UMcpServiceBase_execGetAppAccessURL_Params GetAppAccessURL_Params;
	memset(&GetAppAccessURL_Params, 0, sizeof(GetAppAccessURL_Params));

	this->ProcessEvent(uFnGetAppAccessURL, &GetAppAccessURL_Params, nullptr);

	return GetAppAccessURL_Params.ReturnValue;
}

// Function IpDrv.McpServiceBase.GetBaseURL
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class FString UMcpServiceBase::GetBaseURL()
{
	static UFunction* uFnGetBaseURL = nullptr;

	if (!uFnGetBaseURL)
	{
		uFnGetBaseURL = UFunction::FindFunction("Function IpDrv.McpServiceBase.GetBaseURL");
	}

	UMcpServiceBase_execGetBaseURL_Params GetBaseURL_Params;
	memset(&GetBaseURL_Params, 0, sizeof(GetBaseURL_Params));

	this->ProcessEvent(uFnGetBaseURL, &GetBaseURL_Params, nullptr);

	return GetBaseURL_Params.ReturnValue;
}

// Function IpDrv.McpServiceBase.Init
// [0x00020802] (FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UMcpServiceBase::eventInit()
{
	static UFunction* uFnInit = nullptr;

	if (!uFnInit)
	{
		uFnInit = UFunction::FindFunction("Function IpDrv.McpServiceBase.Init");
	}

	UMcpServiceBase_eventInit_Params Init_Params;
	memset(&Init_Params, 0, sizeof(Init_Params));

	this->ProcessEvent(uFnInit, &Init_Params, nullptr);
}

// Function IpDrv.OnlineEventsInterfaceMcp.UploadMatchmakingStats
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            UniqueId                       (CPF_Parm | CPF_NeedCtorLink)
// class UOnlineMatchmakingStats* MMStats                        (CPF_Parm)

bool UOnlineEventsInterfaceMcp::UploadMatchmakingStats(const struct FUniqueNetId& UniqueId, class UOnlineMatchmakingStats* MMStats)
{
	static UFunction* uFnUploadMatchmakingStats = nullptr;

	if (!uFnUploadMatchmakingStats)
	{
		uFnUploadMatchmakingStats = UFunction::FindFunction("Function IpDrv.OnlineEventsInterfaceMcp.UploadMatchmakingStats");
	}

	UOnlineEventsInterfaceMcp_execUploadMatchmakingStats_Params UploadMatchmakingStats_Params;
	memset(&UploadMatchmakingStats_Params, 0, sizeof(UploadMatchmakingStats_Params));
	memcpy(&UploadMatchmakingStats_Params.UniqueId, &UniqueId, sizeof(UniqueId));
	UploadMatchmakingStats_Params.MMStats = MMStats;

	uFnUploadMatchmakingStats->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnUploadMatchmakingStats, &UploadMatchmakingStats_Params, nullptr);
	uFnUploadMatchmakingStats->FunctionFlags |= 0x400;

	return UploadMatchmakingStats_Params.ReturnValue;
}

// Function IpDrv.OnlineEventsInterfaceMcp.UpdatePlaylistPopulation
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        PlaylistId                     (CPF_Parm)
// int32_t                        NumPlayers                     (CPF_Parm)

bool UOnlineEventsInterfaceMcp::UpdatePlaylistPopulation(int32_t PlaylistId, int32_t NumPlayers)
{
	static UFunction* uFnUpdatePlaylistPopulation = nullptr;

	if (!uFnUpdatePlaylistPopulation)
	{
		uFnUpdatePlaylistPopulation = UFunction::FindFunction("Function IpDrv.OnlineEventsInterfaceMcp.UpdatePlaylistPopulation");
	}

	UOnlineEventsInterfaceMcp_execUpdatePlaylistPopulation_Params UpdatePlaylistPopulation_Params;
	memset(&UpdatePlaylistPopulation_Params, 0, sizeof(UpdatePlaylistPopulation_Params));
	UpdatePlaylistPopulation_Params.PlaylistId = PlaylistId;
	UpdatePlaylistPopulation_Params.NumPlayers = NumPlayers;

	uFnUpdatePlaylistPopulation->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnUpdatePlaylistPopulation, &UpdatePlaylistPopulation_Params, nullptr);
	uFnUpdatePlaylistPopulation->FunctionFlags |= 0x400;

	return UpdatePlaylistPopulation_Params.ReturnValue;
}

// Function IpDrv.OnlineEventsInterfaceMcp.UploadGameplayEventsData
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            UniqueId                       (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          Payload                        (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineEventsInterfaceMcp::UploadGameplayEventsData(const struct FUniqueNetId& UniqueId, class TArray<uint8_t>& outPayload)
{
	static UFunction* uFnUploadGameplayEventsData = nullptr;

	if (!uFnUploadGameplayEventsData)
	{
		uFnUploadGameplayEventsData = UFunction::FindFunction("Function IpDrv.OnlineEventsInterfaceMcp.UploadGameplayEventsData");
	}

	UOnlineEventsInterfaceMcp_execUploadGameplayEventsData_Params UploadGameplayEventsData_Params;
	memset(&UploadGameplayEventsData_Params, 0, sizeof(UploadGameplayEventsData_Params));
	memcpy(&UploadGameplayEventsData_Params.UniqueId, &UniqueId, sizeof(UniqueId));
	memcpy(&UploadGameplayEventsData_Params.Payload, &outPayload, sizeof(outPayload));

	uFnUploadGameplayEventsData->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnUploadGameplayEventsData, &UploadGameplayEventsData_Params, nullptr);
	uFnUploadGameplayEventsData->FunctionFlags |= 0x400;

	memcpy(&outPayload, &UploadGameplayEventsData_Params.Payload, sizeof(UploadGameplayEventsData_Params.Payload));

	return UploadGameplayEventsData_Params.ReturnValue;
}

// Function IpDrv.OnlineEventsInterfaceMcp.UploadPlayerData
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            UniqueId                       (CPF_Parm | CPF_NeedCtorLink)
// class FString                  PlayerNick                     (CPF_Parm | CPF_NeedCtorLink)
// class UOnlineProfileSettings*  ProfileSettings                (CPF_Parm)
// class UOnlinePlayerStorage*    PlayerStorage                  (CPF_Parm)

bool UOnlineEventsInterfaceMcp::UploadPlayerData(const struct FUniqueNetId& UniqueId, const class FString& PlayerNick, class UOnlineProfileSettings* ProfileSettings, class UOnlinePlayerStorage* PlayerStorage)
{
	static UFunction* uFnUploadPlayerData = nullptr;

	if (!uFnUploadPlayerData)
	{
		uFnUploadPlayerData = UFunction::FindFunction("Function IpDrv.OnlineEventsInterfaceMcp.UploadPlayerData");
	}

	UOnlineEventsInterfaceMcp_execUploadPlayerData_Params UploadPlayerData_Params;
	memset(&UploadPlayerData_Params, 0, sizeof(UploadPlayerData_Params));
	memcpy(&UploadPlayerData_Params.UniqueId, &UniqueId, sizeof(UniqueId));
	memcpy(&UploadPlayerData_Params.PlayerNick, &PlayerNick, sizeof(PlayerNick));
	UploadPlayerData_Params.ProfileSettings = ProfileSettings;
	UploadPlayerData_Params.PlayerStorage = PlayerStorage;

	uFnUploadPlayerData->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnUploadPlayerData, &UploadPlayerData_Params, nullptr);
	uFnUploadPlayerData->FunctionFlags |= 0x400;

	return UploadPlayerData_Params.ReturnValue;
}

// Function IpDrv.OnlineNewsInterfaceMcp.GetNews
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// EOnlineNewsType                NewsType                       (CPF_Parm)

class FString UOnlineNewsInterfaceMcp::GetNews(uint8_t LocalUserNum, EOnlineNewsType NewsType)
{
	static UFunction* uFnGetNews = nullptr;

	if (!uFnGetNews)
	{
		uFnGetNews = UFunction::FindFunction("Function IpDrv.OnlineNewsInterfaceMcp.GetNews");
	}

	UOnlineNewsInterfaceMcp_execGetNews_Params GetNews_Params;
	memset(&GetNews_Params, 0, sizeof(GetNews_Params));
	GetNews_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	GetNews_Params.NewsType = static_cast<uint8_t>(NewsType);

	this->ProcessEvent(uFnGetNews, &GetNews_Params, nullptr);

	return GetNews_Params.ReturnValue;
}

// Function IpDrv.OnlineNewsInterfaceMcp.ClearReadNewsCompletedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadGameNewsDelegate           (CPF_Parm | CPF_NeedCtorLink)

void UOnlineNewsInterfaceMcp::ClearReadNewsCompletedDelegate(const struct FScriptDelegate& ReadGameNewsDelegate)
{
	static UFunction* uFnClearReadNewsCompletedDelegate = nullptr;

	if (!uFnClearReadNewsCompletedDelegate)
	{
		uFnClearReadNewsCompletedDelegate = UFunction::FindFunction("Function IpDrv.OnlineNewsInterfaceMcp.ClearReadNewsCompletedDelegate");
	}

	UOnlineNewsInterfaceMcp_execClearReadNewsCompletedDelegate_Params ClearReadNewsCompletedDelegate_Params;
	memset(&ClearReadNewsCompletedDelegate_Params, 0, sizeof(ClearReadNewsCompletedDelegate_Params));
	memcpy(&ClearReadNewsCompletedDelegate_Params.ReadGameNewsDelegate, &ReadGameNewsDelegate, sizeof(ReadGameNewsDelegate));

	this->ProcessEvent(uFnClearReadNewsCompletedDelegate, &ClearReadNewsCompletedDelegate_Params, nullptr);
}

// Function IpDrv.OnlineNewsInterfaceMcp.AddReadNewsCompletedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadNewsDelegate               (CPF_Parm | CPF_NeedCtorLink)

void UOnlineNewsInterfaceMcp::AddReadNewsCompletedDelegate(const struct FScriptDelegate& ReadNewsDelegate)
{
	static UFunction* uFnAddReadNewsCompletedDelegate = nullptr;

	if (!uFnAddReadNewsCompletedDelegate)
	{
		uFnAddReadNewsCompletedDelegate = UFunction::FindFunction("Function IpDrv.OnlineNewsInterfaceMcp.AddReadNewsCompletedDelegate");
	}

	UOnlineNewsInterfaceMcp_execAddReadNewsCompletedDelegate_Params AddReadNewsCompletedDelegate_Params;
	memset(&AddReadNewsCompletedDelegate_Params, 0, sizeof(AddReadNewsCompletedDelegate_Params));
	memcpy(&AddReadNewsCompletedDelegate_Params.ReadNewsDelegate, &ReadNewsDelegate, sizeof(ReadNewsDelegate));

	this->ProcessEvent(uFnAddReadNewsCompletedDelegate, &AddReadNewsCompletedDelegate_Params, nullptr);
}

// Function IpDrv.OnlineNewsInterfaceMcp.OnReadNewsCompleted
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// EOnlineNewsType                NewsType                       (CPF_Parm)

void UOnlineNewsInterfaceMcp::OnReadNewsCompleted(bool bWasSuccessful, EOnlineNewsType NewsType)
{
	static UFunction* uFnOnReadNewsCompleted = nullptr;

	if (!uFnOnReadNewsCompleted)
	{
		uFnOnReadNewsCompleted = UFunction::FindFunction("Function IpDrv.OnlineNewsInterfaceMcp.OnReadNewsCompleted");
	}

	UOnlineNewsInterfaceMcp_execOnReadNewsCompleted_Params OnReadNewsCompleted_Params;
	memset(&OnReadNewsCompleted_Params, 0, sizeof(OnReadNewsCompleted_Params));
	OnReadNewsCompleted_Params.bWasSuccessful = bWasSuccessful;
	OnReadNewsCompleted_Params.NewsType = static_cast<uint8_t>(NewsType);

	this->ProcessEvent(uFnOnReadNewsCompleted, &OnReadNewsCompleted_Params, nullptr);
}

// Function IpDrv.OnlineNewsInterfaceMcp.ReadNews
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// EOnlineNewsType                NewsType                       (CPF_Parm)

bool UOnlineNewsInterfaceMcp::ReadNews(uint8_t LocalUserNum, EOnlineNewsType NewsType)
{
	static UFunction* uFnReadNews = nullptr;

	if (!uFnReadNews)
	{
		uFnReadNews = UFunction::FindFunction("Function IpDrv.OnlineNewsInterfaceMcp.ReadNews");
	}

	UOnlineNewsInterfaceMcp_execReadNews_Params ReadNews_Params;
	memset(&ReadNews_Params, 0, sizeof(ReadNews_Params));
	ReadNews_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ReadNews_Params.NewsType = static_cast<uint8_t>(NewsType);

	uFnReadNews->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReadNews, &ReadNews_Params, nullptr);
	uFnReadNews->FunctionFlags |= 0x400;

	return ReadNews_Params.ReturnValue;
}

// Function IpDrv.OnlineTitleFileDownloadBase.GetUrlForFile
// [0x00020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

class FString UOnlineTitleFileDownloadBase::GetUrlForFile(const class FString& Filename)
{
	static UFunction* uFnGetUrlForFile = nullptr;

	if (!uFnGetUrlForFile)
	{
		uFnGetUrlForFile = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadBase.GetUrlForFile");
	}

	UOnlineTitleFileDownloadBase_execGetUrlForFile_Params GetUrlForFile_Params;
	memset(&GetUrlForFile_Params, 0, sizeof(GetUrlForFile_Params));
	memcpy(&GetUrlForFile_Params.Filename, &Filename, sizeof(Filename));

	uFnGetUrlForFile->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetUrlForFile, &GetUrlForFile_Params, nullptr);
	uFnGetUrlForFile->FunctionFlags |= 0x400;

	return GetUrlForFile_Params.ReturnValue;
}

// Function IpDrv.OnlineTitleFileDownloadBase.ClearRequestTitleFileListCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         RequestTitleFileListDelegate   (CPF_Parm | CPF_NeedCtorLink)

void UOnlineTitleFileDownloadBase::ClearRequestTitleFileListCompleteDelegate(const struct FScriptDelegate& RequestTitleFileListDelegate)
{
	static UFunction* uFnClearRequestTitleFileListCompleteDelegate = nullptr;

	if (!uFnClearRequestTitleFileListCompleteDelegate)
	{
		uFnClearRequestTitleFileListCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadBase.ClearRequestTitleFileListCompleteDelegate");
	}

	UOnlineTitleFileDownloadBase_execClearRequestTitleFileListCompleteDelegate_Params ClearRequestTitleFileListCompleteDelegate_Params;
	memset(&ClearRequestTitleFileListCompleteDelegate_Params, 0, sizeof(ClearRequestTitleFileListCompleteDelegate_Params));
	memcpy(&ClearRequestTitleFileListCompleteDelegate_Params.RequestTitleFileListDelegate, &RequestTitleFileListDelegate, sizeof(RequestTitleFileListDelegate));

	this->ProcessEvent(uFnClearRequestTitleFileListCompleteDelegate, &ClearRequestTitleFileListCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineTitleFileDownloadBase.AddRequestTitleFileListCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         RequestTitleFileListDelegate   (CPF_Parm | CPF_NeedCtorLink)

void UOnlineTitleFileDownloadBase::AddRequestTitleFileListCompleteDelegate(const struct FScriptDelegate& RequestTitleFileListDelegate)
{
	static UFunction* uFnAddRequestTitleFileListCompleteDelegate = nullptr;

	if (!uFnAddRequestTitleFileListCompleteDelegate)
	{
		uFnAddRequestTitleFileListCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadBase.AddRequestTitleFileListCompleteDelegate");
	}

	UOnlineTitleFileDownloadBase_execAddRequestTitleFileListCompleteDelegate_Params AddRequestTitleFileListCompleteDelegate_Params;
	memset(&AddRequestTitleFileListCompleteDelegate_Params, 0, sizeof(AddRequestTitleFileListCompleteDelegate_Params));
	memcpy(&AddRequestTitleFileListCompleteDelegate_Params.RequestTitleFileListDelegate, &RequestTitleFileListDelegate, sizeof(RequestTitleFileListDelegate));

	this->ProcessEvent(uFnAddRequestTitleFileListCompleteDelegate, &AddRequestTitleFileListCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineTitleFileDownloadBase.OnRequestTitleFileListComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class TArray<class FString>    ResultStr                      (CPF_Parm | CPF_NeedCtorLink)

void UOnlineTitleFileDownloadBase::OnRequestTitleFileListComplete(bool bWasSuccessful, const class TArray<class FString>& ResultStr)
{
	static UFunction* uFnOnRequestTitleFileListComplete = nullptr;

	if (!uFnOnRequestTitleFileListComplete)
	{
		uFnOnRequestTitleFileListComplete = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadBase.OnRequestTitleFileListComplete");
	}

	UOnlineTitleFileDownloadBase_execOnRequestTitleFileListComplete_Params OnRequestTitleFileListComplete_Params;
	memset(&OnRequestTitleFileListComplete_Params, 0, sizeof(OnRequestTitleFileListComplete_Params));
	OnRequestTitleFileListComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnRequestTitleFileListComplete_Params.ResultStr, &ResultStr, sizeof(ResultStr));

	this->ProcessEvent(uFnOnRequestTitleFileListComplete, &OnRequestTitleFileListComplete_Params, nullptr);
}

// Function IpDrv.OnlineTitleFileDownloadBase.RequestTitleFileList
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineTitleFileDownloadBase::RequestTitleFileList()
{
	static UFunction* uFnRequestTitleFileList = nullptr;

	if (!uFnRequestTitleFileList)
	{
		uFnRequestTitleFileList = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadBase.RequestTitleFileList");
	}

	UOnlineTitleFileDownloadBase_execRequestTitleFileList_Params RequestTitleFileList_Params;
	memset(&RequestTitleFileList_Params, 0, sizeof(RequestTitleFileList_Params));

	this->ProcessEvent(uFnRequestTitleFileList, &RequestTitleFileList_Params, nullptr);

	return RequestTitleFileList_Params.ReturnValue;
}

// Function IpDrv.OnlineTitleFileDownloadBase.ClearDownloadedFile
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineTitleFileDownloadBase::ClearDownloadedFile(const class FString& Filename)
{
	static UFunction* uFnClearDownloadedFile = nullptr;

	if (!uFnClearDownloadedFile)
	{
		uFnClearDownloadedFile = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadBase.ClearDownloadedFile");
	}

	UOnlineTitleFileDownloadBase_execClearDownloadedFile_Params ClearDownloadedFile_Params;
	memset(&ClearDownloadedFile_Params, 0, sizeof(ClearDownloadedFile_Params));
	memcpy(&ClearDownloadedFile_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnClearDownloadedFile, &ClearDownloadedFile_Params, nullptr);

	return ClearDownloadedFile_Params.ReturnValue;
}

// Function IpDrv.OnlineTitleFileDownloadBase.ClearDownloadedFiles
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineTitleFileDownloadBase::ClearDownloadedFiles()
{
	static UFunction* uFnClearDownloadedFiles = nullptr;

	if (!uFnClearDownloadedFiles)
	{
		uFnClearDownloadedFiles = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadBase.ClearDownloadedFiles");
	}

	UOnlineTitleFileDownloadBase_execClearDownloadedFiles_Params ClearDownloadedFiles_Params;
	memset(&ClearDownloadedFiles_Params, 0, sizeof(ClearDownloadedFiles_Params));

	this->ProcessEvent(uFnClearDownloadedFiles, &ClearDownloadedFiles_Params, nullptr);

	return ClearDownloadedFiles_Params.ReturnValue;
}

// Function IpDrv.OnlineTitleFileDownloadBase.GetTitleFileState
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// EOnlineEnumerationReadState    ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

EOnlineEnumerationReadState UOnlineTitleFileDownloadBase::GetTitleFileState(const class FString& Filename)
{
	static UFunction* uFnGetTitleFileState = nullptr;

	if (!uFnGetTitleFileState)
	{
		uFnGetTitleFileState = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadBase.GetTitleFileState");
	}

	UOnlineTitleFileDownloadBase_execGetTitleFileState_Params GetTitleFileState_Params;
	memset(&GetTitleFileState_Params, 0, sizeof(GetTitleFileState_Params));
	memcpy(&GetTitleFileState_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnGetTitleFileState, &GetTitleFileState_Params, nullptr);

	return static_cast<EOnlineEnumerationReadState>(GetTitleFileState_Params.ReturnValue);
}

// Function IpDrv.OnlineTitleFileDownloadBase.GetTitleFileContents
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          FileContents                   (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineTitleFileDownloadBase::GetTitleFileContents(const class FString& Filename, class TArray<uint8_t>& outFileContents)
{
	static UFunction* uFnGetTitleFileContents = nullptr;

	if (!uFnGetTitleFileContents)
	{
		uFnGetTitleFileContents = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadBase.GetTitleFileContents");
	}

	UOnlineTitleFileDownloadBase_execGetTitleFileContents_Params GetTitleFileContents_Params;
	memset(&GetTitleFileContents_Params, 0, sizeof(GetTitleFileContents_Params));
	memcpy(&GetTitleFileContents_Params.Filename, &Filename, sizeof(Filename));
	memcpy(&GetTitleFileContents_Params.FileContents, &outFileContents, sizeof(outFileContents));

	this->ProcessEvent(uFnGetTitleFileContents, &GetTitleFileContents_Params, nullptr);

	memcpy(&outFileContents, &GetTitleFileContents_Params.FileContents, sizeof(GetTitleFileContents_Params.FileContents));

	return GetTitleFileContents_Params.ReturnValue;
}

// Function IpDrv.OnlineTitleFileDownloadBase.ClearReadTitleFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadTitleFileCompleteDelegate  (CPF_Parm | CPF_NeedCtorLink)

void UOnlineTitleFileDownloadBase::ClearReadTitleFileCompleteDelegate(const struct FScriptDelegate& ReadTitleFileCompleteDelegate)
{
	static UFunction* uFnClearReadTitleFileCompleteDelegate = nullptr;

	if (!uFnClearReadTitleFileCompleteDelegate)
	{
		uFnClearReadTitleFileCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadBase.ClearReadTitleFileCompleteDelegate");
	}

	UOnlineTitleFileDownloadBase_execClearReadTitleFileCompleteDelegate_Params ClearReadTitleFileCompleteDelegate_Params;
	memset(&ClearReadTitleFileCompleteDelegate_Params, 0, sizeof(ClearReadTitleFileCompleteDelegate_Params));
	memcpy(&ClearReadTitleFileCompleteDelegate_Params.ReadTitleFileCompleteDelegate, &ReadTitleFileCompleteDelegate, sizeof(ReadTitleFileCompleteDelegate));

	this->ProcessEvent(uFnClearReadTitleFileCompleteDelegate, &ClearReadTitleFileCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineTitleFileDownloadBase.AddReadTitleFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadTitleFileCompleteDelegate  (CPF_Parm | CPF_NeedCtorLink)

void UOnlineTitleFileDownloadBase::AddReadTitleFileCompleteDelegate(const struct FScriptDelegate& ReadTitleFileCompleteDelegate)
{
	static UFunction* uFnAddReadTitleFileCompleteDelegate = nullptr;

	if (!uFnAddReadTitleFileCompleteDelegate)
	{
		uFnAddReadTitleFileCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadBase.AddReadTitleFileCompleteDelegate");
	}

	UOnlineTitleFileDownloadBase_execAddReadTitleFileCompleteDelegate_Params AddReadTitleFileCompleteDelegate_Params;
	memset(&AddReadTitleFileCompleteDelegate_Params, 0, sizeof(AddReadTitleFileCompleteDelegate_Params));
	memcpy(&AddReadTitleFileCompleteDelegate_Params.ReadTitleFileCompleteDelegate, &ReadTitleFileCompleteDelegate, sizeof(ReadTitleFileCompleteDelegate));

	this->ProcessEvent(uFnAddReadTitleFileCompleteDelegate, &AddReadTitleFileCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineTitleFileDownloadBase.ReadTitleFile
// [0x00024000] (FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  FileToRead                     (CPF_Parm | CPF_NeedCtorLink)
// EOnlineFileType                FileType                       (CPF_OptionalParm | CPF_Parm)

bool UOnlineTitleFileDownloadBase::ReadTitleFile(const class FString& FileToRead, EOnlineFileType optionalFileType)
{
	static UFunction* uFnReadTitleFile = nullptr;

	if (!uFnReadTitleFile)
	{
		uFnReadTitleFile = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadBase.ReadTitleFile");
	}

	UOnlineTitleFileDownloadBase_execReadTitleFile_Params ReadTitleFile_Params;
	memset(&ReadTitleFile_Params, 0, sizeof(ReadTitleFile_Params));
	memcpy(&ReadTitleFile_Params.FileToRead, &FileToRead, sizeof(FileToRead));
	ReadTitleFile_Params.FileType = static_cast<uint8_t>(optionalFileType);

	this->ProcessEvent(uFnReadTitleFile, &ReadTitleFile_Params, nullptr);

	return ReadTitleFile_Params.ReturnValue;
}

// Function IpDrv.OnlineTitleFileDownloadBase.OnReadTitleFileComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineTitleFileDownloadBase::OnReadTitleFileComplete(bool bWasSuccessful, const class FString& Filename)
{
	static UFunction* uFnOnReadTitleFileComplete = nullptr;

	if (!uFnOnReadTitleFileComplete)
	{
		uFnOnReadTitleFileComplete = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadBase.OnReadTitleFileComplete");
	}

	UOnlineTitleFileDownloadBase_execOnReadTitleFileComplete_Params OnReadTitleFileComplete_Params;
	memset(&OnReadTitleFileComplete_Params, 0, sizeof(OnReadTitleFileComplete_Params));
	OnReadTitleFileComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnReadTitleFileComplete_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnOnReadTitleFileComplete, &OnReadTitleFileComplete_Params, nullptr);
}

// Function IpDrv.OnlineTitleFileDownloadMcp.ClearDownloadedFile
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineTitleFileDownloadMcp::ClearDownloadedFile(const class FString& Filename)
{
	static UFunction* uFnClearDownloadedFile = nullptr;

	if (!uFnClearDownloadedFile)
	{
		uFnClearDownloadedFile = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadMcp.ClearDownloadedFile");
	}

	UOnlineTitleFileDownloadMcp_execClearDownloadedFile_Params ClearDownloadedFile_Params;
	memset(&ClearDownloadedFile_Params, 0, sizeof(ClearDownloadedFile_Params));
	memcpy(&ClearDownloadedFile_Params.Filename, &Filename, sizeof(Filename));

	uFnClearDownloadedFile->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClearDownloadedFile, &ClearDownloadedFile_Params, nullptr);
	uFnClearDownloadedFile->FunctionFlags |= 0x400;

	return ClearDownloadedFile_Params.ReturnValue;
}

// Function IpDrv.OnlineTitleFileDownloadMcp.ClearDownloadedFiles
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineTitleFileDownloadMcp::ClearDownloadedFiles()
{
	static UFunction* uFnClearDownloadedFiles = nullptr;

	if (!uFnClearDownloadedFiles)
	{
		uFnClearDownloadedFiles = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadMcp.ClearDownloadedFiles");
	}

	UOnlineTitleFileDownloadMcp_execClearDownloadedFiles_Params ClearDownloadedFiles_Params;
	memset(&ClearDownloadedFiles_Params, 0, sizeof(ClearDownloadedFiles_Params));

	uFnClearDownloadedFiles->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClearDownloadedFiles, &ClearDownloadedFiles_Params, nullptr);
	uFnClearDownloadedFiles->FunctionFlags |= 0x400;

	return ClearDownloadedFiles_Params.ReturnValue;
}

// Function IpDrv.OnlineTitleFileDownloadMcp.GetTitleFileState
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// EOnlineEnumerationReadState    ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

EOnlineEnumerationReadState UOnlineTitleFileDownloadMcp::GetTitleFileState(const class FString& Filename)
{
	static UFunction* uFnGetTitleFileState = nullptr;

	if (!uFnGetTitleFileState)
	{
		uFnGetTitleFileState = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadMcp.GetTitleFileState");
	}

	UOnlineTitleFileDownloadMcp_execGetTitleFileState_Params GetTitleFileState_Params;
	memset(&GetTitleFileState_Params, 0, sizeof(GetTitleFileState_Params));
	memcpy(&GetTitleFileState_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnGetTitleFileState, &GetTitleFileState_Params, nullptr);

	return static_cast<EOnlineEnumerationReadState>(GetTitleFileState_Params.ReturnValue);
}

// Function IpDrv.OnlineTitleFileDownloadMcp.GetTitleFileContents
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          FileContents                   (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineTitleFileDownloadMcp::GetTitleFileContents(const class FString& Filename, class TArray<uint8_t>& outFileContents)
{
	static UFunction* uFnGetTitleFileContents = nullptr;

	if (!uFnGetTitleFileContents)
	{
		uFnGetTitleFileContents = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadMcp.GetTitleFileContents");
	}

	UOnlineTitleFileDownloadMcp_execGetTitleFileContents_Params GetTitleFileContents_Params;
	memset(&GetTitleFileContents_Params, 0, sizeof(GetTitleFileContents_Params));
	memcpy(&GetTitleFileContents_Params.Filename, &Filename, sizeof(Filename));
	memcpy(&GetTitleFileContents_Params.FileContents, &outFileContents, sizeof(outFileContents));

	uFnGetTitleFileContents->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetTitleFileContents, &GetTitleFileContents_Params, nullptr);
	uFnGetTitleFileContents->FunctionFlags |= 0x400;

	memcpy(&outFileContents, &GetTitleFileContents_Params.FileContents, sizeof(GetTitleFileContents_Params.FileContents));

	return GetTitleFileContents_Params.ReturnValue;
}

// Function IpDrv.OnlineTitleFileDownloadMcp.ReadTitleFile
// [0x400024400] (FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  FileToRead                     (CPF_Parm | CPF_NeedCtorLink)
// EOnlineFileType                FileType                       (CPF_OptionalParm | CPF_Parm)

bool UOnlineTitleFileDownloadMcp::ReadTitleFile(const class FString& FileToRead, EOnlineFileType optionalFileType)
{
	static UFunction* uFnReadTitleFile = nullptr;

	if (!uFnReadTitleFile)
	{
		uFnReadTitleFile = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadMcp.ReadTitleFile");
	}

	UOnlineTitleFileDownloadMcp_execReadTitleFile_Params ReadTitleFile_Params;
	memset(&ReadTitleFile_Params, 0, sizeof(ReadTitleFile_Params));
	memcpy(&ReadTitleFile_Params.FileToRead, &FileToRead, sizeof(FileToRead));
	ReadTitleFile_Params.FileType = static_cast<uint8_t>(optionalFileType);

	uFnReadTitleFile->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReadTitleFile, &ReadTitleFile_Params, nullptr);
	uFnReadTitleFile->FunctionFlags |= 0x400;

	return ReadTitleFile_Params.ReturnValue;
}

// Function IpDrv.OnlineTitleFileDownloadWeb.GetUrlForFile
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

class FString UOnlineTitleFileDownloadWeb::GetUrlForFile(const class FString& Filename)
{
	static UFunction* uFnGetUrlForFile = nullptr;

	if (!uFnGetUrlForFile)
	{
		uFnGetUrlForFile = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadWeb.GetUrlForFile");
	}

	UOnlineTitleFileDownloadWeb_execGetUrlForFile_Params GetUrlForFile_Params;
	memset(&GetUrlForFile_Params, 0, sizeof(GetUrlForFile_Params));
	memcpy(&GetUrlForFile_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnGetUrlForFile, &GetUrlForFile_Params, nullptr);

	return GetUrlForFile_Params.ReturnValue;
}

// Function IpDrv.OnlineTitleFileDownloadWeb.OnFileListReceived
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bDidSucceed                    (CPF_Parm)

void UOnlineTitleFileDownloadWeb::OnFileListReceived(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bDidSucceed)
{
	static UFunction* uFnOnFileListReceived = nullptr;

	if (!uFnOnFileListReceived)
	{
		uFnOnFileListReceived = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadWeb.OnFileListReceived");
	}

	UOnlineTitleFileDownloadWeb_execOnFileListReceived_Params OnFileListReceived_Params;
	memset(&OnFileListReceived_Params, 0, sizeof(OnFileListReceived_Params));
	OnFileListReceived_Params.Request = Request;
	OnFileListReceived_Params.Response = Response;
	OnFileListReceived_Params.bDidSucceed = bDidSucceed;

	this->ProcessEvent(uFnOnFileListReceived, &OnFileListReceived_Params, nullptr);
}

// Function IpDrv.OnlineTitleFileDownloadWeb.RequestTitleFileList
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineTitleFileDownloadWeb::RequestTitleFileList()
{
	static UFunction* uFnRequestTitleFileList = nullptr;

	if (!uFnRequestTitleFileList)
	{
		uFnRequestTitleFileList = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadWeb.RequestTitleFileList");
	}

	UOnlineTitleFileDownloadWeb_execRequestTitleFileList_Params RequestTitleFileList_Params;
	memset(&RequestTitleFileList_Params, 0, sizeof(RequestTitleFileList_Params));

	this->ProcessEvent(uFnRequestTitleFileList, &RequestTitleFileList_Params, nullptr);

	return RequestTitleFileList_Params.ReturnValue;
}

// Function IpDrv.OnlineTitleFileDownloadWeb.ClearDownloadedFile
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineTitleFileDownloadWeb::ClearDownloadedFile(const class FString& Filename)
{
	static UFunction* uFnClearDownloadedFile = nullptr;

	if (!uFnClearDownloadedFile)
	{
		uFnClearDownloadedFile = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadWeb.ClearDownloadedFile");
	}

	UOnlineTitleFileDownloadWeb_execClearDownloadedFile_Params ClearDownloadedFile_Params;
	memset(&ClearDownloadedFile_Params, 0, sizeof(ClearDownloadedFile_Params));
	memcpy(&ClearDownloadedFile_Params.Filename, &Filename, sizeof(Filename));

	uFnClearDownloadedFile->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClearDownloadedFile, &ClearDownloadedFile_Params, nullptr);
	uFnClearDownloadedFile->FunctionFlags |= 0x400;

	return ClearDownloadedFile_Params.ReturnValue;
}

// Function IpDrv.OnlineTitleFileDownloadWeb.ClearDownloadedFiles
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineTitleFileDownloadWeb::ClearDownloadedFiles()
{
	static UFunction* uFnClearDownloadedFiles = nullptr;

	if (!uFnClearDownloadedFiles)
	{
		uFnClearDownloadedFiles = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadWeb.ClearDownloadedFiles");
	}

	UOnlineTitleFileDownloadWeb_execClearDownloadedFiles_Params ClearDownloadedFiles_Params;
	memset(&ClearDownloadedFiles_Params, 0, sizeof(ClearDownloadedFiles_Params));

	uFnClearDownloadedFiles->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClearDownloadedFiles, &ClearDownloadedFiles_Params, nullptr);
	uFnClearDownloadedFiles->FunctionFlags |= 0x400;

	return ClearDownloadedFiles_Params.ReturnValue;
}

// Function IpDrv.OnlineTitleFileDownloadWeb.GetTitleFileState
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// EOnlineEnumerationReadState    ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

EOnlineEnumerationReadState UOnlineTitleFileDownloadWeb::GetTitleFileState(const class FString& Filename)
{
	static UFunction* uFnGetTitleFileState = nullptr;

	if (!uFnGetTitleFileState)
	{
		uFnGetTitleFileState = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadWeb.GetTitleFileState");
	}

	UOnlineTitleFileDownloadWeb_execGetTitleFileState_Params GetTitleFileState_Params;
	memset(&GetTitleFileState_Params, 0, sizeof(GetTitleFileState_Params));
	memcpy(&GetTitleFileState_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnGetTitleFileState, &GetTitleFileState_Params, nullptr);

	return static_cast<EOnlineEnumerationReadState>(GetTitleFileState_Params.ReturnValue);
}

// Function IpDrv.OnlineTitleFileDownloadWeb.GetTitleFileContents
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          FileContents                   (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineTitleFileDownloadWeb::GetTitleFileContents(const class FString& Filename, class TArray<uint8_t>& outFileContents)
{
	static UFunction* uFnGetTitleFileContents = nullptr;

	if (!uFnGetTitleFileContents)
	{
		uFnGetTitleFileContents = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadWeb.GetTitleFileContents");
	}

	UOnlineTitleFileDownloadWeb_execGetTitleFileContents_Params GetTitleFileContents_Params;
	memset(&GetTitleFileContents_Params, 0, sizeof(GetTitleFileContents_Params));
	memcpy(&GetTitleFileContents_Params.Filename, &Filename, sizeof(Filename));
	memcpy(&GetTitleFileContents_Params.FileContents, &outFileContents, sizeof(outFileContents));

	uFnGetTitleFileContents->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetTitleFileContents, &GetTitleFileContents_Params, nullptr);
	uFnGetTitleFileContents->FunctionFlags |= 0x400;

	memcpy(&outFileContents, &GetTitleFileContents_Params.FileContents, sizeof(GetTitleFileContents_Params.FileContents));

	return GetTitleFileContents_Params.ReturnValue;
}

// Function IpDrv.OnlineTitleFileDownloadWeb.TriggerDelegates
// [0x00040401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bSuccess                       (CPF_Parm)
// class FString                  FileRead                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineTitleFileDownloadWeb::TriggerDelegates(bool bSuccess, const class FString& FileRead)
{
	static UFunction* uFnTriggerDelegates = nullptr;

	if (!uFnTriggerDelegates)
	{
		uFnTriggerDelegates = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadWeb.TriggerDelegates");
	}

	UOnlineTitleFileDownloadWeb_execTriggerDelegates_Params TriggerDelegates_Params;
	memset(&TriggerDelegates_Params, 0, sizeof(TriggerDelegates_Params));
	TriggerDelegates_Params.bSuccess = bSuccess;
	memcpy(&TriggerDelegates_Params.FileRead, &FileRead, sizeof(FileRead));

	uFnTriggerDelegates->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnTriggerDelegates, &TriggerDelegates_Params, nullptr);
	uFnTriggerDelegates->FunctionFlags |= 0x400;
}

// Function IpDrv.OnlineTitleFileDownloadWeb.OnFileDownloadComplete
// [0x00040003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bDidSucceed                    (CPF_Parm)

void UOnlineTitleFileDownloadWeb::OnFileDownloadComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bDidSucceed)
{
	static UFunction* uFnOnFileDownloadComplete = nullptr;

	if (!uFnOnFileDownloadComplete)
	{
		uFnOnFileDownloadComplete = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadWeb.OnFileDownloadComplete");
	}

	UOnlineTitleFileDownloadWeb_execOnFileDownloadComplete_Params OnFileDownloadComplete_Params;
	memset(&OnFileDownloadComplete_Params, 0, sizeof(OnFileDownloadComplete_Params));
	OnFileDownloadComplete_Params.Request = Request;
	OnFileDownloadComplete_Params.Response = Response;
	OnFileDownloadComplete_Params.bDidSucceed = bDidSucceed;

	this->ProcessEvent(uFnOnFileDownloadComplete, &OnFileDownloadComplete_Params, nullptr);
}

// Function IpDrv.OnlineTitleFileDownloadWeb.ReadTitleFile
// [0x400024002] (FUNC_Defined | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  FileToRead                     (CPF_Parm | CPF_NeedCtorLink)
// EOnlineFileType                FileType                       (CPF_OptionalParm | CPF_Parm)

bool UOnlineTitleFileDownloadWeb::ReadTitleFile(const class FString& FileToRead, EOnlineFileType optionalFileType)
{
	static UFunction* uFnReadTitleFile = nullptr;

	if (!uFnReadTitleFile)
	{
		uFnReadTitleFile = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadWeb.ReadTitleFile");
	}

	UOnlineTitleFileDownloadWeb_execReadTitleFile_Params ReadTitleFile_Params;
	memset(&ReadTitleFile_Params, 0, sizeof(ReadTitleFile_Params));
	memcpy(&ReadTitleFile_Params.FileToRead, &FileToRead, sizeof(FileToRead));
	ReadTitleFile_Params.FileType = static_cast<uint8_t>(optionalFileType);

	this->ProcessEvent(uFnReadTitleFile, &ReadTitleFile_Params, nullptr);

	return ReadTitleFile_Params.ReturnValue;
}

// Function IpDrv.OnlineTitleFileDownloadWeb.UncompressTitleFileContents
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// EMcpFileCompressionType        FileCompressionType            (CPF_Parm)
// class TArray<uint8_t>          CompressedFileContents         (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class TArray<uint8_t>          UncompressedFileContents       (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineTitleFileDownloadWeb::UncompressTitleFileContents(EMcpFileCompressionType FileCompressionType, class TArray<uint8_t>& outCompressedFileContents, class TArray<uint8_t>& outUncompressedFileContents)
{
	static UFunction* uFnUncompressTitleFileContents = nullptr;

	if (!uFnUncompressTitleFileContents)
	{
		uFnUncompressTitleFileContents = UFunction::FindFunction("Function IpDrv.OnlineTitleFileDownloadWeb.UncompressTitleFileContents");
	}

	UOnlineTitleFileDownloadWeb_execUncompressTitleFileContents_Params UncompressTitleFileContents_Params;
	memset(&UncompressTitleFileContents_Params, 0, sizeof(UncompressTitleFileContents_Params));
	UncompressTitleFileContents_Params.FileCompressionType = static_cast<uint8_t>(FileCompressionType);
	memcpy(&UncompressTitleFileContents_Params.CompressedFileContents, &outCompressedFileContents, sizeof(outCompressedFileContents));
	memcpy(&UncompressTitleFileContents_Params.UncompressedFileContents, &outUncompressedFileContents, sizeof(outUncompressedFileContents));

	uFnUncompressTitleFileContents->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnUncompressTitleFileContents, &UncompressTitleFileContents_Params, nullptr);
	uFnUncompressTitleFileContents->FunctionFlags |= 0x400;

	memcpy(&outCompressedFileContents, &UncompressTitleFileContents_Params.CompressedFileContents, sizeof(UncompressTitleFileContents_Params.CompressedFileContents));
	memcpy(&outUncompressedFileContents, &UncompressTitleFileContents_Params.UncompressedFileContents, sizeof(UncompressTitleFileContents_Params.UncompressedFileContents));

	return UncompressTitleFileContents_Params.ReturnValue;
}

// Function IpDrv.TitleFileDownloadCache.DeleteTitleFile
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

bool UTitleFileDownloadCache::DeleteTitleFile(const class FString& Filename)
{
	static UFunction* uFnDeleteTitleFile = nullptr;

	if (!uFnDeleteTitleFile)
	{
		uFnDeleteTitleFile = UFunction::FindFunction("Function IpDrv.TitleFileDownloadCache.DeleteTitleFile");
	}

	UTitleFileDownloadCache_execDeleteTitleFile_Params DeleteTitleFile_Params;
	memset(&DeleteTitleFile_Params, 0, sizeof(DeleteTitleFile_Params));
	memcpy(&DeleteTitleFile_Params.Filename, &Filename, sizeof(Filename));

	uFnDeleteTitleFile->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnDeleteTitleFile, &DeleteTitleFile_Params, nullptr);
	uFnDeleteTitleFile->FunctionFlags |= 0x400;

	return DeleteTitleFile_Params.ReturnValue;
}

// Function IpDrv.TitleFileDownloadCache.DeleteTitleFiles
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// float                          MaxAgeSeconds                  (CPF_Parm)

bool UTitleFileDownloadCache::DeleteTitleFiles(float MaxAgeSeconds)
{
	static UFunction* uFnDeleteTitleFiles = nullptr;

	if (!uFnDeleteTitleFiles)
	{
		uFnDeleteTitleFiles = UFunction::FindFunction("Function IpDrv.TitleFileDownloadCache.DeleteTitleFiles");
	}

	UTitleFileDownloadCache_execDeleteTitleFiles_Params DeleteTitleFiles_Params;
	memset(&DeleteTitleFiles_Params, 0, sizeof(DeleteTitleFiles_Params));
	DeleteTitleFiles_Params.MaxAgeSeconds = MaxAgeSeconds;

	uFnDeleteTitleFiles->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnDeleteTitleFiles, &DeleteTitleFiles_Params, nullptr);
	uFnDeleteTitleFiles->FunctionFlags |= 0x400;

	return DeleteTitleFiles_Params.ReturnValue;
}

// Function IpDrv.TitleFileDownloadCache.ClearCachedFile
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

bool UTitleFileDownloadCache::ClearCachedFile(const class FString& Filename)
{
	static UFunction* uFnClearCachedFile = nullptr;

	if (!uFnClearCachedFile)
	{
		uFnClearCachedFile = UFunction::FindFunction("Function IpDrv.TitleFileDownloadCache.ClearCachedFile");
	}

	UTitleFileDownloadCache_execClearCachedFile_Params ClearCachedFile_Params;
	memset(&ClearCachedFile_Params, 0, sizeof(ClearCachedFile_Params));
	memcpy(&ClearCachedFile_Params.Filename, &Filename, sizeof(Filename));

	uFnClearCachedFile->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClearCachedFile, &ClearCachedFile_Params, nullptr);
	uFnClearCachedFile->FunctionFlags |= 0x400;

	return ClearCachedFile_Params.ReturnValue;
}

// Function IpDrv.TitleFileDownloadCache.ClearCachedFiles
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UTitleFileDownloadCache::ClearCachedFiles()
{
	static UFunction* uFnClearCachedFiles = nullptr;

	if (!uFnClearCachedFiles)
	{
		uFnClearCachedFiles = UFunction::FindFunction("Function IpDrv.TitleFileDownloadCache.ClearCachedFiles");
	}

	UTitleFileDownloadCache_execClearCachedFiles_Params ClearCachedFiles_Params;
	memset(&ClearCachedFiles_Params, 0, sizeof(ClearCachedFiles_Params));

	uFnClearCachedFiles->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClearCachedFiles, &ClearCachedFiles_Params, nullptr);
	uFnClearCachedFiles->FunctionFlags |= 0x400;

	return ClearCachedFiles_Params.ReturnValue;
}

// Function IpDrv.TitleFileDownloadCache.GetTitleFileLogicalName
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

class FString UTitleFileDownloadCache::GetTitleFileLogicalName(const class FString& Filename)
{
	static UFunction* uFnGetTitleFileLogicalName = nullptr;

	if (!uFnGetTitleFileLogicalName)
	{
		uFnGetTitleFileLogicalName = UFunction::FindFunction("Function IpDrv.TitleFileDownloadCache.GetTitleFileLogicalName");
	}

	UTitleFileDownloadCache_execGetTitleFileLogicalName_Params GetTitleFileLogicalName_Params;
	memset(&GetTitleFileLogicalName_Params, 0, sizeof(GetTitleFileLogicalName_Params));
	memcpy(&GetTitleFileLogicalName_Params.Filename, &Filename, sizeof(Filename));

	uFnGetTitleFileLogicalName->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetTitleFileLogicalName, &GetTitleFileLogicalName_Params, nullptr);
	uFnGetTitleFileLogicalName->FunctionFlags |= 0x400;

	return GetTitleFileLogicalName_Params.ReturnValue;
}

// Function IpDrv.TitleFileDownloadCache.GetTitleFileHash
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

class FString UTitleFileDownloadCache::GetTitleFileHash(const class FString& Filename)
{
	static UFunction* uFnGetTitleFileHash = nullptr;

	if (!uFnGetTitleFileHash)
	{
		uFnGetTitleFileHash = UFunction::FindFunction("Function IpDrv.TitleFileDownloadCache.GetTitleFileHash");
	}

	UTitleFileDownloadCache_execGetTitleFileHash_Params GetTitleFileHash_Params;
	memset(&GetTitleFileHash_Params, 0, sizeof(GetTitleFileHash_Params));
	memcpy(&GetTitleFileHash_Params.Filename, &Filename, sizeof(Filename));

	uFnGetTitleFileHash->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetTitleFileHash, &GetTitleFileHash_Params, nullptr);
	uFnGetTitleFileHash->FunctionFlags |= 0x400;

	return GetTitleFileHash_Params.ReturnValue;
}

// Function IpDrv.TitleFileDownloadCache.GetTitleFileState
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// EOnlineEnumerationReadState    ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

EOnlineEnumerationReadState UTitleFileDownloadCache::GetTitleFileState(const class FString& Filename)
{
	static UFunction* uFnGetTitleFileState = nullptr;

	if (!uFnGetTitleFileState)
	{
		uFnGetTitleFileState = UFunction::FindFunction("Function IpDrv.TitleFileDownloadCache.GetTitleFileState");
	}

	UTitleFileDownloadCache_execGetTitleFileState_Params GetTitleFileState_Params;
	memset(&GetTitleFileState_Params, 0, sizeof(GetTitleFileState_Params));
	memcpy(&GetTitleFileState_Params.Filename, &Filename, sizeof(Filename));

	uFnGetTitleFileState->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetTitleFileState, &GetTitleFileState_Params, nullptr);
	uFnGetTitleFileState->FunctionFlags |= 0x400;

	return static_cast<EOnlineEnumerationReadState>(GetTitleFileState_Params.ReturnValue);
}

// Function IpDrv.TitleFileDownloadCache.GetTitleFileContents
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          FileContents                   (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UTitleFileDownloadCache::GetTitleFileContents(const class FString& Filename, class TArray<uint8_t>& outFileContents)
{
	static UFunction* uFnGetTitleFileContents = nullptr;

	if (!uFnGetTitleFileContents)
	{
		uFnGetTitleFileContents = UFunction::FindFunction("Function IpDrv.TitleFileDownloadCache.GetTitleFileContents");
	}

	UTitleFileDownloadCache_execGetTitleFileContents_Params GetTitleFileContents_Params;
	memset(&GetTitleFileContents_Params, 0, sizeof(GetTitleFileContents_Params));
	memcpy(&GetTitleFileContents_Params.Filename, &Filename, sizeof(Filename));
	memcpy(&GetTitleFileContents_Params.FileContents, &outFileContents, sizeof(outFileContents));

	uFnGetTitleFileContents->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetTitleFileContents, &GetTitleFileContents_Params, nullptr);
	uFnGetTitleFileContents->FunctionFlags |= 0x400;

	memcpy(&outFileContents, &GetTitleFileContents_Params.FileContents, sizeof(GetTitleFileContents_Params.FileContents));

	return GetTitleFileContents_Params.ReturnValue;
}

// Function IpDrv.TitleFileDownloadCache.ClearSaveTitleFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         SaveCompleteDelegate           (CPF_Parm | CPF_NeedCtorLink)

void UTitleFileDownloadCache::ClearSaveTitleFileCompleteDelegate(const struct FScriptDelegate& SaveCompleteDelegate)
{
	static UFunction* uFnClearSaveTitleFileCompleteDelegate = nullptr;

	if (!uFnClearSaveTitleFileCompleteDelegate)
	{
		uFnClearSaveTitleFileCompleteDelegate = UFunction::FindFunction("Function IpDrv.TitleFileDownloadCache.ClearSaveTitleFileCompleteDelegate");
	}

	UTitleFileDownloadCache_execClearSaveTitleFileCompleteDelegate_Params ClearSaveTitleFileCompleteDelegate_Params;
	memset(&ClearSaveTitleFileCompleteDelegate_Params, 0, sizeof(ClearSaveTitleFileCompleteDelegate_Params));
	memcpy(&ClearSaveTitleFileCompleteDelegate_Params.SaveCompleteDelegate, &SaveCompleteDelegate, sizeof(SaveCompleteDelegate));

	this->ProcessEvent(uFnClearSaveTitleFileCompleteDelegate, &ClearSaveTitleFileCompleteDelegate_Params, nullptr);
}

// Function IpDrv.TitleFileDownloadCache.AddSaveTitleFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         SaveCompleteDelegate           (CPF_Parm | CPF_NeedCtorLink)

void UTitleFileDownloadCache::AddSaveTitleFileCompleteDelegate(const struct FScriptDelegate& SaveCompleteDelegate)
{
	static UFunction* uFnAddSaveTitleFileCompleteDelegate = nullptr;

	if (!uFnAddSaveTitleFileCompleteDelegate)
	{
		uFnAddSaveTitleFileCompleteDelegate = UFunction::FindFunction("Function IpDrv.TitleFileDownloadCache.AddSaveTitleFileCompleteDelegate");
	}

	UTitleFileDownloadCache_execAddSaveTitleFileCompleteDelegate_Params AddSaveTitleFileCompleteDelegate_Params;
	memset(&AddSaveTitleFileCompleteDelegate_Params, 0, sizeof(AddSaveTitleFileCompleteDelegate_Params));
	memcpy(&AddSaveTitleFileCompleteDelegate_Params.SaveCompleteDelegate, &SaveCompleteDelegate, sizeof(SaveCompleteDelegate));

	this->ProcessEvent(uFnAddSaveTitleFileCompleteDelegate, &AddSaveTitleFileCompleteDelegate_Params, nullptr);
}

// Function IpDrv.TitleFileDownloadCache.OnSaveTitleFileComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

void UTitleFileDownloadCache::OnSaveTitleFileComplete(bool bWasSuccessful, const class FString& Filename)
{
	static UFunction* uFnOnSaveTitleFileComplete = nullptr;

	if (!uFnOnSaveTitleFileComplete)
	{
		uFnOnSaveTitleFileComplete = UFunction::FindFunction("Function IpDrv.TitleFileDownloadCache.OnSaveTitleFileComplete");
	}

	UTitleFileDownloadCache_execOnSaveTitleFileComplete_Params OnSaveTitleFileComplete_Params;
	memset(&OnSaveTitleFileComplete_Params, 0, sizeof(OnSaveTitleFileComplete_Params));
	OnSaveTitleFileComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnSaveTitleFileComplete_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnOnSaveTitleFileComplete, &OnSaveTitleFileComplete_Params, nullptr);
}

// Function IpDrv.TitleFileDownloadCache.SaveTitleFile
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)
// class FString                  LogicalName                    (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          FileContents                   (CPF_Parm | CPF_NeedCtorLink)

bool UTitleFileDownloadCache::SaveTitleFile(const class FString& Filename, const class FString& LogicalName, const class TArray<uint8_t>& FileContents)
{
	static UFunction* uFnSaveTitleFile = nullptr;

	if (!uFnSaveTitleFile)
	{
		uFnSaveTitleFile = UFunction::FindFunction("Function IpDrv.TitleFileDownloadCache.SaveTitleFile");
	}

	UTitleFileDownloadCache_execSaveTitleFile_Params SaveTitleFile_Params;
	memset(&SaveTitleFile_Params, 0, sizeof(SaveTitleFile_Params));
	memcpy(&SaveTitleFile_Params.Filename, &Filename, sizeof(Filename));
	memcpy(&SaveTitleFile_Params.LogicalName, &LogicalName, sizeof(LogicalName));
	memcpy(&SaveTitleFile_Params.FileContents, &FileContents, sizeof(FileContents));

	uFnSaveTitleFile->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSaveTitleFile, &SaveTitleFile_Params, nullptr);
	uFnSaveTitleFile->FunctionFlags |= 0x400;

	return SaveTitleFile_Params.ReturnValue;
}

// Function IpDrv.TitleFileDownloadCache.ClearLoadTitleFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LoadCompleteDelegate           (CPF_Parm | CPF_NeedCtorLink)

void UTitleFileDownloadCache::ClearLoadTitleFileCompleteDelegate(const struct FScriptDelegate& LoadCompleteDelegate)
{
	static UFunction* uFnClearLoadTitleFileCompleteDelegate = nullptr;

	if (!uFnClearLoadTitleFileCompleteDelegate)
	{
		uFnClearLoadTitleFileCompleteDelegate = UFunction::FindFunction("Function IpDrv.TitleFileDownloadCache.ClearLoadTitleFileCompleteDelegate");
	}

	UTitleFileDownloadCache_execClearLoadTitleFileCompleteDelegate_Params ClearLoadTitleFileCompleteDelegate_Params;
	memset(&ClearLoadTitleFileCompleteDelegate_Params, 0, sizeof(ClearLoadTitleFileCompleteDelegate_Params));
	memcpy(&ClearLoadTitleFileCompleteDelegate_Params.LoadCompleteDelegate, &LoadCompleteDelegate, sizeof(LoadCompleteDelegate));

	this->ProcessEvent(uFnClearLoadTitleFileCompleteDelegate, &ClearLoadTitleFileCompleteDelegate_Params, nullptr);
}

// Function IpDrv.TitleFileDownloadCache.AddLoadTitleFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LoadCompleteDelegate           (CPF_Parm | CPF_NeedCtorLink)

void UTitleFileDownloadCache::AddLoadTitleFileCompleteDelegate(const struct FScriptDelegate& LoadCompleteDelegate)
{
	static UFunction* uFnAddLoadTitleFileCompleteDelegate = nullptr;

	if (!uFnAddLoadTitleFileCompleteDelegate)
	{
		uFnAddLoadTitleFileCompleteDelegate = UFunction::FindFunction("Function IpDrv.TitleFileDownloadCache.AddLoadTitleFileCompleteDelegate");
	}

	UTitleFileDownloadCache_execAddLoadTitleFileCompleteDelegate_Params AddLoadTitleFileCompleteDelegate_Params;
	memset(&AddLoadTitleFileCompleteDelegate_Params, 0, sizeof(AddLoadTitleFileCompleteDelegate_Params));
	memcpy(&AddLoadTitleFileCompleteDelegate_Params.LoadCompleteDelegate, &LoadCompleteDelegate, sizeof(LoadCompleteDelegate));

	this->ProcessEvent(uFnAddLoadTitleFileCompleteDelegate, &AddLoadTitleFileCompleteDelegate_Params, nullptr);
}

// Function IpDrv.TitleFileDownloadCache.OnLoadTitleFileComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

void UTitleFileDownloadCache::OnLoadTitleFileComplete(bool bWasSuccessful, const class FString& Filename)
{
	static UFunction* uFnOnLoadTitleFileComplete = nullptr;

	if (!uFnOnLoadTitleFileComplete)
	{
		uFnOnLoadTitleFileComplete = UFunction::FindFunction("Function IpDrv.TitleFileDownloadCache.OnLoadTitleFileComplete");
	}

	UTitleFileDownloadCache_execOnLoadTitleFileComplete_Params OnLoadTitleFileComplete_Params;
	memset(&OnLoadTitleFileComplete_Params, 0, sizeof(OnLoadTitleFileComplete_Params));
	OnLoadTitleFileComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnLoadTitleFileComplete_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnOnLoadTitleFileComplete, &OnLoadTitleFileComplete_Params, nullptr);
}

// Function IpDrv.TitleFileDownloadCache.LoadTitleFile
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

bool UTitleFileDownloadCache::LoadTitleFile(const class FString& Filename)
{
	static UFunction* uFnLoadTitleFile = nullptr;

	if (!uFnLoadTitleFile)
	{
		uFnLoadTitleFile = UFunction::FindFunction("Function IpDrv.TitleFileDownloadCache.LoadTitleFile");
	}

	UTitleFileDownloadCache_execLoadTitleFile_Params LoadTitleFile_Params;
	memset(&LoadTitleFile_Params, 0, sizeof(LoadTitleFile_Params));
	memcpy(&LoadTitleFile_Params.Filename, &Filename, sizeof(Filename));

	uFnLoadTitleFile->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnLoadTitleFile, &LoadTitleFile_Params, nullptr);
	uFnLoadTitleFile->FunctionFlags |= 0x400;

	return LoadTitleFile_Params.ReturnValue;
}

// Function IpDrv.McpMessageBase.CacheMessageContents
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  MessageId                      (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          MessageContents                (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UMcpMessageBase::CacheMessageContents(const class FString& MessageId, class TArray<uint8_t>& outMessageContents)
{
	static UFunction* uFnCacheMessageContents = nullptr;

	if (!uFnCacheMessageContents)
	{
		uFnCacheMessageContents = UFunction::FindFunction("Function IpDrv.McpMessageBase.CacheMessageContents");
	}

	UMcpMessageBase_execCacheMessageContents_Params CacheMessageContents_Params;
	memset(&CacheMessageContents_Params, 0, sizeof(CacheMessageContents_Params));
	memcpy(&CacheMessageContents_Params.MessageId, &MessageId, sizeof(MessageId));
	memcpy(&CacheMessageContents_Params.MessageContents, &outMessageContents, sizeof(outMessageContents));

	this->ProcessEvent(uFnCacheMessageContents, &CacheMessageContents_Params, nullptr);

	memcpy(&outMessageContents, &CacheMessageContents_Params.MessageContents, sizeof(CacheMessageContents_Params.MessageContents));

	return CacheMessageContents_Params.ReturnValue;
}

// Function IpDrv.McpMessageBase.CacheMessage
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FMcpMessage             Message                        (CPF_Parm | CPF_NeedCtorLink)

void UMcpMessageBase::CacheMessage(const struct FMcpMessage& Message)
{
	static UFunction* uFnCacheMessage = nullptr;

	if (!uFnCacheMessage)
	{
		uFnCacheMessage = UFunction::FindFunction("Function IpDrv.McpMessageBase.CacheMessage");
	}

	UMcpMessageBase_execCacheMessage_Params CacheMessage_Params;
	memset(&CacheMessage_Params, 0, sizeof(CacheMessage_Params));
	memcpy(&CacheMessage_Params.Message, &Message, sizeof(Message));

	this->ProcessEvent(uFnCacheMessage, &CacheMessage_Params, nullptr);
}

// Function IpDrv.McpMessageBase.GetMessageContents
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  MessageId                      (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          MessageContents                (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UMcpMessageBase::GetMessageContentsWin(const class FString& MessageId, class TArray<uint8_t>& outMessageContents)
{
	static UFunction* uFnGetMessageContentsWin = nullptr;

	if (!uFnGetMessageContentsWin)
	{
		uFnGetMessageContentsWin = UFunction::FindFunction("Function IpDrv.McpMessageBase.GetMessageContents");
	}

	UMcpMessageBase_execGetMessageContentsWin_Params GetMessageContentsWin_Params;
	memset(&GetMessageContentsWin_Params, 0, sizeof(GetMessageContentsWin_Params));
	memcpy(&GetMessageContentsWin_Params.MessageId, &MessageId, sizeof(MessageId));
	memcpy(&GetMessageContentsWin_Params.MessageContents, &outMessageContents, sizeof(outMessageContents));

	this->ProcessEvent(uFnGetMessageContentsWin, &GetMessageContentsWin_Params, nullptr);

	memcpy(&outMessageContents, &GetMessageContentsWin_Params.MessageContents, sizeof(GetMessageContentsWin_Params.MessageContents));

	return GetMessageContentsWin_Params.ReturnValue;
}

// Function IpDrv.McpMessageBase.OnQueryMessageContentsComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  MessageId                      (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpMessageBase::OnQueryMessageContentsComplete(const class FString& MessageId, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnQueryMessageContentsComplete = nullptr;

	if (!uFnOnQueryMessageContentsComplete)
	{
		uFnOnQueryMessageContentsComplete = UFunction::FindFunction("Function IpDrv.McpMessageBase.OnQueryMessageContentsComplete");
	}

	UMcpMessageBase_execOnQueryMessageContentsComplete_Params OnQueryMessageContentsComplete_Params;
	memset(&OnQueryMessageContentsComplete_Params, 0, sizeof(OnQueryMessageContentsComplete_Params));
	memcpy(&OnQueryMessageContentsComplete_Params.MessageId, &MessageId, sizeof(MessageId));
	OnQueryMessageContentsComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnQueryMessageContentsComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnQueryMessageContentsComplete, &OnQueryMessageContentsComplete_Params, nullptr);
}

// Function IpDrv.McpMessageBase.QueryMessageContents
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  MessageId                      (CPF_Parm | CPF_NeedCtorLink)

void UMcpMessageBase::QueryMessageContents(const class FString& MessageId)
{
	static UFunction* uFnQueryMessageContents = nullptr;

	if (!uFnQueryMessageContents)
	{
		uFnQueryMessageContents = UFunction::FindFunction("Function IpDrv.McpMessageBase.QueryMessageContents");
	}

	UMcpMessageBase_execQueryMessageContents_Params QueryMessageContents_Params;
	memset(&QueryMessageContents_Params, 0, sizeof(QueryMessageContents_Params));
	memcpy(&QueryMessageContents_Params.MessageId, &MessageId, sizeof(MessageId));

	this->ProcessEvent(uFnQueryMessageContents, &QueryMessageContents_Params, nullptr);
}

// Function IpDrv.McpMessageBase.GetMessageList
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  ToUniqueUserId                 (CPF_Parm | CPF_NeedCtorLink)
// struct FMcpMessageList         MessageList                    (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpMessageBase::GetMessageListWin(const class FString& ToUniqueUserId, struct FMcpMessageList& outMessageList)
{
	static UFunction* uFnGetMessageListWin = nullptr;

	if (!uFnGetMessageListWin)
	{
		uFnGetMessageListWin = UFunction::FindFunction("Function IpDrv.McpMessageBase.GetMessageList");
	}

	UMcpMessageBase_execGetMessageListWin_Params GetMessageListWin_Params;
	memset(&GetMessageListWin_Params, 0, sizeof(GetMessageListWin_Params));
	memcpy(&GetMessageListWin_Params.ToUniqueUserId, &ToUniqueUserId, sizeof(ToUniqueUserId));
	memcpy(&GetMessageListWin_Params.MessageList, &outMessageList, sizeof(outMessageList));

	this->ProcessEvent(uFnGetMessageListWin, &GetMessageListWin_Params, nullptr);

	memcpy(&outMessageList, &GetMessageListWin_Params.MessageList, sizeof(GetMessageListWin_Params.MessageList));
}

// Function IpDrv.McpMessageBase.OnQueryMessagesComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpMessageBase::OnQueryMessagesComplete(const class FString& UserId, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnQueryMessagesComplete = nullptr;

	if (!uFnOnQueryMessagesComplete)
	{
		uFnOnQueryMessagesComplete = UFunction::FindFunction("Function IpDrv.McpMessageBase.OnQueryMessagesComplete");
	}

	UMcpMessageBase_execOnQueryMessagesComplete_Params OnQueryMessagesComplete_Params;
	memset(&OnQueryMessagesComplete_Params, 0, sizeof(OnQueryMessagesComplete_Params));
	memcpy(&OnQueryMessagesComplete_Params.UserId, &UserId, sizeof(UserId));
	OnQueryMessagesComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnQueryMessagesComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnQueryMessagesComplete, &OnQueryMessagesComplete_Params, nullptr);
}

// Function IpDrv.McpMessageBase.QueryMessages
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ToUniqueUserId                 (CPF_Parm | CPF_NeedCtorLink)

void UMcpMessageBase::QueryMessages(const class FString& ToUniqueUserId)
{
	static UFunction* uFnQueryMessages = nullptr;

	if (!uFnQueryMessages)
	{
		uFnQueryMessages = UFunction::FindFunction("Function IpDrv.McpMessageBase.QueryMessages");
	}

	UMcpMessageBase_execQueryMessages_Params QueryMessages_Params;
	memset(&QueryMessages_Params, 0, sizeof(QueryMessages_Params));
	memcpy(&QueryMessages_Params.ToUniqueUserId, &ToUniqueUserId, sizeof(ToUniqueUserId));

	this->ProcessEvent(uFnQueryMessages, &QueryMessages_Params, nullptr);
}

// Function IpDrv.McpMessageBase.OnDeleteMessageComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  MessageId                      (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpMessageBase::OnDeleteMessageComplete(const class FString& MessageId, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnDeleteMessageComplete = nullptr;

	if (!uFnOnDeleteMessageComplete)
	{
		uFnOnDeleteMessageComplete = UFunction::FindFunction("Function IpDrv.McpMessageBase.OnDeleteMessageComplete");
	}

	UMcpMessageBase_execOnDeleteMessageComplete_Params OnDeleteMessageComplete_Params;
	memset(&OnDeleteMessageComplete_Params, 0, sizeof(OnDeleteMessageComplete_Params));
	memcpy(&OnDeleteMessageComplete_Params.MessageId, &MessageId, sizeof(MessageId));
	OnDeleteMessageComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnDeleteMessageComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnDeleteMessageComplete, &OnDeleteMessageComplete_Params, nullptr);
}

// Function IpDrv.McpMessageBase.DeleteMessage
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  MessageId                      (CPF_Parm | CPF_NeedCtorLink)

void UMcpMessageBase::DeleteMessage(const class FString& MessageId)
{
	static UFunction* uFnDeleteMessage = nullptr;

	if (!uFnDeleteMessage)
	{
		uFnDeleteMessage = UFunction::FindFunction("Function IpDrv.McpMessageBase.DeleteMessage");
	}

	UMcpMessageBase_execDeleteMessage_Params DeleteMessage_Params;
	memset(&DeleteMessage_Params, 0, sizeof(DeleteMessage_Params));
	memcpy(&DeleteMessage_Params.MessageId, &MessageId, sizeof(MessageId));

	this->ProcessEvent(uFnDeleteMessage, &DeleteMessage_Params, nullptr);
}

// Function IpDrv.McpMessageBase.OnCreateMessageComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FMcpMessage             Message                        (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpMessageBase::OnCreateMessageComplete(const struct FMcpMessage& Message, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnCreateMessageComplete = nullptr;

	if (!uFnOnCreateMessageComplete)
	{
		uFnOnCreateMessageComplete = UFunction::FindFunction("Function IpDrv.McpMessageBase.OnCreateMessageComplete");
	}

	UMcpMessageBase_execOnCreateMessageComplete_Params OnCreateMessageComplete_Params;
	memset(&OnCreateMessageComplete_Params, 0, sizeof(OnCreateMessageComplete_Params));
	memcpy(&OnCreateMessageComplete_Params.Message, &Message, sizeof(Message));
	OnCreateMessageComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnCreateMessageComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnCreateMessageComplete, &OnCreateMessageComplete_Params, nullptr);
}

// Function IpDrv.McpMessageBase.CreateMessage
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  FromUniqueUserId               (CPF_Parm | CPF_NeedCtorLink)
// class FString                  FromFriendlyName               (CPF_Parm | CPF_NeedCtorLink)
// class FString                  MessageType                    (CPF_Parm | CPF_NeedCtorLink)
// class FString                  PushMessage                    (CPF_Parm | CPF_NeedCtorLink)
// class FString                  ValidUntil                     (CPF_Parm | CPF_NeedCtorLink)
// class TArray<class FString>    ToUniqueUserIds                (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class TArray<uint8_t>          MessageContents                (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpMessageBase::CreateMessage(const class FString& FromUniqueUserId, const class FString& FromFriendlyName, const class FString& MessageType, const class FString& PushMessage, const class FString& ValidUntil, class TArray<class FString>& outToUniqueUserIds, class TArray<uint8_t>& outMessageContents)
{
	static UFunction* uFnCreateMessage = nullptr;

	if (!uFnCreateMessage)
	{
		uFnCreateMessage = UFunction::FindFunction("Function IpDrv.McpMessageBase.CreateMessage");
	}

	UMcpMessageBase_execCreateMessage_Params CreateMessage_Params;
	memset(&CreateMessage_Params, 0, sizeof(CreateMessage_Params));
	memcpy(&CreateMessage_Params.FromUniqueUserId, &FromUniqueUserId, sizeof(FromUniqueUserId));
	memcpy(&CreateMessage_Params.FromFriendlyName, &FromFriendlyName, sizeof(FromFriendlyName));
	memcpy(&CreateMessage_Params.MessageType, &MessageType, sizeof(MessageType));
	memcpy(&CreateMessage_Params.PushMessage, &PushMessage, sizeof(PushMessage));
	memcpy(&CreateMessage_Params.ValidUntil, &ValidUntil, sizeof(ValidUntil));
	memcpy(&CreateMessage_Params.ToUniqueUserIds, &outToUniqueUserIds, sizeof(outToUniqueUserIds));
	memcpy(&CreateMessage_Params.MessageContents, &outMessageContents, sizeof(outMessageContents));

	this->ProcessEvent(uFnCreateMessage, &CreateMessage_Params, nullptr);

	memcpy(&outToUniqueUserIds, &CreateMessage_Params.ToUniqueUserIds, sizeof(CreateMessage_Params.ToUniqueUserIds));
	memcpy(&outMessageContents, &CreateMessage_Params.MessageContents, sizeof(CreateMessage_Params.MessageContents));
}

// Function IpDrv.McpMessageBase.CreateInstance
// [0x00022003] (FUNC_Final | FUNC_Defined | FUNC_Static | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UMcpMessageBase*         ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

class UMcpMessageBase* UMcpMessageBase::CreateInstance()
{
	static UFunction* uFnCreateInstance = nullptr;

	if (!uFnCreateInstance)
	{
		uFnCreateInstance = UFunction::FindFunction("Function IpDrv.McpMessageBase.CreateInstance");
	}

	UMcpMessageBase_execCreateInstance_Params CreateInstance_Params;
	memset(&CreateInstance_Params, 0, sizeof(CreateInstance_Params));

	UMcpMessageBase::StaticClass()->ProcessEvent(uFnCreateInstance, &CreateInstance_Params, nullptr);

	return CreateInstance_Params.ReturnValue;
}

// Function IpDrv.McpMessageManager.CacheMessageContents
// [0x400420002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  MessageId                      (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          MessageContents                (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UMcpMessageManager::CacheMessageContents(const class FString& MessageId, class TArray<uint8_t>& outMessageContents)
{
	static UFunction* uFnCacheMessageContents = nullptr;

	if (!uFnCacheMessageContents)
	{
		uFnCacheMessageContents = UFunction::FindFunction("Function IpDrv.McpMessageManager.CacheMessageContents");
	}

	UMcpMessageManager_execCacheMessageContents_Params CacheMessageContents_Params;
	memset(&CacheMessageContents_Params, 0, sizeof(CacheMessageContents_Params));
	memcpy(&CacheMessageContents_Params.MessageId, &MessageId, sizeof(MessageId));
	memcpy(&CacheMessageContents_Params.MessageContents, &outMessageContents, sizeof(outMessageContents));

	this->ProcessEvent(uFnCacheMessageContents, &CacheMessageContents_Params, nullptr);

	memcpy(&outMessageContents, &CacheMessageContents_Params.MessageContents, sizeof(CacheMessageContents_Params.MessageContents));

	return CacheMessageContents_Params.ReturnValue;
}

// Function IpDrv.McpMessageManager.GetMessageById
// [0x00420003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  MessageId                      (CPF_Parm | CPF_NeedCtorLink)
// struct FMcpMessage             Message                        (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UMcpMessageManager::GetMessageByIdWin(const class FString& MessageId, struct FMcpMessage& outMessage)
{
	static UFunction* uFnGetMessageByIdWin = nullptr;

	if (!uFnGetMessageByIdWin)
	{
		uFnGetMessageByIdWin = UFunction::FindFunction("Function IpDrv.McpMessageManager.GetMessageById");
	}

	UMcpMessageManager_execGetMessageByIdWin_Params GetMessageByIdWin_Params;
	memset(&GetMessageByIdWin_Params, 0, sizeof(GetMessageByIdWin_Params));
	memcpy(&GetMessageByIdWin_Params.MessageId, &MessageId, sizeof(MessageId));
	memcpy(&GetMessageByIdWin_Params.Message, &outMessage, sizeof(outMessage));

	this->ProcessEvent(uFnGetMessageByIdWin, &GetMessageByIdWin_Params, nullptr);

	memcpy(&outMessage, &GetMessageByIdWin_Params.Message, sizeof(GetMessageByIdWin_Params.Message));

	return GetMessageByIdWin_Params.ReturnValue;
}

// Function IpDrv.McpMessageManager.CacheMessage
// [0x400820002] (FUNC_Defined | FUNC_Public | FUNC_HasDefaults | FUNC_AllFlags)
// Parameter Info:
// struct FMcpMessage             Message                        (CPF_Parm | CPF_NeedCtorLink)

void UMcpMessageManager::CacheMessage(const struct FMcpMessage& Message)
{
	static UFunction* uFnCacheMessage = nullptr;

	if (!uFnCacheMessage)
	{
		uFnCacheMessage = UFunction::FindFunction("Function IpDrv.McpMessageManager.CacheMessage");
	}

	UMcpMessageManager_execCacheMessage_Params CacheMessage_Params;
	memset(&CacheMessage_Params, 0, sizeof(CacheMessage_Params));
	memcpy(&CacheMessage_Params.Message, &Message, sizeof(Message));

	this->ProcessEvent(uFnCacheMessage, &CacheMessage_Params, nullptr);
}

// Function IpDrv.McpMessageManager.GetMessageContents
// [0x400420002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  MessageId                      (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          MessageContents                (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UMcpMessageManager::GetMessageContentsWin(const class FString& MessageId, class TArray<uint8_t>& outMessageContents)
{
	static UFunction* uFnGetMessageContentsWin = nullptr;

	if (!uFnGetMessageContentsWin)
	{
		uFnGetMessageContentsWin = UFunction::FindFunction("Function IpDrv.McpMessageManager.GetMessageContents");
	}

	UMcpMessageManager_execGetMessageContentsWin_Params GetMessageContentsWin_Params;
	memset(&GetMessageContentsWin_Params, 0, sizeof(GetMessageContentsWin_Params));
	memcpy(&GetMessageContentsWin_Params.MessageId, &MessageId, sizeof(MessageId));
	memcpy(&GetMessageContentsWin_Params.MessageContents, &outMessageContents, sizeof(outMessageContents));

	this->ProcessEvent(uFnGetMessageContentsWin, &GetMessageContentsWin_Params, nullptr);

	memcpy(&outMessageContents, &GetMessageContentsWin_Params.MessageContents, sizeof(GetMessageContentsWin_Params.MessageContents));

	return GetMessageContentsWin_Params.ReturnValue;
}

// Function IpDrv.McpMessageManager.OnQueryMessageContentsRequestComplete
// [0x00840003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_HasDefaults | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   OriginalRequest                (CPF_Parm)
// class UHttpResponseInterface*  HttpResponse                   (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpMessageManager::OnQueryMessageContentsRequestComplete(class UHttpRequestInterface* OriginalRequest, class UHttpResponseInterface* HttpResponse, bool bWasSuccessful)
{
	static UFunction* uFnOnQueryMessageContentsRequestComplete = nullptr;

	if (!uFnOnQueryMessageContentsRequestComplete)
	{
		uFnOnQueryMessageContentsRequestComplete = UFunction::FindFunction("Function IpDrv.McpMessageManager.OnQueryMessageContentsRequestComplete");
	}

	UMcpMessageManager_execOnQueryMessageContentsRequestComplete_Params OnQueryMessageContentsRequestComplete_Params;
	memset(&OnQueryMessageContentsRequestComplete_Params, 0, sizeof(OnQueryMessageContentsRequestComplete_Params));
	OnQueryMessageContentsRequestComplete_Params.OriginalRequest = OriginalRequest;
	OnQueryMessageContentsRequestComplete_Params.HttpResponse = HttpResponse;
	OnQueryMessageContentsRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnQueryMessageContentsRequestComplete, &OnQueryMessageContentsRequestComplete_Params, nullptr);
}

// Function IpDrv.McpMessageManager.QueryMessageContents
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  MessageId                      (CPF_Parm | CPF_NeedCtorLink)

void UMcpMessageManager::QueryMessageContents(const class FString& MessageId)
{
	static UFunction* uFnQueryMessageContents = nullptr;

	if (!uFnQueryMessageContents)
	{
		uFnQueryMessageContents = UFunction::FindFunction("Function IpDrv.McpMessageManager.QueryMessageContents");
	}

	UMcpMessageManager_execQueryMessageContents_Params QueryMessageContents_Params;
	memset(&QueryMessageContents_Params, 0, sizeof(QueryMessageContents_Params));
	memcpy(&QueryMessageContents_Params.MessageId, &MessageId, sizeof(MessageId));

	this->ProcessEvent(uFnQueryMessageContents, &QueryMessageContents_Params, nullptr);
}

// Function IpDrv.McpMessageManager.GetMessageList
// [0x400420002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  ToUniqueUserId                 (CPF_Parm | CPF_NeedCtorLink)
// struct FMcpMessageList         MessageList                    (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpMessageManager::GetMessageListWin(const class FString& ToUniqueUserId, struct FMcpMessageList& outMessageList)
{
	static UFunction* uFnGetMessageListWin = nullptr;

	if (!uFnGetMessageListWin)
	{
		uFnGetMessageListWin = UFunction::FindFunction("Function IpDrv.McpMessageManager.GetMessageList");
	}

	UMcpMessageManager_execGetMessageListWin_Params GetMessageListWin_Params;
	memset(&GetMessageListWin_Params, 0, sizeof(GetMessageListWin_Params));
	memcpy(&GetMessageListWin_Params.ToUniqueUserId, &ToUniqueUserId, sizeof(ToUniqueUserId));
	memcpy(&GetMessageListWin_Params.MessageList, &outMessageList, sizeof(outMessageList));

	this->ProcessEvent(uFnGetMessageListWin, &GetMessageListWin_Params, nullptr);

	memcpy(&outMessageList, &GetMessageListWin_Params.MessageList, sizeof(GetMessageListWin_Params.MessageList));
}

// Function IpDrv.McpMessageManager.OnQueryMessagesRequestComplete
// [0x00840003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_HasDefaults | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   OriginalRequest                (CPF_Parm)
// class UHttpResponseInterface*  HttpResponse                   (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpMessageManager::OnQueryMessagesRequestComplete(class UHttpRequestInterface* OriginalRequest, class UHttpResponseInterface* HttpResponse, bool bWasSuccessful)
{
	static UFunction* uFnOnQueryMessagesRequestComplete = nullptr;

	if (!uFnOnQueryMessagesRequestComplete)
	{
		uFnOnQueryMessagesRequestComplete = UFunction::FindFunction("Function IpDrv.McpMessageManager.OnQueryMessagesRequestComplete");
	}

	UMcpMessageManager_execOnQueryMessagesRequestComplete_Params OnQueryMessagesRequestComplete_Params;
	memset(&OnQueryMessagesRequestComplete_Params, 0, sizeof(OnQueryMessagesRequestComplete_Params));
	OnQueryMessagesRequestComplete_Params.OriginalRequest = OriginalRequest;
	OnQueryMessagesRequestComplete_Params.HttpResponse = HttpResponse;
	OnQueryMessagesRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnQueryMessagesRequestComplete, &OnQueryMessagesRequestComplete_Params, nullptr);
}

// Function IpDrv.McpMessageManager.QueryMessages
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ToUniqueUserId                 (CPF_Parm | CPF_NeedCtorLink)

void UMcpMessageManager::QueryMessages(const class FString& ToUniqueUserId)
{
	static UFunction* uFnQueryMessages = nullptr;

	if (!uFnQueryMessages)
	{
		uFnQueryMessages = UFunction::FindFunction("Function IpDrv.McpMessageManager.QueryMessages");
	}

	UMcpMessageManager_execQueryMessages_Params QueryMessages_Params;
	memset(&QueryMessages_Params, 0, sizeof(QueryMessages_Params));
	memcpy(&QueryMessages_Params.ToUniqueUserId, &ToUniqueUserId, sizeof(ToUniqueUserId));

	this->ProcessEvent(uFnQueryMessages, &QueryMessages_Params, nullptr);
}

// Function IpDrv.McpMessageManager.OnDeleteMessageRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   OriginalRequest                (CPF_Parm)
// class UHttpResponseInterface*  HttpResponse                   (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpMessageManager::OnDeleteMessageRequestComplete(class UHttpRequestInterface* OriginalRequest, class UHttpResponseInterface* HttpResponse, bool bWasSuccessful)
{
	static UFunction* uFnOnDeleteMessageRequestComplete = nullptr;

	if (!uFnOnDeleteMessageRequestComplete)
	{
		uFnOnDeleteMessageRequestComplete = UFunction::FindFunction("Function IpDrv.McpMessageManager.OnDeleteMessageRequestComplete");
	}

	UMcpMessageManager_execOnDeleteMessageRequestComplete_Params OnDeleteMessageRequestComplete_Params;
	memset(&OnDeleteMessageRequestComplete_Params, 0, sizeof(OnDeleteMessageRequestComplete_Params));
	OnDeleteMessageRequestComplete_Params.OriginalRequest = OriginalRequest;
	OnDeleteMessageRequestComplete_Params.HttpResponse = HttpResponse;
	OnDeleteMessageRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnDeleteMessageRequestComplete, &OnDeleteMessageRequestComplete_Params, nullptr);
}

// Function IpDrv.McpMessageManager.DeleteMessage
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  MessageId                      (CPF_Parm | CPF_NeedCtorLink)

void UMcpMessageManager::DeleteMessage(const class FString& MessageId)
{
	static UFunction* uFnDeleteMessage = nullptr;

	if (!uFnDeleteMessage)
	{
		uFnDeleteMessage = UFunction::FindFunction("Function IpDrv.McpMessageManager.DeleteMessage");
	}

	UMcpMessageManager_execDeleteMessage_Params DeleteMessage_Params;
	memset(&DeleteMessage_Params, 0, sizeof(DeleteMessage_Params));
	memcpy(&DeleteMessage_Params.MessageId, &MessageId, sizeof(MessageId));

	this->ProcessEvent(uFnDeleteMessage, &DeleteMessage_Params, nullptr);
}

// Function IpDrv.McpMessageManager.OnCreateMessageRequestComplete
// [0x00820003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasDefaults | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   CreateMessageRequest           (CPF_Parm)
// class UHttpResponseInterface*  HttpResponse                   (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpMessageManager::OnCreateMessageRequestComplete(class UHttpRequestInterface* CreateMessageRequest, class UHttpResponseInterface* HttpResponse, bool bWasSuccessful)
{
	static UFunction* uFnOnCreateMessageRequestComplete = nullptr;

	if (!uFnOnCreateMessageRequestComplete)
	{
		uFnOnCreateMessageRequestComplete = UFunction::FindFunction("Function IpDrv.McpMessageManager.OnCreateMessageRequestComplete");
	}

	UMcpMessageManager_execOnCreateMessageRequestComplete_Params OnCreateMessageRequestComplete_Params;
	memset(&OnCreateMessageRequestComplete_Params, 0, sizeof(OnCreateMessageRequestComplete_Params));
	OnCreateMessageRequestComplete_Params.CreateMessageRequest = CreateMessageRequest;
	OnCreateMessageRequestComplete_Params.HttpResponse = HttpResponse;
	OnCreateMessageRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnCreateMessageRequestComplete, &OnCreateMessageRequestComplete_Params, nullptr);
}

// Function IpDrv.McpMessageManager.CreateMessage
// [0x400C20002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_HasDefaults | FUNC_AllFlags)
// Parameter Info:
// class FString                  FromUniqueUserId               (CPF_Parm | CPF_NeedCtorLink)
// class FString                  FromFriendlyName               (CPF_Parm | CPF_NeedCtorLink)
// class FString                  MessageType                    (CPF_Parm | CPF_NeedCtorLink)
// class FString                  PushMessage                    (CPF_Parm | CPF_NeedCtorLink)
// class FString                  ValidUntil                     (CPF_Parm | CPF_NeedCtorLink)
// class TArray<class FString>    ToUniqueUserIds                (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class TArray<uint8_t>          MessageContents                (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpMessageManager::CreateMessage(const class FString& FromUniqueUserId, const class FString& FromFriendlyName, const class FString& MessageType, const class FString& PushMessage, const class FString& ValidUntil, class TArray<class FString>& outToUniqueUserIds, class TArray<uint8_t>& outMessageContents)
{
	static UFunction* uFnCreateMessage = nullptr;

	if (!uFnCreateMessage)
	{
		uFnCreateMessage = UFunction::FindFunction("Function IpDrv.McpMessageManager.CreateMessage");
	}

	UMcpMessageManager_execCreateMessage_Params CreateMessage_Params;
	memset(&CreateMessage_Params, 0, sizeof(CreateMessage_Params));
	memcpy(&CreateMessage_Params.FromUniqueUserId, &FromUniqueUserId, sizeof(FromUniqueUserId));
	memcpy(&CreateMessage_Params.FromFriendlyName, &FromFriendlyName, sizeof(FromFriendlyName));
	memcpy(&CreateMessage_Params.MessageType, &MessageType, sizeof(MessageType));
	memcpy(&CreateMessage_Params.PushMessage, &PushMessage, sizeof(PushMessage));
	memcpy(&CreateMessage_Params.ValidUntil, &ValidUntil, sizeof(ValidUntil));
	memcpy(&CreateMessage_Params.ToUniqueUserIds, &outToUniqueUserIds, sizeof(outToUniqueUserIds));
	memcpy(&CreateMessage_Params.MessageContents, &outMessageContents, sizeof(outMessageContents));

	this->ProcessEvent(uFnCreateMessage, &CreateMessage_Params, nullptr);

	memcpy(&outToUniqueUserIds, &CreateMessage_Params.ToUniqueUserIds, sizeof(CreateMessage_Params.ToUniqueUserIds));
	memcpy(&outMessageContents, &CreateMessage_Params.MessageContents, sizeof(CreateMessage_Params.MessageContents));
}

// Function IpDrv.McpMessageManager.FinishedAsyncUncompression
// [0x00420803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  MessageId                      (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          UncompressedMessageContents    (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpMessageManager::eventFinishedAsyncUncompression(bool bWasSuccessful, const class FString& MessageId, class TArray<uint8_t>& outUncompressedMessageContents)
{
	static UFunction* uFnFinishedAsyncUncompression = nullptr;

	if (!uFnFinishedAsyncUncompression)
	{
		uFnFinishedAsyncUncompression = UFunction::FindFunction("Function IpDrv.McpMessageManager.FinishedAsyncUncompression");
	}

	UMcpMessageManager_eventFinishedAsyncUncompression_Params FinishedAsyncUncompression_Params;
	memset(&FinishedAsyncUncompression_Params, 0, sizeof(FinishedAsyncUncompression_Params));
	FinishedAsyncUncompression_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&FinishedAsyncUncompression_Params.MessageId, &MessageId, sizeof(MessageId));
	memcpy(&FinishedAsyncUncompression_Params.UncompressedMessageContents, &outUncompressedMessageContents, sizeof(outUncompressedMessageContents));

	this->ProcessEvent(uFnFinishedAsyncUncompression, &FinishedAsyncUncompression_Params, nullptr);

	memcpy(&outUncompressedMessageContents, &FinishedAsyncUncompression_Params.UncompressedMessageContents, sizeof(FinishedAsyncUncompression_Params.UncompressedMessageContents));
}

// Function IpDrv.McpMessageManager.StartAsyncUncompression
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  MessageId                      (CPF_Parm | CPF_NeedCtorLink)
// EMcpMessageCompressionType     MessageCompressionType         (CPF_Parm)
// class TArray<uint8_t>          MessageContent                 (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UMcpMessageManager::StartAsyncUncompression(const class FString& MessageId, EMcpMessageCompressionType MessageCompressionType, class TArray<uint8_t>& outMessageContent)
{
	static UFunction* uFnStartAsyncUncompression = nullptr;

	if (!uFnStartAsyncUncompression)
	{
		uFnStartAsyncUncompression = UFunction::FindFunction("Function IpDrv.McpMessageManager.StartAsyncUncompression");
	}

	UMcpMessageManager_execStartAsyncUncompression_Params StartAsyncUncompression_Params;
	memset(&StartAsyncUncompression_Params, 0, sizeof(StartAsyncUncompression_Params));
	memcpy(&StartAsyncUncompression_Params.MessageId, &MessageId, sizeof(MessageId));
	StartAsyncUncompression_Params.MessageCompressionType = static_cast<uint8_t>(MessageCompressionType);
	memcpy(&StartAsyncUncompression_Params.MessageContent, &outMessageContent, sizeof(outMessageContent));

	uFnStartAsyncUncompression->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnStartAsyncUncompression, &StartAsyncUncompression_Params, nullptr);
	uFnStartAsyncUncompression->FunctionFlags |= 0x400;

	memcpy(&outMessageContent, &StartAsyncUncompression_Params.MessageContent, sizeof(StartAsyncUncompression_Params.MessageContent));

	return StartAsyncUncompression_Params.ReturnValue;
}

// Function IpDrv.McpMessageManager.StartAsyncCompression
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// EMcpMessageCompressionType     MessageCompressionType         (CPF_Parm)
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class TArray<uint8_t>          MessageContent                 (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UMcpMessageManager::StartAsyncCompression(EMcpMessageCompressionType MessageCompressionType, class UHttpRequestInterface* Request, class TArray<uint8_t>& outMessageContent)
{
	static UFunction* uFnStartAsyncCompression = nullptr;

	if (!uFnStartAsyncCompression)
	{
		uFnStartAsyncCompression = UFunction::FindFunction("Function IpDrv.McpMessageManager.StartAsyncCompression");
	}

	UMcpMessageManager_execStartAsyncCompression_Params StartAsyncCompression_Params;
	memset(&StartAsyncCompression_Params, 0, sizeof(StartAsyncCompression_Params));
	StartAsyncCompression_Params.MessageCompressionType = static_cast<uint8_t>(MessageCompressionType);
	StartAsyncCompression_Params.Request = Request;
	memcpy(&StartAsyncCompression_Params.MessageContent, &outMessageContent, sizeof(outMessageContent));

	uFnStartAsyncCompression->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnStartAsyncCompression, &StartAsyncCompression_Params, nullptr);
	uFnStartAsyncCompression->FunctionFlags |= 0x400;

	memcpy(&outMessageContent, &StartAsyncCompression_Params.MessageContent, sizeof(StartAsyncCompression_Params.MessageContent));

	return StartAsyncCompression_Params.ReturnValue;
}

// Function IpDrv.McpUserCloudFileDownload.ClearAllDelegates
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UMcpUserCloudFileDownload::ClearAllDelegates()
{
	static UFunction* uFnClearAllDelegates = nullptr;

	if (!uFnClearAllDelegates)
	{
		uFnClearAllDelegates = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.ClearAllDelegates");
	}

	UMcpUserCloudFileDownload_execClearAllDelegates_Params ClearAllDelegates_Params;
	memset(&ClearAllDelegates_Params, 0, sizeof(ClearAllDelegates_Params));

	this->ProcessEvent(uFnClearAllDelegates, &ClearAllDelegates_Params, nullptr);
}

// Function IpDrv.McpUserCloudFileDownload.ClearDeleteUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         DeleteUserFileCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserCloudFileDownload::ClearDeleteUserFileCompleteDelegate(const struct FScriptDelegate& DeleteUserFileCompleteDelegate)
{
	static UFunction* uFnClearDeleteUserFileCompleteDelegate = nullptr;

	if (!uFnClearDeleteUserFileCompleteDelegate)
	{
		uFnClearDeleteUserFileCompleteDelegate = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.ClearDeleteUserFileCompleteDelegate");
	}

	UMcpUserCloudFileDownload_execClearDeleteUserFileCompleteDelegate_Params ClearDeleteUserFileCompleteDelegate_Params;
	memset(&ClearDeleteUserFileCompleteDelegate_Params, 0, sizeof(ClearDeleteUserFileCompleteDelegate_Params));
	memcpy(&ClearDeleteUserFileCompleteDelegate_Params.DeleteUserFileCompleteDelegate, &DeleteUserFileCompleteDelegate, sizeof(DeleteUserFileCompleteDelegate));

	this->ProcessEvent(uFnClearDeleteUserFileCompleteDelegate, &ClearDeleteUserFileCompleteDelegate_Params, nullptr);
}

// Function IpDrv.McpUserCloudFileDownload.AddDeleteUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         DeleteUserFileCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserCloudFileDownload::AddDeleteUserFileCompleteDelegate(const struct FScriptDelegate& DeleteUserFileCompleteDelegate)
{
	static UFunction* uFnAddDeleteUserFileCompleteDelegate = nullptr;

	if (!uFnAddDeleteUserFileCompleteDelegate)
	{
		uFnAddDeleteUserFileCompleteDelegate = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.AddDeleteUserFileCompleteDelegate");
	}

	UMcpUserCloudFileDownload_execAddDeleteUserFileCompleteDelegate_Params AddDeleteUserFileCompleteDelegate_Params;
	memset(&AddDeleteUserFileCompleteDelegate_Params, 0, sizeof(AddDeleteUserFileCompleteDelegate_Params));
	memcpy(&AddDeleteUserFileCompleteDelegate_Params.DeleteUserFileCompleteDelegate, &DeleteUserFileCompleteDelegate, sizeof(DeleteUserFileCompleteDelegate));

	this->ProcessEvent(uFnAddDeleteUserFileCompleteDelegate, &AddDeleteUserFileCompleteDelegate_Params, nullptr);
}

// Function IpDrv.McpUserCloudFileDownload.CallDeleteUserFileCompleteDelegates
// [0x00040003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserCloudFileDownload::CallDeleteUserFileCompleteDelegates(bool bWasSuccessful, const class FString& UserId, const class FString& Filename)
{
	static UFunction* uFnCallDeleteUserFileCompleteDelegates = nullptr;

	if (!uFnCallDeleteUserFileCompleteDelegates)
	{
		uFnCallDeleteUserFileCompleteDelegates = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.CallDeleteUserFileCompleteDelegates");
	}

	UMcpUserCloudFileDownload_execCallDeleteUserFileCompleteDelegates_Params CallDeleteUserFileCompleteDelegates_Params;
	memset(&CallDeleteUserFileCompleteDelegates_Params, 0, sizeof(CallDeleteUserFileCompleteDelegates_Params));
	CallDeleteUserFileCompleteDelegates_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&CallDeleteUserFileCompleteDelegates_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&CallDeleteUserFileCompleteDelegates_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnCallDeleteUserFileCompleteDelegates, &CallDeleteUserFileCompleteDelegates_Params, nullptr);
}

// Function IpDrv.McpUserCloudFileDownload.OnDeleteUserFileComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserCloudFileDownload::OnDeleteUserFileComplete(bool bWasSuccessful, const class FString& UserId, const class FString& Filename)
{
	static UFunction* uFnOnDeleteUserFileComplete = nullptr;

	if (!uFnOnDeleteUserFileComplete)
	{
		uFnOnDeleteUserFileComplete = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.OnDeleteUserFileComplete");
	}

	UMcpUserCloudFileDownload_execOnDeleteUserFileComplete_Params OnDeleteUserFileComplete_Params;
	memset(&OnDeleteUserFileComplete_Params, 0, sizeof(OnDeleteUserFileComplete_Params));
	OnDeleteUserFileComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnDeleteUserFileComplete_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&OnDeleteUserFileComplete_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnOnDeleteUserFileComplete, &OnDeleteUserFileComplete_Params, nullptr);
}

// Function IpDrv.McpUserCloudFileDownload.OnHTTPRequestDeleteUserFileComplete
// [0x00040003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpUserCloudFileDownload::OnHTTPRequestDeleteUserFileComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnHTTPRequestDeleteUserFileComplete = nullptr;

	if (!uFnOnHTTPRequestDeleteUserFileComplete)
	{
		uFnOnHTTPRequestDeleteUserFileComplete = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.OnHTTPRequestDeleteUserFileComplete");
	}

	UMcpUserCloudFileDownload_execOnHTTPRequestDeleteUserFileComplete_Params OnHTTPRequestDeleteUserFileComplete_Params;
	memset(&OnHTTPRequestDeleteUserFileComplete_Params, 0, sizeof(OnHTTPRequestDeleteUserFileComplete_Params));
	OnHTTPRequestDeleteUserFileComplete_Params.Request = Request;
	OnHTTPRequestDeleteUserFileComplete_Params.Response = Response;
	OnHTTPRequestDeleteUserFileComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnHTTPRequestDeleteUserFileComplete, &OnHTTPRequestDeleteUserFileComplete_Params, nullptr);
}

// Function IpDrv.McpUserCloudFileDownload.DeleteUserFile
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bShouldCloudDelete             (CPF_Parm)
// uint32_t                       bShouldLocallyDelete           (CPF_Parm)

bool UMcpUserCloudFileDownload::DeleteUserFile(const class FString& UserId, const class FString& Filename, bool bShouldCloudDelete, bool bShouldLocallyDelete)
{
	static UFunction* uFnDeleteUserFile = nullptr;

	if (!uFnDeleteUserFile)
	{
		uFnDeleteUserFile = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.DeleteUserFile");
	}

	UMcpUserCloudFileDownload_execDeleteUserFile_Params DeleteUserFile_Params;
	memset(&DeleteUserFile_Params, 0, sizeof(DeleteUserFile_Params));
	memcpy(&DeleteUserFile_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&DeleteUserFile_Params.Filename, &Filename, sizeof(Filename));
	DeleteUserFile_Params.bShouldCloudDelete = bShouldCloudDelete;
	DeleteUserFile_Params.bShouldLocallyDelete = bShouldLocallyDelete;

	this->ProcessEvent(uFnDeleteUserFile, &DeleteUserFile_Params, nullptr);

	return DeleteUserFile_Params.ReturnValue;
}

// Function IpDrv.McpUserCloudFileDownload.ClearWriteUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         WriteUserFileCompleteDelegate  (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserCloudFileDownload::ClearWriteUserFileCompleteDelegate(const struct FScriptDelegate& WriteUserFileCompleteDelegate)
{
	static UFunction* uFnClearWriteUserFileCompleteDelegate = nullptr;

	if (!uFnClearWriteUserFileCompleteDelegate)
	{
		uFnClearWriteUserFileCompleteDelegate = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.ClearWriteUserFileCompleteDelegate");
	}

	UMcpUserCloudFileDownload_execClearWriteUserFileCompleteDelegate_Params ClearWriteUserFileCompleteDelegate_Params;
	memset(&ClearWriteUserFileCompleteDelegate_Params, 0, sizeof(ClearWriteUserFileCompleteDelegate_Params));
	memcpy(&ClearWriteUserFileCompleteDelegate_Params.WriteUserFileCompleteDelegate, &WriteUserFileCompleteDelegate, sizeof(WriteUserFileCompleteDelegate));

	this->ProcessEvent(uFnClearWriteUserFileCompleteDelegate, &ClearWriteUserFileCompleteDelegate_Params, nullptr);
}

// Function IpDrv.McpUserCloudFileDownload.AddWriteUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         WriteUserFileCompleteDelegate  (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserCloudFileDownload::AddWriteUserFileCompleteDelegate(const struct FScriptDelegate& WriteUserFileCompleteDelegate)
{
	static UFunction* uFnAddWriteUserFileCompleteDelegate = nullptr;

	if (!uFnAddWriteUserFileCompleteDelegate)
	{
		uFnAddWriteUserFileCompleteDelegate = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.AddWriteUserFileCompleteDelegate");
	}

	UMcpUserCloudFileDownload_execAddWriteUserFileCompleteDelegate_Params AddWriteUserFileCompleteDelegate_Params;
	memset(&AddWriteUserFileCompleteDelegate_Params, 0, sizeof(AddWriteUserFileCompleteDelegate_Params));
	memcpy(&AddWriteUserFileCompleteDelegate_Params.WriteUserFileCompleteDelegate, &WriteUserFileCompleteDelegate, sizeof(WriteUserFileCompleteDelegate));

	this->ProcessEvent(uFnAddWriteUserFileCompleteDelegate, &AddWriteUserFileCompleteDelegate_Params, nullptr);
}

// Function IpDrv.McpUserCloudFileDownload.CallWriteUserFileCompleteDelegates
// [0x00040003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserCloudFileDownload::CallWriteUserFileCompleteDelegates(bool bWasSuccessful, const class FString& UserId, const class FString& Filename)
{
	static UFunction* uFnCallWriteUserFileCompleteDelegates = nullptr;

	if (!uFnCallWriteUserFileCompleteDelegates)
	{
		uFnCallWriteUserFileCompleteDelegates = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.CallWriteUserFileCompleteDelegates");
	}

	UMcpUserCloudFileDownload_execCallWriteUserFileCompleteDelegates_Params CallWriteUserFileCompleteDelegates_Params;
	memset(&CallWriteUserFileCompleteDelegates_Params, 0, sizeof(CallWriteUserFileCompleteDelegates_Params));
	CallWriteUserFileCompleteDelegates_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&CallWriteUserFileCompleteDelegates_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&CallWriteUserFileCompleteDelegates_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnCallWriteUserFileCompleteDelegates, &CallWriteUserFileCompleteDelegates_Params, nullptr);
}

// Function IpDrv.McpUserCloudFileDownload.OnWriteUserFileComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserCloudFileDownload::OnWriteUserFileComplete(bool bWasSuccessful, const class FString& UserId, const class FString& Filename)
{
	static UFunction* uFnOnWriteUserFileComplete = nullptr;

	if (!uFnOnWriteUserFileComplete)
	{
		uFnOnWriteUserFileComplete = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.OnWriteUserFileComplete");
	}

	UMcpUserCloudFileDownload_execOnWriteUserFileComplete_Params OnWriteUserFileComplete_Params;
	memset(&OnWriteUserFileComplete_Params, 0, sizeof(OnWriteUserFileComplete_Params));
	OnWriteUserFileComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnWriteUserFileComplete_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&OnWriteUserFileComplete_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnOnWriteUserFileComplete, &OnWriteUserFileComplete_Params, nullptr);
}

// Function IpDrv.McpUserCloudFileDownload.OnHTTPRequestWriteUserFileComplete
// [0x00040003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpUserCloudFileDownload::OnHTTPRequestWriteUserFileComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnHTTPRequestWriteUserFileComplete = nullptr;

	if (!uFnOnHTTPRequestWriteUserFileComplete)
	{
		uFnOnHTTPRequestWriteUserFileComplete = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.OnHTTPRequestWriteUserFileComplete");
	}

	UMcpUserCloudFileDownload_execOnHTTPRequestWriteUserFileComplete_Params OnHTTPRequestWriteUserFileComplete_Params;
	memset(&OnHTTPRequestWriteUserFileComplete_Params, 0, sizeof(OnHTTPRequestWriteUserFileComplete_Params));
	OnHTTPRequestWriteUserFileComplete_Params.Request = Request;
	OnHTTPRequestWriteUserFileComplete_Params.Response = Response;
	OnHTTPRequestWriteUserFileComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnHTTPRequestWriteUserFileComplete, &OnHTTPRequestWriteUserFileComplete_Params, nullptr);
}

// Function IpDrv.McpUserCloudFileDownload.GetUserFileIndexForRequest
// [0x00440003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// int32_t                        UserIdx                        (CPF_Parm | CPF_OutParm)
// int32_t                        FileIdx                        (CPF_Parm | CPF_OutParm)

void UMcpUserCloudFileDownload::GetUserFileIndexForRequest(class UHttpRequestInterface* Request, int32_t& outUserIdx, int32_t& outFileIdx)
{
	static UFunction* uFnGetUserFileIndexForRequest = nullptr;

	if (!uFnGetUserFileIndexForRequest)
	{
		uFnGetUserFileIndexForRequest = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.GetUserFileIndexForRequest");
	}

	UMcpUserCloudFileDownload_execGetUserFileIndexForRequest_Params GetUserFileIndexForRequest_Params;
	memset(&GetUserFileIndexForRequest_Params, 0, sizeof(GetUserFileIndexForRequest_Params));
	GetUserFileIndexForRequest_Params.Request = Request;
	GetUserFileIndexForRequest_Params.UserIdx = outUserIdx;
	GetUserFileIndexForRequest_Params.FileIdx = outFileIdx;

	this->ProcessEvent(uFnGetUserFileIndexForRequest, &GetUserFileIndexForRequest_Params, nullptr);

	outUserIdx = GetUserFileIndexForRequest_Params.UserIdx;
	outFileIdx = GetUserFileIndexForRequest_Params.FileIdx;
}

// Function IpDrv.McpUserCloudFileDownload.WriteUserFile
// [0x00420003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          FileContents                   (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UMcpUserCloudFileDownload::WriteUserFile(const class FString& UserId, const class FString& Filename, class TArray<uint8_t>& outFileContents)
{
	static UFunction* uFnWriteUserFile = nullptr;

	if (!uFnWriteUserFile)
	{
		uFnWriteUserFile = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.WriteUserFile");
	}

	UMcpUserCloudFileDownload_execWriteUserFile_Params WriteUserFile_Params;
	memset(&WriteUserFile_Params, 0, sizeof(WriteUserFile_Params));
	memcpy(&WriteUserFile_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&WriteUserFile_Params.Filename, &Filename, sizeof(Filename));
	memcpy(&WriteUserFile_Params.FileContents, &outFileContents, sizeof(outFileContents));

	this->ProcessEvent(uFnWriteUserFile, &WriteUserFile_Params, nullptr);

	memcpy(&outFileContents, &WriteUserFile_Params.FileContents, sizeof(WriteUserFile_Params.FileContents));

	return WriteUserFile_Params.ReturnValue;
}

// Function IpDrv.McpUserCloudFileDownload.ClearReadUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadUserFileCompleteDelegate   (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserCloudFileDownload::ClearReadUserFileCompleteDelegate(const struct FScriptDelegate& ReadUserFileCompleteDelegate)
{
	static UFunction* uFnClearReadUserFileCompleteDelegate = nullptr;

	if (!uFnClearReadUserFileCompleteDelegate)
	{
		uFnClearReadUserFileCompleteDelegate = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.ClearReadUserFileCompleteDelegate");
	}

	UMcpUserCloudFileDownload_execClearReadUserFileCompleteDelegate_Params ClearReadUserFileCompleteDelegate_Params;
	memset(&ClearReadUserFileCompleteDelegate_Params, 0, sizeof(ClearReadUserFileCompleteDelegate_Params));
	memcpy(&ClearReadUserFileCompleteDelegate_Params.ReadUserFileCompleteDelegate, &ReadUserFileCompleteDelegate, sizeof(ReadUserFileCompleteDelegate));

	this->ProcessEvent(uFnClearReadUserFileCompleteDelegate, &ClearReadUserFileCompleteDelegate_Params, nullptr);
}

// Function IpDrv.McpUserCloudFileDownload.AddReadUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadUserFileCompleteDelegate   (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserCloudFileDownload::AddReadUserFileCompleteDelegate(const struct FScriptDelegate& ReadUserFileCompleteDelegate)
{
	static UFunction* uFnAddReadUserFileCompleteDelegate = nullptr;

	if (!uFnAddReadUserFileCompleteDelegate)
	{
		uFnAddReadUserFileCompleteDelegate = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.AddReadUserFileCompleteDelegate");
	}

	UMcpUserCloudFileDownload_execAddReadUserFileCompleteDelegate_Params AddReadUserFileCompleteDelegate_Params;
	memset(&AddReadUserFileCompleteDelegate_Params, 0, sizeof(AddReadUserFileCompleteDelegate_Params));
	memcpy(&AddReadUserFileCompleteDelegate_Params.ReadUserFileCompleteDelegate, &ReadUserFileCompleteDelegate, sizeof(ReadUserFileCompleteDelegate));

	this->ProcessEvent(uFnAddReadUserFileCompleteDelegate, &AddReadUserFileCompleteDelegate_Params, nullptr);
}

// Function IpDrv.McpUserCloudFileDownload.CallReadUserFileCompleteDelegates
// [0x00040003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserCloudFileDownload::CallReadUserFileCompleteDelegates(bool bWasSuccessful, const class FString& UserId, const class FString& Filename)
{
	static UFunction* uFnCallReadUserFileCompleteDelegates = nullptr;

	if (!uFnCallReadUserFileCompleteDelegates)
	{
		uFnCallReadUserFileCompleteDelegates = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.CallReadUserFileCompleteDelegates");
	}

	UMcpUserCloudFileDownload_execCallReadUserFileCompleteDelegates_Params CallReadUserFileCompleteDelegates_Params;
	memset(&CallReadUserFileCompleteDelegates_Params, 0, sizeof(CallReadUserFileCompleteDelegates_Params));
	CallReadUserFileCompleteDelegates_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&CallReadUserFileCompleteDelegates_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&CallReadUserFileCompleteDelegates_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnCallReadUserFileCompleteDelegates, &CallReadUserFileCompleteDelegates_Params, nullptr);
}

// Function IpDrv.McpUserCloudFileDownload.OnReadUserFileComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserCloudFileDownload::OnReadUserFileComplete(bool bWasSuccessful, const class FString& UserId, const class FString& Filename)
{
	static UFunction* uFnOnReadUserFileComplete = nullptr;

	if (!uFnOnReadUserFileComplete)
	{
		uFnOnReadUserFileComplete = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.OnReadUserFileComplete");
	}

	UMcpUserCloudFileDownload_execOnReadUserFileComplete_Params OnReadUserFileComplete_Params;
	memset(&OnReadUserFileComplete_Params, 0, sizeof(OnReadUserFileComplete_Params));
	OnReadUserFileComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnReadUserFileComplete_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&OnReadUserFileComplete_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnOnReadUserFileComplete, &OnReadUserFileComplete_Params, nullptr);
}

// Function IpDrv.McpUserCloudFileDownload.OnHTTPRequestReadUserFileComplete
// [0x00040003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpUserCloudFileDownload::OnHTTPRequestReadUserFileComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnHTTPRequestReadUserFileComplete = nullptr;

	if (!uFnOnHTTPRequestReadUserFileComplete)
	{
		uFnOnHTTPRequestReadUserFileComplete = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.OnHTTPRequestReadUserFileComplete");
	}

	UMcpUserCloudFileDownload_execOnHTTPRequestReadUserFileComplete_Params OnHTTPRequestReadUserFileComplete_Params;
	memset(&OnHTTPRequestReadUserFileComplete_Params, 0, sizeof(OnHTTPRequestReadUserFileComplete_Params));
	OnHTTPRequestReadUserFileComplete_Params.Request = Request;
	OnHTTPRequestReadUserFileComplete_Params.Response = Response;
	OnHTTPRequestReadUserFileComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnHTTPRequestReadUserFileComplete, &OnHTTPRequestReadUserFileComplete_Params, nullptr);
}

// Function IpDrv.McpUserCloudFileDownload.ReadUserFile
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

bool UMcpUserCloudFileDownload::ReadUserFile(const class FString& UserId, const class FString& Filename)
{
	static UFunction* uFnReadUserFile = nullptr;

	if (!uFnReadUserFile)
	{
		uFnReadUserFile = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.ReadUserFile");
	}

	UMcpUserCloudFileDownload_execReadUserFile_Params ReadUserFile_Params;
	memset(&ReadUserFile_Params, 0, sizeof(ReadUserFile_Params));
	memcpy(&ReadUserFile_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&ReadUserFile_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnReadUserFile, &ReadUserFile_Params, nullptr);

	return ReadUserFile_Params.ReturnValue;
}

// Function IpDrv.McpUserCloudFileDownload.GetUserFileList
// [0x00420003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FEmsFile>  UserFiles                      (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpUserCloudFileDownload::GetUserFileList(const class FString& UserId, class TArray<struct FEmsFile>& outUserFiles)
{
	static UFunction* uFnGetUserFileList = nullptr;

	if (!uFnGetUserFileList)
	{
		uFnGetUserFileList = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.GetUserFileList");
	}

	UMcpUserCloudFileDownload_execGetUserFileList_Params GetUserFileList_Params;
	memset(&GetUserFileList_Params, 0, sizeof(GetUserFileList_Params));
	memcpy(&GetUserFileList_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&GetUserFileList_Params.UserFiles, &outUserFiles, sizeof(outUserFiles));

	this->ProcessEvent(uFnGetUserFileList, &GetUserFileList_Params, nullptr);

	memcpy(&outUserFiles, &GetUserFileList_Params.UserFiles, sizeof(GetUserFileList_Params.UserFiles));
}

// Function IpDrv.McpUserCloudFileDownload.ClearEnumerateUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         EnumerateUserFileCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserCloudFileDownload::ClearEnumerateUserFileCompleteDelegate(const struct FScriptDelegate& EnumerateUserFileCompleteDelegate)
{
	static UFunction* uFnClearEnumerateUserFileCompleteDelegate = nullptr;

	if (!uFnClearEnumerateUserFileCompleteDelegate)
	{
		uFnClearEnumerateUserFileCompleteDelegate = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.ClearEnumerateUserFileCompleteDelegate");
	}

	UMcpUserCloudFileDownload_execClearEnumerateUserFileCompleteDelegate_Params ClearEnumerateUserFileCompleteDelegate_Params;
	memset(&ClearEnumerateUserFileCompleteDelegate_Params, 0, sizeof(ClearEnumerateUserFileCompleteDelegate_Params));
	memcpy(&ClearEnumerateUserFileCompleteDelegate_Params.EnumerateUserFileCompleteDelegate, &EnumerateUserFileCompleteDelegate, sizeof(EnumerateUserFileCompleteDelegate));

	this->ProcessEvent(uFnClearEnumerateUserFileCompleteDelegate, &ClearEnumerateUserFileCompleteDelegate_Params, nullptr);
}

// Function IpDrv.McpUserCloudFileDownload.AddEnumerateUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         EnumerateUserFileCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserCloudFileDownload::AddEnumerateUserFileCompleteDelegate(const struct FScriptDelegate& EnumerateUserFileCompleteDelegate)
{
	static UFunction* uFnAddEnumerateUserFileCompleteDelegate = nullptr;

	if (!uFnAddEnumerateUserFileCompleteDelegate)
	{
		uFnAddEnumerateUserFileCompleteDelegate = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.AddEnumerateUserFileCompleteDelegate");
	}

	UMcpUserCloudFileDownload_execAddEnumerateUserFileCompleteDelegate_Params AddEnumerateUserFileCompleteDelegate_Params;
	memset(&AddEnumerateUserFileCompleteDelegate_Params, 0, sizeof(AddEnumerateUserFileCompleteDelegate_Params));
	memcpy(&AddEnumerateUserFileCompleteDelegate_Params.EnumerateUserFileCompleteDelegate, &EnumerateUserFileCompleteDelegate, sizeof(EnumerateUserFileCompleteDelegate));

	this->ProcessEvent(uFnAddEnumerateUserFileCompleteDelegate, &AddEnumerateUserFileCompleteDelegate_Params, nullptr);
}

// Function IpDrv.McpUserCloudFileDownload.CallEnumerateUserFileCompleteDelegates
// [0x00040003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserCloudFileDownload::CallEnumerateUserFileCompleteDelegates(bool bWasSuccessful, const class FString& UserId)
{
	static UFunction* uFnCallEnumerateUserFileCompleteDelegates = nullptr;

	if (!uFnCallEnumerateUserFileCompleteDelegates)
	{
		uFnCallEnumerateUserFileCompleteDelegates = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.CallEnumerateUserFileCompleteDelegates");
	}

	UMcpUserCloudFileDownload_execCallEnumerateUserFileCompleteDelegates_Params CallEnumerateUserFileCompleteDelegates_Params;
	memset(&CallEnumerateUserFileCompleteDelegates_Params, 0, sizeof(CallEnumerateUserFileCompleteDelegates_Params));
	CallEnumerateUserFileCompleteDelegates_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&CallEnumerateUserFileCompleteDelegates_Params.UserId, &UserId, sizeof(UserId));

	this->ProcessEvent(uFnCallEnumerateUserFileCompleteDelegates, &CallEnumerateUserFileCompleteDelegates_Params, nullptr);
}

// Function IpDrv.McpUserCloudFileDownload.OnEnumerateUserFilesComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserCloudFileDownload::OnEnumerateUserFilesComplete(bool bWasSuccessful, const class FString& UserId)
{
	static UFunction* uFnOnEnumerateUserFilesComplete = nullptr;

	if (!uFnOnEnumerateUserFilesComplete)
	{
		uFnOnEnumerateUserFilesComplete = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.OnEnumerateUserFilesComplete");
	}

	UMcpUserCloudFileDownload_execOnEnumerateUserFilesComplete_Params OnEnumerateUserFilesComplete_Params;
	memset(&OnEnumerateUserFilesComplete_Params, 0, sizeof(OnEnumerateUserFilesComplete_Params));
	OnEnumerateUserFilesComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnEnumerateUserFilesComplete_Params.UserId, &UserId, sizeof(UserId));

	this->ProcessEvent(uFnOnEnumerateUserFilesComplete, &OnEnumerateUserFilesComplete_Params, nullptr);
}

// Function IpDrv.McpUserCloudFileDownload.OnHTTPRequestEnumerateUserFilesComplete
// [0x00040003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpUserCloudFileDownload::OnHTTPRequestEnumerateUserFilesComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnHTTPRequestEnumerateUserFilesComplete = nullptr;

	if (!uFnOnHTTPRequestEnumerateUserFilesComplete)
	{
		uFnOnHTTPRequestEnumerateUserFilesComplete = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.OnHTTPRequestEnumerateUserFilesComplete");
	}

	UMcpUserCloudFileDownload_execOnHTTPRequestEnumerateUserFilesComplete_Params OnHTTPRequestEnumerateUserFilesComplete_Params;
	memset(&OnHTTPRequestEnumerateUserFilesComplete_Params, 0, sizeof(OnHTTPRequestEnumerateUserFilesComplete_Params));
	OnHTTPRequestEnumerateUserFilesComplete_Params.Request = Request;
	OnHTTPRequestEnumerateUserFilesComplete_Params.Response = Response;
	OnHTTPRequestEnumerateUserFilesComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnHTTPRequestEnumerateUserFilesComplete, &OnHTTPRequestEnumerateUserFilesComplete_Params, nullptr);
}

// Function IpDrv.McpUserCloudFileDownload.EnumerateUserFiles
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserCloudFileDownload::EnumerateUserFiles(const class FString& UserId)
{
	static UFunction* uFnEnumerateUserFiles = nullptr;

	if (!uFnEnumerateUserFiles)
	{
		uFnEnumerateUserFiles = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.EnumerateUserFiles");
	}

	UMcpUserCloudFileDownload_execEnumerateUserFiles_Params EnumerateUserFiles_Params;
	memset(&EnumerateUserFiles_Params, 0, sizeof(EnumerateUserFiles_Params));
	memcpy(&EnumerateUserFiles_Params.UserId, &UserId, sizeof(UserId));

	this->ProcessEvent(uFnEnumerateUserFiles, &EnumerateUserFiles_Params, nullptr);
}

// Function IpDrv.McpUserCloudFileDownload.ClearFile
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

bool UMcpUserCloudFileDownload::ClearFile(const class FString& UserId, const class FString& Filename)
{
	static UFunction* uFnClearFile = nullptr;

	if (!uFnClearFile)
	{
		uFnClearFile = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.ClearFile");
	}

	UMcpUserCloudFileDownload_execClearFile_Params ClearFile_Params;
	memset(&ClearFile_Params, 0, sizeof(ClearFile_Params));
	memcpy(&ClearFile_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&ClearFile_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnClearFile, &ClearFile_Params, nullptr);

	return ClearFile_Params.ReturnValue;
}

// Function IpDrv.McpUserCloudFileDownload.ClearFiles
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)

bool UMcpUserCloudFileDownload::ClearFiles(const class FString& UserId)
{
	static UFunction* uFnClearFiles = nullptr;

	if (!uFnClearFiles)
	{
		uFnClearFiles = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.ClearFiles");
	}

	UMcpUserCloudFileDownload_execClearFiles_Params ClearFiles_Params;
	memset(&ClearFiles_Params, 0, sizeof(ClearFiles_Params));
	memcpy(&ClearFiles_Params.UserId, &UserId, sizeof(UserId));

	this->ProcessEvent(uFnClearFiles, &ClearFiles_Params, nullptr);

	return ClearFiles_Params.ReturnValue;
}

// Function IpDrv.McpUserCloudFileDownload.GetFileContents
// [0x00420003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          FileContents                   (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UMcpUserCloudFileDownload::GetFileContents(const class FString& UserId, const class FString& Filename, class TArray<uint8_t>& outFileContents)
{
	static UFunction* uFnGetFileContents = nullptr;

	if (!uFnGetFileContents)
	{
		uFnGetFileContents = UFunction::FindFunction("Function IpDrv.McpUserCloudFileDownload.GetFileContents");
	}

	UMcpUserCloudFileDownload_execGetFileContents_Params GetFileContents_Params;
	memset(&GetFileContents_Params, 0, sizeof(GetFileContents_Params));
	memcpy(&GetFileContents_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&GetFileContents_Params.Filename, &Filename, sizeof(Filename));
	memcpy(&GetFileContents_Params.FileContents, &outFileContents, sizeof(outFileContents));

	this->ProcessEvent(uFnGetFileContents, &GetFileContents_Params, nullptr);

	memcpy(&outFileContents, &GetFileContents_Params.FileContents, sizeof(GetFileContents_Params.FileContents));

	return GetFileContents_Params.ReturnValue;
}

// Function IpDrv.MeshBeacon.DestroyBeacon
// [0x00020C00] (FUNC_Native | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UMeshBeacon::eventDestroyBeacon()
{
	static UFunction* uFnDestroyBeacon = nullptr;

	if (!uFnDestroyBeacon)
	{
		uFnDestroyBeacon = UFunction::FindFunction("Function IpDrv.MeshBeacon.DestroyBeacon");
	}

	UMeshBeacon_eventDestroyBeacon_Params DestroyBeacon_Params;
	memset(&DestroyBeacon_Params, 0, sizeof(DestroyBeacon_Params));

	uFnDestroyBeacon->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnDestroyBeacon, &DestroyBeacon_Params, nullptr);
	uFnDestroyBeacon->FunctionFlags |= 0x400;
}

// Function IpDrv.MeshBeaconClient.SendHostNewGameSessionResponse
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint32_t                       bSuccess                       (CPF_Parm)
// class FName                    SessionName                    (CPF_Parm)
// class UClass*                  SearchClass                    (CPF_Parm)
// uint8_t                        PlatformSpecificInfo           (CPF_Const | CPF_Parm | CPF_OutParm)

bool UMeshBeaconClient::SendHostNewGameSessionResponse(bool bSuccess, const class FName& SessionName, class UClass* SearchClass, uint8_t* outPlatformSpecificInfo_80)
{
	static UFunction* uFnSendHostNewGameSessionResponse = nullptr;

	if (!uFnSendHostNewGameSessionResponse)
	{
		uFnSendHostNewGameSessionResponse = UFunction::FindFunction("Function IpDrv.MeshBeaconClient.SendHostNewGameSessionResponse");
	}

	UMeshBeaconClient_execSendHostNewGameSessionResponse_Params SendHostNewGameSessionResponse_Params;
	memset(&SendHostNewGameSessionResponse_Params, 0, sizeof(SendHostNewGameSessionResponse_Params));
	SendHostNewGameSessionResponse_Params.bSuccess = bSuccess;
	memcpy(&SendHostNewGameSessionResponse_Params.SessionName, &SessionName, sizeof(SessionName));
	SendHostNewGameSessionResponse_Params.SearchClass = SearchClass;

	if (outPlatformSpecificInfo_80)
	{
		memcpy(&SendHostNewGameSessionResponse_Params.PlatformSpecificInfo, outPlatformSpecificInfo_80, sizeof(SendHostNewGameSessionResponse_Params.PlatformSpecificInfo));
	}

	uFnSendHostNewGameSessionResponse->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSendHostNewGameSessionResponse, &SendHostNewGameSessionResponse_Params, nullptr);
	uFnSendHostNewGameSessionResponse->FunctionFlags |= 0x400;

	if (outPlatformSpecificInfo_80)
	{
		memcpy(outPlatformSpecificInfo_80, &SendHostNewGameSessionResponse_Params.PlatformSpecificInfo, sizeof(SendHostNewGameSessionResponse_Params.PlatformSpecificInfo));
	}

	return SendHostNewGameSessionResponse_Params.ReturnValue;
}

// Function IpDrv.MeshBeaconClient.OnCreateNewSessionRequestReceived
// [0x00520001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// class UClass*                  SearchClass                    (CPF_Parm)
// class TArray<struct FPlayerMember> Players                        (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMeshBeaconClient::OnCreateNewSessionRequestReceived(const class FName& SessionName, class UClass* SearchClass, class TArray<struct FPlayerMember>& outPlayers)
{
	static UFunction* uFnOnCreateNewSessionRequestReceived = nullptr;

	if (!uFnOnCreateNewSessionRequestReceived)
	{
		uFnOnCreateNewSessionRequestReceived = UFunction::FindFunction("Function IpDrv.MeshBeaconClient.OnCreateNewSessionRequestReceived");
	}

	UMeshBeaconClient_execOnCreateNewSessionRequestReceived_Params OnCreateNewSessionRequestReceived_Params;
	memset(&OnCreateNewSessionRequestReceived_Params, 0, sizeof(OnCreateNewSessionRequestReceived_Params));
	memcpy(&OnCreateNewSessionRequestReceived_Params.SessionName, &SessionName, sizeof(SessionName));
	OnCreateNewSessionRequestReceived_Params.SearchClass = SearchClass;
	memcpy(&OnCreateNewSessionRequestReceived_Params.Players, &outPlayers, sizeof(outPlayers));

	this->ProcessEvent(uFnOnCreateNewSessionRequestReceived, &OnCreateNewSessionRequestReceived_Params, nullptr);

	memcpy(&outPlayers, &OnCreateNewSessionRequestReceived_Params.Players, sizeof(OnCreateNewSessionRequestReceived_Params.Players));
}

// Function IpDrv.MeshBeaconClient.OnTravelRequestReceived
// [0x00520001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// class UClass*                  SearchClass                    (CPF_Parm)
// uint8_t                        PlatformSpecificInfo           (CPF_Const | CPF_Parm | CPF_OutParm)

void UMeshBeaconClient::OnTravelRequestReceived(const class FName& SessionName, class UClass* SearchClass, uint8_t* outPlatformSpecificInfo_80)
{
	static UFunction* uFnOnTravelRequestReceived = nullptr;

	if (!uFnOnTravelRequestReceived)
	{
		uFnOnTravelRequestReceived = UFunction::FindFunction("Function IpDrv.MeshBeaconClient.OnTravelRequestReceived");
	}

	UMeshBeaconClient_execOnTravelRequestReceived_Params OnTravelRequestReceived_Params;
	memset(&OnTravelRequestReceived_Params, 0, sizeof(OnTravelRequestReceived_Params));
	memcpy(&OnTravelRequestReceived_Params.SessionName, &SessionName, sizeof(SessionName));
	OnTravelRequestReceived_Params.SearchClass = SearchClass;

	if (outPlatformSpecificInfo_80)
	{
		memcpy(&OnTravelRequestReceived_Params.PlatformSpecificInfo, outPlatformSpecificInfo_80, sizeof(OnTravelRequestReceived_Params.PlatformSpecificInfo));
	}

	this->ProcessEvent(uFnOnTravelRequestReceived, &OnTravelRequestReceived_Params, nullptr);

	if (outPlatformSpecificInfo_80)
	{
		memcpy(outPlatformSpecificInfo_80, &OnTravelRequestReceived_Params.PlatformSpecificInfo, sizeof(OnTravelRequestReceived_Params.PlatformSpecificInfo));
	}
}

// Function IpDrv.MeshBeaconClient.OnReceivedBandwidthTestResults
// [0x00520001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// EMeshBeaconBandwidthTestType   TestType                       (CPF_Parm)
// EMeshBeaconBandwidthTestResult TestResult                     (CPF_Parm)
// struct FConnectionBandwidthStats BandwidthStats                 (CPF_Const | CPF_Parm | CPF_OutParm)

void UMeshBeaconClient::OnReceivedBandwidthTestResults(EMeshBeaconBandwidthTestType TestType, EMeshBeaconBandwidthTestResult TestResult, struct FConnectionBandwidthStats& outBandwidthStats)
{
	static UFunction* uFnOnReceivedBandwidthTestResults = nullptr;

	if (!uFnOnReceivedBandwidthTestResults)
	{
		uFnOnReceivedBandwidthTestResults = UFunction::FindFunction("Function IpDrv.MeshBeaconClient.OnReceivedBandwidthTestResults");
	}

	UMeshBeaconClient_execOnReceivedBandwidthTestResults_Params OnReceivedBandwidthTestResults_Params;
	memset(&OnReceivedBandwidthTestResults_Params, 0, sizeof(OnReceivedBandwidthTestResults_Params));
	OnReceivedBandwidthTestResults_Params.TestType = static_cast<uint8_t>(TestType);
	OnReceivedBandwidthTestResults_Params.TestResult = static_cast<uint8_t>(TestResult);
	memcpy(&OnReceivedBandwidthTestResults_Params.BandwidthStats, &outBandwidthStats, sizeof(outBandwidthStats));

	this->ProcessEvent(uFnOnReceivedBandwidthTestResults, &OnReceivedBandwidthTestResults_Params, nullptr);

	memcpy(&outBandwidthStats, &OnReceivedBandwidthTestResults_Params.BandwidthStats, sizeof(OnReceivedBandwidthTestResults_Params.BandwidthStats));
}

// Function IpDrv.MeshBeaconClient.OnReceivedBandwidthTestRequest
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// EMeshBeaconBandwidthTestType   TestType                       (CPF_Parm)

void UMeshBeaconClient::OnReceivedBandwidthTestRequest(EMeshBeaconBandwidthTestType TestType)
{
	static UFunction* uFnOnReceivedBandwidthTestRequest = nullptr;

	if (!uFnOnReceivedBandwidthTestRequest)
	{
		uFnOnReceivedBandwidthTestRequest = UFunction::FindFunction("Function IpDrv.MeshBeaconClient.OnReceivedBandwidthTestRequest");
	}

	UMeshBeaconClient_execOnReceivedBandwidthTestRequest_Params OnReceivedBandwidthTestRequest_Params;
	memset(&OnReceivedBandwidthTestRequest_Params, 0, sizeof(OnReceivedBandwidthTestRequest_Params));
	OnReceivedBandwidthTestRequest_Params.TestType = static_cast<uint8_t>(TestType);

	this->ProcessEvent(uFnOnReceivedBandwidthTestRequest, &OnReceivedBandwidthTestRequest_Params, nullptr);
}

// Function IpDrv.MeshBeaconClient.OnConnectionRequestResult
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// EMeshBeaconConnectionResult    ConnectionResult               (CPF_Parm)

void UMeshBeaconClient::OnConnectionRequestResult(EMeshBeaconConnectionResult ConnectionResult)
{
	static UFunction* uFnOnConnectionRequestResult = nullptr;

	if (!uFnOnConnectionRequestResult)
	{
		uFnOnConnectionRequestResult = UFunction::FindFunction("Function IpDrv.MeshBeaconClient.OnConnectionRequestResult");
	}

	UMeshBeaconClient_execOnConnectionRequestResult_Params OnConnectionRequestResult_Params;
	memset(&OnConnectionRequestResult_Params, 0, sizeof(OnConnectionRequestResult_Params));
	OnConnectionRequestResult_Params.ConnectionResult = static_cast<uint8_t>(ConnectionResult);

	this->ProcessEvent(uFnOnConnectionRequestResult, &OnConnectionRequestResult_Params, nullptr);
}

// Function IpDrv.MeshBeaconClient.BeginBandwidthTest
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// EMeshBeaconBandwidthTestType   TestType                       (CPF_Parm)
// int32_t                        TestBufferSize                 (CPF_Parm)

bool UMeshBeaconClient::BeginBandwidthTest(EMeshBeaconBandwidthTestType TestType, int32_t TestBufferSize)
{
	static UFunction* uFnBeginBandwidthTest = nullptr;

	if (!uFnBeginBandwidthTest)
	{
		uFnBeginBandwidthTest = UFunction::FindFunction("Function IpDrv.MeshBeaconClient.BeginBandwidthTest");
	}

	UMeshBeaconClient_execBeginBandwidthTest_Params BeginBandwidthTest_Params;
	memset(&BeginBandwidthTest_Params, 0, sizeof(BeginBandwidthTest_Params));
	BeginBandwidthTest_Params.TestType = static_cast<uint8_t>(TestType);
	BeginBandwidthTest_Params.TestBufferSize = TestBufferSize;

	uFnBeginBandwidthTest->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnBeginBandwidthTest, &BeginBandwidthTest_Params, nullptr);
	uFnBeginBandwidthTest->FunctionFlags |= 0x400;

	return BeginBandwidthTest_Params.ReturnValue;
}

// Function IpDrv.MeshBeaconClient.RequestConnection
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint32_t                       bRegisterSecureAddress         (CPF_Parm)
// struct FOnlineGameSearchResult DesiredHost                    (CPF_Const | CPF_Parm | CPF_OutParm)
// struct FClientConnectionRequest ClientRequest                  (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UMeshBeaconClient::RequestConnection(bool bRegisterSecureAddress, struct FOnlineGameSearchResult& outDesiredHost, struct FClientConnectionRequest& outClientRequest)
{
	static UFunction* uFnRequestConnection = nullptr;

	if (!uFnRequestConnection)
	{
		uFnRequestConnection = UFunction::FindFunction("Function IpDrv.MeshBeaconClient.RequestConnection");
	}

	UMeshBeaconClient_execRequestConnection_Params RequestConnection_Params;
	memset(&RequestConnection_Params, 0, sizeof(RequestConnection_Params));
	RequestConnection_Params.bRegisterSecureAddress = bRegisterSecureAddress;
	memcpy(&RequestConnection_Params.DesiredHost, &outDesiredHost, sizeof(outDesiredHost));
	memcpy(&RequestConnection_Params.ClientRequest, &outClientRequest, sizeof(outClientRequest));

	uFnRequestConnection->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnRequestConnection, &RequestConnection_Params, nullptr);
	uFnRequestConnection->FunctionFlags |= 0x400;

	memcpy(&outDesiredHost, &RequestConnection_Params.DesiredHost, sizeof(RequestConnection_Params.DesiredHost));
	memcpy(&outClientRequest, &RequestConnection_Params.ClientRequest, sizeof(RequestConnection_Params.ClientRequest));

	return RequestConnection_Params.ReturnValue;
}

// Function IpDrv.MeshBeaconClient.DestroyBeacon
// [0x400020C00] (FUNC_Native | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UMeshBeaconClient::eventDestroyBeacon()
{
	static UFunction* uFnDestroyBeacon = nullptr;

	if (!uFnDestroyBeacon)
	{
		uFnDestroyBeacon = UFunction::FindFunction("Function IpDrv.MeshBeaconClient.DestroyBeacon");
	}

	UMeshBeaconClient_eventDestroyBeacon_Params DestroyBeacon_Params;
	memset(&DestroyBeacon_Params, 0, sizeof(DestroyBeacon_Params));

	uFnDestroyBeacon->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnDestroyBeacon, &DestroyBeacon_Params, nullptr);
	uFnDestroyBeacon->FunctionFlags |= 0x400;
}

// Function IpDrv.MeshBeaconHost.OnReceivedClientCreateNewSessionResult
// [0x00520001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bSucceeded                     (CPF_Parm)
// class FName                    SessionName                    (CPF_Parm)
// class UClass*                  SearchClass                    (CPF_Parm)
// uint8_t                        PlatformSpecificInfo           (CPF_Const | CPF_Parm | CPF_OutParm)

void UMeshBeaconHost::OnReceivedClientCreateNewSessionResult(bool bSucceeded, const class FName& SessionName, class UClass* SearchClass, uint8_t* outPlatformSpecificInfo_80)
{
	static UFunction* uFnOnReceivedClientCreateNewSessionResult = nullptr;

	if (!uFnOnReceivedClientCreateNewSessionResult)
	{
		uFnOnReceivedClientCreateNewSessionResult = UFunction::FindFunction("Function IpDrv.MeshBeaconHost.OnReceivedClientCreateNewSessionResult");
	}

	UMeshBeaconHost_execOnReceivedClientCreateNewSessionResult_Params OnReceivedClientCreateNewSessionResult_Params;
	memset(&OnReceivedClientCreateNewSessionResult_Params, 0, sizeof(OnReceivedClientCreateNewSessionResult_Params));
	OnReceivedClientCreateNewSessionResult_Params.bSucceeded = bSucceeded;
	memcpy(&OnReceivedClientCreateNewSessionResult_Params.SessionName, &SessionName, sizeof(SessionName));
	OnReceivedClientCreateNewSessionResult_Params.SearchClass = SearchClass;

	if (outPlatformSpecificInfo_80)
	{
		memcpy(&OnReceivedClientCreateNewSessionResult_Params.PlatformSpecificInfo, outPlatformSpecificInfo_80, sizeof(OnReceivedClientCreateNewSessionResult_Params.PlatformSpecificInfo));
	}

	this->ProcessEvent(uFnOnReceivedClientCreateNewSessionResult, &OnReceivedClientCreateNewSessionResult_Params, nullptr);

	if (outPlatformSpecificInfo_80)
	{
		memcpy(outPlatformSpecificInfo_80, &OnReceivedClientCreateNewSessionResult_Params.PlatformSpecificInfo, sizeof(OnReceivedClientCreateNewSessionResult_Params.PlatformSpecificInfo));
	}
}

// Function IpDrv.MeshBeaconHost.RequestClientCreateNewSession
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerNetId                    (CPF_Parm | CPF_NeedCtorLink)
// class FName                    SessionName                    (CPF_Parm)
// class UClass*                  SearchClass                    (CPF_Parm)
// class TArray<struct FPlayerMember> Players                        (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UMeshBeaconHost::RequestClientCreateNewSession(const struct FUniqueNetId& PlayerNetId, const class FName& SessionName, class UClass* SearchClass, class TArray<struct FPlayerMember>& outPlayers)
{
	static UFunction* uFnRequestClientCreateNewSession = nullptr;

	if (!uFnRequestClientCreateNewSession)
	{
		uFnRequestClientCreateNewSession = UFunction::FindFunction("Function IpDrv.MeshBeaconHost.RequestClientCreateNewSession");
	}

	UMeshBeaconHost_execRequestClientCreateNewSession_Params RequestClientCreateNewSession_Params;
	memset(&RequestClientCreateNewSession_Params, 0, sizeof(RequestClientCreateNewSession_Params));
	memcpy(&RequestClientCreateNewSession_Params.PlayerNetId, &PlayerNetId, sizeof(PlayerNetId));
	memcpy(&RequestClientCreateNewSession_Params.SessionName, &SessionName, sizeof(SessionName));
	RequestClientCreateNewSession_Params.SearchClass = SearchClass;
	memcpy(&RequestClientCreateNewSession_Params.Players, &outPlayers, sizeof(outPlayers));

	uFnRequestClientCreateNewSession->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnRequestClientCreateNewSession, &RequestClientCreateNewSession_Params, nullptr);
	uFnRequestClientCreateNewSession->FunctionFlags |= 0x400;

	memcpy(&outPlayers, &RequestClientCreateNewSession_Params.Players, sizeof(RequestClientCreateNewSession_Params.Players));

	return RequestClientCreateNewSession_Params.ReturnValue;
}

// Function IpDrv.MeshBeaconHost.TellClientsToTravel
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// class UClass*                  SearchClass                    (CPF_Parm)
// uint8_t                        PlatformSpecificInfo           (CPF_Const | CPF_Parm | CPF_OutParm)

void UMeshBeaconHost::TellClientsToTravel(const class FName& SessionName, class UClass* SearchClass, uint8_t* outPlatformSpecificInfo_80)
{
	static UFunction* uFnTellClientsToTravel = nullptr;

	if (!uFnTellClientsToTravel)
	{
		uFnTellClientsToTravel = UFunction::FindFunction("Function IpDrv.MeshBeaconHost.TellClientsToTravel");
	}

	UMeshBeaconHost_execTellClientsToTravel_Params TellClientsToTravel_Params;
	memset(&TellClientsToTravel_Params, 0, sizeof(TellClientsToTravel_Params));
	memcpy(&TellClientsToTravel_Params.SessionName, &SessionName, sizeof(SessionName));
	TellClientsToTravel_Params.SearchClass = SearchClass;

	if (outPlatformSpecificInfo_80)
	{
		memcpy(&TellClientsToTravel_Params.PlatformSpecificInfo, outPlatformSpecificInfo_80, sizeof(TellClientsToTravel_Params.PlatformSpecificInfo));
	}

	uFnTellClientsToTravel->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnTellClientsToTravel, &TellClientsToTravel_Params, nullptr);
	uFnTellClientsToTravel->FunctionFlags |= 0x400;

	if (outPlatformSpecificInfo_80)
	{
		memcpy(outPlatformSpecificInfo_80, &TellClientsToTravel_Params.PlatformSpecificInfo, sizeof(TellClientsToTravel_Params.PlatformSpecificInfo));
	}
}

// Function IpDrv.MeshBeaconHost.OnAllPendingPlayersConnected
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UMeshBeaconHost::OnAllPendingPlayersConnected()
{
	static UFunction* uFnOnAllPendingPlayersConnected = nullptr;

	if (!uFnOnAllPendingPlayersConnected)
	{
		uFnOnAllPendingPlayersConnected = UFunction::FindFunction("Function IpDrv.MeshBeaconHost.OnAllPendingPlayersConnected");
	}

	UMeshBeaconHost_execOnAllPendingPlayersConnected_Params OnAllPendingPlayersConnected_Params;
	memset(&OnAllPendingPlayersConnected_Params, 0, sizeof(OnAllPendingPlayersConnected_Params));

	this->ProcessEvent(uFnOnAllPendingPlayersConnected, &OnAllPendingPlayersConnected_Params, nullptr);
}

// Function IpDrv.MeshBeaconHost.AllPlayersConnected
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class TArray<struct FUniqueNetId> Players                        (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UMeshBeaconHost::AllPlayersConnected(class TArray<struct FUniqueNetId>& outPlayers)
{
	static UFunction* uFnAllPlayersConnected = nullptr;

	if (!uFnAllPlayersConnected)
	{
		uFnAllPlayersConnected = UFunction::FindFunction("Function IpDrv.MeshBeaconHost.AllPlayersConnected");
	}

	UMeshBeaconHost_execAllPlayersConnected_Params AllPlayersConnected_Params;
	memset(&AllPlayersConnected_Params, 0, sizeof(AllPlayersConnected_Params));
	memcpy(&AllPlayersConnected_Params.Players, &outPlayers, sizeof(outPlayers));

	uFnAllPlayersConnected->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAllPlayersConnected, &AllPlayersConnected_Params, nullptr);
	uFnAllPlayersConnected->FunctionFlags |= 0x400;

	memcpy(&outPlayers, &AllPlayersConnected_Params.Players, sizeof(AllPlayersConnected_Params.Players));

	return AllPlayersConnected_Params.ReturnValue;
}

// Function IpDrv.MeshBeaconHost.GetConnectionIndexForPlayer
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerNetId                    (CPF_Parm | CPF_NeedCtorLink)

int32_t UMeshBeaconHost::GetConnectionIndexForPlayer(const struct FUniqueNetId& PlayerNetId)
{
	static UFunction* uFnGetConnectionIndexForPlayer = nullptr;

	if (!uFnGetConnectionIndexForPlayer)
	{
		uFnGetConnectionIndexForPlayer = UFunction::FindFunction("Function IpDrv.MeshBeaconHost.GetConnectionIndexForPlayer");
	}

	UMeshBeaconHost_execGetConnectionIndexForPlayer_Params GetConnectionIndexForPlayer_Params;
	memset(&GetConnectionIndexForPlayer_Params, 0, sizeof(GetConnectionIndexForPlayer_Params));
	memcpy(&GetConnectionIndexForPlayer_Params.PlayerNetId, &PlayerNetId, sizeof(PlayerNetId));

	uFnGetConnectionIndexForPlayer->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetConnectionIndexForPlayer, &GetConnectionIndexForPlayer_Params, nullptr);
	uFnGetConnectionIndexForPlayer->FunctionFlags |= 0x400;

	return GetConnectionIndexForPlayer_Params.ReturnValue;
}

// Function IpDrv.MeshBeaconHost.SetPendingPlayerConnections
// [0x00420003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class TArray<struct FUniqueNetId> Players                        (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMeshBeaconHost::SetPendingPlayerConnections(class TArray<struct FUniqueNetId>& outPlayers)
{
	static UFunction* uFnSetPendingPlayerConnections = nullptr;

	if (!uFnSetPendingPlayerConnections)
	{
		uFnSetPendingPlayerConnections = UFunction::FindFunction("Function IpDrv.MeshBeaconHost.SetPendingPlayerConnections");
	}

	UMeshBeaconHost_execSetPendingPlayerConnections_Params SetPendingPlayerConnections_Params;
	memset(&SetPendingPlayerConnections_Params, 0, sizeof(SetPendingPlayerConnections_Params));
	memcpy(&SetPendingPlayerConnections_Params.Players, &outPlayers, sizeof(outPlayers));

	this->ProcessEvent(uFnSetPendingPlayerConnections, &SetPendingPlayerConnections_Params, nullptr);

	memcpy(&outPlayers, &SetPendingPlayerConnections_Params.Players, sizeof(SetPendingPlayerConnections_Params.Players));
}

// Function IpDrv.MeshBeaconHost.OnFinishedBandwidthTest
// [0x00520001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            PlayerNetId                    (CPF_Parm | CPF_NeedCtorLink)
// EMeshBeaconBandwidthTestType   TestType                       (CPF_Parm)
// EMeshBeaconBandwidthTestResult TestResult                     (CPF_Parm)
// struct FConnectionBandwidthStats BandwidthStats                 (CPF_Const | CPF_Parm | CPF_OutParm)

void UMeshBeaconHost::OnFinishedBandwidthTest(const struct FUniqueNetId& PlayerNetId, EMeshBeaconBandwidthTestType TestType, EMeshBeaconBandwidthTestResult TestResult, struct FConnectionBandwidthStats& outBandwidthStats)
{
	static UFunction* uFnOnFinishedBandwidthTest = nullptr;

	if (!uFnOnFinishedBandwidthTest)
	{
		uFnOnFinishedBandwidthTest = UFunction::FindFunction("Function IpDrv.MeshBeaconHost.OnFinishedBandwidthTest");
	}

	UMeshBeaconHost_execOnFinishedBandwidthTest_Params OnFinishedBandwidthTest_Params;
	memset(&OnFinishedBandwidthTest_Params, 0, sizeof(OnFinishedBandwidthTest_Params));
	memcpy(&OnFinishedBandwidthTest_Params.PlayerNetId, &PlayerNetId, sizeof(PlayerNetId));
	OnFinishedBandwidthTest_Params.TestType = static_cast<uint8_t>(TestType);
	OnFinishedBandwidthTest_Params.TestResult = static_cast<uint8_t>(TestResult);
	memcpy(&OnFinishedBandwidthTest_Params.BandwidthStats, &outBandwidthStats, sizeof(outBandwidthStats));

	this->ProcessEvent(uFnOnFinishedBandwidthTest, &OnFinishedBandwidthTest_Params, nullptr);

	memcpy(&outBandwidthStats, &OnFinishedBandwidthTest_Params.BandwidthStats, sizeof(OnFinishedBandwidthTest_Params.BandwidthStats));
}

// Function IpDrv.MeshBeaconHost.OnStartedBandwidthTest
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            PlayerNetId                    (CPF_Parm | CPF_NeedCtorLink)
// EMeshBeaconBandwidthTestType   TestType                       (CPF_Parm)

void UMeshBeaconHost::OnStartedBandwidthTest(const struct FUniqueNetId& PlayerNetId, EMeshBeaconBandwidthTestType TestType)
{
	static UFunction* uFnOnStartedBandwidthTest = nullptr;

	if (!uFnOnStartedBandwidthTest)
	{
		uFnOnStartedBandwidthTest = UFunction::FindFunction("Function IpDrv.MeshBeaconHost.OnStartedBandwidthTest");
	}

	UMeshBeaconHost_execOnStartedBandwidthTest_Params OnStartedBandwidthTest_Params;
	memset(&OnStartedBandwidthTest_Params, 0, sizeof(OnStartedBandwidthTest_Params));
	memcpy(&OnStartedBandwidthTest_Params.PlayerNetId, &PlayerNetId, sizeof(PlayerNetId));
	OnStartedBandwidthTest_Params.TestType = static_cast<uint8_t>(TestType);

	this->ProcessEvent(uFnOnStartedBandwidthTest, &OnStartedBandwidthTest_Params, nullptr);
}

// Function IpDrv.MeshBeaconHost.OnReceivedClientConnectionRequest
// [0x00520001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// struct FClientMeshBeaconConnection NewClientConnection            (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMeshBeaconHost::OnReceivedClientConnectionRequest(struct FClientMeshBeaconConnection& outNewClientConnection)
{
	static UFunction* uFnOnReceivedClientConnectionRequest = nullptr;

	if (!uFnOnReceivedClientConnectionRequest)
	{
		uFnOnReceivedClientConnectionRequest = UFunction::FindFunction("Function IpDrv.MeshBeaconHost.OnReceivedClientConnectionRequest");
	}

	UMeshBeaconHost_execOnReceivedClientConnectionRequest_Params OnReceivedClientConnectionRequest_Params;
	memset(&OnReceivedClientConnectionRequest_Params, 0, sizeof(OnReceivedClientConnectionRequest_Params));
	memcpy(&OnReceivedClientConnectionRequest_Params.NewClientConnection, &outNewClientConnection, sizeof(outNewClientConnection));

	this->ProcessEvent(uFnOnReceivedClientConnectionRequest, &OnReceivedClientConnectionRequest_Params, nullptr);

	memcpy(&outNewClientConnection, &OnReceivedClientConnectionRequest_Params.NewClientConnection, sizeof(OnReceivedClientConnectionRequest_Params.NewClientConnection));
}

// Function IpDrv.MeshBeaconHost.AllowBandwidthTesting
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bEnabled                       (CPF_Parm)

void UMeshBeaconHost::AllowBandwidthTesting(bool bEnabled)
{
	static UFunction* uFnAllowBandwidthTesting = nullptr;

	if (!uFnAllowBandwidthTesting)
	{
		uFnAllowBandwidthTesting = UFunction::FindFunction("Function IpDrv.MeshBeaconHost.AllowBandwidthTesting");
	}

	UMeshBeaconHost_execAllowBandwidthTesting_Params AllowBandwidthTesting_Params;
	memset(&AllowBandwidthTesting_Params, 0, sizeof(AllowBandwidthTesting_Params));
	AllowBandwidthTesting_Params.bEnabled = bEnabled;

	this->ProcessEvent(uFnAllowBandwidthTesting, &AllowBandwidthTesting_Params, nullptr);
}

// Function IpDrv.MeshBeaconHost.CancelPendingBandwidthTests
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UMeshBeaconHost::CancelPendingBandwidthTests()
{
	static UFunction* uFnCancelPendingBandwidthTests = nullptr;

	if (!uFnCancelPendingBandwidthTests)
	{
		uFnCancelPendingBandwidthTests = UFunction::FindFunction("Function IpDrv.MeshBeaconHost.CancelPendingBandwidthTests");
	}

	UMeshBeaconHost_execCancelPendingBandwidthTests_Params CancelPendingBandwidthTests_Params;
	memset(&CancelPendingBandwidthTests_Params, 0, sizeof(CancelPendingBandwidthTests_Params));

	uFnCancelPendingBandwidthTests->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnCancelPendingBandwidthTests, &CancelPendingBandwidthTests_Params, nullptr);
	uFnCancelPendingBandwidthTests->FunctionFlags |= 0x400;
}

// Function IpDrv.MeshBeaconHost.HasPendingBandwidthTest
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UMeshBeaconHost::HasPendingBandwidthTest()
{
	static UFunction* uFnHasPendingBandwidthTest = nullptr;

	if (!uFnHasPendingBandwidthTest)
	{
		uFnHasPendingBandwidthTest = UFunction::FindFunction("Function IpDrv.MeshBeaconHost.HasPendingBandwidthTest");
	}

	UMeshBeaconHost_execHasPendingBandwidthTest_Params HasPendingBandwidthTest_Params;
	memset(&HasPendingBandwidthTest_Params, 0, sizeof(HasPendingBandwidthTest_Params));

	uFnHasPendingBandwidthTest->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnHasPendingBandwidthTest, &HasPendingBandwidthTest_Params, nullptr);
	uFnHasPendingBandwidthTest->FunctionFlags |= 0x400;

	return HasPendingBandwidthTest_Params.ReturnValue;
}

// Function IpDrv.MeshBeaconHost.CancelInProgressBandwidthTests
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UMeshBeaconHost::CancelInProgressBandwidthTests()
{
	static UFunction* uFnCancelInProgressBandwidthTests = nullptr;

	if (!uFnCancelInProgressBandwidthTests)
	{
		uFnCancelInProgressBandwidthTests = UFunction::FindFunction("Function IpDrv.MeshBeaconHost.CancelInProgressBandwidthTests");
	}

	UMeshBeaconHost_execCancelInProgressBandwidthTests_Params CancelInProgressBandwidthTests_Params;
	memset(&CancelInProgressBandwidthTests_Params, 0, sizeof(CancelInProgressBandwidthTests_Params));

	uFnCancelInProgressBandwidthTests->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnCancelInProgressBandwidthTests, &CancelInProgressBandwidthTests_Params, nullptr);
	uFnCancelInProgressBandwidthTests->FunctionFlags |= 0x400;
}

// Function IpDrv.MeshBeaconHost.HasInProgressBandwidthTest
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UMeshBeaconHost::HasInProgressBandwidthTest()
{
	static UFunction* uFnHasInProgressBandwidthTest = nullptr;

	if (!uFnHasInProgressBandwidthTest)
	{
		uFnHasInProgressBandwidthTest = UFunction::FindFunction("Function IpDrv.MeshBeaconHost.HasInProgressBandwidthTest");
	}

	UMeshBeaconHost_execHasInProgressBandwidthTest_Params HasInProgressBandwidthTest_Params;
	memset(&HasInProgressBandwidthTest_Params, 0, sizeof(HasInProgressBandwidthTest_Params));

	uFnHasInProgressBandwidthTest->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnHasInProgressBandwidthTest, &HasInProgressBandwidthTest_Params, nullptr);
	uFnHasInProgressBandwidthTest->FunctionFlags |= 0x400;

	return HasInProgressBandwidthTest_Params.ReturnValue;
}

// Function IpDrv.MeshBeaconHost.RequestClientBandwidthTest
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerNetId                    (CPF_Parm | CPF_NeedCtorLink)
// EMeshBeaconBandwidthTestType   TestType                       (CPF_Parm)
// int32_t                        TestBufferSize                 (CPF_Parm)

bool UMeshBeaconHost::RequestClientBandwidthTest(const struct FUniqueNetId& PlayerNetId, EMeshBeaconBandwidthTestType TestType, int32_t TestBufferSize)
{
	static UFunction* uFnRequestClientBandwidthTest = nullptr;

	if (!uFnRequestClientBandwidthTest)
	{
		uFnRequestClientBandwidthTest = UFunction::FindFunction("Function IpDrv.MeshBeaconHost.RequestClientBandwidthTest");
	}

	UMeshBeaconHost_execRequestClientBandwidthTest_Params RequestClientBandwidthTest_Params;
	memset(&RequestClientBandwidthTest_Params, 0, sizeof(RequestClientBandwidthTest_Params));
	memcpy(&RequestClientBandwidthTest_Params.PlayerNetId, &PlayerNetId, sizeof(PlayerNetId));
	RequestClientBandwidthTest_Params.TestType = static_cast<uint8_t>(TestType);
	RequestClientBandwidthTest_Params.TestBufferSize = TestBufferSize;

	uFnRequestClientBandwidthTest->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnRequestClientBandwidthTest, &RequestClientBandwidthTest_Params, nullptr);
	uFnRequestClientBandwidthTest->FunctionFlags |= 0x400;

	return RequestClientBandwidthTest_Params.ReturnValue;
}

// Function IpDrv.MeshBeaconHost.DestroyBeacon
// [0x400020C00] (FUNC_Native | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UMeshBeaconHost::eventDestroyBeacon()
{
	static UFunction* uFnDestroyBeacon = nullptr;

	if (!uFnDestroyBeacon)
	{
		uFnDestroyBeacon = UFunction::FindFunction("Function IpDrv.MeshBeaconHost.DestroyBeacon");
	}

	UMeshBeaconHost_eventDestroyBeacon_Params DestroyBeacon_Params;
	memset(&DestroyBeacon_Params, 0, sizeof(DestroyBeacon_Params));

	uFnDestroyBeacon->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnDestroyBeacon, &DestroyBeacon_Params, nullptr);
	uFnDestroyBeacon->FunctionFlags |= 0x400;
}

// Function IpDrv.MeshBeaconHost.InitHostBeacon
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            InOwningPlayerId               (CPF_Parm | CPF_NeedCtorLink)

bool UMeshBeaconHost::InitHostBeacon(const struct FUniqueNetId& InOwningPlayerId)
{
	static UFunction* uFnInitHostBeacon = nullptr;

	if (!uFnInitHostBeacon)
	{
		uFnInitHostBeacon = UFunction::FindFunction("Function IpDrv.MeshBeaconHost.InitHostBeacon");
	}

	UMeshBeaconHost_execInitHostBeacon_Params InitHostBeacon_Params;
	memset(&InitHostBeacon_Params, 0, sizeof(InitHostBeacon_Params));
	memcpy(&InitHostBeacon_Params.InOwningPlayerId, &InOwningPlayerId, sizeof(InOwningPlayerId));

	uFnInitHostBeacon->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnInitHostBeacon, &InitHostBeacon_Params, nullptr);
	uFnInitHostBeacon->FunctionFlags |= 0x400;

	return InitHostBeacon_Params.ReturnValue;
}

// Function IpDrv.OnlineAuthInterfaceImpl.RequestAccountAuthorization
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UAsyncTask*              ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// struct FScriptDelegate         Callback                       (CPF_Parm | CPF_NeedCtorLink)

class UAsyncTask* UOnlineAuthInterfaceImpl::RequestAccountAuthorization(const struct FUniqueNetId& PlayerID, const struct FScriptDelegate& Callback)
{
	static UFunction* uFnRequestAccountAuthorization = nullptr;

	if (!uFnRequestAccountAuthorization)
	{
		uFnRequestAccountAuthorization = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.RequestAccountAuthorization");
	}

	UOnlineAuthInterfaceImpl_execRequestAccountAuthorization_Params RequestAccountAuthorization_Params;
	memset(&RequestAccountAuthorization_Params, 0, sizeof(RequestAccountAuthorization_Params));
	memcpy(&RequestAccountAuthorization_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	memcpy(&RequestAccountAuthorization_Params.Callback, &Callback, sizeof(Callback));

	this->ProcessEvent(uFnRequestAccountAuthorization, &RequestAccountAuthorization_Params, nullptr);

	return RequestAccountAuthorization_Params.ReturnValue;
}

// Function IpDrv.OnlineAuthInterfaceImpl.OnAccountAuthorization
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  Token                          (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::OnAccountAuthorization(const class FString& Token)
{
	static UFunction* uFnOnAccountAuthorization = nullptr;

	if (!uFnOnAccountAuthorization)
	{
		uFnOnAccountAuthorization = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.OnAccountAuthorization");
	}

	UOnlineAuthInterfaceImpl_execOnAccountAuthorization_Params OnAccountAuthorization_Params;
	memset(&OnAccountAuthorization_Params, 0, sizeof(OnAccountAuthorization_Params));
	memcpy(&OnAccountAuthorization_Params.Token, &Token, sizeof(Token));

	this->ProcessEvent(uFnOnAccountAuthorization, &OnAccountAuthorization_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.OnLoginChanged
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bLoggedIn                      (CPF_Parm)

void UOnlineAuthInterfaceImpl::OnLoginChanged(bool bLoggedIn)
{
	static UFunction* uFnOnLoginChanged = nullptr;

	if (!uFnOnLoginChanged)
	{
		uFnOnLoginChanged = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.OnLoginChanged");
	}

	UOnlineAuthInterfaceImpl_execOnLoginChanged_Params OnLoginChanged_Params;
	memset(&OnLoginChanged_Params, 0, sizeof(OnLoginChanged_Params));
	OnLoginChanged_Params.bLoggedIn = bLoggedIn;

	this->ProcessEvent(uFnOnLoginChanged, &OnLoginChanged_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.RequestMtxCode
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// struct FScriptDelegate         Callback                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineAuthInterfaceImpl::RequestMtxCode(const struct FUniqueNetId& PlayerID, const struct FScriptDelegate& Callback)
{
	static UFunction* uFnRequestMtxCode = nullptr;

	if (!uFnRequestMtxCode)
	{
		uFnRequestMtxCode = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.RequestMtxCode");
	}

	UOnlineAuthInterfaceImpl_execRequestMtxCode_Params RequestMtxCode_Params;
	memset(&RequestMtxCode_Params, 0, sizeof(RequestMtxCode_Params));
	memcpy(&RequestMtxCode_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	memcpy(&RequestMtxCode_Params.Callback, &Callback, sizeof(Callback));

	this->ProcessEvent(uFnRequestMtxCode, &RequestMtxCode_Params, nullptr);

	return RequestMtxCode_Params.ReturnValue;
}

// Function IpDrv.OnlineAuthInterfaceImpl.RequestAuthTicket
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// struct FScriptDelegate         Callback                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineAuthInterfaceImpl::RequestAuthTicket(const struct FUniqueNetId& PlayerID, const struct FScriptDelegate& Callback)
{
	static UFunction* uFnRequestAuthTicket = nullptr;

	if (!uFnRequestAuthTicket)
	{
		uFnRequestAuthTicket = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.RequestAuthTicket");
	}

	UOnlineAuthInterfaceImpl_execRequestAuthTicket_Params RequestAuthTicket_Params;
	memset(&RequestAuthTicket_Params, 0, sizeof(RequestAuthTicket_Params));
	memcpy(&RequestAuthTicket_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	memcpy(&RequestAuthTicket_Params.Callback, &Callback, sizeof(Callback));

	this->ProcessEvent(uFnRequestAuthTicket, &RequestAuthTicket_Params, nullptr);

	return RequestAuthTicket_Params.ReturnValue;
}

// Function IpDrv.OnlineAuthInterfaceImpl.RequiresAuthTicket
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineAuthInterfaceImpl::RequiresAuthTicket()
{
	static UFunction* uFnRequiresAuthTicket = nullptr;

	if (!uFnRequiresAuthTicket)
	{
		uFnRequiresAuthTicket = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.RequiresAuthTicket");
	}

	UOnlineAuthInterfaceImpl_execRequiresAuthTicket_Params RequiresAuthTicket_Params;
	memset(&RequiresAuthTicket_Params, 0, sizeof(RequiresAuthTicket_Params));

	this->ProcessEvent(uFnRequiresAuthTicket, &RequiresAuthTicket_Params, nullptr);

	return RequiresAuthTicket_Params.ReturnValue;
}

// Function IpDrv.OnlineAuthInterfaceImpl.OnReceivedAuthCode
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bSuccess                       (CPF_Parm)
// class FString                  Code                           (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::OnReceivedAuthCode(bool bSuccess, const class FString& Code)
{
	static UFunction* uFnOnReceivedAuthCode = nullptr;

	if (!uFnOnReceivedAuthCode)
	{
		uFnOnReceivedAuthCode = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.OnReceivedAuthCode");
	}

	UOnlineAuthInterfaceImpl_execOnReceivedAuthCode_Params OnReceivedAuthCode_Params;
	memset(&OnReceivedAuthCode_Params, 0, sizeof(OnReceivedAuthCode_Params));
	OnReceivedAuthCode_Params.bSuccess = bSuccess;
	memcpy(&OnReceivedAuthCode_Params.Code, &Code, sizeof(Code));

	this->ProcessEvent(uFnOnReceivedAuthCode, &OnReceivedAuthCode_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.GetServerAddr
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FIpAddr                 OutServerIP                    (CPF_Parm | CPF_OutParm)
// int32_t                        OutServerPort                  (CPF_Parm | CPF_OutParm)

bool UOnlineAuthInterfaceImpl::GetServerAddr(struct FIpAddr& outOutServerIP, int32_t& outOutServerPort)
{
	static UFunction* uFnGetServerAddr = nullptr;

	if (!uFnGetServerAddr)
	{
		uFnGetServerAddr = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.GetServerAddr");
	}

	UOnlineAuthInterfaceImpl_execGetServerAddr_Params GetServerAddr_Params;
	memset(&GetServerAddr_Params, 0, sizeof(GetServerAddr_Params));
	memcpy(&GetServerAddr_Params.OutServerIP, &outOutServerIP, sizeof(outOutServerIP));
	GetServerAddr_Params.OutServerPort = outOutServerPort;

	this->ProcessEvent(uFnGetServerAddr, &GetServerAddr_Params, nullptr);

	memcpy(&outOutServerIP, &GetServerAddr_Params.OutServerIP, sizeof(GetServerAddr_Params.OutServerIP));
	outOutServerPort = GetServerAddr_Params.OutServerPort;

	return GetServerAddr_Params.ReturnValue;
}

// Function IpDrv.OnlineAuthInterfaceImpl.GetServerUniqueId
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            OutServerUID                   (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineAuthInterfaceImpl::GetServerUniqueId(struct FUniqueNetId& outOutServerUID)
{
	static UFunction* uFnGetServerUniqueId = nullptr;

	if (!uFnGetServerUniqueId)
	{
		uFnGetServerUniqueId = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.GetServerUniqueId");
	}

	UOnlineAuthInterfaceImpl_execGetServerUniqueId_Params GetServerUniqueId_Params;
	memset(&GetServerUniqueId_Params, 0, sizeof(GetServerUniqueId_Params));
	memcpy(&GetServerUniqueId_Params.OutServerUID, &outOutServerUID, sizeof(outOutServerUID));

	this->ProcessEvent(uFnGetServerUniqueId, &GetServerUniqueId_Params, nullptr);

	memcpy(&outOutServerUID, &GetServerUniqueId_Params.OutServerUID, sizeof(GetServerUniqueId_Params.OutServerUID));

	return GetServerUniqueId_Params.ReturnValue;
}

// Function IpDrv.OnlineAuthInterfaceImpl.FindLocalServerAuthSession
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class UPlayer*                 ClientConnection               (CPF_Parm)
// struct FLocalAuthSession       OutSessionInfo                 (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineAuthInterfaceImpl::FindLocalServerAuthSession(class UPlayer* ClientConnection, struct FLocalAuthSession& outOutSessionInfo)
{
	static UFunction* uFnFindLocalServerAuthSession = nullptr;

	if (!uFnFindLocalServerAuthSession)
	{
		uFnFindLocalServerAuthSession = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.FindLocalServerAuthSession");
	}

	UOnlineAuthInterfaceImpl_execFindLocalServerAuthSession_Params FindLocalServerAuthSession_Params;
	memset(&FindLocalServerAuthSession_Params, 0, sizeof(FindLocalServerAuthSession_Params));
	FindLocalServerAuthSession_Params.ClientConnection = ClientConnection;
	memcpy(&FindLocalServerAuthSession_Params.OutSessionInfo, &outOutSessionInfo, sizeof(outOutSessionInfo));

	uFnFindLocalServerAuthSession->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnFindLocalServerAuthSession, &FindLocalServerAuthSession_Params, nullptr);
	uFnFindLocalServerAuthSession->FunctionFlags |= 0x400;

	memcpy(&outOutSessionInfo, &FindLocalServerAuthSession_Params.OutSessionInfo, sizeof(FindLocalServerAuthSession_Params.OutSessionInfo));

	return FindLocalServerAuthSession_Params.ReturnValue;
}

// Function IpDrv.OnlineAuthInterfaceImpl.FindServerAuthSession
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class UPlayer*                 ServerConnection               (CPF_Parm)
// struct FAuthSession            OutSessionInfo                 (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineAuthInterfaceImpl::FindServerAuthSession(class UPlayer* ServerConnection, struct FAuthSession& outOutSessionInfo)
{
	static UFunction* uFnFindServerAuthSession = nullptr;

	if (!uFnFindServerAuthSession)
	{
		uFnFindServerAuthSession = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.FindServerAuthSession");
	}

	UOnlineAuthInterfaceImpl_execFindServerAuthSession_Params FindServerAuthSession_Params;
	memset(&FindServerAuthSession_Params, 0, sizeof(FindServerAuthSession_Params));
	FindServerAuthSession_Params.ServerConnection = ServerConnection;
	memcpy(&FindServerAuthSession_Params.OutSessionInfo, &outOutSessionInfo, sizeof(outOutSessionInfo));

	uFnFindServerAuthSession->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnFindServerAuthSession, &FindServerAuthSession_Params, nullptr);
	uFnFindServerAuthSession->FunctionFlags |= 0x400;

	memcpy(&outOutSessionInfo, &FindServerAuthSession_Params.OutSessionInfo, sizeof(FindServerAuthSession_Params.OutSessionInfo));

	return FindServerAuthSession_Params.ReturnValue;
}

// Function IpDrv.OnlineAuthInterfaceImpl.FindLocalClientAuthSession
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class UPlayer*                 ServerConnection               (CPF_Parm)
// struct FLocalAuthSession       OutSessionInfo                 (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineAuthInterfaceImpl::FindLocalClientAuthSession(class UPlayer* ServerConnection, struct FLocalAuthSession& outOutSessionInfo)
{
	static UFunction* uFnFindLocalClientAuthSession = nullptr;

	if (!uFnFindLocalClientAuthSession)
	{
		uFnFindLocalClientAuthSession = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.FindLocalClientAuthSession");
	}

	UOnlineAuthInterfaceImpl_execFindLocalClientAuthSession_Params FindLocalClientAuthSession_Params;
	memset(&FindLocalClientAuthSession_Params, 0, sizeof(FindLocalClientAuthSession_Params));
	FindLocalClientAuthSession_Params.ServerConnection = ServerConnection;
	memcpy(&FindLocalClientAuthSession_Params.OutSessionInfo, &outOutSessionInfo, sizeof(outOutSessionInfo));

	uFnFindLocalClientAuthSession->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnFindLocalClientAuthSession, &FindLocalClientAuthSession_Params, nullptr);
	uFnFindLocalClientAuthSession->FunctionFlags |= 0x400;

	memcpy(&outOutSessionInfo, &FindLocalClientAuthSession_Params.OutSessionInfo, sizeof(FindLocalClientAuthSession_Params.OutSessionInfo));

	return FindLocalClientAuthSession_Params.ReturnValue;
}

// Function IpDrv.OnlineAuthInterfaceImpl.FindClientAuthSession
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class UPlayer*                 ClientConnection               (CPF_Parm)
// struct FAuthSession            OutSessionInfo                 (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineAuthInterfaceImpl::FindClientAuthSession(class UPlayer* ClientConnection, struct FAuthSession& outOutSessionInfo)
{
	static UFunction* uFnFindClientAuthSession = nullptr;

	if (!uFnFindClientAuthSession)
	{
		uFnFindClientAuthSession = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.FindClientAuthSession");
	}

	UOnlineAuthInterfaceImpl_execFindClientAuthSession_Params FindClientAuthSession_Params;
	memset(&FindClientAuthSession_Params, 0, sizeof(FindClientAuthSession_Params));
	FindClientAuthSession_Params.ClientConnection = ClientConnection;
	memcpy(&FindClientAuthSession_Params.OutSessionInfo, &outOutSessionInfo, sizeof(outOutSessionInfo));

	uFnFindClientAuthSession->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnFindClientAuthSession, &FindClientAuthSession_Params, nullptr);
	uFnFindClientAuthSession->FunctionFlags |= 0x400;

	memcpy(&outOutSessionInfo, &FindClientAuthSession_Params.OutSessionInfo, sizeof(FindClientAuthSession_Params.OutSessionInfo));

	return FindClientAuthSession_Params.ReturnValue;
}

// Function IpDrv.OnlineAuthInterfaceImpl.AllLocalServerAuthSessions
// [0x00420405] (FUNC_Final | FUNC_Iterator | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// struct FLocalAuthSession       OutSessionInfo                 (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::AllLocalServerAuthSessions(struct FLocalAuthSession& outOutSessionInfo)
{
	static UFunction* uFnAllLocalServerAuthSessions = nullptr;

	if (!uFnAllLocalServerAuthSessions)
	{
		uFnAllLocalServerAuthSessions = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.AllLocalServerAuthSessions");
	}

	UOnlineAuthInterfaceImpl_execAllLocalServerAuthSessions_Params AllLocalServerAuthSessions_Params;
	memset(&AllLocalServerAuthSessions_Params, 0, sizeof(AllLocalServerAuthSessions_Params));
	memcpy(&AllLocalServerAuthSessions_Params.OutSessionInfo, &outOutSessionInfo, sizeof(outOutSessionInfo));

	uFnAllLocalServerAuthSessions->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAllLocalServerAuthSessions, &AllLocalServerAuthSessions_Params, nullptr);
	uFnAllLocalServerAuthSessions->FunctionFlags |= 0x400;

	memcpy(&outOutSessionInfo, &AllLocalServerAuthSessions_Params.OutSessionInfo, sizeof(AllLocalServerAuthSessions_Params.OutSessionInfo));
}

// Function IpDrv.OnlineAuthInterfaceImpl.AllServerAuthSessions
// [0x00420405] (FUNC_Final | FUNC_Iterator | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// struct FAuthSession            OutSessionInfo                 (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::AllServerAuthSessions(struct FAuthSession& outOutSessionInfo)
{
	static UFunction* uFnAllServerAuthSessions = nullptr;

	if (!uFnAllServerAuthSessions)
	{
		uFnAllServerAuthSessions = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.AllServerAuthSessions");
	}

	UOnlineAuthInterfaceImpl_execAllServerAuthSessions_Params AllServerAuthSessions_Params;
	memset(&AllServerAuthSessions_Params, 0, sizeof(AllServerAuthSessions_Params));
	memcpy(&AllServerAuthSessions_Params.OutSessionInfo, &outOutSessionInfo, sizeof(outOutSessionInfo));

	uFnAllServerAuthSessions->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAllServerAuthSessions, &AllServerAuthSessions_Params, nullptr);
	uFnAllServerAuthSessions->FunctionFlags |= 0x400;

	memcpy(&outOutSessionInfo, &AllServerAuthSessions_Params.OutSessionInfo, sizeof(AllServerAuthSessions_Params.OutSessionInfo));
}

// Function IpDrv.OnlineAuthInterfaceImpl.AllLocalClientAuthSessions
// [0x00420405] (FUNC_Final | FUNC_Iterator | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// struct FLocalAuthSession       OutSessionInfo                 (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::AllLocalClientAuthSessions(struct FLocalAuthSession& outOutSessionInfo)
{
	static UFunction* uFnAllLocalClientAuthSessions = nullptr;

	if (!uFnAllLocalClientAuthSessions)
	{
		uFnAllLocalClientAuthSessions = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.AllLocalClientAuthSessions");
	}

	UOnlineAuthInterfaceImpl_execAllLocalClientAuthSessions_Params AllLocalClientAuthSessions_Params;
	memset(&AllLocalClientAuthSessions_Params, 0, sizeof(AllLocalClientAuthSessions_Params));
	memcpy(&AllLocalClientAuthSessions_Params.OutSessionInfo, &outOutSessionInfo, sizeof(outOutSessionInfo));

	uFnAllLocalClientAuthSessions->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAllLocalClientAuthSessions, &AllLocalClientAuthSessions_Params, nullptr);
	uFnAllLocalClientAuthSessions->FunctionFlags |= 0x400;

	memcpy(&outOutSessionInfo, &AllLocalClientAuthSessions_Params.OutSessionInfo, sizeof(AllLocalClientAuthSessions_Params.OutSessionInfo));
}

// Function IpDrv.OnlineAuthInterfaceImpl.AllClientAuthSessions
// [0x00420405] (FUNC_Final | FUNC_Iterator | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// struct FAuthSession            OutSessionInfo                 (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::AllClientAuthSessions(struct FAuthSession& outOutSessionInfo)
{
	static UFunction* uFnAllClientAuthSessions = nullptr;

	if (!uFnAllClientAuthSessions)
	{
		uFnAllClientAuthSessions = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.AllClientAuthSessions");
	}

	UOnlineAuthInterfaceImpl_execAllClientAuthSessions_Params AllClientAuthSessions_Params;
	memset(&AllClientAuthSessions_Params, 0, sizeof(AllClientAuthSessions_Params));
	memcpy(&AllClientAuthSessions_Params.OutSessionInfo, &outOutSessionInfo, sizeof(outOutSessionInfo));

	uFnAllClientAuthSessions->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAllClientAuthSessions, &AllClientAuthSessions_Params, nullptr);
	uFnAllClientAuthSessions->FunctionFlags |= 0x400;

	memcpy(&outOutSessionInfo, &AllClientAuthSessions_Params.OutSessionInfo, sizeof(AllClientAuthSessions_Params.OutSessionInfo));
}

// Function IpDrv.OnlineAuthInterfaceImpl.EndAllRemoteServerAuthSessions
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineAuthInterfaceImpl::EndAllRemoteServerAuthSessions()
{
	static UFunction* uFnEndAllRemoteServerAuthSessions = nullptr;

	if (!uFnEndAllRemoteServerAuthSessions)
	{
		uFnEndAllRemoteServerAuthSessions = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.EndAllRemoteServerAuthSessions");
	}

	UOnlineAuthInterfaceImpl_execEndAllRemoteServerAuthSessions_Params EndAllRemoteServerAuthSessions_Params;
	memset(&EndAllRemoteServerAuthSessions_Params, 0, sizeof(EndAllRemoteServerAuthSessions_Params));

	uFnEndAllRemoteServerAuthSessions->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnEndAllRemoteServerAuthSessions, &EndAllRemoteServerAuthSessions_Params, nullptr);
	uFnEndAllRemoteServerAuthSessions->FunctionFlags |= 0x400;
}

// Function IpDrv.OnlineAuthInterfaceImpl.EndAllLocalServerAuthSessions
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineAuthInterfaceImpl::EndAllLocalServerAuthSessions()
{
	static UFunction* uFnEndAllLocalServerAuthSessions = nullptr;

	if (!uFnEndAllLocalServerAuthSessions)
	{
		uFnEndAllLocalServerAuthSessions = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.EndAllLocalServerAuthSessions");
	}

	UOnlineAuthInterfaceImpl_execEndAllLocalServerAuthSessions_Params EndAllLocalServerAuthSessions_Params;
	memset(&EndAllLocalServerAuthSessions_Params, 0, sizeof(EndAllLocalServerAuthSessions_Params));

	uFnEndAllLocalServerAuthSessions->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnEndAllLocalServerAuthSessions, &EndAllLocalServerAuthSessions_Params, nullptr);
	uFnEndAllLocalServerAuthSessions->FunctionFlags |= 0x400;
}

// Function IpDrv.OnlineAuthInterfaceImpl.EndRemoteServerAuthSession
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            ServerUID                      (CPF_Parm | CPF_NeedCtorLink)
// struct FIpAddr                 ServerIP                       (CPF_Parm)

void UOnlineAuthInterfaceImpl::EndRemoteServerAuthSession(const struct FUniqueNetId& ServerUID, const struct FIpAddr& ServerIP)
{
	static UFunction* uFnEndRemoteServerAuthSession = nullptr;

	if (!uFnEndRemoteServerAuthSession)
	{
		uFnEndRemoteServerAuthSession = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.EndRemoteServerAuthSession");
	}

	UOnlineAuthInterfaceImpl_execEndRemoteServerAuthSession_Params EndRemoteServerAuthSession_Params;
	memset(&EndRemoteServerAuthSession_Params, 0, sizeof(EndRemoteServerAuthSession_Params));
	memcpy(&EndRemoteServerAuthSession_Params.ServerUID, &ServerUID, sizeof(ServerUID));
	memcpy(&EndRemoteServerAuthSession_Params.ServerIP, &ServerIP, sizeof(ServerIP));

	uFnEndRemoteServerAuthSession->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnEndRemoteServerAuthSession, &EndRemoteServerAuthSession_Params, nullptr);
	uFnEndRemoteServerAuthSession->FunctionFlags |= 0x400;
}

// Function IpDrv.OnlineAuthInterfaceImpl.EndLocalServerAuthSession
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            ClientUID                      (CPF_Parm | CPF_NeedCtorLink)
// struct FIpAddr                 ClientIP                       (CPF_Parm)

void UOnlineAuthInterfaceImpl::EndLocalServerAuthSession(const struct FUniqueNetId& ClientUID, const struct FIpAddr& ClientIP)
{
	static UFunction* uFnEndLocalServerAuthSession = nullptr;

	if (!uFnEndLocalServerAuthSession)
	{
		uFnEndLocalServerAuthSession = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.EndLocalServerAuthSession");
	}

	UOnlineAuthInterfaceImpl_execEndLocalServerAuthSession_Params EndLocalServerAuthSession_Params;
	memset(&EndLocalServerAuthSession_Params, 0, sizeof(EndLocalServerAuthSession_Params));
	memcpy(&EndLocalServerAuthSession_Params.ClientUID, &ClientUID, sizeof(ClientUID));
	memcpy(&EndLocalServerAuthSession_Params.ClientIP, &ClientIP, sizeof(ClientIP));

	uFnEndLocalServerAuthSession->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnEndLocalServerAuthSession, &EndLocalServerAuthSession_Params, nullptr);
	uFnEndLocalServerAuthSession->FunctionFlags |= 0x400;
}

// Function IpDrv.OnlineAuthInterfaceImpl.VerifyServerAuthSession
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            ServerUID                      (CPF_Parm | CPF_NeedCtorLink)
// struct FIpAddr                 ServerIP                       (CPF_Parm)
// int32_t                        AuthTicketUID                  (CPF_Parm)

bool UOnlineAuthInterfaceImpl::VerifyServerAuthSession(const struct FUniqueNetId& ServerUID, const struct FIpAddr& ServerIP, int32_t AuthTicketUID)
{
	static UFunction* uFnVerifyServerAuthSession = nullptr;

	if (!uFnVerifyServerAuthSession)
	{
		uFnVerifyServerAuthSession = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.VerifyServerAuthSession");
	}

	UOnlineAuthInterfaceImpl_execVerifyServerAuthSession_Params VerifyServerAuthSession_Params;
	memset(&VerifyServerAuthSession_Params, 0, sizeof(VerifyServerAuthSession_Params));
	memcpy(&VerifyServerAuthSession_Params.ServerUID, &ServerUID, sizeof(ServerUID));
	memcpy(&VerifyServerAuthSession_Params.ServerIP, &ServerIP, sizeof(ServerIP));
	VerifyServerAuthSession_Params.AuthTicketUID = AuthTicketUID;

	this->ProcessEvent(uFnVerifyServerAuthSession, &VerifyServerAuthSession_Params, nullptr);

	return VerifyServerAuthSession_Params.ReturnValue;
}

// Function IpDrv.OnlineAuthInterfaceImpl.CreateServerAuthSession
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            ClientUID                      (CPF_Parm | CPF_NeedCtorLink)
// struct FIpAddr                 ClientIP                       (CPF_Parm)
// int32_t                        ClientPort                     (CPF_Parm)
// int32_t                        OutAuthTicketUID               (CPF_Parm | CPF_OutParm)

bool UOnlineAuthInterfaceImpl::CreateServerAuthSession(const struct FUniqueNetId& ClientUID, const struct FIpAddr& ClientIP, int32_t ClientPort, int32_t& outOutAuthTicketUID)
{
	static UFunction* uFnCreateServerAuthSession = nullptr;

	if (!uFnCreateServerAuthSession)
	{
		uFnCreateServerAuthSession = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.CreateServerAuthSession");
	}

	UOnlineAuthInterfaceImpl_execCreateServerAuthSession_Params CreateServerAuthSession_Params;
	memset(&CreateServerAuthSession_Params, 0, sizeof(CreateServerAuthSession_Params));
	memcpy(&CreateServerAuthSession_Params.ClientUID, &ClientUID, sizeof(ClientUID));
	memcpy(&CreateServerAuthSession_Params.ClientIP, &ClientIP, sizeof(ClientIP));
	CreateServerAuthSession_Params.ClientPort = ClientPort;
	CreateServerAuthSession_Params.OutAuthTicketUID = outOutAuthTicketUID;

	this->ProcessEvent(uFnCreateServerAuthSession, &CreateServerAuthSession_Params, nullptr);

	outOutAuthTicketUID = CreateServerAuthSession_Params.OutAuthTicketUID;

	return CreateServerAuthSession_Params.ReturnValue;
}

// Function IpDrv.OnlineAuthInterfaceImpl.EndAllRemoteClientAuthSessions
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineAuthInterfaceImpl::EndAllRemoteClientAuthSessions()
{
	static UFunction* uFnEndAllRemoteClientAuthSessions = nullptr;

	if (!uFnEndAllRemoteClientAuthSessions)
	{
		uFnEndAllRemoteClientAuthSessions = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.EndAllRemoteClientAuthSessions");
	}

	UOnlineAuthInterfaceImpl_execEndAllRemoteClientAuthSessions_Params EndAllRemoteClientAuthSessions_Params;
	memset(&EndAllRemoteClientAuthSessions_Params, 0, sizeof(EndAllRemoteClientAuthSessions_Params));

	uFnEndAllRemoteClientAuthSessions->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnEndAllRemoteClientAuthSessions, &EndAllRemoteClientAuthSessions_Params, nullptr);
	uFnEndAllRemoteClientAuthSessions->FunctionFlags |= 0x400;
}

// Function IpDrv.OnlineAuthInterfaceImpl.EndAllLocalClientAuthSessions
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineAuthInterfaceImpl::EndAllLocalClientAuthSessions()
{
	static UFunction* uFnEndAllLocalClientAuthSessions = nullptr;

	if (!uFnEndAllLocalClientAuthSessions)
	{
		uFnEndAllLocalClientAuthSessions = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.EndAllLocalClientAuthSessions");
	}

	UOnlineAuthInterfaceImpl_execEndAllLocalClientAuthSessions_Params EndAllLocalClientAuthSessions_Params;
	memset(&EndAllLocalClientAuthSessions_Params, 0, sizeof(EndAllLocalClientAuthSessions_Params));

	uFnEndAllLocalClientAuthSessions->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnEndAllLocalClientAuthSessions, &EndAllLocalClientAuthSessions_Params, nullptr);
	uFnEndAllLocalClientAuthSessions->FunctionFlags |= 0x400;
}

// Function IpDrv.OnlineAuthInterfaceImpl.EndRemoteClientAuthSession
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            ClientUID                      (CPF_Parm | CPF_NeedCtorLink)
// struct FIpAddr                 ClientIP                       (CPF_Parm)

void UOnlineAuthInterfaceImpl::EndRemoteClientAuthSession(const struct FUniqueNetId& ClientUID, const struct FIpAddr& ClientIP)
{
	static UFunction* uFnEndRemoteClientAuthSession = nullptr;

	if (!uFnEndRemoteClientAuthSession)
	{
		uFnEndRemoteClientAuthSession = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.EndRemoteClientAuthSession");
	}

	UOnlineAuthInterfaceImpl_execEndRemoteClientAuthSession_Params EndRemoteClientAuthSession_Params;
	memset(&EndRemoteClientAuthSession_Params, 0, sizeof(EndRemoteClientAuthSession_Params));
	memcpy(&EndRemoteClientAuthSession_Params.ClientUID, &ClientUID, sizeof(ClientUID));
	memcpy(&EndRemoteClientAuthSession_Params.ClientIP, &ClientIP, sizeof(ClientIP));

	uFnEndRemoteClientAuthSession->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnEndRemoteClientAuthSession, &EndRemoteClientAuthSession_Params, nullptr);
	uFnEndRemoteClientAuthSession->FunctionFlags |= 0x400;
}

// Function IpDrv.OnlineAuthInterfaceImpl.EndLocalClientAuthSession
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            ServerUID                      (CPF_Parm | CPF_NeedCtorLink)
// struct FIpAddr                 ServerIP                       (CPF_Parm)
// int32_t                        ServerPort                     (CPF_Parm)

void UOnlineAuthInterfaceImpl::EndLocalClientAuthSession(const struct FUniqueNetId& ServerUID, const struct FIpAddr& ServerIP, int32_t ServerPort)
{
	static UFunction* uFnEndLocalClientAuthSession = nullptr;

	if (!uFnEndLocalClientAuthSession)
	{
		uFnEndLocalClientAuthSession = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.EndLocalClientAuthSession");
	}

	UOnlineAuthInterfaceImpl_execEndLocalClientAuthSession_Params EndLocalClientAuthSession_Params;
	memset(&EndLocalClientAuthSession_Params, 0, sizeof(EndLocalClientAuthSession_Params));
	memcpy(&EndLocalClientAuthSession_Params.ServerUID, &ServerUID, sizeof(ServerUID));
	memcpy(&EndLocalClientAuthSession_Params.ServerIP, &ServerIP, sizeof(ServerIP));
	EndLocalClientAuthSession_Params.ServerPort = ServerPort;

	uFnEndLocalClientAuthSession->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnEndLocalClientAuthSession, &EndLocalClientAuthSession_Params, nullptr);
	uFnEndLocalClientAuthSession->FunctionFlags |= 0x400;
}

// Function IpDrv.OnlineAuthInterfaceImpl.VerifyClientAuthSession
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            ClientUID                      (CPF_Parm | CPF_NeedCtorLink)
// struct FIpAddr                 ClientIP                       (CPF_Parm)
// int32_t                        ClientPort                     (CPF_Parm)
// int32_t                        AuthTicketUID                  (CPF_Parm)

bool UOnlineAuthInterfaceImpl::VerifyClientAuthSession(const struct FUniqueNetId& ClientUID, const struct FIpAddr& ClientIP, int32_t ClientPort, int32_t AuthTicketUID)
{
	static UFunction* uFnVerifyClientAuthSession = nullptr;

	if (!uFnVerifyClientAuthSession)
	{
		uFnVerifyClientAuthSession = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.VerifyClientAuthSession");
	}

	UOnlineAuthInterfaceImpl_execVerifyClientAuthSession_Params VerifyClientAuthSession_Params;
	memset(&VerifyClientAuthSession_Params, 0, sizeof(VerifyClientAuthSession_Params));
	memcpy(&VerifyClientAuthSession_Params.ClientUID, &ClientUID, sizeof(ClientUID));
	memcpy(&VerifyClientAuthSession_Params.ClientIP, &ClientIP, sizeof(ClientIP));
	VerifyClientAuthSession_Params.ClientPort = ClientPort;
	VerifyClientAuthSession_Params.AuthTicketUID = AuthTicketUID;

	this->ProcessEvent(uFnVerifyClientAuthSession, &VerifyClientAuthSession_Params, nullptr);

	return VerifyClientAuthSession_Params.ReturnValue;
}

// Function IpDrv.OnlineAuthInterfaceImpl.CreateClientAuthSession
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            ServerUID                      (CPF_Parm | CPF_NeedCtorLink)
// struct FIpAddr                 ServerIP                       (CPF_Parm)
// int32_t                        ServerPort                     (CPF_Parm)
// uint32_t                       bSecure                        (CPF_Parm)
// int32_t                        OutAuthTicketUID               (CPF_Parm | CPF_OutParm)

bool UOnlineAuthInterfaceImpl::CreateClientAuthSession(const struct FUniqueNetId& ServerUID, const struct FIpAddr& ServerIP, int32_t ServerPort, bool bSecure, int32_t& outOutAuthTicketUID)
{
	static UFunction* uFnCreateClientAuthSession = nullptr;

	if (!uFnCreateClientAuthSession)
	{
		uFnCreateClientAuthSession = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.CreateClientAuthSession");
	}

	UOnlineAuthInterfaceImpl_execCreateClientAuthSession_Params CreateClientAuthSession_Params;
	memset(&CreateClientAuthSession_Params, 0, sizeof(CreateClientAuthSession_Params));
	memcpy(&CreateClientAuthSession_Params.ServerUID, &ServerUID, sizeof(ServerUID));
	memcpy(&CreateClientAuthSession_Params.ServerIP, &ServerIP, sizeof(ServerIP));
	CreateClientAuthSession_Params.ServerPort = ServerPort;
	CreateClientAuthSession_Params.bSecure = bSecure;
	CreateClientAuthSession_Params.OutAuthTicketUID = outOutAuthTicketUID;

	this->ProcessEvent(uFnCreateClientAuthSession, &CreateClientAuthSession_Params, nullptr);

	outOutAuthTicketUID = CreateClientAuthSession_Params.OutAuthTicketUID;

	return CreateClientAuthSession_Params.ReturnValue;
}

// Function IpDrv.OnlineAuthInterfaceImpl.SendServerAuthRetryRequest
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineAuthInterfaceImpl::SendServerAuthRetryRequest()
{
	static UFunction* uFnSendServerAuthRetryRequest = nullptr;

	if (!uFnSendServerAuthRetryRequest)
	{
		uFnSendServerAuthRetryRequest = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.SendServerAuthRetryRequest");
	}

	UOnlineAuthInterfaceImpl_execSendServerAuthRetryRequest_Params SendServerAuthRetryRequest_Params;
	memset(&SendServerAuthRetryRequest_Params, 0, sizeof(SendServerAuthRetryRequest_Params));

	uFnSendServerAuthRetryRequest->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSendServerAuthRetryRequest, &SendServerAuthRetryRequest_Params, nullptr);
	uFnSendServerAuthRetryRequest->FunctionFlags |= 0x400;

	return SendServerAuthRetryRequest_Params.ReturnValue;
}

// Function IpDrv.OnlineAuthInterfaceImpl.SendClientAuthEndSessionRequest
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class UPlayer*                 ClientConnection               (CPF_Parm)

bool UOnlineAuthInterfaceImpl::SendClientAuthEndSessionRequest(class UPlayer* ClientConnection)
{
	static UFunction* uFnSendClientAuthEndSessionRequest = nullptr;

	if (!uFnSendClientAuthEndSessionRequest)
	{
		uFnSendClientAuthEndSessionRequest = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.SendClientAuthEndSessionRequest");
	}

	UOnlineAuthInterfaceImpl_execSendClientAuthEndSessionRequest_Params SendClientAuthEndSessionRequest_Params;
	memset(&SendClientAuthEndSessionRequest_Params, 0, sizeof(SendClientAuthEndSessionRequest_Params));
	SendClientAuthEndSessionRequest_Params.ClientConnection = ClientConnection;

	uFnSendClientAuthEndSessionRequest->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSendClientAuthEndSessionRequest, &SendClientAuthEndSessionRequest_Params, nullptr);
	uFnSendClientAuthEndSessionRequest->FunctionFlags |= 0x400;

	return SendClientAuthEndSessionRequest_Params.ReturnValue;
}

// Function IpDrv.OnlineAuthInterfaceImpl.SendServerAuthResponse
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class UPlayer*                 ClientConnection               (CPF_Parm)
// int32_t                        AuthTicketUID                  (CPF_Parm)

bool UOnlineAuthInterfaceImpl::SendServerAuthResponse(class UPlayer* ClientConnection, int32_t AuthTicketUID)
{
	static UFunction* uFnSendServerAuthResponse = nullptr;

	if (!uFnSendServerAuthResponse)
	{
		uFnSendServerAuthResponse = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.SendServerAuthResponse");
	}

	UOnlineAuthInterfaceImpl_execSendServerAuthResponse_Params SendServerAuthResponse_Params;
	memset(&SendServerAuthResponse_Params, 0, sizeof(SendServerAuthResponse_Params));
	SendServerAuthResponse_Params.ClientConnection = ClientConnection;
	SendServerAuthResponse_Params.AuthTicketUID = AuthTicketUID;

	uFnSendServerAuthResponse->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSendServerAuthResponse, &SendServerAuthResponse_Params, nullptr);
	uFnSendServerAuthResponse->FunctionFlags |= 0x400;

	return SendServerAuthResponse_Params.ReturnValue;
}

// Function IpDrv.OnlineAuthInterfaceImpl.SendClientAuthResponse
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        AuthTicketUID                  (CPF_Parm)

bool UOnlineAuthInterfaceImpl::SendClientAuthResponse(int32_t AuthTicketUID)
{
	static UFunction* uFnSendClientAuthResponse = nullptr;

	if (!uFnSendClientAuthResponse)
	{
		uFnSendClientAuthResponse = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.SendClientAuthResponse");
	}

	UOnlineAuthInterfaceImpl_execSendClientAuthResponse_Params SendClientAuthResponse_Params;
	memset(&SendClientAuthResponse_Params, 0, sizeof(SendClientAuthResponse_Params));
	SendClientAuthResponse_Params.AuthTicketUID = AuthTicketUID;

	uFnSendClientAuthResponse->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSendClientAuthResponse, &SendClientAuthResponse_Params, nullptr);
	uFnSendClientAuthResponse->FunctionFlags |= 0x400;

	return SendClientAuthResponse_Params.ReturnValue;
}

// Function IpDrv.OnlineAuthInterfaceImpl.SendServerAuthRequest
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            ServerUID                      (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineAuthInterfaceImpl::SendServerAuthRequest(const struct FUniqueNetId& ServerUID)
{
	static UFunction* uFnSendServerAuthRequest = nullptr;

	if (!uFnSendServerAuthRequest)
	{
		uFnSendServerAuthRequest = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.SendServerAuthRequest");
	}

	UOnlineAuthInterfaceImpl_execSendServerAuthRequest_Params SendServerAuthRequest_Params;
	memset(&SendServerAuthRequest_Params, 0, sizeof(SendServerAuthRequest_Params));
	memcpy(&SendServerAuthRequest_Params.ServerUID, &ServerUID, sizeof(ServerUID));

	this->ProcessEvent(uFnSendServerAuthRequest, &SendServerAuthRequest_Params, nullptr);

	return SendServerAuthRequest_Params.ReturnValue;
}

// Function IpDrv.OnlineAuthInterfaceImpl.SendClientAuthRequest
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class UPlayer*                 ClientConnection               (CPF_Parm)
// struct FUniqueNetId            ClientUID                      (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineAuthInterfaceImpl::SendClientAuthRequest(class UPlayer* ClientConnection, const struct FUniqueNetId& ClientUID)
{
	static UFunction* uFnSendClientAuthRequest = nullptr;

	if (!uFnSendClientAuthRequest)
	{
		uFnSendClientAuthRequest = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.SendClientAuthRequest");
	}

	UOnlineAuthInterfaceImpl_execSendClientAuthRequest_Params SendClientAuthRequest_Params;
	memset(&SendClientAuthRequest_Params, 0, sizeof(SendClientAuthRequest_Params));
	SendClientAuthRequest_Params.ClientConnection = ClientConnection;
	memcpy(&SendClientAuthRequest_Params.ClientUID, &ClientUID, sizeof(ClientUID));

	this->ProcessEvent(uFnSendClientAuthRequest, &SendClientAuthRequest_Params, nullptr);

	return SendClientAuthRequest_Params.ReturnValue;
}

// Function IpDrv.OnlineAuthInterfaceImpl.ClearServerConnectionCloseDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ServerConnectionCloseDelegate  (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::ClearServerConnectionCloseDelegate(const struct FScriptDelegate& ServerConnectionCloseDelegate)
{
	static UFunction* uFnClearServerConnectionCloseDelegate = nullptr;

	if (!uFnClearServerConnectionCloseDelegate)
	{
		uFnClearServerConnectionCloseDelegate = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.ClearServerConnectionCloseDelegate");
	}

	UOnlineAuthInterfaceImpl_execClearServerConnectionCloseDelegate_Params ClearServerConnectionCloseDelegate_Params;
	memset(&ClearServerConnectionCloseDelegate_Params, 0, sizeof(ClearServerConnectionCloseDelegate_Params));
	memcpy(&ClearServerConnectionCloseDelegate_Params.ServerConnectionCloseDelegate, &ServerConnectionCloseDelegate, sizeof(ServerConnectionCloseDelegate));

	this->ProcessEvent(uFnClearServerConnectionCloseDelegate, &ClearServerConnectionCloseDelegate_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.AddServerConnectionCloseDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ServerConnectionCloseDelegate  (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::AddServerConnectionCloseDelegate(const struct FScriptDelegate& ServerConnectionCloseDelegate)
{
	static UFunction* uFnAddServerConnectionCloseDelegate = nullptr;

	if (!uFnAddServerConnectionCloseDelegate)
	{
		uFnAddServerConnectionCloseDelegate = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.AddServerConnectionCloseDelegate");
	}

	UOnlineAuthInterfaceImpl_execAddServerConnectionCloseDelegate_Params AddServerConnectionCloseDelegate_Params;
	memset(&AddServerConnectionCloseDelegate_Params, 0, sizeof(AddServerConnectionCloseDelegate_Params));
	memcpy(&AddServerConnectionCloseDelegate_Params.ServerConnectionCloseDelegate, &ServerConnectionCloseDelegate, sizeof(ServerConnectionCloseDelegate));

	this->ProcessEvent(uFnAddServerConnectionCloseDelegate, &AddServerConnectionCloseDelegate_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.OnServerConnectionClose
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class UPlayer*                 ServerConnection               (CPF_Parm)

void UOnlineAuthInterfaceImpl::OnServerConnectionClose(class UPlayer* ServerConnection)
{
	static UFunction* uFnOnServerConnectionClose = nullptr;

	if (!uFnOnServerConnectionClose)
	{
		uFnOnServerConnectionClose = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.OnServerConnectionClose");
	}

	UOnlineAuthInterfaceImpl_execOnServerConnectionClose_Params OnServerConnectionClose_Params;
	memset(&OnServerConnectionClose_Params, 0, sizeof(OnServerConnectionClose_Params));
	OnServerConnectionClose_Params.ServerConnection = ServerConnection;

	this->ProcessEvent(uFnOnServerConnectionClose, &OnServerConnectionClose_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.ClearClientConnectionCloseDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ClientConnectionCloseDelegate  (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::ClearClientConnectionCloseDelegate(const struct FScriptDelegate& ClientConnectionCloseDelegate)
{
	static UFunction* uFnClearClientConnectionCloseDelegate = nullptr;

	if (!uFnClearClientConnectionCloseDelegate)
	{
		uFnClearClientConnectionCloseDelegate = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.ClearClientConnectionCloseDelegate");
	}

	UOnlineAuthInterfaceImpl_execClearClientConnectionCloseDelegate_Params ClearClientConnectionCloseDelegate_Params;
	memset(&ClearClientConnectionCloseDelegate_Params, 0, sizeof(ClearClientConnectionCloseDelegate_Params));
	memcpy(&ClearClientConnectionCloseDelegate_Params.ClientConnectionCloseDelegate, &ClientConnectionCloseDelegate, sizeof(ClientConnectionCloseDelegate));

	this->ProcessEvent(uFnClearClientConnectionCloseDelegate, &ClearClientConnectionCloseDelegate_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.AddClientConnectionCloseDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ClientConnectionCloseDelegate  (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::AddClientConnectionCloseDelegate(const struct FScriptDelegate& ClientConnectionCloseDelegate)
{
	static UFunction* uFnAddClientConnectionCloseDelegate = nullptr;

	if (!uFnAddClientConnectionCloseDelegate)
	{
		uFnAddClientConnectionCloseDelegate = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.AddClientConnectionCloseDelegate");
	}

	UOnlineAuthInterfaceImpl_execAddClientConnectionCloseDelegate_Params AddClientConnectionCloseDelegate_Params;
	memset(&AddClientConnectionCloseDelegate_Params, 0, sizeof(AddClientConnectionCloseDelegate_Params));
	memcpy(&AddClientConnectionCloseDelegate_Params.ClientConnectionCloseDelegate, &ClientConnectionCloseDelegate, sizeof(ClientConnectionCloseDelegate));

	this->ProcessEvent(uFnAddClientConnectionCloseDelegate, &AddClientConnectionCloseDelegate_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.OnClientConnectionClose
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class UPlayer*                 ClientConnection               (CPF_Parm)

void UOnlineAuthInterfaceImpl::OnClientConnectionClose(class UPlayer* ClientConnection)
{
	static UFunction* uFnOnClientConnectionClose = nullptr;

	if (!uFnOnClientConnectionClose)
	{
		uFnOnClientConnectionClose = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.OnClientConnectionClose");
	}

	UOnlineAuthInterfaceImpl_execOnClientConnectionClose_Params OnClientConnectionClose_Params;
	memset(&OnClientConnectionClose_Params, 0, sizeof(OnClientConnectionClose_Params));
	OnClientConnectionClose_Params.ClientConnection = ClientConnection;

	this->ProcessEvent(uFnOnClientConnectionClose, &OnClientConnectionClose_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.ClearServerAuthRetryRequestDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ServerAuthRetryRequestDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::ClearServerAuthRetryRequestDelegate(const struct FScriptDelegate& ServerAuthRetryRequestDelegate)
{
	static UFunction* uFnClearServerAuthRetryRequestDelegate = nullptr;

	if (!uFnClearServerAuthRetryRequestDelegate)
	{
		uFnClearServerAuthRetryRequestDelegate = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.ClearServerAuthRetryRequestDelegate");
	}

	UOnlineAuthInterfaceImpl_execClearServerAuthRetryRequestDelegate_Params ClearServerAuthRetryRequestDelegate_Params;
	memset(&ClearServerAuthRetryRequestDelegate_Params, 0, sizeof(ClearServerAuthRetryRequestDelegate_Params));
	memcpy(&ClearServerAuthRetryRequestDelegate_Params.ServerAuthRetryRequestDelegate, &ServerAuthRetryRequestDelegate, sizeof(ServerAuthRetryRequestDelegate));

	this->ProcessEvent(uFnClearServerAuthRetryRequestDelegate, &ClearServerAuthRetryRequestDelegate_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.AddServerAuthRetryRequestDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ServerAuthRetryRequestDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::AddServerAuthRetryRequestDelegate(const struct FScriptDelegate& ServerAuthRetryRequestDelegate)
{
	static UFunction* uFnAddServerAuthRetryRequestDelegate = nullptr;

	if (!uFnAddServerAuthRetryRequestDelegate)
	{
		uFnAddServerAuthRetryRequestDelegate = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.AddServerAuthRetryRequestDelegate");
	}

	UOnlineAuthInterfaceImpl_execAddServerAuthRetryRequestDelegate_Params AddServerAuthRetryRequestDelegate_Params;
	memset(&AddServerAuthRetryRequestDelegate_Params, 0, sizeof(AddServerAuthRetryRequestDelegate_Params));
	memcpy(&AddServerAuthRetryRequestDelegate_Params.ServerAuthRetryRequestDelegate, &ServerAuthRetryRequestDelegate, sizeof(ServerAuthRetryRequestDelegate));

	this->ProcessEvent(uFnAddServerAuthRetryRequestDelegate, &AddServerAuthRetryRequestDelegate_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.OnServerAuthRetryRequest
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class UPlayer*                 ClientConnection               (CPF_Parm)

void UOnlineAuthInterfaceImpl::OnServerAuthRetryRequest(class UPlayer* ClientConnection)
{
	static UFunction* uFnOnServerAuthRetryRequest = nullptr;

	if (!uFnOnServerAuthRetryRequest)
	{
		uFnOnServerAuthRetryRequest = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.OnServerAuthRetryRequest");
	}

	UOnlineAuthInterfaceImpl_execOnServerAuthRetryRequest_Params OnServerAuthRetryRequest_Params;
	memset(&OnServerAuthRetryRequest_Params, 0, sizeof(OnServerAuthRetryRequest_Params));
	OnServerAuthRetryRequest_Params.ClientConnection = ClientConnection;

	this->ProcessEvent(uFnOnServerAuthRetryRequest, &OnServerAuthRetryRequest_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.ClearClientAuthEndSessionRequestDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ClientAuthEndSessionRequestDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::ClearClientAuthEndSessionRequestDelegate(const struct FScriptDelegate& ClientAuthEndSessionRequestDelegate)
{
	static UFunction* uFnClearClientAuthEndSessionRequestDelegate = nullptr;

	if (!uFnClearClientAuthEndSessionRequestDelegate)
	{
		uFnClearClientAuthEndSessionRequestDelegate = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.ClearClientAuthEndSessionRequestDelegate");
	}

	UOnlineAuthInterfaceImpl_execClearClientAuthEndSessionRequestDelegate_Params ClearClientAuthEndSessionRequestDelegate_Params;
	memset(&ClearClientAuthEndSessionRequestDelegate_Params, 0, sizeof(ClearClientAuthEndSessionRequestDelegate_Params));
	memcpy(&ClearClientAuthEndSessionRequestDelegate_Params.ClientAuthEndSessionRequestDelegate, &ClientAuthEndSessionRequestDelegate, sizeof(ClientAuthEndSessionRequestDelegate));

	this->ProcessEvent(uFnClearClientAuthEndSessionRequestDelegate, &ClearClientAuthEndSessionRequestDelegate_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.AddClientAuthEndSessionRequestDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ClientAuthEndSessionRequestDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::AddClientAuthEndSessionRequestDelegate(const struct FScriptDelegate& ClientAuthEndSessionRequestDelegate)
{
	static UFunction* uFnAddClientAuthEndSessionRequestDelegate = nullptr;

	if (!uFnAddClientAuthEndSessionRequestDelegate)
	{
		uFnAddClientAuthEndSessionRequestDelegate = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.AddClientAuthEndSessionRequestDelegate");
	}

	UOnlineAuthInterfaceImpl_execAddClientAuthEndSessionRequestDelegate_Params AddClientAuthEndSessionRequestDelegate_Params;
	memset(&AddClientAuthEndSessionRequestDelegate_Params, 0, sizeof(AddClientAuthEndSessionRequestDelegate_Params));
	memcpy(&AddClientAuthEndSessionRequestDelegate_Params.ClientAuthEndSessionRequestDelegate, &ClientAuthEndSessionRequestDelegate, sizeof(ClientAuthEndSessionRequestDelegate));

	this->ProcessEvent(uFnAddClientAuthEndSessionRequestDelegate, &AddClientAuthEndSessionRequestDelegate_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.OnClientAuthEndSessionRequest
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class UPlayer*                 ServerConnection               (CPF_Parm)

void UOnlineAuthInterfaceImpl::OnClientAuthEndSessionRequest(class UPlayer* ServerConnection)
{
	static UFunction* uFnOnClientAuthEndSessionRequest = nullptr;

	if (!uFnOnClientAuthEndSessionRequest)
	{
		uFnOnClientAuthEndSessionRequest = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.OnClientAuthEndSessionRequest");
	}

	UOnlineAuthInterfaceImpl_execOnClientAuthEndSessionRequest_Params OnClientAuthEndSessionRequest_Params;
	memset(&OnClientAuthEndSessionRequest_Params, 0, sizeof(OnClientAuthEndSessionRequest_Params));
	OnClientAuthEndSessionRequest_Params.ServerConnection = ServerConnection;

	this->ProcessEvent(uFnOnClientAuthEndSessionRequest, &OnClientAuthEndSessionRequest_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.ClearServerAuthCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ServerAuthCompleteDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::ClearServerAuthCompleteDelegate(const struct FScriptDelegate& ServerAuthCompleteDelegate)
{
	static UFunction* uFnClearServerAuthCompleteDelegate = nullptr;

	if (!uFnClearServerAuthCompleteDelegate)
	{
		uFnClearServerAuthCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.ClearServerAuthCompleteDelegate");
	}

	UOnlineAuthInterfaceImpl_execClearServerAuthCompleteDelegate_Params ClearServerAuthCompleteDelegate_Params;
	memset(&ClearServerAuthCompleteDelegate_Params, 0, sizeof(ClearServerAuthCompleteDelegate_Params));
	memcpy(&ClearServerAuthCompleteDelegate_Params.ServerAuthCompleteDelegate, &ServerAuthCompleteDelegate, sizeof(ServerAuthCompleteDelegate));

	this->ProcessEvent(uFnClearServerAuthCompleteDelegate, &ClearServerAuthCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.AddServerAuthCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ServerAuthCompleteDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::AddServerAuthCompleteDelegate(const struct FScriptDelegate& ServerAuthCompleteDelegate)
{
	static UFunction* uFnAddServerAuthCompleteDelegate = nullptr;

	if (!uFnAddServerAuthCompleteDelegate)
	{
		uFnAddServerAuthCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.AddServerAuthCompleteDelegate");
	}

	UOnlineAuthInterfaceImpl_execAddServerAuthCompleteDelegate_Params AddServerAuthCompleteDelegate_Params;
	memset(&AddServerAuthCompleteDelegate_Params, 0, sizeof(AddServerAuthCompleteDelegate_Params));
	memcpy(&AddServerAuthCompleteDelegate_Params.ServerAuthCompleteDelegate, &ServerAuthCompleteDelegate, sizeof(ServerAuthCompleteDelegate));

	this->ProcessEvent(uFnAddServerAuthCompleteDelegate, &AddServerAuthCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.OnServerAuthComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bSuccess                       (CPF_Parm)
// struct FUniqueNetId            ServerUID                      (CPF_Parm | CPF_NeedCtorLink)
// class UPlayer*                 ServerConnection               (CPF_Parm)
// class FString                  ExtraInfo                      (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::OnServerAuthComplete(bool bSuccess, const struct FUniqueNetId& ServerUID, class UPlayer* ServerConnection, const class FString& ExtraInfo)
{
	static UFunction* uFnOnServerAuthComplete = nullptr;

	if (!uFnOnServerAuthComplete)
	{
		uFnOnServerAuthComplete = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.OnServerAuthComplete");
	}

	UOnlineAuthInterfaceImpl_execOnServerAuthComplete_Params OnServerAuthComplete_Params;
	memset(&OnServerAuthComplete_Params, 0, sizeof(OnServerAuthComplete_Params));
	OnServerAuthComplete_Params.bSuccess = bSuccess;
	memcpy(&OnServerAuthComplete_Params.ServerUID, &ServerUID, sizeof(ServerUID));
	OnServerAuthComplete_Params.ServerConnection = ServerConnection;
	memcpy(&OnServerAuthComplete_Params.ExtraInfo, &ExtraInfo, sizeof(ExtraInfo));

	this->ProcessEvent(uFnOnServerAuthComplete, &OnServerAuthComplete_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.ClearClientAuthCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ClientAuthCompleteDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::ClearClientAuthCompleteDelegate(const struct FScriptDelegate& ClientAuthCompleteDelegate)
{
	static UFunction* uFnClearClientAuthCompleteDelegate = nullptr;

	if (!uFnClearClientAuthCompleteDelegate)
	{
		uFnClearClientAuthCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.ClearClientAuthCompleteDelegate");
	}

	UOnlineAuthInterfaceImpl_execClearClientAuthCompleteDelegate_Params ClearClientAuthCompleteDelegate_Params;
	memset(&ClearClientAuthCompleteDelegate_Params, 0, sizeof(ClearClientAuthCompleteDelegate_Params));
	memcpy(&ClearClientAuthCompleteDelegate_Params.ClientAuthCompleteDelegate, &ClientAuthCompleteDelegate, sizeof(ClientAuthCompleteDelegate));

	this->ProcessEvent(uFnClearClientAuthCompleteDelegate, &ClearClientAuthCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.AddClientAuthCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ClientAuthCompleteDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::AddClientAuthCompleteDelegate(const struct FScriptDelegate& ClientAuthCompleteDelegate)
{
	static UFunction* uFnAddClientAuthCompleteDelegate = nullptr;

	if (!uFnAddClientAuthCompleteDelegate)
	{
		uFnAddClientAuthCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.AddClientAuthCompleteDelegate");
	}

	UOnlineAuthInterfaceImpl_execAddClientAuthCompleteDelegate_Params AddClientAuthCompleteDelegate_Params;
	memset(&AddClientAuthCompleteDelegate_Params, 0, sizeof(AddClientAuthCompleteDelegate_Params));
	memcpy(&AddClientAuthCompleteDelegate_Params.ClientAuthCompleteDelegate, &ClientAuthCompleteDelegate, sizeof(ClientAuthCompleteDelegate));

	this->ProcessEvent(uFnAddClientAuthCompleteDelegate, &AddClientAuthCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.OnClientAuthComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bSuccess                       (CPF_Parm)
// struct FUniqueNetId            ClientUID                      (CPF_Parm | CPF_NeedCtorLink)
// class UPlayer*                 ClientConnection               (CPF_Parm)
// class FString                  ExtraInfo                      (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::OnClientAuthComplete(bool bSuccess, const struct FUniqueNetId& ClientUID, class UPlayer* ClientConnection, const class FString& ExtraInfo)
{
	static UFunction* uFnOnClientAuthComplete = nullptr;

	if (!uFnOnClientAuthComplete)
	{
		uFnOnClientAuthComplete = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.OnClientAuthComplete");
	}

	UOnlineAuthInterfaceImpl_execOnClientAuthComplete_Params OnClientAuthComplete_Params;
	memset(&OnClientAuthComplete_Params, 0, sizeof(OnClientAuthComplete_Params));
	OnClientAuthComplete_Params.bSuccess = bSuccess;
	memcpy(&OnClientAuthComplete_Params.ClientUID, &ClientUID, sizeof(ClientUID));
	OnClientAuthComplete_Params.ClientConnection = ClientConnection;
	memcpy(&OnClientAuthComplete_Params.ExtraInfo, &ExtraInfo, sizeof(ExtraInfo));

	this->ProcessEvent(uFnOnClientAuthComplete, &OnClientAuthComplete_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.ClearServerAuthResponseDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ServerAuthResponseDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::ClearServerAuthResponseDelegate(const struct FScriptDelegate& ServerAuthResponseDelegate)
{
	static UFunction* uFnClearServerAuthResponseDelegate = nullptr;

	if (!uFnClearServerAuthResponseDelegate)
	{
		uFnClearServerAuthResponseDelegate = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.ClearServerAuthResponseDelegate");
	}

	UOnlineAuthInterfaceImpl_execClearServerAuthResponseDelegate_Params ClearServerAuthResponseDelegate_Params;
	memset(&ClearServerAuthResponseDelegate_Params, 0, sizeof(ClearServerAuthResponseDelegate_Params));
	memcpy(&ClearServerAuthResponseDelegate_Params.ServerAuthResponseDelegate, &ServerAuthResponseDelegate, sizeof(ServerAuthResponseDelegate));

	this->ProcessEvent(uFnClearServerAuthResponseDelegate, &ClearServerAuthResponseDelegate_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.AddServerAuthResponseDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ServerAuthResponseDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::AddServerAuthResponseDelegate(const struct FScriptDelegate& ServerAuthResponseDelegate)
{
	static UFunction* uFnAddServerAuthResponseDelegate = nullptr;

	if (!uFnAddServerAuthResponseDelegate)
	{
		uFnAddServerAuthResponseDelegate = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.AddServerAuthResponseDelegate");
	}

	UOnlineAuthInterfaceImpl_execAddServerAuthResponseDelegate_Params AddServerAuthResponseDelegate_Params;
	memset(&AddServerAuthResponseDelegate_Params, 0, sizeof(AddServerAuthResponseDelegate_Params));
	memcpy(&AddServerAuthResponseDelegate_Params.ServerAuthResponseDelegate, &ServerAuthResponseDelegate, sizeof(ServerAuthResponseDelegate));

	this->ProcessEvent(uFnAddServerAuthResponseDelegate, &AddServerAuthResponseDelegate_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.OnServerAuthResponse
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            ServerUID                      (CPF_Parm | CPF_NeedCtorLink)
// struct FIpAddr                 ServerIP                       (CPF_Parm)
// int32_t                        AuthTicketUID                  (CPF_Parm)

void UOnlineAuthInterfaceImpl::OnServerAuthResponse(const struct FUniqueNetId& ServerUID, const struct FIpAddr& ServerIP, int32_t AuthTicketUID)
{
	static UFunction* uFnOnServerAuthResponse = nullptr;

	if (!uFnOnServerAuthResponse)
	{
		uFnOnServerAuthResponse = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.OnServerAuthResponse");
	}

	UOnlineAuthInterfaceImpl_execOnServerAuthResponse_Params OnServerAuthResponse_Params;
	memset(&OnServerAuthResponse_Params, 0, sizeof(OnServerAuthResponse_Params));
	memcpy(&OnServerAuthResponse_Params.ServerUID, &ServerUID, sizeof(ServerUID));
	memcpy(&OnServerAuthResponse_Params.ServerIP, &ServerIP, sizeof(ServerIP));
	OnServerAuthResponse_Params.AuthTicketUID = AuthTicketUID;

	this->ProcessEvent(uFnOnServerAuthResponse, &OnServerAuthResponse_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.ClearClientAuthResponseDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ClientAuthResponseDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::ClearClientAuthResponseDelegate(const struct FScriptDelegate& ClientAuthResponseDelegate)
{
	static UFunction* uFnClearClientAuthResponseDelegate = nullptr;

	if (!uFnClearClientAuthResponseDelegate)
	{
		uFnClearClientAuthResponseDelegate = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.ClearClientAuthResponseDelegate");
	}

	UOnlineAuthInterfaceImpl_execClearClientAuthResponseDelegate_Params ClearClientAuthResponseDelegate_Params;
	memset(&ClearClientAuthResponseDelegate_Params, 0, sizeof(ClearClientAuthResponseDelegate_Params));
	memcpy(&ClearClientAuthResponseDelegate_Params.ClientAuthResponseDelegate, &ClientAuthResponseDelegate, sizeof(ClientAuthResponseDelegate));

	this->ProcessEvent(uFnClearClientAuthResponseDelegate, &ClearClientAuthResponseDelegate_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.AddClientAuthResponseDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ClientAuthResponseDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::AddClientAuthResponseDelegate(const struct FScriptDelegate& ClientAuthResponseDelegate)
{
	static UFunction* uFnAddClientAuthResponseDelegate = nullptr;

	if (!uFnAddClientAuthResponseDelegate)
	{
		uFnAddClientAuthResponseDelegate = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.AddClientAuthResponseDelegate");
	}

	UOnlineAuthInterfaceImpl_execAddClientAuthResponseDelegate_Params AddClientAuthResponseDelegate_Params;
	memset(&AddClientAuthResponseDelegate_Params, 0, sizeof(AddClientAuthResponseDelegate_Params));
	memcpy(&AddClientAuthResponseDelegate_Params.ClientAuthResponseDelegate, &ClientAuthResponseDelegate, sizeof(ClientAuthResponseDelegate));

	this->ProcessEvent(uFnAddClientAuthResponseDelegate, &AddClientAuthResponseDelegate_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.OnClientAuthResponse
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            ClientUID                      (CPF_Parm | CPF_NeedCtorLink)
// struct FIpAddr                 ClientIP                       (CPF_Parm)
// int32_t                        AuthTicketUID                  (CPF_Parm)

void UOnlineAuthInterfaceImpl::OnClientAuthResponse(const struct FUniqueNetId& ClientUID, const struct FIpAddr& ClientIP, int32_t AuthTicketUID)
{
	static UFunction* uFnOnClientAuthResponse = nullptr;

	if (!uFnOnClientAuthResponse)
	{
		uFnOnClientAuthResponse = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.OnClientAuthResponse");
	}

	UOnlineAuthInterfaceImpl_execOnClientAuthResponse_Params OnClientAuthResponse_Params;
	memset(&OnClientAuthResponse_Params, 0, sizeof(OnClientAuthResponse_Params));
	memcpy(&OnClientAuthResponse_Params.ClientUID, &ClientUID, sizeof(ClientUID));
	memcpy(&OnClientAuthResponse_Params.ClientIP, &ClientIP, sizeof(ClientIP));
	OnClientAuthResponse_Params.AuthTicketUID = AuthTicketUID;

	this->ProcessEvent(uFnOnClientAuthResponse, &OnClientAuthResponse_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.ClearServerAuthRequestDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ServerAuthRequestDelegate      (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::ClearServerAuthRequestDelegate(const struct FScriptDelegate& ServerAuthRequestDelegate)
{
	static UFunction* uFnClearServerAuthRequestDelegate = nullptr;

	if (!uFnClearServerAuthRequestDelegate)
	{
		uFnClearServerAuthRequestDelegate = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.ClearServerAuthRequestDelegate");
	}

	UOnlineAuthInterfaceImpl_execClearServerAuthRequestDelegate_Params ClearServerAuthRequestDelegate_Params;
	memset(&ClearServerAuthRequestDelegate_Params, 0, sizeof(ClearServerAuthRequestDelegate_Params));
	memcpy(&ClearServerAuthRequestDelegate_Params.ServerAuthRequestDelegate, &ServerAuthRequestDelegate, sizeof(ServerAuthRequestDelegate));

	this->ProcessEvent(uFnClearServerAuthRequestDelegate, &ClearServerAuthRequestDelegate_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.AddServerAuthRequestDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ServerAuthRequestDelegate      (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::AddServerAuthRequestDelegate(const struct FScriptDelegate& ServerAuthRequestDelegate)
{
	static UFunction* uFnAddServerAuthRequestDelegate = nullptr;

	if (!uFnAddServerAuthRequestDelegate)
	{
		uFnAddServerAuthRequestDelegate = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.AddServerAuthRequestDelegate");
	}

	UOnlineAuthInterfaceImpl_execAddServerAuthRequestDelegate_Params AddServerAuthRequestDelegate_Params;
	memset(&AddServerAuthRequestDelegate_Params, 0, sizeof(AddServerAuthRequestDelegate_Params));
	memcpy(&AddServerAuthRequestDelegate_Params.ServerAuthRequestDelegate, &ServerAuthRequestDelegate, sizeof(ServerAuthRequestDelegate));

	this->ProcessEvent(uFnAddServerAuthRequestDelegate, &AddServerAuthRequestDelegate_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.OnServerAuthRequest
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class UPlayer*                 ClientConnection               (CPF_Parm)
// struct FUniqueNetId            ClientUID                      (CPF_Parm | CPF_NeedCtorLink)
// struct FIpAddr                 ClientIP                       (CPF_Parm)
// int32_t                        ClientPort                     (CPF_Parm)

void UOnlineAuthInterfaceImpl::OnServerAuthRequest(class UPlayer* ClientConnection, const struct FUniqueNetId& ClientUID, const struct FIpAddr& ClientIP, int32_t ClientPort)
{
	static UFunction* uFnOnServerAuthRequest = nullptr;

	if (!uFnOnServerAuthRequest)
	{
		uFnOnServerAuthRequest = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.OnServerAuthRequest");
	}

	UOnlineAuthInterfaceImpl_execOnServerAuthRequest_Params OnServerAuthRequest_Params;
	memset(&OnServerAuthRequest_Params, 0, sizeof(OnServerAuthRequest_Params));
	OnServerAuthRequest_Params.ClientConnection = ClientConnection;
	memcpy(&OnServerAuthRequest_Params.ClientUID, &ClientUID, sizeof(ClientUID));
	memcpy(&OnServerAuthRequest_Params.ClientIP, &ClientIP, sizeof(ClientIP));
	OnServerAuthRequest_Params.ClientPort = ClientPort;

	this->ProcessEvent(uFnOnServerAuthRequest, &OnServerAuthRequest_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.ClearClientAuthRequestDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ClientAuthRequestDelegate      (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::ClearClientAuthRequestDelegate(const struct FScriptDelegate& ClientAuthRequestDelegate)
{
	static UFunction* uFnClearClientAuthRequestDelegate = nullptr;

	if (!uFnClearClientAuthRequestDelegate)
	{
		uFnClearClientAuthRequestDelegate = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.ClearClientAuthRequestDelegate");
	}

	UOnlineAuthInterfaceImpl_execClearClientAuthRequestDelegate_Params ClearClientAuthRequestDelegate_Params;
	memset(&ClearClientAuthRequestDelegate_Params, 0, sizeof(ClearClientAuthRequestDelegate_Params));
	memcpy(&ClearClientAuthRequestDelegate_Params.ClientAuthRequestDelegate, &ClientAuthRequestDelegate, sizeof(ClientAuthRequestDelegate));

	this->ProcessEvent(uFnClearClientAuthRequestDelegate, &ClearClientAuthRequestDelegate_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.AddClientAuthRequestDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ClientAuthRequestDelegate      (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::AddClientAuthRequestDelegate(const struct FScriptDelegate& ClientAuthRequestDelegate)
{
	static UFunction* uFnAddClientAuthRequestDelegate = nullptr;

	if (!uFnAddClientAuthRequestDelegate)
	{
		uFnAddClientAuthRequestDelegate = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.AddClientAuthRequestDelegate");
	}

	UOnlineAuthInterfaceImpl_execAddClientAuthRequestDelegate_Params AddClientAuthRequestDelegate_Params;
	memset(&AddClientAuthRequestDelegate_Params, 0, sizeof(AddClientAuthRequestDelegate_Params));
	memcpy(&AddClientAuthRequestDelegate_Params.ClientAuthRequestDelegate, &ClientAuthRequestDelegate, sizeof(ClientAuthRequestDelegate));

	this->ProcessEvent(uFnAddClientAuthRequestDelegate, &AddClientAuthRequestDelegate_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.OnClientAuthRequest
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            ServerUID                      (CPF_Parm | CPF_NeedCtorLink)
// struct FIpAddr                 ServerIP                       (CPF_Parm)
// int32_t                        ServerPort                     (CPF_Parm)
// uint32_t                       bSecure                        (CPF_Parm)

void UOnlineAuthInterfaceImpl::OnClientAuthRequest(const struct FUniqueNetId& ServerUID, const struct FIpAddr& ServerIP, int32_t ServerPort, bool bSecure)
{
	static UFunction* uFnOnClientAuthRequest = nullptr;

	if (!uFnOnClientAuthRequest)
	{
		uFnOnClientAuthRequest = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.OnClientAuthRequest");
	}

	UOnlineAuthInterfaceImpl_execOnClientAuthRequest_Params OnClientAuthRequest_Params;
	memset(&OnClientAuthRequest_Params, 0, sizeof(OnClientAuthRequest_Params));
	memcpy(&OnClientAuthRequest_Params.ServerUID, &ServerUID, sizeof(ServerUID));
	memcpy(&OnClientAuthRequest_Params.ServerIP, &ServerIP, sizeof(ServerIP));
	OnClientAuthRequest_Params.ServerPort = ServerPort;
	OnClientAuthRequest_Params.bSecure = bSecure;

	this->ProcessEvent(uFnOnClientAuthRequest, &OnClientAuthRequest_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.ClearAuthReadyDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         AuthReadyDelegate              (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::ClearAuthReadyDelegate(const struct FScriptDelegate& AuthReadyDelegate)
{
	static UFunction* uFnClearAuthReadyDelegate = nullptr;

	if (!uFnClearAuthReadyDelegate)
	{
		uFnClearAuthReadyDelegate = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.ClearAuthReadyDelegate");
	}

	UOnlineAuthInterfaceImpl_execClearAuthReadyDelegate_Params ClearAuthReadyDelegate_Params;
	memset(&ClearAuthReadyDelegate_Params, 0, sizeof(ClearAuthReadyDelegate_Params));
	memcpy(&ClearAuthReadyDelegate_Params.AuthReadyDelegate, &AuthReadyDelegate, sizeof(AuthReadyDelegate));

	this->ProcessEvent(uFnClearAuthReadyDelegate, &ClearAuthReadyDelegate_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.AddAuthReadyDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         AuthReadyDelegate              (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAuthInterfaceImpl::AddAuthReadyDelegate(const struct FScriptDelegate& AuthReadyDelegate)
{
	static UFunction* uFnAddAuthReadyDelegate = nullptr;

	if (!uFnAddAuthReadyDelegate)
	{
		uFnAddAuthReadyDelegate = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.AddAuthReadyDelegate");
	}

	UOnlineAuthInterfaceImpl_execAddAuthReadyDelegate_Params AddAuthReadyDelegate_Params;
	memset(&AddAuthReadyDelegate_Params, 0, sizeof(AddAuthReadyDelegate_Params));
	memcpy(&AddAuthReadyDelegate_Params.AuthReadyDelegate, &AuthReadyDelegate, sizeof(AuthReadyDelegate));

	this->ProcessEvent(uFnAddAuthReadyDelegate, &AddAuthReadyDelegate_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.OnAuthReady
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlineAuthInterfaceImpl::OnAuthReady()
{
	static UFunction* uFnOnAuthReady = nullptr;

	if (!uFnOnAuthReady)
	{
		uFnOnAuthReady = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.OnAuthReady");
	}

	UOnlineAuthInterfaceImpl_execOnAuthReady_Params OnAuthReady_Params;
	memset(&OnAuthReady_Params, 0, sizeof(OnAuthReady_Params));

	this->ProcessEvent(uFnOnAuthReady, &OnAuthReady_Params, nullptr);
}

// Function IpDrv.OnlineAuthInterfaceImpl.IsReady
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineAuthInterfaceImpl::IsReady()
{
	static UFunction* uFnIsReady = nullptr;

	if (!uFnIsReady)
	{
		uFnIsReady = UFunction::FindFunction("Function IpDrv.OnlineAuthInterfaceImpl.IsReady");
	}

	UOnlineAuthInterfaceImpl_execIsReady_Params IsReady_Params;
	memset(&IsReady_Params, 0, sizeof(IsReady_Params));

	this->ProcessEvent(uFnIsReady, &IsReady_Params, nullptr);

	return IsReady_Params.ReturnValue;
}

// Function IpDrv.OnlineFriendsInterfaceImpl.GetActivePlatformId
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            AccountId                      (CPF_Const | CPF_Parm | CPF_NeedCtorLink)
// struct FUniqueNetId            PlatformId                     (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineFriendsInterfaceImpl::GetActivePlatformId(uint8_t LocalUserNum, const struct FUniqueNetId& AccountId, struct FUniqueNetId& outPlatformId)
{
	static UFunction* uFnGetActivePlatformId = nullptr;

	if (!uFnGetActivePlatformId)
	{
		uFnGetActivePlatformId = UFunction::FindFunction("Function IpDrv.OnlineFriendsInterfaceImpl.GetActivePlatformId");
	}

	UOnlineFriendsInterfaceImpl_execGetActivePlatformId_Params GetActivePlatformId_Params;
	memset(&GetActivePlatformId_Params, 0, sizeof(GetActivePlatformId_Params));
	GetActivePlatformId_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&GetActivePlatformId_Params.AccountId, &AccountId, sizeof(AccountId));
	memcpy(&GetActivePlatformId_Params.PlatformId, &outPlatformId, sizeof(outPlatformId));

	this->ProcessEvent(uFnGetActivePlatformId, &GetActivePlatformId_Params, nullptr);

	memcpy(&outPlatformId, &GetActivePlatformId_Params.PlatformId, sizeof(GetActivePlatformId_Params.PlatformId));

	return GetActivePlatformId_Params.ReturnValue;
}

// Function IpDrv.OnlineFriendsInterfaceImpl.RequestLinkedAccounts
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class TArray<struct FUniqueNetId> AccountIds                     (CPF_Const | CPF_Parm | CPF_NeedCtorLink)
// struct FScriptDelegate         Callback                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineFriendsInterfaceImpl::RequestLinkedAccounts(uint8_t LocalUserNum, const class TArray<struct FUniqueNetId>& AccountIds, const struct FScriptDelegate& Callback)
{
	static UFunction* uFnRequestLinkedAccounts = nullptr;

	if (!uFnRequestLinkedAccounts)
	{
		uFnRequestLinkedAccounts = UFunction::FindFunction("Function IpDrv.OnlineFriendsInterfaceImpl.RequestLinkedAccounts");
	}

	UOnlineFriendsInterfaceImpl_execRequestLinkedAccounts_Params RequestLinkedAccounts_Params;
	memset(&RequestLinkedAccounts_Params, 0, sizeof(RequestLinkedAccounts_Params));
	RequestLinkedAccounts_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&RequestLinkedAccounts_Params.AccountIds, &AccountIds, sizeof(AccountIds));
	memcpy(&RequestLinkedAccounts_Params.Callback, &Callback, sizeof(Callback));

	this->ProcessEvent(uFnRequestLinkedAccounts, &RequestLinkedAccounts_Params, nullptr);

	return RequestLinkedAccounts_Params.ReturnValue;
}

// Function IpDrv.OnlineFriendsInterfaceImpl.OnReceivedLinkedAccount
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bSuccess                       (CPF_Parm)
// class TArray<struct FLinkedAccountData> LinkedAccountData              (CPF_Parm | CPF_NeedCtorLink)

void UOnlineFriendsInterfaceImpl::OnReceivedLinkedAccount(bool bSuccess, const class TArray<struct FLinkedAccountData>& LinkedAccountData)
{
	static UFunction* uFnOnReceivedLinkedAccount = nullptr;

	if (!uFnOnReceivedLinkedAccount)
	{
		uFnOnReceivedLinkedAccount = UFunction::FindFunction("Function IpDrv.OnlineFriendsInterfaceImpl.OnReceivedLinkedAccount");
	}

	UOnlineFriendsInterfaceImpl_execOnReceivedLinkedAccount_Params OnReceivedLinkedAccount_Params;
	memset(&OnReceivedLinkedAccount_Params, 0, sizeof(OnReceivedLinkedAccount_Params));
	OnReceivedLinkedAccount_Params.bSuccess = bSuccess;
	memcpy(&OnReceivedLinkedAccount_Params.LinkedAccountData, &LinkedAccountData, sizeof(LinkedAccountData));

	this->ProcessEvent(uFnOnReceivedLinkedAccount, &OnReceivedLinkedAccount_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.ClearGamePlayersChangedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         GamePlayersChangedDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::ClearGamePlayersChangedDelegate(const struct FScriptDelegate& GamePlayersChangedDelegate)
{
	static UFunction* uFnClearGamePlayersChangedDelegate = nullptr;

	if (!uFnClearGamePlayersChangedDelegate)
	{
		uFnClearGamePlayersChangedDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.ClearGamePlayersChangedDelegate");
	}

	UOnlineGameInterfaceImpl_execClearGamePlayersChangedDelegate_Params ClearGamePlayersChangedDelegate_Params;
	memset(&ClearGamePlayersChangedDelegate_Params, 0, sizeof(ClearGamePlayersChangedDelegate_Params));
	memcpy(&ClearGamePlayersChangedDelegate_Params.GamePlayersChangedDelegate, &GamePlayersChangedDelegate, sizeof(GamePlayersChangedDelegate));

	this->ProcessEvent(uFnClearGamePlayersChangedDelegate, &ClearGamePlayersChangedDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.AddGamePlayersChangedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         GamePlayersChangedDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::AddGamePlayersChangedDelegate(const struct FScriptDelegate& GamePlayersChangedDelegate)
{
	static UFunction* uFnAddGamePlayersChangedDelegate = nullptr;

	if (!uFnAddGamePlayersChangedDelegate)
	{
		uFnAddGamePlayersChangedDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.AddGamePlayersChangedDelegate");
	}

	UOnlineGameInterfaceImpl_execAddGamePlayersChangedDelegate_Params AddGamePlayersChangedDelegate_Params;
	memset(&AddGamePlayersChangedDelegate_Params, 0, sizeof(AddGamePlayersChangedDelegate_Params));
	memcpy(&AddGamePlayersChangedDelegate_Params.GamePlayersChangedDelegate, &GamePlayersChangedDelegate, sizeof(GamePlayersChangedDelegate));

	this->ProcessEvent(uFnAddGamePlayersChangedDelegate, &AddGamePlayersChangedDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.OnGamePlayersChanged
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// class TArray<struct FUniqueNetId> Players                        (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::OnGamePlayersChanged(const class FName& SessionName, const class TArray<struct FUniqueNetId>& Players)
{
	static UFunction* uFnOnGamePlayersChanged = nullptr;

	if (!uFnOnGamePlayersChanged)
	{
		uFnOnGamePlayersChanged = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.OnGamePlayersChanged");
	}

	UOnlineGameInterfaceImpl_execOnGamePlayersChanged_Params OnGamePlayersChanged_Params;
	memset(&OnGamePlayersChanged_Params, 0, sizeof(OnGamePlayersChanged_Params));
	memcpy(&OnGamePlayersChanged_Params.SessionName, &SessionName, sizeof(SessionName));
	memcpy(&OnGamePlayersChanged_Params.Players, &Players, sizeof(Players));

	this->ProcessEvent(uFnOnGamePlayersChanged, &OnGamePlayersChanged_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.SetFriendJoinLocation
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            JoinablePlayerID               (CPF_Parm | CPF_NeedCtorLink)
// class FString                  ServerAddress                  (CPF_Parm | CPF_NeedCtorLink)
// ELobbyVisibility               Visibility                     (CPF_Parm)

void UOnlineGameInterfaceImpl::SetFriendJoinLocation(const struct FUniqueNetId& JoinablePlayerID, const class FString& ServerAddress, ELobbyVisibility Visibility)
{
	static UFunction* uFnSetFriendJoinLocation = nullptr;

	if (!uFnSetFriendJoinLocation)
	{
		uFnSetFriendJoinLocation = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.SetFriendJoinLocation");
	}

	UOnlineGameInterfaceImpl_execSetFriendJoinLocation_Params SetFriendJoinLocation_Params;
	memset(&SetFriendJoinLocation_Params, 0, sizeof(SetFriendJoinLocation_Params));
	memcpy(&SetFriendJoinLocation_Params.JoinablePlayerID, &JoinablePlayerID, sizeof(JoinablePlayerID));
	memcpy(&SetFriendJoinLocation_Params.ServerAddress, &ServerAddress, sizeof(ServerAddress));
	SetFriendJoinLocation_Params.Visibility = static_cast<uint8_t>(Visibility);

	this->ProcessEvent(uFnSetFriendJoinLocation, &SetFriendJoinLocation_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.ClearReportMatchmakingInfoDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         OldDelegate                    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::ClearReportMatchmakingInfoDelegate(const struct FScriptDelegate& OldDelegate)
{
	static UFunction* uFnClearReportMatchmakingInfoDelegate = nullptr;

	if (!uFnClearReportMatchmakingInfoDelegate)
	{
		uFnClearReportMatchmakingInfoDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.ClearReportMatchmakingInfoDelegate");
	}

	UOnlineGameInterfaceImpl_execClearReportMatchmakingInfoDelegate_Params ClearReportMatchmakingInfoDelegate_Params;
	memset(&ClearReportMatchmakingInfoDelegate_Params, 0, sizeof(ClearReportMatchmakingInfoDelegate_Params));
	memcpy(&ClearReportMatchmakingInfoDelegate_Params.OldDelegate, &OldDelegate, sizeof(OldDelegate));

	this->ProcessEvent(uFnClearReportMatchmakingInfoDelegate, &ClearReportMatchmakingInfoDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.AddReportMatchmakingInfoDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         NewDelegate                    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::AddReportMatchmakingInfoDelegate(const struct FScriptDelegate& NewDelegate)
{
	static UFunction* uFnAddReportMatchmakingInfoDelegate = nullptr;

	if (!uFnAddReportMatchmakingInfoDelegate)
	{
		uFnAddReportMatchmakingInfoDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.AddReportMatchmakingInfoDelegate");
	}

	UOnlineGameInterfaceImpl_execAddReportMatchmakingInfoDelegate_Params AddReportMatchmakingInfoDelegate_Params;
	memset(&AddReportMatchmakingInfoDelegate_Params, 0, sizeof(AddReportMatchmakingInfoDelegate_Params));
	memcpy(&AddReportMatchmakingInfoDelegate_Params.NewDelegate, &NewDelegate, sizeof(NewDelegate));

	this->ProcessEvent(uFnAddReportMatchmakingInfoDelegate, &AddReportMatchmakingInfoDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.EventReportMatchmakingInfo
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  NewInfo                        (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::EventReportMatchmakingInfo(const class FString& NewInfo)
{
	static UFunction* uFnEventReportMatchmakingInfo = nullptr;

	if (!uFnEventReportMatchmakingInfo)
	{
		uFnEventReportMatchmakingInfo = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.EventReportMatchmakingInfo");
	}

	UOnlineGameInterfaceImpl_execEventReportMatchmakingInfo_Params EventReportMatchmakingInfo_Params;
	memset(&EventReportMatchmakingInfo_Params, 0, sizeof(EventReportMatchmakingInfo_Params));
	memcpy(&EventReportMatchmakingInfo_Params.NewInfo, &NewInfo, sizeof(NewInfo));

	this->ProcessEvent(uFnEventReportMatchmakingInfo, &EventReportMatchmakingInfo_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.ClearQosStatusChangedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         QosStatusChangedDelegate       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::ClearQosStatusChangedDelegate(const struct FScriptDelegate& QosStatusChangedDelegate)
{
	static UFunction* uFnClearQosStatusChangedDelegate = nullptr;

	if (!uFnClearQosStatusChangedDelegate)
	{
		uFnClearQosStatusChangedDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.ClearQosStatusChangedDelegate");
	}

	UOnlineGameInterfaceImpl_execClearQosStatusChangedDelegate_Params ClearQosStatusChangedDelegate_Params;
	memset(&ClearQosStatusChangedDelegate_Params, 0, sizeof(ClearQosStatusChangedDelegate_Params));
	memcpy(&ClearQosStatusChangedDelegate_Params.QosStatusChangedDelegate, &QosStatusChangedDelegate, sizeof(QosStatusChangedDelegate));

	this->ProcessEvent(uFnClearQosStatusChangedDelegate, &ClearQosStatusChangedDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.AddQosStatusChangedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         QosStatusChangedDelegate       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::AddQosStatusChangedDelegate(const struct FScriptDelegate& QosStatusChangedDelegate)
{
	static UFunction* uFnAddQosStatusChangedDelegate = nullptr;

	if (!uFnAddQosStatusChangedDelegate)
	{
		uFnAddQosStatusChangedDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.AddQosStatusChangedDelegate");
	}

	UOnlineGameInterfaceImpl_execAddQosStatusChangedDelegate_Params AddQosStatusChangedDelegate_Params;
	memset(&AddQosStatusChangedDelegate_Params, 0, sizeof(AddQosStatusChangedDelegate_Params));
	memcpy(&AddQosStatusChangedDelegate_Params.QosStatusChangedDelegate, &QosStatusChangedDelegate, sizeof(QosStatusChangedDelegate));

	this->ProcessEvent(uFnAddQosStatusChangedDelegate, &AddQosStatusChangedDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.OnQosStatusChanged
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// int32_t                        NumComplete                    (CPF_Parm)
// int32_t                        NumTotal                       (CPF_Parm)

void UOnlineGameInterfaceImpl::OnQosStatusChanged(int32_t NumComplete, int32_t NumTotal)
{
	static UFunction* uFnOnQosStatusChanged = nullptr;

	if (!uFnOnQosStatusChanged)
	{
		uFnOnQosStatusChanged = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.OnQosStatusChanged");
	}

	UOnlineGameInterfaceImpl_execOnQosStatusChanged_Params OnQosStatusChanged_Params;
	memset(&OnQosStatusChanged_Params, 0, sizeof(OnQosStatusChanged_Params));
	OnQosStatusChanged_Params.NumComplete = NumComplete;
	OnQosStatusChanged_Params.NumTotal = NumTotal;

	this->ProcessEvent(uFnOnQosStatusChanged, &OnQosStatusChanged_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.BindPlatformSpecificSessionToSearch
// [0x00020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        SearchingPlayerNum             (CPF_Parm)
// class UOnlineGameSearch*       SearchSettings                 (CPF_Parm)
// uint8_t                        PlatformSpecificInfo           (CPF_Parm)

bool UOnlineGameInterfaceImpl::BindPlatformSpecificSessionToSearch(uint8_t SearchingPlayerNum, class UOnlineGameSearch* SearchSettings, uint8_t PlatformSpecificInfo[80])
{
	static UFunction* uFnBindPlatformSpecificSessionToSearch = nullptr;

	if (!uFnBindPlatformSpecificSessionToSearch)
	{
		uFnBindPlatformSpecificSessionToSearch = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.BindPlatformSpecificSessionToSearch");
	}

	UOnlineGameInterfaceImpl_execBindPlatformSpecificSessionToSearch_Params BindPlatformSpecificSessionToSearch_Params;
	memset(&BindPlatformSpecificSessionToSearch_Params, 0, sizeof(BindPlatformSpecificSessionToSearch_Params));
	BindPlatformSpecificSessionToSearch_Params.SearchingPlayerNum = static_cast<uint8_t>(SearchingPlayerNum);
	BindPlatformSpecificSessionToSearch_Params.SearchSettings = SearchSettings;
	memcpy(&BindPlatformSpecificSessionToSearch_Params.PlatformSpecificInfo, &PlatformSpecificInfo, sizeof(PlatformSpecificInfo));

	uFnBindPlatformSpecificSessionToSearch->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnBindPlatformSpecificSessionToSearch, &BindPlatformSpecificSessionToSearch_Params, nullptr);
	uFnBindPlatformSpecificSessionToSearch->FunctionFlags |= 0x400;

	return BindPlatformSpecificSessionToSearch_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.ReadPlatformSpecificSessionInfoBySessionName
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)
// uint8_t                        PlatformSpecificInfo           (CPF_Parm | CPF_OutParm)

bool UOnlineGameInterfaceImpl::ReadPlatformSpecificSessionInfoBySessionName(const class FName& SessionName, uint8_t* outPlatformSpecificInfo_80)
{
	static UFunction* uFnReadPlatformSpecificSessionInfoBySessionName = nullptr;

	if (!uFnReadPlatformSpecificSessionInfoBySessionName)
	{
		uFnReadPlatformSpecificSessionInfoBySessionName = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.ReadPlatformSpecificSessionInfoBySessionName");
	}

	UOnlineGameInterfaceImpl_execReadPlatformSpecificSessionInfoBySessionName_Params ReadPlatformSpecificSessionInfoBySessionName_Params;
	memset(&ReadPlatformSpecificSessionInfoBySessionName_Params, 0, sizeof(ReadPlatformSpecificSessionInfoBySessionName_Params));
	memcpy(&ReadPlatformSpecificSessionInfoBySessionName_Params.SessionName, &SessionName, sizeof(SessionName));

	if (outPlatformSpecificInfo_80)
	{
		memcpy(&ReadPlatformSpecificSessionInfoBySessionName_Params.PlatformSpecificInfo, outPlatformSpecificInfo_80, sizeof(ReadPlatformSpecificSessionInfoBySessionName_Params.PlatformSpecificInfo));
	}

	this->ProcessEvent(uFnReadPlatformSpecificSessionInfoBySessionName, &ReadPlatformSpecificSessionInfoBySessionName_Params, nullptr);

	if (outPlatformSpecificInfo_80)
	{
		memcpy(outPlatformSpecificInfo_80, &ReadPlatformSpecificSessionInfoBySessionName_Params.PlatformSpecificInfo, sizeof(ReadPlatformSpecificSessionInfoBySessionName_Params.PlatformSpecificInfo));
	}

	return ReadPlatformSpecificSessionInfoBySessionName_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.ReadPlatformSpecificSessionInfo
// [0x00420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FOnlineGameSearchResult DesiredGame                    (CPF_Const | CPF_Parm | CPF_OutParm)
// uint8_t                        PlatformSpecificInfo           (CPF_Parm | CPF_OutParm)

bool UOnlineGameInterfaceImpl::ReadPlatformSpecificSessionInfo(struct FOnlineGameSearchResult& outDesiredGame, uint8_t* outPlatformSpecificInfo_80)
{
	static UFunction* uFnReadPlatformSpecificSessionInfo = nullptr;

	if (!uFnReadPlatformSpecificSessionInfo)
	{
		uFnReadPlatformSpecificSessionInfo = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.ReadPlatformSpecificSessionInfo");
	}

	UOnlineGameInterfaceImpl_execReadPlatformSpecificSessionInfo_Params ReadPlatformSpecificSessionInfo_Params;
	memset(&ReadPlatformSpecificSessionInfo_Params, 0, sizeof(ReadPlatformSpecificSessionInfo_Params));
	memcpy(&ReadPlatformSpecificSessionInfo_Params.DesiredGame, &outDesiredGame, sizeof(outDesiredGame));

	if (outPlatformSpecificInfo_80)
	{
		memcpy(&ReadPlatformSpecificSessionInfo_Params.PlatformSpecificInfo, outPlatformSpecificInfo_80, sizeof(ReadPlatformSpecificSessionInfo_Params.PlatformSpecificInfo));
	}

	uFnReadPlatformSpecificSessionInfo->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReadPlatformSpecificSessionInfo, &ReadPlatformSpecificSessionInfo_Params, nullptr);
	uFnReadPlatformSpecificSessionInfo->FunctionFlags |= 0x400;

	memcpy(&outDesiredGame, &ReadPlatformSpecificSessionInfo_Params.DesiredGame, sizeof(ReadPlatformSpecificSessionInfo_Params.DesiredGame));
	if (outPlatformSpecificInfo_80)
	{
		memcpy(outPlatformSpecificInfo_80, &ReadPlatformSpecificSessionInfo_Params.PlatformSpecificInfo, sizeof(ReadPlatformSpecificSessionInfo_Params.PlatformSpecificInfo));
	}

	return ReadPlatformSpecificSessionInfo_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.QueryNonAdvertisedData
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        StartAt                        (CPF_Parm)
// int32_t                        NumberToQuery                  (CPF_Parm)

bool UOnlineGameInterfaceImpl::QueryNonAdvertisedData(int32_t StartAt, int32_t NumberToQuery)
{
	static UFunction* uFnQueryNonAdvertisedData = nullptr;

	if (!uFnQueryNonAdvertisedData)
	{
		uFnQueryNonAdvertisedData = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.QueryNonAdvertisedData");
	}

	UOnlineGameInterfaceImpl_execQueryNonAdvertisedData_Params QueryNonAdvertisedData_Params;
	memset(&QueryNonAdvertisedData_Params, 0, sizeof(QueryNonAdvertisedData_Params));
	QueryNonAdvertisedData_Params.StartAt = StartAt;
	QueryNonAdvertisedData_Params.NumberToQuery = NumberToQuery;

	this->ProcessEvent(uFnQueryNonAdvertisedData, &QueryNonAdvertisedData_Params, nullptr);

	return QueryNonAdvertisedData_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.ClearJoinMigratedOnlineGameCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         JoinMigratedOnlineGameCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::ClearJoinMigratedOnlineGameCompleteDelegate(const struct FScriptDelegate& JoinMigratedOnlineGameCompleteDelegate)
{
	static UFunction* uFnClearJoinMigratedOnlineGameCompleteDelegate = nullptr;

	if (!uFnClearJoinMigratedOnlineGameCompleteDelegate)
	{
		uFnClearJoinMigratedOnlineGameCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.ClearJoinMigratedOnlineGameCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execClearJoinMigratedOnlineGameCompleteDelegate_Params ClearJoinMigratedOnlineGameCompleteDelegate_Params;
	memset(&ClearJoinMigratedOnlineGameCompleteDelegate_Params, 0, sizeof(ClearJoinMigratedOnlineGameCompleteDelegate_Params));
	memcpy(&ClearJoinMigratedOnlineGameCompleteDelegate_Params.JoinMigratedOnlineGameCompleteDelegate, &JoinMigratedOnlineGameCompleteDelegate, sizeof(JoinMigratedOnlineGameCompleteDelegate));

	this->ProcessEvent(uFnClearJoinMigratedOnlineGameCompleteDelegate, &ClearJoinMigratedOnlineGameCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.AddJoinMigratedOnlineGameCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         JoinMigratedOnlineGameCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::AddJoinMigratedOnlineGameCompleteDelegate(const struct FScriptDelegate& JoinMigratedOnlineGameCompleteDelegate)
{
	static UFunction* uFnAddJoinMigratedOnlineGameCompleteDelegate = nullptr;

	if (!uFnAddJoinMigratedOnlineGameCompleteDelegate)
	{
		uFnAddJoinMigratedOnlineGameCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.AddJoinMigratedOnlineGameCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execAddJoinMigratedOnlineGameCompleteDelegate_Params AddJoinMigratedOnlineGameCompleteDelegate_Params;
	memset(&AddJoinMigratedOnlineGameCompleteDelegate_Params, 0, sizeof(AddJoinMigratedOnlineGameCompleteDelegate_Params));
	memcpy(&AddJoinMigratedOnlineGameCompleteDelegate_Params.JoinMigratedOnlineGameCompleteDelegate, &JoinMigratedOnlineGameCompleteDelegate, sizeof(JoinMigratedOnlineGameCompleteDelegate));

	this->ProcessEvent(uFnAddJoinMigratedOnlineGameCompleteDelegate, &AddJoinMigratedOnlineGameCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.OnJoinMigratedOnlineGameComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineGameInterfaceImpl::OnJoinMigratedOnlineGameComplete(const class FName& SessionName, bool bWasSuccessful)
{
	static UFunction* uFnOnJoinMigratedOnlineGameComplete = nullptr;

	if (!uFnOnJoinMigratedOnlineGameComplete)
	{
		uFnOnJoinMigratedOnlineGameComplete = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.OnJoinMigratedOnlineGameComplete");
	}

	UOnlineGameInterfaceImpl_execOnJoinMigratedOnlineGameComplete_Params OnJoinMigratedOnlineGameComplete_Params;
	memset(&OnJoinMigratedOnlineGameComplete_Params, 0, sizeof(OnJoinMigratedOnlineGameComplete_Params));
	memcpy(&OnJoinMigratedOnlineGameComplete_Params.SessionName, &SessionName, sizeof(SessionName));
	OnJoinMigratedOnlineGameComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnJoinMigratedOnlineGameComplete, &OnJoinMigratedOnlineGameComplete_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.JoinMigratedOnlineGame
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        PlayerNum                      (CPF_Parm)
// class FName                    SessionName                    (CPF_Parm)
// struct FOnlineGameSearchResult DesiredGame                    (CPF_Const | CPF_Parm | CPF_OutParm)

bool UOnlineGameInterfaceImpl::JoinMigratedOnlineGame(uint8_t PlayerNum, const class FName& SessionName, struct FOnlineGameSearchResult& outDesiredGame)
{
	static UFunction* uFnJoinMigratedOnlineGame = nullptr;

	if (!uFnJoinMigratedOnlineGame)
	{
		uFnJoinMigratedOnlineGame = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.JoinMigratedOnlineGame");
	}

	UOnlineGameInterfaceImpl_execJoinMigratedOnlineGame_Params JoinMigratedOnlineGame_Params;
	memset(&JoinMigratedOnlineGame_Params, 0, sizeof(JoinMigratedOnlineGame_Params));
	JoinMigratedOnlineGame_Params.PlayerNum = static_cast<uint8_t>(PlayerNum);
	memcpy(&JoinMigratedOnlineGame_Params.SessionName, &SessionName, sizeof(SessionName));
	memcpy(&JoinMigratedOnlineGame_Params.DesiredGame, &outDesiredGame, sizeof(outDesiredGame));

	this->ProcessEvent(uFnJoinMigratedOnlineGame, &JoinMigratedOnlineGame_Params, nullptr);

	memcpy(&outDesiredGame, &JoinMigratedOnlineGame_Params.DesiredGame, sizeof(JoinMigratedOnlineGame_Params.DesiredGame));

	return JoinMigratedOnlineGame_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.ClearMigrateOnlineGameCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         MigrateOnlineGameCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::ClearMigrateOnlineGameCompleteDelegate(const struct FScriptDelegate& MigrateOnlineGameCompleteDelegate)
{
	static UFunction* uFnClearMigrateOnlineGameCompleteDelegate = nullptr;

	if (!uFnClearMigrateOnlineGameCompleteDelegate)
	{
		uFnClearMigrateOnlineGameCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.ClearMigrateOnlineGameCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execClearMigrateOnlineGameCompleteDelegate_Params ClearMigrateOnlineGameCompleteDelegate_Params;
	memset(&ClearMigrateOnlineGameCompleteDelegate_Params, 0, sizeof(ClearMigrateOnlineGameCompleteDelegate_Params));
	memcpy(&ClearMigrateOnlineGameCompleteDelegate_Params.MigrateOnlineGameCompleteDelegate, &MigrateOnlineGameCompleteDelegate, sizeof(MigrateOnlineGameCompleteDelegate));

	this->ProcessEvent(uFnClearMigrateOnlineGameCompleteDelegate, &ClearMigrateOnlineGameCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.AddMigrateOnlineGameCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         MigrateOnlineGameCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::AddMigrateOnlineGameCompleteDelegate(const struct FScriptDelegate& MigrateOnlineGameCompleteDelegate)
{
	static UFunction* uFnAddMigrateOnlineGameCompleteDelegate = nullptr;

	if (!uFnAddMigrateOnlineGameCompleteDelegate)
	{
		uFnAddMigrateOnlineGameCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.AddMigrateOnlineGameCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execAddMigrateOnlineGameCompleteDelegate_Params AddMigrateOnlineGameCompleteDelegate_Params;
	memset(&AddMigrateOnlineGameCompleteDelegate_Params, 0, sizeof(AddMigrateOnlineGameCompleteDelegate_Params));
	memcpy(&AddMigrateOnlineGameCompleteDelegate_Params.MigrateOnlineGameCompleteDelegate, &MigrateOnlineGameCompleteDelegate, sizeof(MigrateOnlineGameCompleteDelegate));

	this->ProcessEvent(uFnAddMigrateOnlineGameCompleteDelegate, &AddMigrateOnlineGameCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.OnMigrateOnlineGameComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineGameInterfaceImpl::OnMigrateOnlineGameComplete(const class FName& SessionName, bool bWasSuccessful)
{
	static UFunction* uFnOnMigrateOnlineGameComplete = nullptr;

	if (!uFnOnMigrateOnlineGameComplete)
	{
		uFnOnMigrateOnlineGameComplete = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.OnMigrateOnlineGameComplete");
	}

	UOnlineGameInterfaceImpl_execOnMigrateOnlineGameComplete_Params OnMigrateOnlineGameComplete_Params;
	memset(&OnMigrateOnlineGameComplete_Params, 0, sizeof(OnMigrateOnlineGameComplete_Params));
	memcpy(&OnMigrateOnlineGameComplete_Params.SessionName, &SessionName, sizeof(SessionName));
	OnMigrateOnlineGameComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnMigrateOnlineGameComplete, &OnMigrateOnlineGameComplete_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.MigrateOnlineGame
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        HostingPlayerNum               (CPF_Parm)
// class FName                    SessionName                    (CPF_Parm)

bool UOnlineGameInterfaceImpl::MigrateOnlineGame(uint8_t HostingPlayerNum, const class FName& SessionName)
{
	static UFunction* uFnMigrateOnlineGame = nullptr;

	if (!uFnMigrateOnlineGame)
	{
		uFnMigrateOnlineGame = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.MigrateOnlineGame");
	}

	UOnlineGameInterfaceImpl_execMigrateOnlineGame_Params MigrateOnlineGame_Params;
	memset(&MigrateOnlineGame_Params, 0, sizeof(MigrateOnlineGame_Params));
	MigrateOnlineGame_Params.HostingPlayerNum = static_cast<uint8_t>(HostingPlayerNum);
	memcpy(&MigrateOnlineGame_Params.SessionName, &SessionName, sizeof(SessionName));

	this->ProcessEvent(uFnMigrateOnlineGame, &MigrateOnlineGame_Params, nullptr);

	return MigrateOnlineGame_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.ClearRecalculateSkillRatingCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         RecalculateSkillRatingGameCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::ClearRecalculateSkillRatingCompleteDelegate(const struct FScriptDelegate& RecalculateSkillRatingGameCompleteDelegate)
{
	static UFunction* uFnClearRecalculateSkillRatingCompleteDelegate = nullptr;

	if (!uFnClearRecalculateSkillRatingCompleteDelegate)
	{
		uFnClearRecalculateSkillRatingCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.ClearRecalculateSkillRatingCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execClearRecalculateSkillRatingCompleteDelegate_Params ClearRecalculateSkillRatingCompleteDelegate_Params;
	memset(&ClearRecalculateSkillRatingCompleteDelegate_Params, 0, sizeof(ClearRecalculateSkillRatingCompleteDelegate_Params));
	memcpy(&ClearRecalculateSkillRatingCompleteDelegate_Params.RecalculateSkillRatingGameCompleteDelegate, &RecalculateSkillRatingGameCompleteDelegate, sizeof(RecalculateSkillRatingGameCompleteDelegate));

	this->ProcessEvent(uFnClearRecalculateSkillRatingCompleteDelegate, &ClearRecalculateSkillRatingCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.AddRecalculateSkillRatingCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         RecalculateSkillRatingCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::AddRecalculateSkillRatingCompleteDelegate(const struct FScriptDelegate& RecalculateSkillRatingCompleteDelegate)
{
	static UFunction* uFnAddRecalculateSkillRatingCompleteDelegate = nullptr;

	if (!uFnAddRecalculateSkillRatingCompleteDelegate)
	{
		uFnAddRecalculateSkillRatingCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.AddRecalculateSkillRatingCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execAddRecalculateSkillRatingCompleteDelegate_Params AddRecalculateSkillRatingCompleteDelegate_Params;
	memset(&AddRecalculateSkillRatingCompleteDelegate_Params, 0, sizeof(AddRecalculateSkillRatingCompleteDelegate_Params));
	memcpy(&AddRecalculateSkillRatingCompleteDelegate_Params.RecalculateSkillRatingCompleteDelegate, &RecalculateSkillRatingCompleteDelegate, sizeof(RecalculateSkillRatingCompleteDelegate));

	this->ProcessEvent(uFnAddRecalculateSkillRatingCompleteDelegate, &AddRecalculateSkillRatingCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.OnRecalculateSkillRatingComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineGameInterfaceImpl::OnRecalculateSkillRatingComplete(const class FName& SessionName, bool bWasSuccessful)
{
	static UFunction* uFnOnRecalculateSkillRatingComplete = nullptr;

	if (!uFnOnRecalculateSkillRatingComplete)
	{
		uFnOnRecalculateSkillRatingComplete = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.OnRecalculateSkillRatingComplete");
	}

	UOnlineGameInterfaceImpl_execOnRecalculateSkillRatingComplete_Params OnRecalculateSkillRatingComplete_Params;
	memset(&OnRecalculateSkillRatingComplete_Params, 0, sizeof(OnRecalculateSkillRatingComplete_Params));
	memcpy(&OnRecalculateSkillRatingComplete_Params.SessionName, &SessionName, sizeof(SessionName));
	OnRecalculateSkillRatingComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnRecalculateSkillRatingComplete, &OnRecalculateSkillRatingComplete_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.RecalculateSkillRating
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)
// class TArray<struct FUniqueNetId> Players                        (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineGameInterfaceImpl::RecalculateSkillRating(const class FName& SessionName, class TArray<struct FUniqueNetId>& outPlayers)
{
	static UFunction* uFnRecalculateSkillRating = nullptr;

	if (!uFnRecalculateSkillRating)
	{
		uFnRecalculateSkillRating = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.RecalculateSkillRating");
	}

	UOnlineGameInterfaceImpl_execRecalculateSkillRating_Params RecalculateSkillRating_Params;
	memset(&RecalculateSkillRating_Params, 0, sizeof(RecalculateSkillRating_Params));
	memcpy(&RecalculateSkillRating_Params.SessionName, &SessionName, sizeof(SessionName));
	memcpy(&RecalculateSkillRating_Params.Players, &outPlayers, sizeof(outPlayers));

	this->ProcessEvent(uFnRecalculateSkillRating, &RecalculateSkillRating_Params, nullptr);

	memcpy(&outPlayers, &RecalculateSkillRating_Params.Players, sizeof(RecalculateSkillRating_Params.Players));

	return RecalculateSkillRating_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.AcceptGameInvite
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FName                    SessionName                    (CPF_Parm)

bool UOnlineGameInterfaceImpl::AcceptGameInvite(uint8_t LocalUserNum, const class FName& SessionName)
{
	static UFunction* uFnAcceptGameInvite = nullptr;

	if (!uFnAcceptGameInvite)
	{
		uFnAcceptGameInvite = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.AcceptGameInvite");
	}

	UOnlineGameInterfaceImpl_execAcceptGameInvite_Params AcceptGameInvite_Params;
	memset(&AcceptGameInvite_Params, 0, sizeof(AcceptGameInvite_Params));
	AcceptGameInvite_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AcceptGameInvite_Params.SessionName, &SessionName, sizeof(SessionName));

	this->ProcessEvent(uFnAcceptGameInvite, &AcceptGameInvite_Params, nullptr);

	return AcceptGameInvite_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.ClearGameInviteAcceptedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         GameInviteAcceptedDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::ClearGameInviteAcceptedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& GameInviteAcceptedDelegate)
{
	static UFunction* uFnClearGameInviteAcceptedDelegate = nullptr;

	if (!uFnClearGameInviteAcceptedDelegate)
	{
		uFnClearGameInviteAcceptedDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.ClearGameInviteAcceptedDelegate");
	}

	UOnlineGameInterfaceImpl_execClearGameInviteAcceptedDelegate_Params ClearGameInviteAcceptedDelegate_Params;
	memset(&ClearGameInviteAcceptedDelegate_Params, 0, sizeof(ClearGameInviteAcceptedDelegate_Params));
	ClearGameInviteAcceptedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearGameInviteAcceptedDelegate_Params.GameInviteAcceptedDelegate, &GameInviteAcceptedDelegate, sizeof(GameInviteAcceptedDelegate));

	this->ProcessEvent(uFnClearGameInviteAcceptedDelegate, &ClearGameInviteAcceptedDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.AddGameInviteAcceptedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         GameInviteAcceptedDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::AddGameInviteAcceptedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& GameInviteAcceptedDelegate)
{
	static UFunction* uFnAddGameInviteAcceptedDelegate = nullptr;

	if (!uFnAddGameInviteAcceptedDelegate)
	{
		uFnAddGameInviteAcceptedDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.AddGameInviteAcceptedDelegate");
	}

	UOnlineGameInterfaceImpl_execAddGameInviteAcceptedDelegate_Params AddGameInviteAcceptedDelegate_Params;
	memset(&AddGameInviteAcceptedDelegate_Params, 0, sizeof(AddGameInviteAcceptedDelegate_Params));
	AddGameInviteAcceptedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddGameInviteAcceptedDelegate_Params.GameInviteAcceptedDelegate, &GameInviteAcceptedDelegate, sizeof(GameInviteAcceptedDelegate));

	this->ProcessEvent(uFnAddGameInviteAcceptedDelegate, &AddGameInviteAcceptedDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.OnGameInviteAccepted
// [0x00520000] (FUNC_Public | FUNC_Delegate | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  ErrorString                    (CPF_Parm | CPF_NeedCtorLink)
// struct FOnlineGameSearchResult InviteResult                   (CPF_Const | CPF_Parm | CPF_OutParm)

void UOnlineGameInterfaceImpl::OnGameInviteAccepted(const class FString& ErrorString, struct FOnlineGameSearchResult& outInviteResult)
{
	static UFunction* uFnOnGameInviteAccepted = nullptr;

	if (!uFnOnGameInviteAccepted)
	{
		uFnOnGameInviteAccepted = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.OnGameInviteAccepted");
	}

	UOnlineGameInterfaceImpl_execOnGameInviteAccepted_Params OnGameInviteAccepted_Params;
	memset(&OnGameInviteAccepted_Params, 0, sizeof(OnGameInviteAccepted_Params));
	memcpy(&OnGameInviteAccepted_Params.ErrorString, &ErrorString, sizeof(ErrorString));
	memcpy(&OnGameInviteAccepted_Params.InviteResult, &outInviteResult, sizeof(outInviteResult));

	this->ProcessEvent(uFnOnGameInviteAccepted, &OnGameInviteAccepted_Params, nullptr);

	memcpy(&outInviteResult, &OnGameInviteAccepted_Params.InviteResult, sizeof(OnGameInviteAccepted_Params.InviteResult));
}

// Function IpDrv.OnlineGameInterfaceImpl.GetArbitratedPlayers
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class TArray<struct FOnlineArbitrationRegistrant> ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FName                    SessionName                    (CPF_Parm)

class TArray<struct FOnlineArbitrationRegistrant> UOnlineGameInterfaceImpl::GetArbitratedPlayers(const class FName& SessionName)
{
	static UFunction* uFnGetArbitratedPlayers = nullptr;

	if (!uFnGetArbitratedPlayers)
	{
		uFnGetArbitratedPlayers = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.GetArbitratedPlayers");
	}

	UOnlineGameInterfaceImpl_execGetArbitratedPlayers_Params GetArbitratedPlayers_Params;
	memset(&GetArbitratedPlayers_Params, 0, sizeof(GetArbitratedPlayers_Params));
	memcpy(&GetArbitratedPlayers_Params.SessionName, &SessionName, sizeof(SessionName));

	this->ProcessEvent(uFnGetArbitratedPlayers, &GetArbitratedPlayers_Params, nullptr);

	return GetArbitratedPlayers_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.ClearArbitrationRegistrationCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ArbitrationRegistrationCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::ClearArbitrationRegistrationCompleteDelegate(const struct FScriptDelegate& ArbitrationRegistrationCompleteDelegate)
{
	static UFunction* uFnClearArbitrationRegistrationCompleteDelegate = nullptr;

	if (!uFnClearArbitrationRegistrationCompleteDelegate)
	{
		uFnClearArbitrationRegistrationCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.ClearArbitrationRegistrationCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execClearArbitrationRegistrationCompleteDelegate_Params ClearArbitrationRegistrationCompleteDelegate_Params;
	memset(&ClearArbitrationRegistrationCompleteDelegate_Params, 0, sizeof(ClearArbitrationRegistrationCompleteDelegate_Params));
	memcpy(&ClearArbitrationRegistrationCompleteDelegate_Params.ArbitrationRegistrationCompleteDelegate, &ArbitrationRegistrationCompleteDelegate, sizeof(ArbitrationRegistrationCompleteDelegate));

	this->ProcessEvent(uFnClearArbitrationRegistrationCompleteDelegate, &ClearArbitrationRegistrationCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.AddArbitrationRegistrationCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ArbitrationRegistrationCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::AddArbitrationRegistrationCompleteDelegate(const struct FScriptDelegate& ArbitrationRegistrationCompleteDelegate)
{
	static UFunction* uFnAddArbitrationRegistrationCompleteDelegate = nullptr;

	if (!uFnAddArbitrationRegistrationCompleteDelegate)
	{
		uFnAddArbitrationRegistrationCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.AddArbitrationRegistrationCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execAddArbitrationRegistrationCompleteDelegate_Params AddArbitrationRegistrationCompleteDelegate_Params;
	memset(&AddArbitrationRegistrationCompleteDelegate_Params, 0, sizeof(AddArbitrationRegistrationCompleteDelegate_Params));
	memcpy(&AddArbitrationRegistrationCompleteDelegate_Params.ArbitrationRegistrationCompleteDelegate, &ArbitrationRegistrationCompleteDelegate, sizeof(ArbitrationRegistrationCompleteDelegate));

	this->ProcessEvent(uFnAddArbitrationRegistrationCompleteDelegate, &AddArbitrationRegistrationCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.OnArbitrationRegistrationComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineGameInterfaceImpl::OnArbitrationRegistrationComplete(const class FName& SessionName, bool bWasSuccessful)
{
	static UFunction* uFnOnArbitrationRegistrationComplete = nullptr;

	if (!uFnOnArbitrationRegistrationComplete)
	{
		uFnOnArbitrationRegistrationComplete = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.OnArbitrationRegistrationComplete");
	}

	UOnlineGameInterfaceImpl_execOnArbitrationRegistrationComplete_Params OnArbitrationRegistrationComplete_Params;
	memset(&OnArbitrationRegistrationComplete_Params, 0, sizeof(OnArbitrationRegistrationComplete_Params));
	memcpy(&OnArbitrationRegistrationComplete_Params.SessionName, &SessionName, sizeof(SessionName));
	OnArbitrationRegistrationComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnArbitrationRegistrationComplete, &OnArbitrationRegistrationComplete_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.RegisterForArbitration
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)

bool UOnlineGameInterfaceImpl::RegisterForArbitration(const class FName& SessionName)
{
	static UFunction* uFnRegisterForArbitration = nullptr;

	if (!uFnRegisterForArbitration)
	{
		uFnRegisterForArbitration = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.RegisterForArbitration");
	}

	UOnlineGameInterfaceImpl_execRegisterForArbitration_Params RegisterForArbitration_Params;
	memset(&RegisterForArbitration_Params, 0, sizeof(RegisterForArbitration_Params));
	memcpy(&RegisterForArbitration_Params.SessionName, &SessionName, sizeof(SessionName));

	this->ProcessEvent(uFnRegisterForArbitration, &RegisterForArbitration_Params, nullptr);

	return RegisterForArbitration_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.ClearEndOnlineGameCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         EndOnlineGameCompleteDelegate  (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::ClearEndOnlineGameCompleteDelegate(const struct FScriptDelegate& EndOnlineGameCompleteDelegate)
{
	static UFunction* uFnClearEndOnlineGameCompleteDelegate = nullptr;

	if (!uFnClearEndOnlineGameCompleteDelegate)
	{
		uFnClearEndOnlineGameCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.ClearEndOnlineGameCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execClearEndOnlineGameCompleteDelegate_Params ClearEndOnlineGameCompleteDelegate_Params;
	memset(&ClearEndOnlineGameCompleteDelegate_Params, 0, sizeof(ClearEndOnlineGameCompleteDelegate_Params));
	memcpy(&ClearEndOnlineGameCompleteDelegate_Params.EndOnlineGameCompleteDelegate, &EndOnlineGameCompleteDelegate, sizeof(EndOnlineGameCompleteDelegate));

	this->ProcessEvent(uFnClearEndOnlineGameCompleteDelegate, &ClearEndOnlineGameCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.AddEndOnlineGameCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         EndOnlineGameCompleteDelegate  (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::AddEndOnlineGameCompleteDelegate(const struct FScriptDelegate& EndOnlineGameCompleteDelegate)
{
	static UFunction* uFnAddEndOnlineGameCompleteDelegate = nullptr;

	if (!uFnAddEndOnlineGameCompleteDelegate)
	{
		uFnAddEndOnlineGameCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.AddEndOnlineGameCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execAddEndOnlineGameCompleteDelegate_Params AddEndOnlineGameCompleteDelegate_Params;
	memset(&AddEndOnlineGameCompleteDelegate_Params, 0, sizeof(AddEndOnlineGameCompleteDelegate_Params));
	memcpy(&AddEndOnlineGameCompleteDelegate_Params.EndOnlineGameCompleteDelegate, &EndOnlineGameCompleteDelegate, sizeof(EndOnlineGameCompleteDelegate));

	this->ProcessEvent(uFnAddEndOnlineGameCompleteDelegate, &AddEndOnlineGameCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.OnEndOnlineGameComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineGameInterfaceImpl::OnEndOnlineGameComplete(const class FName& SessionName, bool bWasSuccessful)
{
	static UFunction* uFnOnEndOnlineGameComplete = nullptr;

	if (!uFnOnEndOnlineGameComplete)
	{
		uFnOnEndOnlineGameComplete = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.OnEndOnlineGameComplete");
	}

	UOnlineGameInterfaceImpl_execOnEndOnlineGameComplete_Params OnEndOnlineGameComplete_Params;
	memset(&OnEndOnlineGameComplete_Params, 0, sizeof(OnEndOnlineGameComplete_Params));
	memcpy(&OnEndOnlineGameComplete_Params.SessionName, &SessionName, sizeof(SessionName));
	OnEndOnlineGameComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnEndOnlineGameComplete, &OnEndOnlineGameComplete_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.EndOnlineGame
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)

bool UOnlineGameInterfaceImpl::EndOnlineGame(const class FName& SessionName)
{
	static UFunction* uFnEndOnlineGame = nullptr;

	if (!uFnEndOnlineGame)
	{
		uFnEndOnlineGame = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.EndOnlineGame");
	}

	UOnlineGameInterfaceImpl_execEndOnlineGame_Params EndOnlineGame_Params;
	memset(&EndOnlineGame_Params, 0, sizeof(EndOnlineGame_Params));
	memcpy(&EndOnlineGame_Params.SessionName, &SessionName, sizeof(SessionName));

	uFnEndOnlineGame->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnEndOnlineGame, &EndOnlineGame_Params, nullptr);
	uFnEndOnlineGame->FunctionFlags |= 0x400;

	return EndOnlineGame_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.ClearStartOnlineGameCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         StartOnlineGameCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::ClearStartOnlineGameCompleteDelegate(const struct FScriptDelegate& StartOnlineGameCompleteDelegate)
{
	static UFunction* uFnClearStartOnlineGameCompleteDelegate = nullptr;

	if (!uFnClearStartOnlineGameCompleteDelegate)
	{
		uFnClearStartOnlineGameCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.ClearStartOnlineGameCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execClearStartOnlineGameCompleteDelegate_Params ClearStartOnlineGameCompleteDelegate_Params;
	memset(&ClearStartOnlineGameCompleteDelegate_Params, 0, sizeof(ClearStartOnlineGameCompleteDelegate_Params));
	memcpy(&ClearStartOnlineGameCompleteDelegate_Params.StartOnlineGameCompleteDelegate, &StartOnlineGameCompleteDelegate, sizeof(StartOnlineGameCompleteDelegate));

	this->ProcessEvent(uFnClearStartOnlineGameCompleteDelegate, &ClearStartOnlineGameCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.AddStartOnlineGameCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         StartOnlineGameCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::AddStartOnlineGameCompleteDelegate(const struct FScriptDelegate& StartOnlineGameCompleteDelegate)
{
	static UFunction* uFnAddStartOnlineGameCompleteDelegate = nullptr;

	if (!uFnAddStartOnlineGameCompleteDelegate)
	{
		uFnAddStartOnlineGameCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.AddStartOnlineGameCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execAddStartOnlineGameCompleteDelegate_Params AddStartOnlineGameCompleteDelegate_Params;
	memset(&AddStartOnlineGameCompleteDelegate_Params, 0, sizeof(AddStartOnlineGameCompleteDelegate_Params));
	memcpy(&AddStartOnlineGameCompleteDelegate_Params.StartOnlineGameCompleteDelegate, &StartOnlineGameCompleteDelegate, sizeof(StartOnlineGameCompleteDelegate));

	this->ProcessEvent(uFnAddStartOnlineGameCompleteDelegate, &AddStartOnlineGameCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.OnStartOnlineGameComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineGameInterfaceImpl::OnStartOnlineGameComplete(const class FName& SessionName, bool bWasSuccessful)
{
	static UFunction* uFnOnStartOnlineGameComplete = nullptr;

	if (!uFnOnStartOnlineGameComplete)
	{
		uFnOnStartOnlineGameComplete = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.OnStartOnlineGameComplete");
	}

	UOnlineGameInterfaceImpl_execOnStartOnlineGameComplete_Params OnStartOnlineGameComplete_Params;
	memset(&OnStartOnlineGameComplete_Params, 0, sizeof(OnStartOnlineGameComplete_Params));
	memcpy(&OnStartOnlineGameComplete_Params.SessionName, &SessionName, sizeof(SessionName));
	OnStartOnlineGameComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnStartOnlineGameComplete, &OnStartOnlineGameComplete_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.StartOnlineGame
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)

bool UOnlineGameInterfaceImpl::StartOnlineGame(const class FName& SessionName)
{
	static UFunction* uFnStartOnlineGame = nullptr;

	if (!uFnStartOnlineGame)
	{
		uFnStartOnlineGame = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.StartOnlineGame");
	}

	UOnlineGameInterfaceImpl_execStartOnlineGame_Params StartOnlineGame_Params;
	memset(&StartOnlineGame_Params, 0, sizeof(StartOnlineGame_Params));
	memcpy(&StartOnlineGame_Params.SessionName, &SessionName, sizeof(SessionName));

	uFnStartOnlineGame->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnStartOnlineGame, &StartOnlineGame_Params, nullptr);
	uFnStartOnlineGame->FunctionFlags |= 0x400;

	return StartOnlineGame_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.ClearUnregisterPlayerCompleteDelegate
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UnregisterPlayerCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::ClearUnregisterPlayerCompleteDelegate(const struct FScriptDelegate& UnregisterPlayerCompleteDelegate)
{
	static UFunction* uFnClearUnregisterPlayerCompleteDelegate = nullptr;

	if (!uFnClearUnregisterPlayerCompleteDelegate)
	{
		uFnClearUnregisterPlayerCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.ClearUnregisterPlayerCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execClearUnregisterPlayerCompleteDelegate_Params ClearUnregisterPlayerCompleteDelegate_Params;
	memset(&ClearUnregisterPlayerCompleteDelegate_Params, 0, sizeof(ClearUnregisterPlayerCompleteDelegate_Params));
	memcpy(&ClearUnregisterPlayerCompleteDelegate_Params.UnregisterPlayerCompleteDelegate, &UnregisterPlayerCompleteDelegate, sizeof(UnregisterPlayerCompleteDelegate));

	this->ProcessEvent(uFnClearUnregisterPlayerCompleteDelegate, &ClearUnregisterPlayerCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.AddUnregisterPlayerCompleteDelegate
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UnregisterPlayerCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::AddUnregisterPlayerCompleteDelegate(const struct FScriptDelegate& UnregisterPlayerCompleteDelegate)
{
	static UFunction* uFnAddUnregisterPlayerCompleteDelegate = nullptr;

	if (!uFnAddUnregisterPlayerCompleteDelegate)
	{
		uFnAddUnregisterPlayerCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.AddUnregisterPlayerCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execAddUnregisterPlayerCompleteDelegate_Params AddUnregisterPlayerCompleteDelegate_Params;
	memset(&AddUnregisterPlayerCompleteDelegate_Params, 0, sizeof(AddUnregisterPlayerCompleteDelegate_Params));
	memcpy(&AddUnregisterPlayerCompleteDelegate_Params.UnregisterPlayerCompleteDelegate, &UnregisterPlayerCompleteDelegate, sizeof(UnregisterPlayerCompleteDelegate));

	this->ProcessEvent(uFnAddUnregisterPlayerCompleteDelegate, &AddUnregisterPlayerCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.OnUnregisterPlayerComplete
// [0x00120000] (FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineGameInterfaceImpl::OnUnregisterPlayerComplete(const class FName& SessionName, const struct FUniqueNetId& PlayerID, bool bWasSuccessful)
{
	static UFunction* uFnOnUnregisterPlayerComplete = nullptr;

	if (!uFnOnUnregisterPlayerComplete)
	{
		uFnOnUnregisterPlayerComplete = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.OnUnregisterPlayerComplete");
	}

	UOnlineGameInterfaceImpl_execOnUnregisterPlayerComplete_Params OnUnregisterPlayerComplete_Params;
	memset(&OnUnregisterPlayerComplete_Params, 0, sizeof(OnUnregisterPlayerComplete_Params));
	memcpy(&OnUnregisterPlayerComplete_Params.SessionName, &SessionName, sizeof(SessionName));
	memcpy(&OnUnregisterPlayerComplete_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	OnUnregisterPlayerComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnUnregisterPlayerComplete, &OnUnregisterPlayerComplete_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.UnregisterPlayers
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)
// class TArray<struct FUniqueNetId> Players                        (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineGameInterfaceImpl::UnregisterPlayers(const class FName& SessionName, class TArray<struct FUniqueNetId>& outPlayers)
{
	static UFunction* uFnUnregisterPlayers = nullptr;

	if (!uFnUnregisterPlayers)
	{
		uFnUnregisterPlayers = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.UnregisterPlayers");
	}

	UOnlineGameInterfaceImpl_execUnregisterPlayers_Params UnregisterPlayers_Params;
	memset(&UnregisterPlayers_Params, 0, sizeof(UnregisterPlayers_Params));
	memcpy(&UnregisterPlayers_Params.SessionName, &SessionName, sizeof(SessionName));
	memcpy(&UnregisterPlayers_Params.Players, &outPlayers, sizeof(outPlayers));

	this->ProcessEvent(uFnUnregisterPlayers, &UnregisterPlayers_Params, nullptr);

	memcpy(&outPlayers, &UnregisterPlayers_Params.Players, sizeof(UnregisterPlayers_Params.Players));

	return UnregisterPlayers_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.UnregisterPlayer
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineGameInterfaceImpl::UnregisterPlayer(const class FName& SessionName, const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnUnregisterPlayer = nullptr;

	if (!uFnUnregisterPlayer)
	{
		uFnUnregisterPlayer = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.UnregisterPlayer");
	}

	UOnlineGameInterfaceImpl_execUnregisterPlayer_Params UnregisterPlayer_Params;
	memset(&UnregisterPlayer_Params, 0, sizeof(UnregisterPlayer_Params));
	memcpy(&UnregisterPlayer_Params.SessionName, &SessionName, sizeof(SessionName));
	memcpy(&UnregisterPlayer_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	this->ProcessEvent(uFnUnregisterPlayer, &UnregisterPlayer_Params, nullptr);

	return UnregisterPlayer_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.ClearRegisterPlayerCompleteDelegate
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         RegisterPlayerCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::ClearRegisterPlayerCompleteDelegate(const struct FScriptDelegate& RegisterPlayerCompleteDelegate)
{
	static UFunction* uFnClearRegisterPlayerCompleteDelegate = nullptr;

	if (!uFnClearRegisterPlayerCompleteDelegate)
	{
		uFnClearRegisterPlayerCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.ClearRegisterPlayerCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execClearRegisterPlayerCompleteDelegate_Params ClearRegisterPlayerCompleteDelegate_Params;
	memset(&ClearRegisterPlayerCompleteDelegate_Params, 0, sizeof(ClearRegisterPlayerCompleteDelegate_Params));
	memcpy(&ClearRegisterPlayerCompleteDelegate_Params.RegisterPlayerCompleteDelegate, &RegisterPlayerCompleteDelegate, sizeof(RegisterPlayerCompleteDelegate));

	this->ProcessEvent(uFnClearRegisterPlayerCompleteDelegate, &ClearRegisterPlayerCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.AddRegisterPlayerCompleteDelegate
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         RegisterPlayerCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::AddRegisterPlayerCompleteDelegate(const struct FScriptDelegate& RegisterPlayerCompleteDelegate)
{
	static UFunction* uFnAddRegisterPlayerCompleteDelegate = nullptr;

	if (!uFnAddRegisterPlayerCompleteDelegate)
	{
		uFnAddRegisterPlayerCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.AddRegisterPlayerCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execAddRegisterPlayerCompleteDelegate_Params AddRegisterPlayerCompleteDelegate_Params;
	memset(&AddRegisterPlayerCompleteDelegate_Params, 0, sizeof(AddRegisterPlayerCompleteDelegate_Params));
	memcpy(&AddRegisterPlayerCompleteDelegate_Params.RegisterPlayerCompleteDelegate, &RegisterPlayerCompleteDelegate, sizeof(RegisterPlayerCompleteDelegate));

	this->ProcessEvent(uFnAddRegisterPlayerCompleteDelegate, &AddRegisterPlayerCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.OnRegisterPlayerComplete
// [0x00120000] (FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineGameInterfaceImpl::OnRegisterPlayerComplete(const class FName& SessionName, const struct FUniqueNetId& PlayerID, bool bWasSuccessful)
{
	static UFunction* uFnOnRegisterPlayerComplete = nullptr;

	if (!uFnOnRegisterPlayerComplete)
	{
		uFnOnRegisterPlayerComplete = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.OnRegisterPlayerComplete");
	}

	UOnlineGameInterfaceImpl_execOnRegisterPlayerComplete_Params OnRegisterPlayerComplete_Params;
	memset(&OnRegisterPlayerComplete_Params, 0, sizeof(OnRegisterPlayerComplete_Params));
	memcpy(&OnRegisterPlayerComplete_Params.SessionName, &SessionName, sizeof(SessionName));
	memcpy(&OnRegisterPlayerComplete_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	OnRegisterPlayerComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnRegisterPlayerComplete, &OnRegisterPlayerComplete_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.RegisterPlayers
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)
// class TArray<struct FUniqueNetId> Players                        (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineGameInterfaceImpl::RegisterPlayers(const class FName& SessionName, class TArray<struct FUniqueNetId>& outPlayers)
{
	static UFunction* uFnRegisterPlayers = nullptr;

	if (!uFnRegisterPlayers)
	{
		uFnRegisterPlayers = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.RegisterPlayers");
	}

	UOnlineGameInterfaceImpl_execRegisterPlayers_Params RegisterPlayers_Params;
	memset(&RegisterPlayers_Params, 0, sizeof(RegisterPlayers_Params));
	memcpy(&RegisterPlayers_Params.SessionName, &SessionName, sizeof(SessionName));
	memcpy(&RegisterPlayers_Params.Players, &outPlayers, sizeof(outPlayers));

	this->ProcessEvent(uFnRegisterPlayers, &RegisterPlayers_Params, nullptr);

	memcpy(&outPlayers, &RegisterPlayers_Params.Players, sizeof(RegisterPlayers_Params.Players));

	return RegisterPlayers_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.RegisterPlayer
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasInvited                    (CPF_Parm)

bool UOnlineGameInterfaceImpl::RegisterPlayer(const class FName& SessionName, const struct FUniqueNetId& PlayerID, bool bWasInvited)
{
	static UFunction* uFnRegisterPlayer = nullptr;

	if (!uFnRegisterPlayer)
	{
		uFnRegisterPlayer = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.RegisterPlayer");
	}

	UOnlineGameInterfaceImpl_execRegisterPlayer_Params RegisterPlayer_Params;
	memset(&RegisterPlayer_Params, 0, sizeof(RegisterPlayer_Params));
	memcpy(&RegisterPlayer_Params.SessionName, &SessionName, sizeof(SessionName));
	memcpy(&RegisterPlayer_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	RegisterPlayer_Params.bWasInvited = bWasInvited;

	this->ProcessEvent(uFnRegisterPlayer, &RegisterPlayer_Params, nullptr);

	return RegisterPlayer_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.GetResolvedConnectString
// [0x00420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)
// class FString                  ConnectInfo                    (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineGameInterfaceImpl::GetResolvedConnectString(const class FName& SessionName, class FString& outConnectInfo)
{
	static UFunction* uFnGetResolvedConnectString = nullptr;

	if (!uFnGetResolvedConnectString)
	{
		uFnGetResolvedConnectString = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.GetResolvedConnectString");
	}

	UOnlineGameInterfaceImpl_execGetResolvedConnectString_Params GetResolvedConnectString_Params;
	memset(&GetResolvedConnectString_Params, 0, sizeof(GetResolvedConnectString_Params));
	memcpy(&GetResolvedConnectString_Params.SessionName, &SessionName, sizeof(SessionName));
	memcpy(&GetResolvedConnectString_Params.ConnectInfo, &outConnectInfo, sizeof(outConnectInfo));

	uFnGetResolvedConnectString->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetResolvedConnectString, &GetResolvedConnectString_Params, nullptr);
	uFnGetResolvedConnectString->FunctionFlags |= 0x400;

	memcpy(&outConnectInfo, &GetResolvedConnectString_Params.ConnectInfo, sizeof(GetResolvedConnectString_Params.ConnectInfo));

	return GetResolvedConnectString_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.ClearJoinOnlineGameCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         JoinOnlineGameCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::ClearJoinOnlineGameCompleteDelegate(const struct FScriptDelegate& JoinOnlineGameCompleteDelegate)
{
	static UFunction* uFnClearJoinOnlineGameCompleteDelegate = nullptr;

	if (!uFnClearJoinOnlineGameCompleteDelegate)
	{
		uFnClearJoinOnlineGameCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.ClearJoinOnlineGameCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execClearJoinOnlineGameCompleteDelegate_Params ClearJoinOnlineGameCompleteDelegate_Params;
	memset(&ClearJoinOnlineGameCompleteDelegate_Params, 0, sizeof(ClearJoinOnlineGameCompleteDelegate_Params));
	memcpy(&ClearJoinOnlineGameCompleteDelegate_Params.JoinOnlineGameCompleteDelegate, &JoinOnlineGameCompleteDelegate, sizeof(JoinOnlineGameCompleteDelegate));

	this->ProcessEvent(uFnClearJoinOnlineGameCompleteDelegate, &ClearJoinOnlineGameCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.AddJoinOnlineGameCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         JoinOnlineGameCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::AddJoinOnlineGameCompleteDelegate(const struct FScriptDelegate& JoinOnlineGameCompleteDelegate)
{
	static UFunction* uFnAddJoinOnlineGameCompleteDelegate = nullptr;

	if (!uFnAddJoinOnlineGameCompleteDelegate)
	{
		uFnAddJoinOnlineGameCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.AddJoinOnlineGameCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execAddJoinOnlineGameCompleteDelegate_Params AddJoinOnlineGameCompleteDelegate_Params;
	memset(&AddJoinOnlineGameCompleteDelegate_Params, 0, sizeof(AddJoinOnlineGameCompleteDelegate_Params));
	memcpy(&AddJoinOnlineGameCompleteDelegate_Params.JoinOnlineGameCompleteDelegate, &JoinOnlineGameCompleteDelegate, sizeof(JoinOnlineGameCompleteDelegate));

	this->ProcessEvent(uFnAddJoinOnlineGameCompleteDelegate, &AddJoinOnlineGameCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.OnJoinOnlineGameComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineGameInterfaceImpl::OnJoinOnlineGameComplete(const class FName& SessionName, bool bWasSuccessful)
{
	static UFunction* uFnOnJoinOnlineGameComplete = nullptr;

	if (!uFnOnJoinOnlineGameComplete)
	{
		uFnOnJoinOnlineGameComplete = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.OnJoinOnlineGameComplete");
	}

	UOnlineGameInterfaceImpl_execOnJoinOnlineGameComplete_Params OnJoinOnlineGameComplete_Params;
	memset(&OnJoinOnlineGameComplete_Params, 0, sizeof(OnJoinOnlineGameComplete_Params));
	memcpy(&OnJoinOnlineGameComplete_Params.SessionName, &SessionName, sizeof(SessionName));
	OnJoinOnlineGameComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnJoinOnlineGameComplete, &OnJoinOnlineGameComplete_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.JoinOnlineGame
// [0x00420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        PlayerNum                      (CPF_Parm)
// class FName                    SessionName                    (CPF_Parm)
// struct FOnlineGameSearchResult DesiredGame                    (CPF_Const | CPF_Parm | CPF_OutParm)

bool UOnlineGameInterfaceImpl::JoinOnlineGame(uint8_t PlayerNum, const class FName& SessionName, struct FOnlineGameSearchResult& outDesiredGame)
{
	static UFunction* uFnJoinOnlineGame = nullptr;

	if (!uFnJoinOnlineGame)
	{
		uFnJoinOnlineGame = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.JoinOnlineGame");
	}

	UOnlineGameInterfaceImpl_execJoinOnlineGame_Params JoinOnlineGame_Params;
	memset(&JoinOnlineGame_Params, 0, sizeof(JoinOnlineGame_Params));
	JoinOnlineGame_Params.PlayerNum = static_cast<uint8_t>(PlayerNum);
	memcpy(&JoinOnlineGame_Params.SessionName, &SessionName, sizeof(SessionName));
	memcpy(&JoinOnlineGame_Params.DesiredGame, &outDesiredGame, sizeof(outDesiredGame));

	uFnJoinOnlineGame->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnJoinOnlineGame, &JoinOnlineGame_Params, nullptr);
	uFnJoinOnlineGame->FunctionFlags |= 0x400;

	memcpy(&outDesiredGame, &JoinOnlineGame_Params.DesiredGame, sizeof(JoinOnlineGame_Params.DesiredGame));

	return JoinOnlineGame_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.FreeSearchResults
// [0x00020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class UOnlineGameSearch*       Search                         (CPF_Parm)

bool UOnlineGameInterfaceImpl::FreeSearchResults(class UOnlineGameSearch* Search)
{
	static UFunction* uFnFreeSearchResults = nullptr;

	if (!uFnFreeSearchResults)
	{
		uFnFreeSearchResults = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.FreeSearchResults");
	}

	UOnlineGameInterfaceImpl_execFreeSearchResults_Params FreeSearchResults_Params;
	memset(&FreeSearchResults_Params, 0, sizeof(FreeSearchResults_Params));
	FreeSearchResults_Params.Search = Search;

	uFnFreeSearchResults->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnFreeSearchResults, &FreeSearchResults_Params, nullptr);
	uFnFreeSearchResults->FunctionFlags |= 0x400;

	return FreeSearchResults_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.ClearCancelFindOnlineGamesCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         CancelFindOnlineGamesCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::ClearCancelFindOnlineGamesCompleteDelegate(const struct FScriptDelegate& CancelFindOnlineGamesCompleteDelegate)
{
	static UFunction* uFnClearCancelFindOnlineGamesCompleteDelegate = nullptr;

	if (!uFnClearCancelFindOnlineGamesCompleteDelegate)
	{
		uFnClearCancelFindOnlineGamesCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.ClearCancelFindOnlineGamesCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execClearCancelFindOnlineGamesCompleteDelegate_Params ClearCancelFindOnlineGamesCompleteDelegate_Params;
	memset(&ClearCancelFindOnlineGamesCompleteDelegate_Params, 0, sizeof(ClearCancelFindOnlineGamesCompleteDelegate_Params));
	memcpy(&ClearCancelFindOnlineGamesCompleteDelegate_Params.CancelFindOnlineGamesCompleteDelegate, &CancelFindOnlineGamesCompleteDelegate, sizeof(CancelFindOnlineGamesCompleteDelegate));

	this->ProcessEvent(uFnClearCancelFindOnlineGamesCompleteDelegate, &ClearCancelFindOnlineGamesCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.AddCancelFindOnlineGamesCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         CancelFindOnlineGamesCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::AddCancelFindOnlineGamesCompleteDelegate(const struct FScriptDelegate& CancelFindOnlineGamesCompleteDelegate)
{
	static UFunction* uFnAddCancelFindOnlineGamesCompleteDelegate = nullptr;

	if (!uFnAddCancelFindOnlineGamesCompleteDelegate)
	{
		uFnAddCancelFindOnlineGamesCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.AddCancelFindOnlineGamesCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execAddCancelFindOnlineGamesCompleteDelegate_Params AddCancelFindOnlineGamesCompleteDelegate_Params;
	memset(&AddCancelFindOnlineGamesCompleteDelegate_Params, 0, sizeof(AddCancelFindOnlineGamesCompleteDelegate_Params));
	memcpy(&AddCancelFindOnlineGamesCompleteDelegate_Params.CancelFindOnlineGamesCompleteDelegate, &CancelFindOnlineGamesCompleteDelegate, sizeof(CancelFindOnlineGamesCompleteDelegate));

	this->ProcessEvent(uFnAddCancelFindOnlineGamesCompleteDelegate, &AddCancelFindOnlineGamesCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.OnCancelFindOnlineGamesComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineGameInterfaceImpl::OnCancelFindOnlineGamesComplete(bool bWasSuccessful)
{
	static UFunction* uFnOnCancelFindOnlineGamesComplete = nullptr;

	if (!uFnOnCancelFindOnlineGamesComplete)
	{
		uFnOnCancelFindOnlineGamesComplete = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.OnCancelFindOnlineGamesComplete");
	}

	UOnlineGameInterfaceImpl_execOnCancelFindOnlineGamesComplete_Params OnCancelFindOnlineGamesComplete_Params;
	memset(&OnCancelFindOnlineGamesComplete_Params, 0, sizeof(OnCancelFindOnlineGamesComplete_Params));
	OnCancelFindOnlineGamesComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnCancelFindOnlineGamesComplete, &OnCancelFindOnlineGamesComplete_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.CancelFindOnlineGames
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineGameInterfaceImpl::CancelFindOnlineGames()
{
	static UFunction* uFnCancelFindOnlineGames = nullptr;

	if (!uFnCancelFindOnlineGames)
	{
		uFnCancelFindOnlineGames = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.CancelFindOnlineGames");
	}

	UOnlineGameInterfaceImpl_execCancelFindOnlineGames_Params CancelFindOnlineGames_Params;
	memset(&CancelFindOnlineGames_Params, 0, sizeof(CancelFindOnlineGames_Params));

	uFnCancelFindOnlineGames->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnCancelFindOnlineGames, &CancelFindOnlineGames_Params, nullptr);
	uFnCancelFindOnlineGames->FunctionFlags |= 0x400;

	return CancelFindOnlineGames_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.ClearFindOnlineGamesCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         FindOnlineGamesCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::ClearFindOnlineGamesCompleteDelegate(const struct FScriptDelegate& FindOnlineGamesCompleteDelegate)
{
	static UFunction* uFnClearFindOnlineGamesCompleteDelegate = nullptr;

	if (!uFnClearFindOnlineGamesCompleteDelegate)
	{
		uFnClearFindOnlineGamesCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.ClearFindOnlineGamesCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execClearFindOnlineGamesCompleteDelegate_Params ClearFindOnlineGamesCompleteDelegate_Params;
	memset(&ClearFindOnlineGamesCompleteDelegate_Params, 0, sizeof(ClearFindOnlineGamesCompleteDelegate_Params));
	memcpy(&ClearFindOnlineGamesCompleteDelegate_Params.FindOnlineGamesCompleteDelegate, &FindOnlineGamesCompleteDelegate, sizeof(FindOnlineGamesCompleteDelegate));

	this->ProcessEvent(uFnClearFindOnlineGamesCompleteDelegate, &ClearFindOnlineGamesCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.AddFindOnlineGamesCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         FindOnlineGamesCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::AddFindOnlineGamesCompleteDelegate(const struct FScriptDelegate& FindOnlineGamesCompleteDelegate)
{
	static UFunction* uFnAddFindOnlineGamesCompleteDelegate = nullptr;

	if (!uFnAddFindOnlineGamesCompleteDelegate)
	{
		uFnAddFindOnlineGamesCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.AddFindOnlineGamesCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execAddFindOnlineGamesCompleteDelegate_Params AddFindOnlineGamesCompleteDelegate_Params;
	memset(&AddFindOnlineGamesCompleteDelegate_Params, 0, sizeof(AddFindOnlineGamesCompleteDelegate_Params));
	memcpy(&AddFindOnlineGamesCompleteDelegate_Params.FindOnlineGamesCompleteDelegate, &FindOnlineGamesCompleteDelegate, sizeof(FindOnlineGamesCompleteDelegate));

	this->ProcessEvent(uFnAddFindOnlineGamesCompleteDelegate, &AddFindOnlineGamesCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.FindOnlineGames
// [0x00020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        SearchingPlayerNum             (CPF_Parm)
// class UOnlineGameSearch*       SearchSettings                 (CPF_Parm)

bool UOnlineGameInterfaceImpl::FindOnlineGames(uint8_t SearchingPlayerNum, class UOnlineGameSearch* SearchSettings)
{
	static UFunction* uFnFindOnlineGames = nullptr;

	if (!uFnFindOnlineGames)
	{
		uFnFindOnlineGames = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.FindOnlineGames");
	}

	UOnlineGameInterfaceImpl_execFindOnlineGames_Params FindOnlineGames_Params;
	memset(&FindOnlineGames_Params, 0, sizeof(FindOnlineGames_Params));
	FindOnlineGames_Params.SearchingPlayerNum = static_cast<uint8_t>(SearchingPlayerNum);
	FindOnlineGames_Params.SearchSettings = SearchSettings;

	uFnFindOnlineGames->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnFindOnlineGames, &FindOnlineGames_Params, nullptr);
	uFnFindOnlineGames->FunctionFlags |= 0x400;

	return FindOnlineGames_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.ClearDestroyOnlineGameCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         DestroyOnlineGameCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::ClearDestroyOnlineGameCompleteDelegate(const struct FScriptDelegate& DestroyOnlineGameCompleteDelegate)
{
	static UFunction* uFnClearDestroyOnlineGameCompleteDelegate = nullptr;

	if (!uFnClearDestroyOnlineGameCompleteDelegate)
	{
		uFnClearDestroyOnlineGameCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.ClearDestroyOnlineGameCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execClearDestroyOnlineGameCompleteDelegate_Params ClearDestroyOnlineGameCompleteDelegate_Params;
	memset(&ClearDestroyOnlineGameCompleteDelegate_Params, 0, sizeof(ClearDestroyOnlineGameCompleteDelegate_Params));
	memcpy(&ClearDestroyOnlineGameCompleteDelegate_Params.DestroyOnlineGameCompleteDelegate, &DestroyOnlineGameCompleteDelegate, sizeof(DestroyOnlineGameCompleteDelegate));

	this->ProcessEvent(uFnClearDestroyOnlineGameCompleteDelegate, &ClearDestroyOnlineGameCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.AddDestroyOnlineGameCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         DestroyOnlineGameCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::AddDestroyOnlineGameCompleteDelegate(const struct FScriptDelegate& DestroyOnlineGameCompleteDelegate)
{
	static UFunction* uFnAddDestroyOnlineGameCompleteDelegate = nullptr;

	if (!uFnAddDestroyOnlineGameCompleteDelegate)
	{
		uFnAddDestroyOnlineGameCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.AddDestroyOnlineGameCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execAddDestroyOnlineGameCompleteDelegate_Params AddDestroyOnlineGameCompleteDelegate_Params;
	memset(&AddDestroyOnlineGameCompleteDelegate_Params, 0, sizeof(AddDestroyOnlineGameCompleteDelegate_Params));
	memcpy(&AddDestroyOnlineGameCompleteDelegate_Params.DestroyOnlineGameCompleteDelegate, &DestroyOnlineGameCompleteDelegate, sizeof(DestroyOnlineGameCompleteDelegate));

	this->ProcessEvent(uFnAddDestroyOnlineGameCompleteDelegate, &AddDestroyOnlineGameCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.OnDestroyOnlineGameComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineGameInterfaceImpl::OnDestroyOnlineGameComplete(const class FName& SessionName, bool bWasSuccessful)
{
	static UFunction* uFnOnDestroyOnlineGameComplete = nullptr;

	if (!uFnOnDestroyOnlineGameComplete)
	{
		uFnOnDestroyOnlineGameComplete = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.OnDestroyOnlineGameComplete");
	}

	UOnlineGameInterfaceImpl_execOnDestroyOnlineGameComplete_Params OnDestroyOnlineGameComplete_Params;
	memset(&OnDestroyOnlineGameComplete_Params, 0, sizeof(OnDestroyOnlineGameComplete_Params));
	memcpy(&OnDestroyOnlineGameComplete_Params.SessionName, &SessionName, sizeof(SessionName));
	OnDestroyOnlineGameComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnDestroyOnlineGameComplete, &OnDestroyOnlineGameComplete_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.DestroyOnlineGame
// [0x00020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)

bool UOnlineGameInterfaceImpl::DestroyOnlineGame(const class FName& SessionName)
{
	static UFunction* uFnDestroyOnlineGame = nullptr;

	if (!uFnDestroyOnlineGame)
	{
		uFnDestroyOnlineGame = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.DestroyOnlineGame");
	}

	UOnlineGameInterfaceImpl_execDestroyOnlineGame_Params DestroyOnlineGame_Params;
	memset(&DestroyOnlineGame_Params, 0, sizeof(DestroyOnlineGame_Params));
	memcpy(&DestroyOnlineGame_Params.SessionName, &SessionName, sizeof(SessionName));

	uFnDestroyOnlineGame->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnDestroyOnlineGame, &DestroyOnlineGame_Params, nullptr);
	uFnDestroyOnlineGame->FunctionFlags |= 0x400;

	return DestroyOnlineGame_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.ClearUpdateOnlineGameCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UpdateOnlineGameCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::ClearUpdateOnlineGameCompleteDelegate(const struct FScriptDelegate& UpdateOnlineGameCompleteDelegate)
{
	static UFunction* uFnClearUpdateOnlineGameCompleteDelegate = nullptr;

	if (!uFnClearUpdateOnlineGameCompleteDelegate)
	{
		uFnClearUpdateOnlineGameCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.ClearUpdateOnlineGameCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execClearUpdateOnlineGameCompleteDelegate_Params ClearUpdateOnlineGameCompleteDelegate_Params;
	memset(&ClearUpdateOnlineGameCompleteDelegate_Params, 0, sizeof(ClearUpdateOnlineGameCompleteDelegate_Params));
	memcpy(&ClearUpdateOnlineGameCompleteDelegate_Params.UpdateOnlineGameCompleteDelegate, &UpdateOnlineGameCompleteDelegate, sizeof(UpdateOnlineGameCompleteDelegate));

	this->ProcessEvent(uFnClearUpdateOnlineGameCompleteDelegate, &ClearUpdateOnlineGameCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.AddUpdateOnlineGameCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UpdateOnlineGameCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::AddUpdateOnlineGameCompleteDelegate(const struct FScriptDelegate& UpdateOnlineGameCompleteDelegate)
{
	static UFunction* uFnAddUpdateOnlineGameCompleteDelegate = nullptr;

	if (!uFnAddUpdateOnlineGameCompleteDelegate)
	{
		uFnAddUpdateOnlineGameCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.AddUpdateOnlineGameCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execAddUpdateOnlineGameCompleteDelegate_Params AddUpdateOnlineGameCompleteDelegate_Params;
	memset(&AddUpdateOnlineGameCompleteDelegate_Params, 0, sizeof(AddUpdateOnlineGameCompleteDelegate_Params));
	memcpy(&AddUpdateOnlineGameCompleteDelegate_Params.UpdateOnlineGameCompleteDelegate, &UpdateOnlineGameCompleteDelegate, sizeof(UpdateOnlineGameCompleteDelegate));

	this->ProcessEvent(uFnAddUpdateOnlineGameCompleteDelegate, &AddUpdateOnlineGameCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.OnUpdateOnlineGameComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineGameInterfaceImpl::OnUpdateOnlineGameComplete(const class FName& SessionName, bool bWasSuccessful)
{
	static UFunction* uFnOnUpdateOnlineGameComplete = nullptr;

	if (!uFnOnUpdateOnlineGameComplete)
	{
		uFnOnUpdateOnlineGameComplete = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.OnUpdateOnlineGameComplete");
	}

	UOnlineGameInterfaceImpl_execOnUpdateOnlineGameComplete_Params OnUpdateOnlineGameComplete_Params;
	memset(&OnUpdateOnlineGameComplete_Params, 0, sizeof(OnUpdateOnlineGameComplete_Params));
	memcpy(&OnUpdateOnlineGameComplete_Params.SessionName, &SessionName, sizeof(SessionName));
	OnUpdateOnlineGameComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnUpdateOnlineGameComplete, &OnUpdateOnlineGameComplete_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.UpdateOnlineGame
// [0x00024000] (FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)
// class UOnlineGameSettings*     UpdatedGameSettings            (CPF_Parm)
// uint32_t                       bShouldRefreshOnlineData       (CPF_OptionalParm | CPF_Parm)

bool UOnlineGameInterfaceImpl::UpdateOnlineGame(const class FName& SessionName, class UOnlineGameSettings* UpdatedGameSettings, bool optionalBShouldRefreshOnlineData)
{
	static UFunction* uFnUpdateOnlineGame = nullptr;

	if (!uFnUpdateOnlineGame)
	{
		uFnUpdateOnlineGame = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.UpdateOnlineGame");
	}

	UOnlineGameInterfaceImpl_execUpdateOnlineGame_Params UpdateOnlineGame_Params;
	memset(&UpdateOnlineGame_Params, 0, sizeof(UpdateOnlineGame_Params));
	memcpy(&UpdateOnlineGame_Params.SessionName, &SessionName, sizeof(SessionName));
	UpdateOnlineGame_Params.UpdatedGameSettings = UpdatedGameSettings;
	UpdateOnlineGame_Params.bShouldRefreshOnlineData = optionalBShouldRefreshOnlineData;

	this->ProcessEvent(uFnUpdateOnlineGame, &UpdateOnlineGame_Params, nullptr);

	return UpdateOnlineGame_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.ClearCreateOnlineGameCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         CreateOnlineGameCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::ClearCreateOnlineGameCompleteDelegate(const struct FScriptDelegate& CreateOnlineGameCompleteDelegate)
{
	static UFunction* uFnClearCreateOnlineGameCompleteDelegate = nullptr;

	if (!uFnClearCreateOnlineGameCompleteDelegate)
	{
		uFnClearCreateOnlineGameCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.ClearCreateOnlineGameCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execClearCreateOnlineGameCompleteDelegate_Params ClearCreateOnlineGameCompleteDelegate_Params;
	memset(&ClearCreateOnlineGameCompleteDelegate_Params, 0, sizeof(ClearCreateOnlineGameCompleteDelegate_Params));
	memcpy(&ClearCreateOnlineGameCompleteDelegate_Params.CreateOnlineGameCompleteDelegate, &CreateOnlineGameCompleteDelegate, sizeof(CreateOnlineGameCompleteDelegate));

	this->ProcessEvent(uFnClearCreateOnlineGameCompleteDelegate, &ClearCreateOnlineGameCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.AddCreateOnlineGameCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         CreateOnlineGameCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceImpl::AddCreateOnlineGameCompleteDelegate(const struct FScriptDelegate& CreateOnlineGameCompleteDelegate)
{
	static UFunction* uFnAddCreateOnlineGameCompleteDelegate = nullptr;

	if (!uFnAddCreateOnlineGameCompleteDelegate)
	{
		uFnAddCreateOnlineGameCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.AddCreateOnlineGameCompleteDelegate");
	}

	UOnlineGameInterfaceImpl_execAddCreateOnlineGameCompleteDelegate_Params AddCreateOnlineGameCompleteDelegate_Params;
	memset(&AddCreateOnlineGameCompleteDelegate_Params, 0, sizeof(AddCreateOnlineGameCompleteDelegate_Params));
	memcpy(&AddCreateOnlineGameCompleteDelegate_Params.CreateOnlineGameCompleteDelegate, &CreateOnlineGameCompleteDelegate, sizeof(CreateOnlineGameCompleteDelegate));

	this->ProcessEvent(uFnAddCreateOnlineGameCompleteDelegate, &AddCreateOnlineGameCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.OnCreateOnlineGameComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineGameInterfaceImpl::OnCreateOnlineGameComplete(const class FName& SessionName, bool bWasSuccessful)
{
	static UFunction* uFnOnCreateOnlineGameComplete = nullptr;

	if (!uFnOnCreateOnlineGameComplete)
	{
		uFnOnCreateOnlineGameComplete = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.OnCreateOnlineGameComplete");
	}

	UOnlineGameInterfaceImpl_execOnCreateOnlineGameComplete_Params OnCreateOnlineGameComplete_Params;
	memset(&OnCreateOnlineGameComplete_Params, 0, sizeof(OnCreateOnlineGameComplete_Params));
	memcpy(&OnCreateOnlineGameComplete_Params.SessionName, &SessionName, sizeof(SessionName));
	OnCreateOnlineGameComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnCreateOnlineGameComplete, &OnCreateOnlineGameComplete_Params, nullptr);
}

// Function IpDrv.OnlineGameInterfaceImpl.CreateOnlineGame
// [0x00020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        HostingPlayerNum               (CPF_Parm)
// class FName                    SessionName                    (CPF_Parm)
// class UOnlineGameSettings*     NewGameSettings                (CPF_Parm)

bool UOnlineGameInterfaceImpl::CreateOnlineGame(uint8_t HostingPlayerNum, const class FName& SessionName, class UOnlineGameSettings* NewGameSettings)
{
	static UFunction* uFnCreateOnlineGame = nullptr;

	if (!uFnCreateOnlineGame)
	{
		uFnCreateOnlineGame = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.CreateOnlineGame");
	}

	UOnlineGameInterfaceImpl_execCreateOnlineGame_Params CreateOnlineGame_Params;
	memset(&CreateOnlineGame_Params, 0, sizeof(CreateOnlineGame_Params));
	CreateOnlineGame_Params.HostingPlayerNum = static_cast<uint8_t>(HostingPlayerNum);
	memcpy(&CreateOnlineGame_Params.SessionName, &SessionName, sizeof(SessionName));
	CreateOnlineGame_Params.NewGameSettings = NewGameSettings;

	uFnCreateOnlineGame->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnCreateOnlineGame, &CreateOnlineGame_Params, nullptr);
	uFnCreateOnlineGame->FunctionFlags |= 0x400;

	return CreateOnlineGame_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.GetGameSearch
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UOnlineGameSearch*       ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

class UOnlineGameSearch* UOnlineGameInterfaceImpl::GetGameSearch()
{
	static UFunction* uFnGetGameSearch = nullptr;

	if (!uFnGetGameSearch)
	{
		uFnGetGameSearch = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.GetGameSearch");
	}

	UOnlineGameInterfaceImpl_execGetGameSearch_Params GetGameSearch_Params;
	memset(&GetGameSearch_Params, 0, sizeof(GetGameSearch_Params));

	this->ProcessEvent(uFnGetGameSearch, &GetGameSearch_Params, nullptr);

	return GetGameSearch_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.GetGameSettings
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UOnlineGameSettings*     ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)

class UOnlineGameSettings* UOnlineGameInterfaceImpl::GetGameSettings(const class FName& SessionName)
{
	static UFunction* uFnGetGameSettings = nullptr;

	if (!uFnGetGameSettings)
	{
		uFnGetGameSettings = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.GetGameSettings");
	}

	UOnlineGameInterfaceImpl_execGetGameSettings_Params GetGameSettings_Params;
	memset(&GetGameSettings_Params, 0, sizeof(GetGameSettings_Params));
	memcpy(&GetGameSettings_Params.SessionName, &SessionName, sizeof(SessionName));

	this->ProcessEvent(uFnGetGameSettings, &GetGameSettings_Params, nullptr);

	return GetGameSettings_Params.ReturnValue;
}

// Function IpDrv.OnlineGameInterfaceImpl.OnFindOnlineGamesComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineGameInterfaceImpl::OnFindOnlineGamesComplete(bool bWasSuccessful)
{
	static UFunction* uFnOnFindOnlineGamesComplete = nullptr;

	if (!uFnOnFindOnlineGamesComplete)
	{
		uFnOnFindOnlineGamesComplete = UFunction::FindFunction("Function IpDrv.OnlineGameInterfaceImpl.OnFindOnlineGamesComplete");
	}

	UOnlineGameInterfaceImpl_execOnFindOnlineGamesComplete_Params OnFindOnlineGamesComplete_Params;
	memset(&OnFindOnlineGamesComplete_Params, 0, sizeof(OnFindOnlineGamesComplete_Params));
	OnFindOnlineGamesComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnFindOnlineGamesComplete, &OnFindOnlineGamesComplete_Params, nullptr);
}

// Function IpDrv.OnlineImageDownloaderWeb.GetImageType
// [0x00022401] (FUNC_Final | FUNC_Native | FUNC_Static | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// EImageType                     ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  ContentType                    (CPF_Parm | CPF_NeedCtorLink)

EImageType UOnlineImageDownloaderWeb::GetImageType(const class FString& ContentType)
{
	static UFunction* uFnGetImageType = nullptr;

	if (!uFnGetImageType)
	{
		uFnGetImageType = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.GetImageType");
	}

	UOnlineImageDownloaderWeb_execGetImageType_Params GetImageType_Params;
	memset(&GetImageType_Params, 0, sizeof(GetImageType_Params));
	memcpy(&GetImageType_Params.ContentType, &ContentType, sizeof(ContentType));

	uFnGetImageType->FunctionFlags &= ~0x400;
	UOnlineImageDownloaderWeb::StaticClass()->ProcessEvent(uFnGetImageType, &GetImageType_Params, nullptr);
	uFnGetImageType->FunctionFlags |= 0x400;

	return static_cast<EImageType>(GetImageType_Params.ReturnValue);
}

// Function IpDrv.OnlineImageDownloaderWeb.QueueURLForDownload
// [0x00040003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// class FString                  NewURL                         (CPF_Parm | CPF_NeedCtorLink)
// struct FScriptDelegate         InternalCallbackOnComplete     (CPF_Parm | CPF_NeedCtorLink)
// struct FScriptDelegate         ExternalCallback               (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bSupportSRGB                   (CPF_Parm)

void UOnlineImageDownloaderWeb::QueueURLForDownload(const class FString& NewURL, const struct FScriptDelegate& InternalCallbackOnComplete, const struct FScriptDelegate& ExternalCallback, bool bSupportSRGB)
{
	static UFunction* uFnQueueURLForDownload = nullptr;

	if (!uFnQueueURLForDownload)
	{
		uFnQueueURLForDownload = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.QueueURLForDownload");
	}

	UOnlineImageDownloaderWeb_execQueueURLForDownload_Params QueueURLForDownload_Params;
	memset(&QueueURLForDownload_Params, 0, sizeof(QueueURLForDownload_Params));
	memcpy(&QueueURLForDownload_Params.NewURL, &NewURL, sizeof(NewURL));
	memcpy(&QueueURLForDownload_Params.InternalCallbackOnComplete, &InternalCallbackOnComplete, sizeof(InternalCallbackOnComplete));
	memcpy(&QueueURLForDownload_Params.ExternalCallback, &ExternalCallback, sizeof(ExternalCallback));
	QueueURLForDownload_Params.bSupportSRGB = bSupportSRGB;

	this->ProcessEvent(uFnQueueURLForDownload, &QueueURLForDownload_Params, nullptr);
}

// Function IpDrv.OnlineImageDownloaderWeb.DebugDraw
// [0x00820003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasDefaults | FUNC_AllFlags)
// Parameter Info:
// class UCanvas*                 Canvas                         (CPF_Parm)

void UOnlineImageDownloaderWeb::DebugDraw(class UCanvas* Canvas)
{
	static UFunction* uFnDebugDraw = nullptr;

	if (!uFnDebugDraw)
	{
		uFnDebugDraw = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.DebugDraw");
	}

	UOnlineImageDownloaderWeb_execDebugDraw_Params DebugDraw_Params;
	memset(&DebugDraw_Params, 0, sizeof(DebugDraw_Params));
	DebugDraw_Params.Canvas = Canvas;

	this->ProcessEvent(uFnDebugDraw, &DebugDraw_Params, nullptr);
}

// Function IpDrv.OnlineImageDownloaderWeb.OnDownloadComplete
// [0x00040003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   OriginalRequest                (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bDidSucceed                    (CPF_Parm)

void UOnlineImageDownloaderWeb::OnDownloadComplete(class UHttpRequestInterface* OriginalRequest, class UHttpResponseInterface* Response, bool bDidSucceed)
{
	static UFunction* uFnOnDownloadComplete = nullptr;

	if (!uFnOnDownloadComplete)
	{
		uFnOnDownloadComplete = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.OnDownloadComplete");
	}

	UOnlineImageDownloaderWeb_execOnDownloadComplete_Params OnDownloadComplete_Params;
	memset(&OnDownloadComplete_Params, 0, sizeof(OnDownloadComplete_Params));
	OnDownloadComplete_Params.OriginalRequest = OriginalRequest;
	OnDownloadComplete_Params.Response = Response;
	OnDownloadComplete_Params.bDidSucceed = bDidSucceed;

	this->ProcessEvent(uFnOnDownloadComplete, &OnDownloadComplete_Params, nullptr);
}

// Function IpDrv.OnlineImageDownloaderWeb.DownloadNextImage
// [0x00040003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_AllFlags)
// Parameter Info:

void UOnlineImageDownloaderWeb::DownloadNextImage()
{
	static UFunction* uFnDownloadNextImage = nullptr;

	if (!uFnDownloadNextImage)
	{
		uFnDownloadNextImage = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.DownloadNextImage");
	}

	UOnlineImageDownloaderWeb_execDownloadNextImage_Params DownloadNextImage_Params;
	memset(&DownloadNextImage_Params, 0, sizeof(DownloadNextImage_Params));

	this->ProcessEvent(uFnDownloadNextImage, &DownloadNextImage_Params, nullptr);
}

// Function IpDrv.OnlineImageDownloaderWeb.RequestOnlineImages
// [0x00424002] (FUNC_Defined | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         FinishedCallback               (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bSupportSRGB                   (CPF_OptionalParm | CPF_Parm)
// class TArray<class FString>    URLs                           (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineImageDownloaderWeb::RequestOnlineImages(const struct FScriptDelegate& FinishedCallback, bool optionalBSupportSRGB, class TArray<class FString>& outURLs)
{
	static UFunction* uFnRequestOnlineImages = nullptr;

	if (!uFnRequestOnlineImages)
	{
		uFnRequestOnlineImages = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.RequestOnlineImages");
	}

	UOnlineImageDownloaderWeb_execRequestOnlineImages_Params RequestOnlineImages_Params;
	memset(&RequestOnlineImages_Params, 0, sizeof(RequestOnlineImages_Params));
	memcpy(&RequestOnlineImages_Params.FinishedCallback, &FinishedCallback, sizeof(FinishedCallback));
	RequestOnlineImages_Params.bSupportSRGB = optionalBSupportSRGB;
	memcpy(&RequestOnlineImages_Params.URLs, &outURLs, sizeof(outURLs));

	this->ProcessEvent(uFnRequestOnlineImages, &RequestOnlineImages_Params, nullptr);

	memcpy(&outURLs, &RequestOnlineImages_Params.URLs, sizeof(RequestOnlineImages_Params.URLs));
}

// Function IpDrv.OnlineImageDownloaderWeb.GetOnlineImageTexture
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UTexture*                ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  URL                            (CPF_Parm | CPF_NeedCtorLink)

class UTexture* UOnlineImageDownloaderWeb::GetOnlineImageTexture(const class FString& URL)
{
	static UFunction* uFnGetOnlineImageTexture = nullptr;

	if (!uFnGetOnlineImageTexture)
	{
		uFnGetOnlineImageTexture = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.GetOnlineImageTexture");
	}

	UOnlineImageDownloaderWeb_execGetOnlineImageTexture_Params GetOnlineImageTexture_Params;
	memset(&GetOnlineImageTexture_Params, 0, sizeof(GetOnlineImageTexture_Params));
	memcpy(&GetOnlineImageTexture_Params.URL, &URL, sizeof(URL));

	this->ProcessEvent(uFnGetOnlineImageTexture, &GetOnlineImageTexture_Params, nullptr);

	return GetOnlineImageTexture_Params.ReturnValue;
}

// Function IpDrv.OnlineImageDownloaderWeb.ClearQueue
// [0x00040401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_AllFlags)
// Parameter Info:

void UOnlineImageDownloaderWeb::ClearQueue()
{
	static UFunction* uFnClearQueue = nullptr;

	if (!uFnClearQueue)
	{
		uFnClearQueue = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.ClearQueue");
	}

	UOnlineImageDownloaderWeb_execClearQueue_Params ClearQueue_Params;
	memset(&ClearQueue_Params, 0, sizeof(ClearQueue_Params));

	uFnClearQueue->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClearQueue, &ClearQueue_Params, nullptr);
	uFnClearQueue->FunctionFlags |= 0x400;
}

// Function IpDrv.OnlineImageDownloaderWeb.Dequeue
// [0x00040401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class FString UOnlineImageDownloaderWeb::Dequeue()
{
	static UFunction* uFnDequeue = nullptr;

	if (!uFnDequeue)
	{
		uFnDequeue = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.Dequeue");
	}

	UOnlineImageDownloaderWeb_execDequeue_Params Dequeue_Params;
	memset(&Dequeue_Params, 0, sizeof(Dequeue_Params));

	uFnDequeue->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnDequeue, &Dequeue_Params, nullptr);
	uFnDequeue->FunctionFlags |= 0x400;

	return Dequeue_Params.ReturnValue;
}

// Function IpDrv.OnlineImageDownloaderWeb.Enqueue
// [0x00040401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// class FString                  URL                            (CPF_Parm | CPF_NeedCtorLink)

void UOnlineImageDownloaderWeb::Enqueue(const class FString& URL)
{
	static UFunction* uFnEnqueue = nullptr;

	if (!uFnEnqueue)
	{
		uFnEnqueue = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.Enqueue");
	}

	UOnlineImageDownloaderWeb_execEnqueue_Params Enqueue_Params;
	memset(&Enqueue_Params, 0, sizeof(Enqueue_Params));
	memcpy(&Enqueue_Params.URL, &URL, sizeof(URL));

	uFnEnqueue->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnEnqueue, &Enqueue_Params, nullptr);
	uFnEnqueue->FunctionFlags |= 0x400;
}

// Function IpDrv.OnlineImageDownloaderWeb.ClearActiveDownloads
// [0x00040401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_AllFlags)
// Parameter Info:

void UOnlineImageDownloaderWeb::ClearActiveDownloads()
{
	static UFunction* uFnClearActiveDownloads = nullptr;

	if (!uFnClearActiveDownloads)
	{
		uFnClearActiveDownloads = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.ClearActiveDownloads");
	}

	UOnlineImageDownloaderWeb_execClearActiveDownloads_Params ClearActiveDownloads_Params;
	memset(&ClearActiveDownloads_Params, 0, sizeof(ClearActiveDownloads_Params));

	uFnClearActiveDownloads->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClearActiveDownloads, &ClearActiveDownloads_Params, nullptr);
	uFnClearActiveDownloads->FunctionFlags |= 0x400;
}

// Function IpDrv.OnlineImageDownloaderWeb.ClearCompletedDownloads
// [0x00040401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_AllFlags)
// Parameter Info:

void UOnlineImageDownloaderWeb::ClearCompletedDownloads()
{
	static UFunction* uFnClearCompletedDownloads = nullptr;

	if (!uFnClearCompletedDownloads)
	{
		uFnClearCompletedDownloads = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.ClearCompletedDownloads");
	}

	UOnlineImageDownloaderWeb_execClearCompletedDownloads_Params ClearCompletedDownloads_Params;
	memset(&ClearCompletedDownloads_Params, 0, sizeof(ClearCompletedDownloads_Params));

	uFnClearCompletedDownloads->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClearCompletedDownloads, &ClearCompletedDownloads_Params, nullptr);
	uFnClearCompletedDownloads->FunctionFlags |= 0x400;
}

// Function IpDrv.OnlineImageDownloaderWeb.HandleImageDecoded_Native
// [0x00440401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  RequestedURL                   (CPF_Parm | CPF_NeedCtorLink)
// struct FImageLayout            DecodedImage                   (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineImageDownloaderWeb::HandleImageDecoded_Native(const class FString& RequestedURL, struct FImageLayout& outDecodedImage)
{
	static UFunction* uFnHandleImageDecoded_Native = nullptr;

	if (!uFnHandleImageDecoded_Native)
	{
		uFnHandleImageDecoded_Native = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.HandleImageDecoded_Native");
	}

	UOnlineImageDownloaderWeb_execHandleImageDecoded_Native_Params HandleImageDecoded_Native_Params;
	memset(&HandleImageDecoded_Native_Params, 0, sizeof(HandleImageDecoded_Native_Params));
	memcpy(&HandleImageDecoded_Native_Params.RequestedURL, &RequestedURL, sizeof(RequestedURL));
	memcpy(&HandleImageDecoded_Native_Params.DecodedImage, &outDecodedImage, sizeof(outDecodedImage));

	uFnHandleImageDecoded_Native->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnHandleImageDecoded_Native, &HandleImageDecoded_Native_Params, nullptr);
	uFnHandleImageDecoded_Native->FunctionFlags |= 0x400;

	memcpy(&outDecodedImage, &HandleImageDecoded_Native_Params.DecodedImage, sizeof(HandleImageDecoded_Native_Params.DecodedImage));
}

// Function IpDrv.OnlineImageDownloaderWeb.HandleImageDecoded
// [0x00440003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  RequestedURL                   (CPF_Parm | CPF_NeedCtorLink)
// struct FImageLayout            DecodedImage                   (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineImageDownloaderWeb::HandleImageDecoded(const class FString& RequestedURL, struct FImageLayout& outDecodedImage)
{
	static UFunction* uFnHandleImageDecoded = nullptr;

	if (!uFnHandleImageDecoded)
	{
		uFnHandleImageDecoded = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.HandleImageDecoded");
	}

	UOnlineImageDownloaderWeb_execHandleImageDecoded_Params HandleImageDecoded_Params;
	memset(&HandleImageDecoded_Params, 0, sizeof(HandleImageDecoded_Params));
	memcpy(&HandleImageDecoded_Params.RequestedURL, &RequestedURL, sizeof(RequestedURL));
	memcpy(&HandleImageDecoded_Params.DecodedImage, &outDecodedImage, sizeof(outDecodedImage));

	this->ProcessEvent(uFnHandleImageDecoded, &HandleImageDecoded_Params, nullptr);

	memcpy(&outDecodedImage, &HandleImageDecoded_Params.DecodedImage, sizeof(HandleImageDecoded_Params.DecodedImage));
}

// Function IpDrv.OnlineImageDownloaderWeb.RequeueFailedURL
// [0x00040401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// class FString                  URL                            (CPF_Parm | CPF_NeedCtorLink)

void UOnlineImageDownloaderWeb::RequeueFailedURL(const class FString& URL)
{
	static UFunction* uFnRequeueFailedURL = nullptr;

	if (!uFnRequeueFailedURL)
	{
		uFnRequeueFailedURL = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.RequeueFailedURL");
	}

	UOnlineImageDownloaderWeb_execRequeueFailedURL_Params RequeueFailedURL_Params;
	memset(&RequeueFailedURL_Params, 0, sizeof(RequeueFailedURL_Params));
	memcpy(&RequeueFailedURL_Params.URL, &URL, sizeof(URL));

	uFnRequeueFailedURL->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnRequeueFailedURL, &RequeueFailedURL_Params, nullptr);
	uFnRequeueFailedURL->FunctionFlags |= 0x400;
}

// Function IpDrv.OnlineImageDownloaderWeb.DownloadNextQueuedURL
// [0x00040401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_AllFlags)
// Parameter Info:

void UOnlineImageDownloaderWeb::DownloadNextQueuedURL()
{
	static UFunction* uFnDownloadNextQueuedURL = nullptr;

	if (!uFnDownloadNextQueuedURL)
	{
		uFnDownloadNextQueuedURL = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.DownloadNextQueuedURL");
	}

	UOnlineImageDownloaderWeb_execDownloadNextQueuedURL_Params DownloadNextQueuedURL_Params;
	memset(&DownloadNextQueuedURL_Params, 0, sizeof(DownloadNextQueuedURL_Params));

	uFnDownloadNextQueuedURL->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnDownloadNextQueuedURL, &DownloadNextQueuedURL_Params, nullptr);
	uFnDownloadNextQueuedURL->FunctionFlags |= 0x400;
}

// Function IpDrv.OnlineImageDownloaderWeb.UpdateActiveDownloadFromResponse
// [0x00040401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// class FString                  URL                            (CPF_Parm | CPF_NeedCtorLink)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// struct FScriptDelegate         OnDecodedCallback              (CPF_Parm | CPF_NeedCtorLink)

void UOnlineImageDownloaderWeb::UpdateActiveDownloadFromResponse(const class FString& URL, class UHttpResponseInterface* Response, const struct FScriptDelegate& OnDecodedCallback)
{
	static UFunction* uFnUpdateActiveDownloadFromResponse = nullptr;

	if (!uFnUpdateActiveDownloadFromResponse)
	{
		uFnUpdateActiveDownloadFromResponse = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.UpdateActiveDownloadFromResponse");
	}

	UOnlineImageDownloaderWeb_execUpdateActiveDownloadFromResponse_Params UpdateActiveDownloadFromResponse_Params;
	memset(&UpdateActiveDownloadFromResponse_Params, 0, sizeof(UpdateActiveDownloadFromResponse_Params));
	memcpy(&UpdateActiveDownloadFromResponse_Params.URL, &URL, sizeof(URL));
	UpdateActiveDownloadFromResponse_Params.Response = Response;
	memcpy(&UpdateActiveDownloadFromResponse_Params.OnDecodedCallback, &OnDecodedCallback, sizeof(OnDecodedCallback));

	uFnUpdateActiveDownloadFromResponse->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnUpdateActiveDownloadFromResponse, &UpdateActiveDownloadFromResponse_Params, nullptr);
	uFnUpdateActiveDownloadFromResponse->FunctionFlags |= 0x400;
}

// Function IpDrv.OnlineImageDownloaderWeb.MarkActiveDownloadFailed
// [0x00040401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// class FString                  URL                            (CPF_Parm | CPF_NeedCtorLink)

void UOnlineImageDownloaderWeb::MarkActiveDownloadFailed(const class FString& URL)
{
	static UFunction* uFnMarkActiveDownloadFailed = nullptr;

	if (!uFnMarkActiveDownloadFailed)
	{
		uFnMarkActiveDownloadFailed = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.MarkActiveDownloadFailed");
	}

	UOnlineImageDownloaderWeb_execMarkActiveDownloadFailed_Params MarkActiveDownloadFailed_Params;
	memset(&MarkActiveDownloadFailed_Params, 0, sizeof(MarkActiveDownloadFailed_Params));
	memcpy(&MarkActiveDownloadFailed_Params.URL, &URL, sizeof(URL));

	uFnMarkActiveDownloadFailed->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnMarkActiveDownloadFailed, &MarkActiveDownloadFailed_Params, nullptr);
	uFnMarkActiveDownloadFailed->FunctionFlags |= 0x400;
}

// Function IpDrv.OnlineImageDownloaderWeb.QueueURLForDownloadInternal
// [0x00040401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// class FString                  NewURL                         (CPF_Parm | CPF_NeedCtorLink)
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UTexture2DDynamic*       TextureHolder                  (CPF_Parm)
// struct FScriptDelegate         OnDecodedCallback              (CPF_Parm | CPF_NeedCtorLink)

void UOnlineImageDownloaderWeb::QueueURLForDownloadInternal(const class FString& NewURL, class UHttpRequestInterface* Request, class UTexture2DDynamic* TextureHolder, const struct FScriptDelegate& OnDecodedCallback)
{
	static UFunction* uFnQueueURLForDownloadInternal = nullptr;

	if (!uFnQueueURLForDownloadInternal)
	{
		uFnQueueURLForDownloadInternal = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.QueueURLForDownloadInternal");
	}

	UOnlineImageDownloaderWeb_execQueueURLForDownloadInternal_Params QueueURLForDownloadInternal_Params;
	memset(&QueueURLForDownloadInternal_Params, 0, sizeof(QueueURLForDownloadInternal_Params));
	memcpy(&QueueURLForDownloadInternal_Params.NewURL, &NewURL, sizeof(NewURL));
	QueueURLForDownloadInternal_Params.Request = Request;
	QueueURLForDownloadInternal_Params.TextureHolder = TextureHolder;
	memcpy(&QueueURLForDownloadInternal_Params.OnDecodedCallback, &OnDecodedCallback, sizeof(OnDecodedCallback));

	uFnQueueURLForDownloadInternal->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnQueueURLForDownloadInternal, &QueueURLForDownloadInternal_Params, nullptr);
	uFnQueueURLForDownloadInternal->FunctionFlags |= 0x400;
}

// Function IpDrv.OnlineImageDownloaderWeb.AddCallbackToDownload
// [0x00040401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// class FString                  URL                            (CPF_Parm | CPF_NeedCtorLink)
// struct FScriptDelegate         NewCallback                    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineImageDownloaderWeb::AddCallbackToDownload(const class FString& URL, const struct FScriptDelegate& NewCallback)
{
	static UFunction* uFnAddCallbackToDownload = nullptr;

	if (!uFnAddCallbackToDownload)
	{
		uFnAddCallbackToDownload = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.AddCallbackToDownload");
	}

	UOnlineImageDownloaderWeb_execAddCallbackToDownload_Params AddCallbackToDownload_Params;
	memset(&AddCallbackToDownload_Params, 0, sizeof(AddCallbackToDownload_Params));
	memcpy(&AddCallbackToDownload_Params.URL, &URL, sizeof(URL));
	memcpy(&AddCallbackToDownload_Params.NewCallback, &NewCallback, sizeof(NewCallback));

	uFnAddCallbackToDownload->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAddCallbackToDownload, &AddCallbackToDownload_Params, nullptr);
	uFnAddCallbackToDownload->FunctionFlags |= 0x400;
}

// Function IpDrv.OnlineImageDownloaderWeb.GetDownload
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FOnlineImageDownload    ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  URL                            (CPF_Parm | CPF_NeedCtorLink)

struct FOnlineImageDownload UOnlineImageDownloaderWeb::GetDownload(const class FString& URL)
{
	static UFunction* uFnGetDownload = nullptr;

	if (!uFnGetDownload)
	{
		uFnGetDownload = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.GetDownload");
	}

	UOnlineImageDownloaderWeb_execGetDownload_Params GetDownload_Params;
	memset(&GetDownload_Params, 0, sizeof(GetDownload_Params));
	memcpy(&GetDownload_Params.URL, &URL, sizeof(URL));

	uFnGetDownload->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetDownload, &GetDownload_Params, nullptr);
	uFnGetDownload->FunctionFlags |= 0x400;

	return GetDownload_Params.ReturnValue;
}

// Function IpDrv.OnlineImageDownloaderWeb.IsURLQueued
// [0x00040401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  URL                            (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineImageDownloaderWeb::IsURLQueued(const class FString& URL)
{
	static UFunction* uFnIsURLQueued = nullptr;

	if (!uFnIsURLQueued)
	{
		uFnIsURLQueued = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.IsURLQueued");
	}

	UOnlineImageDownloaderWeb_execIsURLQueued_Params IsURLQueued_Params;
	memset(&IsURLQueued_Params, 0, sizeof(IsURLQueued_Params));
	memcpy(&IsURLQueued_Params.URL, &URL, sizeof(URL));

	uFnIsURLQueued->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnIsURLQueued, &IsURLQueued_Params, nullptr);
	uFnIsURLQueued->FunctionFlags |= 0x400;

	return IsURLQueued_Params.ReturnValue;
}

// Function IpDrv.OnlineImageDownloaderWeb.IsURLActive
// [0x00040401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  URL                            (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineImageDownloaderWeb::IsURLActive(const class FString& URL)
{
	static UFunction* uFnIsURLActive = nullptr;

	if (!uFnIsURLActive)
	{
		uFnIsURLActive = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.IsURLActive");
	}

	UOnlineImageDownloaderWeb_execIsURLActive_Params IsURLActive_Params;
	memset(&IsURLActive_Params, 0, sizeof(IsURLActive_Params));
	memcpy(&IsURLActive_Params.URL, &URL, sizeof(URL));

	uFnIsURLActive->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnIsURLActive, &IsURLActive_Params, nullptr);
	uFnIsURLActive->FunctionFlags |= 0x400;

	return IsURLActive_Params.ReturnValue;
}

// Function IpDrv.OnlineImageDownloaderWeb.DidURLFail
// [0x00040401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  URL                            (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineImageDownloaderWeb::DidURLFail(const class FString& URL)
{
	static UFunction* uFnDidURLFail = nullptr;

	if (!uFnDidURLFail)
	{
		uFnDidURLFail = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.DidURLFail");
	}

	UOnlineImageDownloaderWeb_execDidURLFail_Params DidURLFail_Params;
	memset(&DidURLFail_Params, 0, sizeof(DidURLFail_Params));
	memcpy(&DidURLFail_Params.URL, &URL, sizeof(URL));

	uFnDidURLFail->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnDidURLFail, &DidURLFail_Params, nullptr);
	uFnDidURLFail->FunctionFlags |= 0x400;

	return DidURLFail_Params.ReturnValue;
}

// Function IpDrv.OnlineImageDownloaderWeb.DidURLSucceed
// [0x00040401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  URL                            (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineImageDownloaderWeb::DidURLSucceed(const class FString& URL)
{
	static UFunction* uFnDidURLSucceed = nullptr;

	if (!uFnDidURLSucceed)
	{
		uFnDidURLSucceed = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.DidURLSucceed");
	}

	UOnlineImageDownloaderWeb_execDidURLSucceed_Params DidURLSucceed_Params;
	memset(&DidURLSucceed_Params, 0, sizeof(DidURLSucceed_Params));
	memcpy(&DidURLSucceed_Params.URL, &URL, sizeof(URL));

	uFnDidURLSucceed->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnDidURLSucceed, &DidURLSucceed_Params, nullptr);
	uFnDidURLSucceed->FunctionFlags |= 0x400;

	return DidURLSucceed_Params.ReturnValue;
}

// Function IpDrv.OnlineImageDownloaderWeb.IsURLTracked
// [0x00040401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  URL                            (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineImageDownloaderWeb::IsURLTracked(const class FString& URL)
{
	static UFunction* uFnIsURLTracked = nullptr;

	if (!uFnIsURLTracked)
	{
		uFnIsURLTracked = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.IsURLTracked");
	}

	UOnlineImageDownloaderWeb_execIsURLTracked_Params IsURLTracked_Params;
	memset(&IsURLTracked_Params, 0, sizeof(IsURLTracked_Params));
	memcpy(&IsURLTracked_Params.URL, &URL, sizeof(URL));

	uFnIsURLTracked->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnIsURLTracked, &IsURLTracked_Params, nullptr);
	uFnIsURLTracked->FunctionFlags |= 0x400;

	return IsURLTracked_Params.ReturnValue;
}

// Function IpDrv.OnlineImageDownloaderWeb.AllValues
// [0x00444405] (FUNC_Final | FUNC_Iterator | FUNC_Native | FUNC_OptionalParm | FUNC_Private | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// int32_t                        StartIndex                     (CPF_OptionalParm | CPF_Parm)
// int32_t                        MaxValues                      (CPF_OptionalParm | CPF_Parm)
// struct FOnlineImageDownload    OutImage                       (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineImageDownloaderWeb::AllValues(int32_t optionalStartIndex, int32_t optionalMaxValues, struct FOnlineImageDownload& outOutImage)
{
	static UFunction* uFnAllValues = nullptr;

	if (!uFnAllValues)
	{
		uFnAllValues = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.AllValues");
	}

	UOnlineImageDownloaderWeb_execAllValues_Params AllValues_Params;
	memset(&AllValues_Params, 0, sizeof(AllValues_Params));
	AllValues_Params.StartIndex = optionalStartIndex;
	AllValues_Params.MaxValues = optionalMaxValues;
	memcpy(&AllValues_Params.OutImage, &outOutImage, sizeof(outOutImage));

	uFnAllValues->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAllValues, &AllValues_Params, nullptr);
	uFnAllValues->FunctionFlags |= 0x400;

	memcpy(&outOutImage, &AllValues_Params.OutImage, sizeof(AllValues_Params.OutImage));
}

// Function IpDrv.OnlineImageDownloaderWeb.ClearPendingDownloads
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineImageDownloaderWeb::ClearPendingDownloads()
{
	static UFunction* uFnClearPendingDownloads = nullptr;

	if (!uFnClearPendingDownloads)
	{
		uFnClearPendingDownloads = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.ClearPendingDownloads");
	}

	UOnlineImageDownloaderWeb_execClearPendingDownloads_Params ClearPendingDownloads_Params;
	memset(&ClearPendingDownloads_Params, 0, sizeof(ClearPendingDownloads_Params));

	uFnClearPendingDownloads->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClearPendingDownloads, &ClearPendingDownloads_Params, nullptr);
	uFnClearPendingDownloads->FunctionFlags |= 0x400;
}

// Function IpDrv.OnlineImageDownloaderWeb.ClearAllDownloads
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineImageDownloaderWeb::ClearAllDownloads()
{
	static UFunction* uFnClearAllDownloads = nullptr;

	if (!uFnClearAllDownloads)
	{
		uFnClearAllDownloads = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.ClearAllDownloads");
	}

	UOnlineImageDownloaderWeb_execClearAllDownloads_Params ClearAllDownloads_Params;
	memset(&ClearAllDownloads_Params, 0, sizeof(ClearAllDownloads_Params));

	uFnClearAllDownloads->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClearAllDownloads, &ClearAllDownloads_Params, nullptr);
	uFnClearAllDownloads->FunctionFlags |= 0x400;
}

// Function IpDrv.OnlineImageDownloaderWeb.EventImageDecoded
// [0x00540001] (FUNC_Final | FUNC_Private | FUNC_Delegate | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  RequestURL                     (CPF_Parm | CPF_NeedCtorLink)
// struct FImageLayout            Image                          (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineImageDownloaderWeb::EventImageDecoded(const class FString& RequestURL, struct FImageLayout& outImage)
{
	static UFunction* uFnEventImageDecoded = nullptr;

	if (!uFnEventImageDecoded)
	{
		uFnEventImageDecoded = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.EventImageDecoded");
	}

	UOnlineImageDownloaderWeb_execEventImageDecoded_Params EventImageDecoded_Params;
	memset(&EventImageDecoded_Params, 0, sizeof(EventImageDecoded_Params));
	memcpy(&EventImageDecoded_Params.RequestURL, &RequestURL, sizeof(RequestURL));
	memcpy(&EventImageDecoded_Params.Image, &outImage, sizeof(outImage));

	this->ProcessEvent(uFnEventImageDecoded, &EventImageDecoded_Params, nullptr);

	memcpy(&outImage, &EventImageDecoded_Params.Image, sizeof(EventImageDecoded_Params.Image));
}

// Function IpDrv.OnlineImageDownloaderWeb.OnOnlineImageFinished
// [0x00180001] (FUNC_Final | FUNC_Protected | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FOnlineImageDownload    ImageInfo                      (CPF_Parm | CPF_NeedCtorLink)

void UOnlineImageDownloaderWeb::OnOnlineImageFinished(const struct FOnlineImageDownload& ImageInfo)
{
	static UFunction* uFnOnOnlineImageFinished = nullptr;

	if (!uFnOnOnlineImageFinished)
	{
		uFnOnOnlineImageFinished = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.OnOnlineImageFinished");
	}

	UOnlineImageDownloaderWeb_execOnOnlineImageFinished_Params OnOnlineImageFinished_Params;
	memset(&OnOnlineImageFinished_Params, 0, sizeof(OnOnlineImageFinished_Params));
	memcpy(&OnOnlineImageFinished_Params.ImageInfo, &ImageInfo, sizeof(ImageInfo));

	this->ProcessEvent(uFnOnOnlineImageFinished, &OnOnlineImageFinished_Params, nullptr);
}

// Function IpDrv.OnlineImageDownloaderWeb.Construct
// [0x400020802] (FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineImageDownloaderWeb::eventConstruct()
{
	static UFunction* uFnConstruct = nullptr;

	if (!uFnConstruct)
	{
		uFnConstruct = UFunction::FindFunction("Function IpDrv.OnlineImageDownloaderWeb.Construct");
	}

	UOnlineImageDownloaderWeb_eventConstruct_Params Construct_Params;
	memset(&Construct_Params, 0, sizeof(Construct_Params));

	this->ProcessEvent(uFnConstruct, &Construct_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.ClearHostStartPlayTogetherDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::ClearHostStartPlayTogetherDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnClearHostStartPlayTogetherDelegate = nullptr;

	if (!uFnClearHostStartPlayTogetherDelegate)
	{
		uFnClearHostStartPlayTogetherDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.ClearHostStartPlayTogetherDelegate");
	}

	UOnlineLobbyInterfaceImpl_execClearHostStartPlayTogetherDelegate_Params ClearHostStartPlayTogetherDelegate_Params;
	memset(&ClearHostStartPlayTogetherDelegate_Params, 0, sizeof(ClearHostStartPlayTogetherDelegate_Params));
	memcpy(&ClearHostStartPlayTogetherDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnClearHostStartPlayTogetherDelegate, &ClearHostStartPlayTogetherDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.AddHostStartPlayTogetherDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::AddHostStartPlayTogetherDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnAddHostStartPlayTogetherDelegate = nullptr;

	if (!uFnAddHostStartPlayTogetherDelegate)
	{
		uFnAddHostStartPlayTogetherDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.AddHostStartPlayTogetherDelegate");
	}

	UOnlineLobbyInterfaceImpl_execAddHostStartPlayTogetherDelegate_Params AddHostStartPlayTogetherDelegate_Params;
	memset(&AddHostStartPlayTogetherDelegate_Params, 0, sizeof(AddHostStartPlayTogetherDelegate_Params));
	memcpy(&AddHostStartPlayTogetherDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnAddHostStartPlayTogetherDelegate, &AddHostStartPlayTogetherDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.OnHostStartPlayTogether
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlineLobbyInterfaceImpl::OnHostStartPlayTogether(uint8_t LocalUserNum)
{
	static UFunction* uFnOnHostStartPlayTogether = nullptr;

	if (!uFnOnHostStartPlayTogether)
	{
		uFnOnHostStartPlayTogether = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.OnHostStartPlayTogether");
	}

	UOnlineLobbyInterfaceImpl_execOnHostStartPlayTogether_Params OnHostStartPlayTogether_Params;
	memset(&OnHostStartPlayTogether_Params, 0, sizeof(OnHostStartPlayTogether_Params));
	OnHostStartPlayTogether_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnOnHostStartPlayTogether, &OnHostStartPlayTogether_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.ClearLobbyErrorDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LobbyErrorDelegate             (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::ClearLobbyErrorDelegate(const struct FScriptDelegate& LobbyErrorDelegate)
{
	static UFunction* uFnClearLobbyErrorDelegate = nullptr;

	if (!uFnClearLobbyErrorDelegate)
	{
		uFnClearLobbyErrorDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.ClearLobbyErrorDelegate");
	}

	UOnlineLobbyInterfaceImpl_execClearLobbyErrorDelegate_Params ClearLobbyErrorDelegate_Params;
	memset(&ClearLobbyErrorDelegate_Params, 0, sizeof(ClearLobbyErrorDelegate_Params));
	memcpy(&ClearLobbyErrorDelegate_Params.LobbyErrorDelegate, &LobbyErrorDelegate, sizeof(LobbyErrorDelegate));

	this->ProcessEvent(uFnClearLobbyErrorDelegate, &ClearLobbyErrorDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.AddLobbyErrorDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LobbyErrorDelegate             (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::AddLobbyErrorDelegate(const struct FScriptDelegate& LobbyErrorDelegate)
{
	static UFunction* uFnAddLobbyErrorDelegate = nullptr;

	if (!uFnAddLobbyErrorDelegate)
	{
		uFnAddLobbyErrorDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.AddLobbyErrorDelegate");
	}

	UOnlineLobbyInterfaceImpl_execAddLobbyErrorDelegate_Params AddLobbyErrorDelegate_Params;
	memset(&AddLobbyErrorDelegate_Params, 0, sizeof(AddLobbyErrorDelegate_Params));
	memcpy(&AddLobbyErrorDelegate_Params.LobbyErrorDelegate, &LobbyErrorDelegate, sizeof(LobbyErrorDelegate));

	this->ProcessEvent(uFnAddLobbyErrorDelegate, &AddLobbyErrorDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.OnLobbyError
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::OnLobbyError(const class FString& Error)
{
	static UFunction* uFnOnLobbyError = nullptr;

	if (!uFnOnLobbyError)
	{
		uFnOnLobbyError = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.OnLobbyError");
	}

	UOnlineLobbyInterfaceImpl_execOnLobbyError_Params OnLobbyError_Params;
	memset(&OnLobbyError_Params, 0, sizeof(OnLobbyError_Params));
	memcpy(&OnLobbyError_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnLobbyError, &OnLobbyError_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.GetLobbyMembers
// [0x00420803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)
// class TArray<struct FLobbyMember> Members                        (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineLobbyInterfaceImpl::eventGetLobbyMembers(struct FUniqueLobbyId& outLobbyId, class TArray<struct FLobbyMember>& outMembers)
{
	static UFunction* uFnGetLobbyMembers = nullptr;

	if (!uFnGetLobbyMembers)
	{
		uFnGetLobbyMembers = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.GetLobbyMembers");
	}

	UOnlineLobbyInterfaceImpl_eventGetLobbyMembers_Params GetLobbyMembers_Params;
	memset(&GetLobbyMembers_Params, 0, sizeof(GetLobbyMembers_Params));
	memcpy(&GetLobbyMembers_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));
	memcpy(&GetLobbyMembers_Params.Members, &outMembers, sizeof(outMembers));

	this->ProcessEvent(uFnGetLobbyMembers, &GetLobbyMembers_Params, nullptr);

	memcpy(&outLobbyId, &GetLobbyMembers_Params.LobbyId, sizeof(GetLobbyMembers_Params.LobbyId));
	memcpy(&outMembers, &GetLobbyMembers_Params.Members, sizeof(GetLobbyMembers_Params.Members));

	return GetLobbyMembers_Params.ReturnValue;
}

// Function IpDrv.OnlineLobbyInterfaceImpl.ClearLobbySessionCretedeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LobbySessionCreatedDelegate    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::ClearLobbySessionCretedeDelegate(const struct FScriptDelegate& LobbySessionCreatedDelegate)
{
	static UFunction* uFnClearLobbySessionCretedeDelegate = nullptr;

	if (!uFnClearLobbySessionCretedeDelegate)
	{
		uFnClearLobbySessionCretedeDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.ClearLobbySessionCretedeDelegate");
	}

	UOnlineLobbyInterfaceImpl_execClearLobbySessionCretedeDelegate_Params ClearLobbySessionCretedeDelegate_Params;
	memset(&ClearLobbySessionCretedeDelegate_Params, 0, sizeof(ClearLobbySessionCretedeDelegate_Params));
	memcpy(&ClearLobbySessionCretedeDelegate_Params.LobbySessionCreatedDelegate, &LobbySessionCreatedDelegate, sizeof(LobbySessionCreatedDelegate));

	this->ProcessEvent(uFnClearLobbySessionCretedeDelegate, &ClearLobbySessionCretedeDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.ClearLobbySessionCreatedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LobbySessionCreatedDelegate    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::ClearLobbySessionCreatedDelegate(const struct FScriptDelegate& LobbySessionCreatedDelegate)
{
	static UFunction* uFnClearLobbySessionCreatedDelegate = nullptr;

	if (!uFnClearLobbySessionCreatedDelegate)
	{
		uFnClearLobbySessionCreatedDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.ClearLobbySessionCreatedDelegate");
	}

	UOnlineLobbyInterfaceImpl_execClearLobbySessionCreatedDelegate_Params ClearLobbySessionCreatedDelegate_Params;
	memset(&ClearLobbySessionCreatedDelegate_Params, 0, sizeof(ClearLobbySessionCreatedDelegate_Params));
	memcpy(&ClearLobbySessionCreatedDelegate_Params.LobbySessionCreatedDelegate, &LobbySessionCreatedDelegate, sizeof(LobbySessionCreatedDelegate));

	this->ProcessEvent(uFnClearLobbySessionCreatedDelegate, &ClearLobbySessionCreatedDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.AddLobbySessionCreatedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LobbySessionCreatedDelegate    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::AddLobbySessionCreatedDelegate(const struct FScriptDelegate& LobbySessionCreatedDelegate)
{
	static UFunction* uFnAddLobbySessionCreatedDelegate = nullptr;

	if (!uFnAddLobbySessionCreatedDelegate)
	{
		uFnAddLobbySessionCreatedDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.AddLobbySessionCreatedDelegate");
	}

	UOnlineLobbyInterfaceImpl_execAddLobbySessionCreatedDelegate_Params AddLobbySessionCreatedDelegate_Params;
	memset(&AddLobbySessionCreatedDelegate_Params, 0, sizeof(AddLobbySessionCreatedDelegate_Params));
	memcpy(&AddLobbySessionCreatedDelegate_Params.LobbySessionCreatedDelegate, &LobbySessionCreatedDelegate, sizeof(LobbySessionCreatedDelegate));

	this->ProcessEvent(uFnAddLobbySessionCreatedDelegate, &AddLobbySessionCreatedDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.TriggerLobbySessionCreatedDelegates
// [0x00020803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineLobbyInterfaceImpl::eventTriggerLobbySessionCreatedDelegates()
{
	static UFunction* uFnTriggerLobbySessionCreatedDelegates = nullptr;

	if (!uFnTriggerLobbySessionCreatedDelegates)
	{
		uFnTriggerLobbySessionCreatedDelegates = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.TriggerLobbySessionCreatedDelegates");
	}

	UOnlineLobbyInterfaceImpl_eventTriggerLobbySessionCreatedDelegates_Params TriggerLobbySessionCreatedDelegates_Params;
	memset(&TriggerLobbySessionCreatedDelegates_Params, 0, sizeof(TriggerLobbySessionCreatedDelegates_Params));

	this->ProcessEvent(uFnTriggerLobbySessionCreatedDelegates, &TriggerLobbySessionCreatedDelegates_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.OnLobbySessionCreated
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlineLobbyInterfaceImpl::OnLobbySessionCreated()
{
	static UFunction* uFnOnLobbySessionCreated = nullptr;

	if (!uFnOnLobbySessionCreated)
	{
		uFnOnLobbySessionCreated = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.OnLobbySessionCreated");
	}

	UOnlineLobbyInterfaceImpl_execOnLobbySessionCreated_Params OnLobbySessionCreated_Params;
	memset(&OnLobbySessionCreated_Params, 0, sizeof(OnLobbySessionCreated_Params));

	this->ProcessEvent(uFnOnLobbySessionCreated, &OnLobbySessionCreated_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.GetLobbyIndex
// [0x00420803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)

int32_t UOnlineLobbyInterfaceImpl::eventGetLobbyIndex(struct FUniqueLobbyId& outLobbyId)
{
	static UFunction* uFnGetLobbyIndex = nullptr;

	if (!uFnGetLobbyIndex)
	{
		uFnGetLobbyIndex = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.GetLobbyIndex");
	}

	UOnlineLobbyInterfaceImpl_eventGetLobbyIndex_Params GetLobbyIndex_Params;
	memset(&GetLobbyIndex_Params, 0, sizeof(GetLobbyIndex_Params));
	memcpy(&GetLobbyIndex_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));

	this->ProcessEvent(uFnGetLobbyIndex, &GetLobbyIndex_Params, nullptr);

	memcpy(&outLobbyId, &GetLobbyIndex_Params.LobbyId, sizeof(GetLobbyIndex_Params.LobbyId));

	return GetLobbyIndex_Params.ReturnValue;
}

// Function IpDrv.OnlineLobbyInterfaceImpl.RemoveLocalPlayerFromSession
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            PartyMember                    (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::RemoveLocalPlayerFromSession(struct FUniqueNetId& outPartyMember)
{
	static UFunction* uFnRemoveLocalPlayerFromSession = nullptr;

	if (!uFnRemoveLocalPlayerFromSession)
	{
		uFnRemoveLocalPlayerFromSession = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.RemoveLocalPlayerFromSession");
	}

	UOnlineLobbyInterfaceImpl_execRemoveLocalPlayerFromSession_Params RemoveLocalPlayerFromSession_Params;
	memset(&RemoveLocalPlayerFromSession_Params, 0, sizeof(RemoveLocalPlayerFromSession_Params));
	memcpy(&RemoveLocalPlayerFromSession_Params.PartyMember, &outPartyMember, sizeof(outPartyMember));

	this->ProcessEvent(uFnRemoveLocalPlayerFromSession, &RemoveLocalPlayerFromSession_Params, nullptr);

	memcpy(&outPartyMember, &RemoveLocalPlayerFromSession_Params.PartyMember, sizeof(RemoveLocalPlayerFromSession_Params.PartyMember));
}

// Function IpDrv.OnlineLobbyInterfaceImpl.AddLocalPartyMemberToSession
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            NewPartyMember                 (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::AddLocalPartyMemberToSession(struct FUniqueNetId& outNewPartyMember)
{
	static UFunction* uFnAddLocalPartyMemberToSession = nullptr;

	if (!uFnAddLocalPartyMemberToSession)
	{
		uFnAddLocalPartyMemberToSession = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.AddLocalPartyMemberToSession");
	}

	UOnlineLobbyInterfaceImpl_execAddLocalPartyMemberToSession_Params AddLocalPartyMemberToSession_Params;
	memset(&AddLocalPartyMemberToSession_Params, 0, sizeof(AddLocalPartyMemberToSession_Params));
	memcpy(&AddLocalPartyMemberToSession_Params.NewPartyMember, &outNewPartyMember, sizeof(outNewPartyMember));

	this->ProcessEvent(uFnAddLocalPartyMemberToSession, &AddLocalPartyMemberToSession_Params, nullptr);

	memcpy(&outNewPartyMember, &AddLocalPartyMemberToSession_Params.NewPartyMember, sizeof(AddLocalPartyMemberToSession_Params.NewPartyMember));
}

// Function IpDrv.OnlineLobbyInterfaceImpl.KickPlayer
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// ELobbyKickReason               Reason                         (CPF_Parm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)
// struct FUniqueNetId            PlayerID                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineLobbyInterfaceImpl::KickPlayer(ELobbyKickReason Reason, struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outPlayerID)
{
	static UFunction* uFnKickPlayer = nullptr;

	if (!uFnKickPlayer)
	{
		uFnKickPlayer = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.KickPlayer");
	}

	UOnlineLobbyInterfaceImpl_execKickPlayer_Params KickPlayer_Params;
	memset(&KickPlayer_Params, 0, sizeof(KickPlayer_Params));
	KickPlayer_Params.Reason = static_cast<uint8_t>(Reason);
	memcpy(&KickPlayer_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));
	memcpy(&KickPlayer_Params.PlayerID, &outPlayerID, sizeof(outPlayerID));

	this->ProcessEvent(uFnKickPlayer, &KickPlayer_Params, nullptr);

	memcpy(&outLobbyId, &KickPlayer_Params.LobbyId, sizeof(KickPlayer_Params.LobbyId));
	memcpy(&outPlayerID, &KickPlayer_Params.PlayerID, sizeof(KickPlayer_Params.PlayerID));

	return KickPlayer_Params.ReturnValue;
}

// Function IpDrv.OnlineLobbyInterfaceImpl.ShowInviteUI
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Const | CPF_Parm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)

bool UOnlineLobbyInterfaceImpl::ShowInviteUI(uint8_t LocalUserNum, struct FUniqueLobbyId& outLobbyId)
{
	static UFunction* uFnShowInviteUI = nullptr;

	if (!uFnShowInviteUI)
	{
		uFnShowInviteUI = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.ShowInviteUI");
	}

	UOnlineLobbyInterfaceImpl_execShowInviteUI_Params ShowInviteUI_Params;
	memset(&ShowInviteUI_Params, 0, sizeof(ShowInviteUI_Params));
	ShowInviteUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ShowInviteUI_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));

	this->ProcessEvent(uFnShowInviteUI, &ShowInviteUI_Params, nullptr);

	memcpy(&outLobbyId, &ShowInviteUI_Params.LobbyId, sizeof(ShowInviteUI_Params.LobbyId));

	return ShowInviteUI_Params.ReturnValue;
}

// Function IpDrv.OnlineLobbyInterfaceImpl.TriggerLobbyDestroyedDelegates
// [0x00020803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LobbyIndex                     (CPF_Parm)
// ELobbyKickReason               Reason                         (CPF_Parm)

void UOnlineLobbyInterfaceImpl::eventTriggerLobbyDestroyedDelegates(int32_t LobbyIndex, ELobbyKickReason Reason)
{
	static UFunction* uFnTriggerLobbyDestroyedDelegates = nullptr;

	if (!uFnTriggerLobbyDestroyedDelegates)
	{
		uFnTriggerLobbyDestroyedDelegates = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.TriggerLobbyDestroyedDelegates");
	}

	UOnlineLobbyInterfaceImpl_eventTriggerLobbyDestroyedDelegates_Params TriggerLobbyDestroyedDelegates_Params;
	memset(&TriggerLobbyDestroyedDelegates_Params, 0, sizeof(TriggerLobbyDestroyedDelegates_Params));
	TriggerLobbyDestroyedDelegates_Params.LobbyIndex = LobbyIndex;
	TriggerLobbyDestroyedDelegates_Params.Reason = static_cast<uint8_t>(Reason);

	this->ProcessEvent(uFnTriggerLobbyDestroyedDelegates, &TriggerLobbyDestroyedDelegates_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.ClearLobbyDestroyedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LobbyDestroyedDelegate         (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::ClearLobbyDestroyedDelegate(const struct FScriptDelegate& LobbyDestroyedDelegate)
{
	static UFunction* uFnClearLobbyDestroyedDelegate = nullptr;

	if (!uFnClearLobbyDestroyedDelegate)
	{
		uFnClearLobbyDestroyedDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.ClearLobbyDestroyedDelegate");
	}

	UOnlineLobbyInterfaceImpl_execClearLobbyDestroyedDelegate_Params ClearLobbyDestroyedDelegate_Params;
	memset(&ClearLobbyDestroyedDelegate_Params, 0, sizeof(ClearLobbyDestroyedDelegate_Params));
	memcpy(&ClearLobbyDestroyedDelegate_Params.LobbyDestroyedDelegate, &LobbyDestroyedDelegate, sizeof(LobbyDestroyedDelegate));

	this->ProcessEvent(uFnClearLobbyDestroyedDelegate, &ClearLobbyDestroyedDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.AddLobbyDestroyedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LobbyDestroyedDelegate         (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::AddLobbyDestroyedDelegate(const struct FScriptDelegate& LobbyDestroyedDelegate)
{
	static UFunction* uFnAddLobbyDestroyedDelegate = nullptr;

	if (!uFnAddLobbyDestroyedDelegate)
	{
		uFnAddLobbyDestroyedDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.AddLobbyDestroyedDelegate");
	}

	UOnlineLobbyInterfaceImpl_execAddLobbyDestroyedDelegate_Params AddLobbyDestroyedDelegate_Params;
	memset(&AddLobbyDestroyedDelegate_Params, 0, sizeof(AddLobbyDestroyedDelegate_Params));
	memcpy(&AddLobbyDestroyedDelegate_Params.LobbyDestroyedDelegate, &LobbyDestroyedDelegate, sizeof(LobbyDestroyedDelegate));

	this->ProcessEvent(uFnAddLobbyDestroyedDelegate, &AddLobbyDestroyedDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.OnLobbyDestroyed
// [0x00520001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// ELobbyKickReason               Reason                         (CPF_Parm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)

void UOnlineLobbyInterfaceImpl::OnLobbyDestroyed(ELobbyKickReason Reason, struct FUniqueLobbyId& outLobbyId)
{
	static UFunction* uFnOnLobbyDestroyed = nullptr;

	if (!uFnOnLobbyDestroyed)
	{
		uFnOnLobbyDestroyed = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.OnLobbyDestroyed");
	}

	UOnlineLobbyInterfaceImpl_execOnLobbyDestroyed_Params OnLobbyDestroyed_Params;
	memset(&OnLobbyDestroyed_Params, 0, sizeof(OnLobbyDestroyed_Params));
	OnLobbyDestroyed_Params.Reason = static_cast<uint8_t>(Reason);
	memcpy(&OnLobbyDestroyed_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));

	this->ProcessEvent(uFnOnLobbyDestroyed, &OnLobbyDestroyed_Params, nullptr);

	memcpy(&outLobbyId, &OnLobbyDestroyed_Params.LobbyId, sizeof(OnLobbyDestroyed_Params.LobbyId));
}

// Function IpDrv.OnlineLobbyInterfaceImpl.ClearLobbyInviteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LobbyInviteDelegate            (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::ClearLobbyInviteDelegate(const struct FScriptDelegate& LobbyInviteDelegate)
{
	static UFunction* uFnClearLobbyInviteDelegate = nullptr;

	if (!uFnClearLobbyInviteDelegate)
	{
		uFnClearLobbyInviteDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.ClearLobbyInviteDelegate");
	}

	UOnlineLobbyInterfaceImpl_execClearLobbyInviteDelegate_Params ClearLobbyInviteDelegate_Params;
	memset(&ClearLobbyInviteDelegate_Params, 0, sizeof(ClearLobbyInviteDelegate_Params));
	memcpy(&ClearLobbyInviteDelegate_Params.LobbyInviteDelegate, &LobbyInviteDelegate, sizeof(LobbyInviteDelegate));

	this->ProcessEvent(uFnClearLobbyInviteDelegate, &ClearLobbyInviteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.AddLobbyInviteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LobbyInviteDelegate            (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::AddLobbyInviteDelegate(const struct FScriptDelegate& LobbyInviteDelegate)
{
	static UFunction* uFnAddLobbyInviteDelegate = nullptr;

	if (!uFnAddLobbyInviteDelegate)
	{
		uFnAddLobbyInviteDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.AddLobbyInviteDelegate");
	}

	UOnlineLobbyInterfaceImpl_execAddLobbyInviteDelegate_Params AddLobbyInviteDelegate_Params;
	memset(&AddLobbyInviteDelegate_Params, 0, sizeof(AddLobbyInviteDelegate_Params));
	memcpy(&AddLobbyInviteDelegate_Params.LobbyInviteDelegate, &LobbyInviteDelegate, sizeof(LobbyInviteDelegate));

	this->ProcessEvent(uFnAddLobbyInviteDelegate, &AddLobbyInviteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.OnLobbyInvite
// [0x00520001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bAccepted                      (CPF_Parm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)
// struct FUniqueNetId            FriendId                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::OnLobbyInvite(bool bAccepted, struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outFriendId)
{
	static UFunction* uFnOnLobbyInvite = nullptr;

	if (!uFnOnLobbyInvite)
	{
		uFnOnLobbyInvite = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.OnLobbyInvite");
	}

	UOnlineLobbyInterfaceImpl_execOnLobbyInvite_Params OnLobbyInvite_Params;
	memset(&OnLobbyInvite_Params, 0, sizeof(OnLobbyInvite_Params));
	OnLobbyInvite_Params.bAccepted = bAccepted;
	memcpy(&OnLobbyInvite_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));
	memcpy(&OnLobbyInvite_Params.FriendId, &outFriendId, sizeof(outFriendId));

	this->ProcessEvent(uFnOnLobbyInvite, &OnLobbyInvite_Params, nullptr);

	memcpy(&outLobbyId, &OnLobbyInvite_Params.LobbyId, sizeof(OnLobbyInvite_Params.LobbyId));
	memcpy(&outFriendId, &OnLobbyInvite_Params.FriendId, sizeof(OnLobbyInvite_Params.FriendId));
}

// Function IpDrv.OnlineLobbyInterfaceImpl.InviteToLobby
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)
// struct FUniqueNetId            PlayerID                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineLobbyInterfaceImpl::InviteToLobby(struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outPlayerID)
{
	static UFunction* uFnInviteToLobby = nullptr;

	if (!uFnInviteToLobby)
	{
		uFnInviteToLobby = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.InviteToLobby");
	}

	UOnlineLobbyInterfaceImpl_execInviteToLobby_Params InviteToLobby_Params;
	memset(&InviteToLobby_Params, 0, sizeof(InviteToLobby_Params));
	memcpy(&InviteToLobby_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));
	memcpy(&InviteToLobby_Params.PlayerID, &outPlayerID, sizeof(outPlayerID));

	this->ProcessEvent(uFnInviteToLobby, &InviteToLobby_Params, nullptr);

	memcpy(&outLobbyId, &InviteToLobby_Params.LobbyId, sizeof(InviteToLobby_Params.LobbyId));
	memcpy(&outPlayerID, &InviteToLobby_Params.PlayerID, sizeof(InviteToLobby_Params.PlayerID));

	return InviteToLobby_Params.ReturnValue;
}

// Function IpDrv.OnlineLobbyInterfaceImpl.CanInviteToLobby
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)
// struct FUniqueNetId            PlayerID                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineLobbyInterfaceImpl::CanInviteToLobby(struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outPlayerID)
{
	static UFunction* uFnCanInviteToLobby = nullptr;

	if (!uFnCanInviteToLobby)
	{
		uFnCanInviteToLobby = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.CanInviteToLobby");
	}

	UOnlineLobbyInterfaceImpl_execCanInviteToLobby_Params CanInviteToLobby_Params;
	memset(&CanInviteToLobby_Params, 0, sizeof(CanInviteToLobby_Params));
	memcpy(&CanInviteToLobby_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));
	memcpy(&CanInviteToLobby_Params.PlayerID, &outPlayerID, sizeof(outPlayerID));

	this->ProcessEvent(uFnCanInviteToLobby, &CanInviteToLobby_Params, nullptr);

	memcpy(&outLobbyId, &CanInviteToLobby_Params.LobbyId, sizeof(CanInviteToLobby_Params.LobbyId));
	memcpy(&outPlayerID, &CanInviteToLobby_Params.PlayerID, sizeof(CanInviteToLobby_Params.PlayerID));

	return CanInviteToLobby_Params.ReturnValue;
}

// Function IpDrv.OnlineLobbyInterfaceImpl.SetLobbyOwner
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)
// struct FUniqueNetId            NewOwner                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineLobbyInterfaceImpl::SetLobbyOwner(struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outNewOwner)
{
	static UFunction* uFnSetLobbyOwner = nullptr;

	if (!uFnSetLobbyOwner)
	{
		uFnSetLobbyOwner = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.SetLobbyOwner");
	}

	UOnlineLobbyInterfaceImpl_execSetLobbyOwner_Params SetLobbyOwner_Params;
	memset(&SetLobbyOwner_Params, 0, sizeof(SetLobbyOwner_Params));
	memcpy(&SetLobbyOwner_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));
	memcpy(&SetLobbyOwner_Params.NewOwner, &outNewOwner, sizeof(outNewOwner));

	this->ProcessEvent(uFnSetLobbyOwner, &SetLobbyOwner_Params, nullptr);

	memcpy(&outLobbyId, &SetLobbyOwner_Params.LobbyId, sizeof(SetLobbyOwner_Params.LobbyId));
	memcpy(&outNewOwner, &SetLobbyOwner_Params.NewOwner, sizeof(SetLobbyOwner_Params.NewOwner));

	return SetLobbyOwner_Params.ReturnValue;
}

// Function IpDrv.OnlineLobbyInterfaceImpl.SetLobbyLock
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint32_t                       bLocked                        (CPF_Parm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)

bool UOnlineLobbyInterfaceImpl::SetLobbyLock(bool bLocked, struct FUniqueLobbyId& outLobbyId)
{
	static UFunction* uFnSetLobbyLock = nullptr;

	if (!uFnSetLobbyLock)
	{
		uFnSetLobbyLock = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.SetLobbyLock");
	}

	UOnlineLobbyInterfaceImpl_execSetLobbyLock_Params SetLobbyLock_Params;
	memset(&SetLobbyLock_Params, 0, sizeof(SetLobbyLock_Params));
	SetLobbyLock_Params.bLocked = bLocked;
	memcpy(&SetLobbyLock_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));

	this->ProcessEvent(uFnSetLobbyLock, &SetLobbyLock_Params, nullptr);

	memcpy(&outLobbyId, &SetLobbyLock_Params.LobbyId, sizeof(SetLobbyLock_Params.LobbyId));

	return SetLobbyLock_Params.ReturnValue;
}

// Function IpDrv.OnlineLobbyInterfaceImpl.SetLobbyServer
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  ServerIP                       (CPF_Parm | CPF_NeedCtorLink)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)
// struct FUniqueNetId            ServerUID                      (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineLobbyInterfaceImpl::SetLobbyServer(const class FString& ServerIP, struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outServerUID)
{
	static UFunction* uFnSetLobbyServer = nullptr;

	if (!uFnSetLobbyServer)
	{
		uFnSetLobbyServer = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.SetLobbyServer");
	}

	UOnlineLobbyInterfaceImpl_execSetLobbyServer_Params SetLobbyServer_Params;
	memset(&SetLobbyServer_Params, 0, sizeof(SetLobbyServer_Params));
	memcpy(&SetLobbyServer_Params.ServerIP, &ServerIP, sizeof(ServerIP));
	memcpy(&SetLobbyServer_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));
	memcpy(&SetLobbyServer_Params.ServerUID, &outServerUID, sizeof(outServerUID));

	this->ProcessEvent(uFnSetLobbyServer, &SetLobbyServer_Params, nullptr);

	memcpy(&outLobbyId, &SetLobbyServer_Params.LobbyId, sizeof(SetLobbyServer_Params.LobbyId));
	memcpy(&outServerUID, &SetLobbyServer_Params.ServerUID, sizeof(SetLobbyServer_Params.ServerUID));

	return SetLobbyServer_Params.ReturnValue;
}

// Function IpDrv.OnlineLobbyInterfaceImpl.RemoveLobbySetting
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Key                            (CPF_Parm | CPF_NeedCtorLink)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)

bool UOnlineLobbyInterfaceImpl::RemoveLobbySetting(const class FString& Key, struct FUniqueLobbyId& outLobbyId)
{
	static UFunction* uFnRemoveLobbySetting = nullptr;

	if (!uFnRemoveLobbySetting)
	{
		uFnRemoveLobbySetting = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.RemoveLobbySetting");
	}

	UOnlineLobbyInterfaceImpl_execRemoveLobbySetting_Params RemoveLobbySetting_Params;
	memset(&RemoveLobbySetting_Params, 0, sizeof(RemoveLobbySetting_Params));
	memcpy(&RemoveLobbySetting_Params.Key, &Key, sizeof(Key));
	memcpy(&RemoveLobbySetting_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));

	this->ProcessEvent(uFnRemoveLobbySetting, &RemoveLobbySetting_Params, nullptr);

	memcpy(&outLobbyId, &RemoveLobbySetting_Params.LobbyId, sizeof(RemoveLobbySetting_Params.LobbyId));

	return RemoveLobbySetting_Params.ReturnValue;
}

// Function IpDrv.OnlineLobbyInterfaceImpl.SetLobbySetting
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Key                            (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Value                          (CPF_Parm | CPF_NeedCtorLink)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)

bool UOnlineLobbyInterfaceImpl::SetLobbySetting(const class FString& Key, const class FString& Value, struct FUniqueLobbyId& outLobbyId)
{
	static UFunction* uFnSetLobbySetting = nullptr;

	if (!uFnSetLobbySetting)
	{
		uFnSetLobbySetting = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.SetLobbySetting");
	}

	UOnlineLobbyInterfaceImpl_execSetLobbySetting_Params SetLobbySetting_Params;
	memset(&SetLobbySetting_Params, 0, sizeof(SetLobbySetting_Params));
	memcpy(&SetLobbySetting_Params.Key, &Key, sizeof(Key));
	memcpy(&SetLobbySetting_Params.Value, &Value, sizeof(Value));
	memcpy(&SetLobbySetting_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));

	this->ProcessEvent(uFnSetLobbySetting, &SetLobbySetting_Params, nullptr);

	memcpy(&outLobbyId, &SetLobbySetting_Params.LobbyId, sizeof(SetLobbySetting_Params.LobbyId));

	return SetLobbySetting_Params.ReturnValue;
}

// Function IpDrv.OnlineLobbyInterfaceImpl.GetLobbyAdmin
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)
// struct FUniqueNetId            AdminId                        (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineLobbyInterfaceImpl::GetLobbyAdmin(struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outAdminId)
{
	static UFunction* uFnGetLobbyAdmin = nullptr;

	if (!uFnGetLobbyAdmin)
	{
		uFnGetLobbyAdmin = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.GetLobbyAdmin");
	}

	UOnlineLobbyInterfaceImpl_execGetLobbyAdmin_Params GetLobbyAdmin_Params;
	memset(&GetLobbyAdmin_Params, 0, sizeof(GetLobbyAdmin_Params));
	memcpy(&GetLobbyAdmin_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));
	memcpy(&GetLobbyAdmin_Params.AdminId, &outAdminId, sizeof(outAdminId));

	this->ProcessEvent(uFnGetLobbyAdmin, &GetLobbyAdmin_Params, nullptr);

	memcpy(&outLobbyId, &GetLobbyAdmin_Params.LobbyId, sizeof(GetLobbyAdmin_Params.LobbyId));
	memcpy(&outAdminId, &GetLobbyAdmin_Params.AdminId, sizeof(GetLobbyAdmin_Params.AdminId));

	return GetLobbyAdmin_Params.ReturnValue;
}

// Function IpDrv.OnlineLobbyInterfaceImpl.ClearLobbyJoinGameDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LobbyJoinGameDelegate          (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::ClearLobbyJoinGameDelegate(const struct FScriptDelegate& LobbyJoinGameDelegate)
{
	static UFunction* uFnClearLobbyJoinGameDelegate = nullptr;

	if (!uFnClearLobbyJoinGameDelegate)
	{
		uFnClearLobbyJoinGameDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.ClearLobbyJoinGameDelegate");
	}

	UOnlineLobbyInterfaceImpl_execClearLobbyJoinGameDelegate_Params ClearLobbyJoinGameDelegate_Params;
	memset(&ClearLobbyJoinGameDelegate_Params, 0, sizeof(ClearLobbyJoinGameDelegate_Params));
	memcpy(&ClearLobbyJoinGameDelegate_Params.LobbyJoinGameDelegate, &LobbyJoinGameDelegate, sizeof(LobbyJoinGameDelegate));

	this->ProcessEvent(uFnClearLobbyJoinGameDelegate, &ClearLobbyJoinGameDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.AddLobbyJoinGameDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LobbyJoinGameDelegate          (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::AddLobbyJoinGameDelegate(const struct FScriptDelegate& LobbyJoinGameDelegate)
{
	static UFunction* uFnAddLobbyJoinGameDelegate = nullptr;

	if (!uFnAddLobbyJoinGameDelegate)
	{
		uFnAddLobbyJoinGameDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.AddLobbyJoinGameDelegate");
	}

	UOnlineLobbyInterfaceImpl_execAddLobbyJoinGameDelegate_Params AddLobbyJoinGameDelegate_Params;
	memset(&AddLobbyJoinGameDelegate_Params, 0, sizeof(AddLobbyJoinGameDelegate_Params));
	memcpy(&AddLobbyJoinGameDelegate_Params.LobbyJoinGameDelegate, &LobbyJoinGameDelegate, sizeof(LobbyJoinGameDelegate));

	this->ProcessEvent(uFnAddLobbyJoinGameDelegate, &AddLobbyJoinGameDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.TriggerLobbyJoinGameDelegates
// [0x00420803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LobbyIndex                     (CPF_Parm)
// class FString                  ServerIP                       (CPF_Parm | CPF_NeedCtorLink)
// struct FUniqueNetId            ServerId                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::eventTriggerLobbyJoinGameDelegates(int32_t LobbyIndex, const class FString& ServerIP, struct FUniqueNetId& outServerId)
{
	static UFunction* uFnTriggerLobbyJoinGameDelegates = nullptr;

	if (!uFnTriggerLobbyJoinGameDelegates)
	{
		uFnTriggerLobbyJoinGameDelegates = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.TriggerLobbyJoinGameDelegates");
	}

	UOnlineLobbyInterfaceImpl_eventTriggerLobbyJoinGameDelegates_Params TriggerLobbyJoinGameDelegates_Params;
	memset(&TriggerLobbyJoinGameDelegates_Params, 0, sizeof(TriggerLobbyJoinGameDelegates_Params));
	TriggerLobbyJoinGameDelegates_Params.LobbyIndex = LobbyIndex;
	memcpy(&TriggerLobbyJoinGameDelegates_Params.ServerIP, &ServerIP, sizeof(ServerIP));
	memcpy(&TriggerLobbyJoinGameDelegates_Params.ServerId, &outServerId, sizeof(outServerId));

	this->ProcessEvent(uFnTriggerLobbyJoinGameDelegates, &TriggerLobbyJoinGameDelegates_Params, nullptr);

	memcpy(&outServerId, &TriggerLobbyJoinGameDelegates_Params.ServerId, sizeof(TriggerLobbyJoinGameDelegates_Params.ServerId));
}

// Function IpDrv.OnlineLobbyInterfaceImpl.OnLobbyJoinGame
// [0x00520001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  ServerIP                       (CPF_Parm | CPF_NeedCtorLink)
// struct FActiveLobbyInfo        LobbyInfo                      (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// struct FUniqueNetId            ServerId                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::OnLobbyJoinGame(const class FString& ServerIP, struct FActiveLobbyInfo& outLobbyInfo, struct FUniqueNetId& outServerId)
{
	static UFunction* uFnOnLobbyJoinGame = nullptr;

	if (!uFnOnLobbyJoinGame)
	{
		uFnOnLobbyJoinGame = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.OnLobbyJoinGame");
	}

	UOnlineLobbyInterfaceImpl_execOnLobbyJoinGame_Params OnLobbyJoinGame_Params;
	memset(&OnLobbyJoinGame_Params, 0, sizeof(OnLobbyJoinGame_Params));
	memcpy(&OnLobbyJoinGame_Params.ServerIP, &ServerIP, sizeof(ServerIP));
	memcpy(&OnLobbyJoinGame_Params.LobbyInfo, &outLobbyInfo, sizeof(outLobbyInfo));
	memcpy(&OnLobbyJoinGame_Params.ServerId, &outServerId, sizeof(outServerId));

	this->ProcessEvent(uFnOnLobbyJoinGame, &OnLobbyJoinGame_Params, nullptr);

	memcpy(&outLobbyInfo, &OnLobbyJoinGame_Params.LobbyInfo, sizeof(OnLobbyJoinGame_Params.LobbyInfo));
	memcpy(&outServerId, &OnLobbyJoinGame_Params.ServerId, sizeof(OnLobbyJoinGame_Params.ServerId));
}

// Function IpDrv.OnlineLobbyInterfaceImpl.ClearLobbyReceiveBinaryDataDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LobbyReceiveBinaryDataDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::ClearLobbyReceiveBinaryDataDelegate(const struct FScriptDelegate& LobbyReceiveBinaryDataDelegate)
{
	static UFunction* uFnClearLobbyReceiveBinaryDataDelegate = nullptr;

	if (!uFnClearLobbyReceiveBinaryDataDelegate)
	{
		uFnClearLobbyReceiveBinaryDataDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.ClearLobbyReceiveBinaryDataDelegate");
	}

	UOnlineLobbyInterfaceImpl_execClearLobbyReceiveBinaryDataDelegate_Params ClearLobbyReceiveBinaryDataDelegate_Params;
	memset(&ClearLobbyReceiveBinaryDataDelegate_Params, 0, sizeof(ClearLobbyReceiveBinaryDataDelegate_Params));
	memcpy(&ClearLobbyReceiveBinaryDataDelegate_Params.LobbyReceiveBinaryDataDelegate, &LobbyReceiveBinaryDataDelegate, sizeof(LobbyReceiveBinaryDataDelegate));

	this->ProcessEvent(uFnClearLobbyReceiveBinaryDataDelegate, &ClearLobbyReceiveBinaryDataDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.AddLobbyReceiveBinaryDataDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LobbyReceiveBinaryDataDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::AddLobbyReceiveBinaryDataDelegate(const struct FScriptDelegate& LobbyReceiveBinaryDataDelegate)
{
	static UFunction* uFnAddLobbyReceiveBinaryDataDelegate = nullptr;

	if (!uFnAddLobbyReceiveBinaryDataDelegate)
	{
		uFnAddLobbyReceiveBinaryDataDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.AddLobbyReceiveBinaryDataDelegate");
	}

	UOnlineLobbyInterfaceImpl_execAddLobbyReceiveBinaryDataDelegate_Params AddLobbyReceiveBinaryDataDelegate_Params;
	memset(&AddLobbyReceiveBinaryDataDelegate_Params, 0, sizeof(AddLobbyReceiveBinaryDataDelegate_Params));
	memcpy(&AddLobbyReceiveBinaryDataDelegate_Params.LobbyReceiveBinaryDataDelegate, &LobbyReceiveBinaryDataDelegate, sizeof(LobbyReceiveBinaryDataDelegate));

	this->ProcessEvent(uFnAddLobbyReceiveBinaryDataDelegate, &AddLobbyReceiveBinaryDataDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.TriggerLobbyReceiveBinaryDataDelegates
// [0x00020803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LobbyIndex                     (CPF_Parm)
// int32_t                        MemberIndex                    (CPF_Parm)

void UOnlineLobbyInterfaceImpl::eventTriggerLobbyReceiveBinaryDataDelegates(int32_t LobbyIndex, int32_t MemberIndex)
{
	static UFunction* uFnTriggerLobbyReceiveBinaryDataDelegates = nullptr;

	if (!uFnTriggerLobbyReceiveBinaryDataDelegates)
	{
		uFnTriggerLobbyReceiveBinaryDataDelegates = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.TriggerLobbyReceiveBinaryDataDelegates");
	}

	UOnlineLobbyInterfaceImpl_eventTriggerLobbyReceiveBinaryDataDelegates_Params TriggerLobbyReceiveBinaryDataDelegates_Params;
	memset(&TriggerLobbyReceiveBinaryDataDelegates_Params, 0, sizeof(TriggerLobbyReceiveBinaryDataDelegates_Params));
	TriggerLobbyReceiveBinaryDataDelegates_Params.LobbyIndex = LobbyIndex;
	TriggerLobbyReceiveBinaryDataDelegates_Params.MemberIndex = MemberIndex;

	this->ProcessEvent(uFnTriggerLobbyReceiveBinaryDataDelegates, &TriggerLobbyReceiveBinaryDataDelegates_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.OnLobbyReceiveBinaryData
// [0x00520001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// int32_t                        MemberIndex                    (CPF_Parm)
// struct FActiveLobbyInfo        LobbyInfo                      (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class TArray<uint8_t>          Data                           (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::OnLobbyReceiveBinaryData(int32_t MemberIndex, struct FActiveLobbyInfo& outLobbyInfo, class TArray<uint8_t>& outData)
{
	static UFunction* uFnOnLobbyReceiveBinaryData = nullptr;

	if (!uFnOnLobbyReceiveBinaryData)
	{
		uFnOnLobbyReceiveBinaryData = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.OnLobbyReceiveBinaryData");
	}

	UOnlineLobbyInterfaceImpl_execOnLobbyReceiveBinaryData_Params OnLobbyReceiveBinaryData_Params;
	memset(&OnLobbyReceiveBinaryData_Params, 0, sizeof(OnLobbyReceiveBinaryData_Params));
	OnLobbyReceiveBinaryData_Params.MemberIndex = MemberIndex;
	memcpy(&OnLobbyReceiveBinaryData_Params.LobbyInfo, &outLobbyInfo, sizeof(outLobbyInfo));
	memcpy(&OnLobbyReceiveBinaryData_Params.Data, &outData, sizeof(outData));

	this->ProcessEvent(uFnOnLobbyReceiveBinaryData, &OnLobbyReceiveBinaryData_Params, nullptr);

	memcpy(&outLobbyInfo, &OnLobbyReceiveBinaryData_Params.LobbyInfo, sizeof(OnLobbyReceiveBinaryData_Params.LobbyInfo));
	memcpy(&outData, &OnLobbyReceiveBinaryData_Params.Data, sizeof(OnLobbyReceiveBinaryData_Params.Data));
}

// Function IpDrv.OnlineLobbyInterfaceImpl.SendLobbyBinaryData
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)
// class TArray<uint8_t>          Data                           (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineLobbyInterfaceImpl::SendLobbyBinaryData(struct FUniqueLobbyId& outLobbyId, class TArray<uint8_t>& outData)
{
	static UFunction* uFnSendLobbyBinaryData = nullptr;

	if (!uFnSendLobbyBinaryData)
	{
		uFnSendLobbyBinaryData = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.SendLobbyBinaryData");
	}

	UOnlineLobbyInterfaceImpl_execSendLobbyBinaryData_Params SendLobbyBinaryData_Params;
	memset(&SendLobbyBinaryData_Params, 0, sizeof(SendLobbyBinaryData_Params));
	memcpy(&SendLobbyBinaryData_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));
	memcpy(&SendLobbyBinaryData_Params.Data, &outData, sizeof(outData));

	this->ProcessEvent(uFnSendLobbyBinaryData, &SendLobbyBinaryData_Params, nullptr);

	memcpy(&outLobbyId, &SendLobbyBinaryData_Params.LobbyId, sizeof(SendLobbyBinaryData_Params.LobbyId));
	memcpy(&outData, &SendLobbyBinaryData_Params.Data, sizeof(SendLobbyBinaryData_Params.Data));

	return SendLobbyBinaryData_Params.ReturnValue;
}

// Function IpDrv.OnlineLobbyInterfaceImpl.ClearLobbyReceiveMessageDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LobbyReceiveMessageDelegate    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::ClearLobbyReceiveMessageDelegate(const struct FScriptDelegate& LobbyReceiveMessageDelegate)
{
	static UFunction* uFnClearLobbyReceiveMessageDelegate = nullptr;

	if (!uFnClearLobbyReceiveMessageDelegate)
	{
		uFnClearLobbyReceiveMessageDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.ClearLobbyReceiveMessageDelegate");
	}

	UOnlineLobbyInterfaceImpl_execClearLobbyReceiveMessageDelegate_Params ClearLobbyReceiveMessageDelegate_Params;
	memset(&ClearLobbyReceiveMessageDelegate_Params, 0, sizeof(ClearLobbyReceiveMessageDelegate_Params));
	memcpy(&ClearLobbyReceiveMessageDelegate_Params.LobbyReceiveMessageDelegate, &LobbyReceiveMessageDelegate, sizeof(LobbyReceiveMessageDelegate));

	this->ProcessEvent(uFnClearLobbyReceiveMessageDelegate, &ClearLobbyReceiveMessageDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.AddLobbyReceiveMessageDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LobbyReceiveMessageDelegate    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::AddLobbyReceiveMessageDelegate(const struct FScriptDelegate& LobbyReceiveMessageDelegate)
{
	static UFunction* uFnAddLobbyReceiveMessageDelegate = nullptr;

	if (!uFnAddLobbyReceiveMessageDelegate)
	{
		uFnAddLobbyReceiveMessageDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.AddLobbyReceiveMessageDelegate");
	}

	UOnlineLobbyInterfaceImpl_execAddLobbyReceiveMessageDelegate_Params AddLobbyReceiveMessageDelegate_Params;
	memset(&AddLobbyReceiveMessageDelegate_Params, 0, sizeof(AddLobbyReceiveMessageDelegate_Params));
	memcpy(&AddLobbyReceiveMessageDelegate_Params.LobbyReceiveMessageDelegate, &LobbyReceiveMessageDelegate, sizeof(LobbyReceiveMessageDelegate));

	this->ProcessEvent(uFnAddLobbyReceiveMessageDelegate, &AddLobbyReceiveMessageDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.TriggerLobbyReceiveMessageDelegates
// [0x00020803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LobbyIndex                     (CPF_Parm)
// int32_t                        MemberIndex                    (CPF_Parm)
// class FString                  Type                           (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Message                        (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::eventTriggerLobbyReceiveMessageDelegates(int32_t LobbyIndex, int32_t MemberIndex, const class FString& Type, const class FString& Message)
{
	static UFunction* uFnTriggerLobbyReceiveMessageDelegates = nullptr;

	if (!uFnTriggerLobbyReceiveMessageDelegates)
	{
		uFnTriggerLobbyReceiveMessageDelegates = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.TriggerLobbyReceiveMessageDelegates");
	}

	UOnlineLobbyInterfaceImpl_eventTriggerLobbyReceiveMessageDelegates_Params TriggerLobbyReceiveMessageDelegates_Params;
	memset(&TriggerLobbyReceiveMessageDelegates_Params, 0, sizeof(TriggerLobbyReceiveMessageDelegates_Params));
	TriggerLobbyReceiveMessageDelegates_Params.LobbyIndex = LobbyIndex;
	TriggerLobbyReceiveMessageDelegates_Params.MemberIndex = MemberIndex;
	memcpy(&TriggerLobbyReceiveMessageDelegates_Params.Type, &Type, sizeof(Type));
	memcpy(&TriggerLobbyReceiveMessageDelegates_Params.Message, &Message, sizeof(Message));

	this->ProcessEvent(uFnTriggerLobbyReceiveMessageDelegates, &TriggerLobbyReceiveMessageDelegates_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.OnLobbyReceiveMessage
// [0x00520001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// int32_t                        MemberIndex                    (CPF_Parm)
// class FString                  Type                           (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Message                        (CPF_Parm | CPF_NeedCtorLink)
// struct FActiveLobbyInfo        LobbyInfo                      (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::OnLobbyReceiveMessage(int32_t MemberIndex, const class FString& Type, const class FString& Message, struct FActiveLobbyInfo& outLobbyInfo)
{
	static UFunction* uFnOnLobbyReceiveMessage = nullptr;

	if (!uFnOnLobbyReceiveMessage)
	{
		uFnOnLobbyReceiveMessage = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.OnLobbyReceiveMessage");
	}

	UOnlineLobbyInterfaceImpl_execOnLobbyReceiveMessage_Params OnLobbyReceiveMessage_Params;
	memset(&OnLobbyReceiveMessage_Params, 0, sizeof(OnLobbyReceiveMessage_Params));
	OnLobbyReceiveMessage_Params.MemberIndex = MemberIndex;
	memcpy(&OnLobbyReceiveMessage_Params.Type, &Type, sizeof(Type));
	memcpy(&OnLobbyReceiveMessage_Params.Message, &Message, sizeof(Message));
	memcpy(&OnLobbyReceiveMessage_Params.LobbyInfo, &outLobbyInfo, sizeof(outLobbyInfo));

	this->ProcessEvent(uFnOnLobbyReceiveMessage, &OnLobbyReceiveMessage_Params, nullptr);

	memcpy(&outLobbyInfo, &OnLobbyReceiveMessage_Params.LobbyInfo, sizeof(OnLobbyReceiveMessage_Params.LobbyInfo));
}

// Function IpDrv.OnlineLobbyInterfaceImpl.SendLobbyMessage
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Message                        (CPF_Parm | CPF_NeedCtorLink)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)

bool UOnlineLobbyInterfaceImpl::SendLobbyMessage(const class FString& Message, struct FUniqueLobbyId& outLobbyId)
{
	static UFunction* uFnSendLobbyMessage = nullptr;

	if (!uFnSendLobbyMessage)
	{
		uFnSendLobbyMessage = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.SendLobbyMessage");
	}

	UOnlineLobbyInterfaceImpl_execSendLobbyMessage_Params SendLobbyMessage_Params;
	memset(&SendLobbyMessage_Params, 0, sizeof(SendLobbyMessage_Params));
	memcpy(&SendLobbyMessage_Params.Message, &Message, sizeof(Message));
	memcpy(&SendLobbyMessage_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));

	this->ProcessEvent(uFnSendLobbyMessage, &SendLobbyMessage_Params, nullptr);

	memcpy(&outLobbyId, &SendLobbyMessage_Params.LobbyId, sizeof(SendLobbyMessage_Params.LobbyId));

	return SendLobbyMessage_Params.ReturnValue;
}

// Function IpDrv.OnlineLobbyInterfaceImpl.ClearLobbyMemberStatusUpdateDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LobbyMemberStatusUpdateDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::ClearLobbyMemberStatusUpdateDelegate(const struct FScriptDelegate& LobbyMemberStatusUpdateDelegate)
{
	static UFunction* uFnClearLobbyMemberStatusUpdateDelegate = nullptr;

	if (!uFnClearLobbyMemberStatusUpdateDelegate)
	{
		uFnClearLobbyMemberStatusUpdateDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.ClearLobbyMemberStatusUpdateDelegate");
	}

	UOnlineLobbyInterfaceImpl_execClearLobbyMemberStatusUpdateDelegate_Params ClearLobbyMemberStatusUpdateDelegate_Params;
	memset(&ClearLobbyMemberStatusUpdateDelegate_Params, 0, sizeof(ClearLobbyMemberStatusUpdateDelegate_Params));
	memcpy(&ClearLobbyMemberStatusUpdateDelegate_Params.LobbyMemberStatusUpdateDelegate, &LobbyMemberStatusUpdateDelegate, sizeof(LobbyMemberStatusUpdateDelegate));

	this->ProcessEvent(uFnClearLobbyMemberStatusUpdateDelegate, &ClearLobbyMemberStatusUpdateDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.AddLobbyMemberStatusUpdateDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LobbyMemberStatusUpdateDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::AddLobbyMemberStatusUpdateDelegate(const struct FScriptDelegate& LobbyMemberStatusUpdateDelegate)
{
	static UFunction* uFnAddLobbyMemberStatusUpdateDelegate = nullptr;

	if (!uFnAddLobbyMemberStatusUpdateDelegate)
	{
		uFnAddLobbyMemberStatusUpdateDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.AddLobbyMemberStatusUpdateDelegate");
	}

	UOnlineLobbyInterfaceImpl_execAddLobbyMemberStatusUpdateDelegate_Params AddLobbyMemberStatusUpdateDelegate_Params;
	memset(&AddLobbyMemberStatusUpdateDelegate_Params, 0, sizeof(AddLobbyMemberStatusUpdateDelegate_Params));
	memcpy(&AddLobbyMemberStatusUpdateDelegate_Params.LobbyMemberStatusUpdateDelegate, &LobbyMemberStatusUpdateDelegate, sizeof(LobbyMemberStatusUpdateDelegate));

	this->ProcessEvent(uFnAddLobbyMemberStatusUpdateDelegate, &AddLobbyMemberStatusUpdateDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.TriggerLobbyMemberStatusUpdateDelegates
// [0x00020803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LobbyIndex                     (CPF_Parm)
// int32_t                        MemberIndex                    (CPF_Parm)
// int32_t                        InstigatorIndex                (CPF_Parm)
// class FString                  Status                         (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::eventTriggerLobbyMemberStatusUpdateDelegates(int32_t LobbyIndex, int32_t MemberIndex, int32_t InstigatorIndex, const class FString& Status)
{
	static UFunction* uFnTriggerLobbyMemberStatusUpdateDelegates = nullptr;

	if (!uFnTriggerLobbyMemberStatusUpdateDelegates)
	{
		uFnTriggerLobbyMemberStatusUpdateDelegates = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.TriggerLobbyMemberStatusUpdateDelegates");
	}

	UOnlineLobbyInterfaceImpl_eventTriggerLobbyMemberStatusUpdateDelegates_Params TriggerLobbyMemberStatusUpdateDelegates_Params;
	memset(&TriggerLobbyMemberStatusUpdateDelegates_Params, 0, sizeof(TriggerLobbyMemberStatusUpdateDelegates_Params));
	TriggerLobbyMemberStatusUpdateDelegates_Params.LobbyIndex = LobbyIndex;
	TriggerLobbyMemberStatusUpdateDelegates_Params.MemberIndex = MemberIndex;
	TriggerLobbyMemberStatusUpdateDelegates_Params.InstigatorIndex = InstigatorIndex;
	memcpy(&TriggerLobbyMemberStatusUpdateDelegates_Params.Status, &Status, sizeof(Status));

	this->ProcessEvent(uFnTriggerLobbyMemberStatusUpdateDelegates, &TriggerLobbyMemberStatusUpdateDelegates_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.OnLobbyMemberStatusUpdate
// [0x00520001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// int32_t                        MemberIndex                    (CPF_Parm)
// int32_t                        InstigatorIndex                (CPF_Parm)
// class FString                  Status                         (CPF_Parm | CPF_NeedCtorLink)
// struct FActiveLobbyInfo        LobbyInfo                      (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::OnLobbyMemberStatusUpdate(int32_t MemberIndex, int32_t InstigatorIndex, const class FString& Status, struct FActiveLobbyInfo& outLobbyInfo)
{
	static UFunction* uFnOnLobbyMemberStatusUpdate = nullptr;

	if (!uFnOnLobbyMemberStatusUpdate)
	{
		uFnOnLobbyMemberStatusUpdate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.OnLobbyMemberStatusUpdate");
	}

	UOnlineLobbyInterfaceImpl_execOnLobbyMemberStatusUpdate_Params OnLobbyMemberStatusUpdate_Params;
	memset(&OnLobbyMemberStatusUpdate_Params, 0, sizeof(OnLobbyMemberStatusUpdate_Params));
	OnLobbyMemberStatusUpdate_Params.MemberIndex = MemberIndex;
	OnLobbyMemberStatusUpdate_Params.InstigatorIndex = InstigatorIndex;
	memcpy(&OnLobbyMemberStatusUpdate_Params.Status, &Status, sizeof(Status));
	memcpy(&OnLobbyMemberStatusUpdate_Params.LobbyInfo, &outLobbyInfo, sizeof(outLobbyInfo));

	this->ProcessEvent(uFnOnLobbyMemberStatusUpdate, &OnLobbyMemberStatusUpdate_Params, nullptr);

	memcpy(&outLobbyInfo, &OnLobbyMemberStatusUpdate_Params.LobbyInfo, sizeof(OnLobbyMemberStatusUpdate_Params.LobbyInfo));
}

// Function IpDrv.OnlineLobbyInterfaceImpl.ClearLobbyMemberSettingsUpdateDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LobbyMemberSettingsUpdateDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::ClearLobbyMemberSettingsUpdateDelegate(const struct FScriptDelegate& LobbyMemberSettingsUpdateDelegate)
{
	static UFunction* uFnClearLobbyMemberSettingsUpdateDelegate = nullptr;

	if (!uFnClearLobbyMemberSettingsUpdateDelegate)
	{
		uFnClearLobbyMemberSettingsUpdateDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.ClearLobbyMemberSettingsUpdateDelegate");
	}

	UOnlineLobbyInterfaceImpl_execClearLobbyMemberSettingsUpdateDelegate_Params ClearLobbyMemberSettingsUpdateDelegate_Params;
	memset(&ClearLobbyMemberSettingsUpdateDelegate_Params, 0, sizeof(ClearLobbyMemberSettingsUpdateDelegate_Params));
	memcpy(&ClearLobbyMemberSettingsUpdateDelegate_Params.LobbyMemberSettingsUpdateDelegate, &LobbyMemberSettingsUpdateDelegate, sizeof(LobbyMemberSettingsUpdateDelegate));

	this->ProcessEvent(uFnClearLobbyMemberSettingsUpdateDelegate, &ClearLobbyMemberSettingsUpdateDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.AddLobbyMemberSettingsUpdateDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LobbyMemberSettingsUpdateDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::AddLobbyMemberSettingsUpdateDelegate(const struct FScriptDelegate& LobbyMemberSettingsUpdateDelegate)
{
	static UFunction* uFnAddLobbyMemberSettingsUpdateDelegate = nullptr;

	if (!uFnAddLobbyMemberSettingsUpdateDelegate)
	{
		uFnAddLobbyMemberSettingsUpdateDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.AddLobbyMemberSettingsUpdateDelegate");
	}

	UOnlineLobbyInterfaceImpl_execAddLobbyMemberSettingsUpdateDelegate_Params AddLobbyMemberSettingsUpdateDelegate_Params;
	memset(&AddLobbyMemberSettingsUpdateDelegate_Params, 0, sizeof(AddLobbyMemberSettingsUpdateDelegate_Params));
	memcpy(&AddLobbyMemberSettingsUpdateDelegate_Params.LobbyMemberSettingsUpdateDelegate, &LobbyMemberSettingsUpdateDelegate, sizeof(LobbyMemberSettingsUpdateDelegate));

	this->ProcessEvent(uFnAddLobbyMemberSettingsUpdateDelegate, &AddLobbyMemberSettingsUpdateDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.TriggerLobbyMemberSettingsUpdateDelegates
// [0x00020803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LobbyIndex                     (CPF_Parm)
// int32_t                        MemberIndex                    (CPF_Parm)

void UOnlineLobbyInterfaceImpl::eventTriggerLobbyMemberSettingsUpdateDelegates(int32_t LobbyIndex, int32_t MemberIndex)
{
	static UFunction* uFnTriggerLobbyMemberSettingsUpdateDelegates = nullptr;

	if (!uFnTriggerLobbyMemberSettingsUpdateDelegates)
	{
		uFnTriggerLobbyMemberSettingsUpdateDelegates = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.TriggerLobbyMemberSettingsUpdateDelegates");
	}

	UOnlineLobbyInterfaceImpl_eventTriggerLobbyMemberSettingsUpdateDelegates_Params TriggerLobbyMemberSettingsUpdateDelegates_Params;
	memset(&TriggerLobbyMemberSettingsUpdateDelegates_Params, 0, sizeof(TriggerLobbyMemberSettingsUpdateDelegates_Params));
	TriggerLobbyMemberSettingsUpdateDelegates_Params.LobbyIndex = LobbyIndex;
	TriggerLobbyMemberSettingsUpdateDelegates_Params.MemberIndex = MemberIndex;

	this->ProcessEvent(uFnTriggerLobbyMemberSettingsUpdateDelegates, &TriggerLobbyMemberSettingsUpdateDelegates_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.OnLobbyMemberSettingsUpdate
// [0x00520001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// int32_t                        MemberIndex                    (CPF_Parm)
// struct FActiveLobbyInfo        LobbyInfo                      (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::OnLobbyMemberSettingsUpdate(int32_t MemberIndex, struct FActiveLobbyInfo& outLobbyInfo)
{
	static UFunction* uFnOnLobbyMemberSettingsUpdate = nullptr;

	if (!uFnOnLobbyMemberSettingsUpdate)
	{
		uFnOnLobbyMemberSettingsUpdate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.OnLobbyMemberSettingsUpdate");
	}

	UOnlineLobbyInterfaceImpl_execOnLobbyMemberSettingsUpdate_Params OnLobbyMemberSettingsUpdate_Params;
	memset(&OnLobbyMemberSettingsUpdate_Params, 0, sizeof(OnLobbyMemberSettingsUpdate_Params));
	OnLobbyMemberSettingsUpdate_Params.MemberIndex = MemberIndex;
	memcpy(&OnLobbyMemberSettingsUpdate_Params.LobbyInfo, &outLobbyInfo, sizeof(outLobbyInfo));

	this->ProcessEvent(uFnOnLobbyMemberSettingsUpdate, &OnLobbyMemberSettingsUpdate_Params, nullptr);

	memcpy(&outLobbyInfo, &OnLobbyMemberSettingsUpdate_Params.LobbyInfo, sizeof(OnLobbyMemberSettingsUpdate_Params.LobbyInfo));
}

// Function IpDrv.OnlineLobbyInterfaceImpl.ClearLobbySettingsUpdateDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LobbySettingsUpdateDelegate    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::ClearLobbySettingsUpdateDelegate(const struct FScriptDelegate& LobbySettingsUpdateDelegate)
{
	static UFunction* uFnClearLobbySettingsUpdateDelegate = nullptr;

	if (!uFnClearLobbySettingsUpdateDelegate)
	{
		uFnClearLobbySettingsUpdateDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.ClearLobbySettingsUpdateDelegate");
	}

	UOnlineLobbyInterfaceImpl_execClearLobbySettingsUpdateDelegate_Params ClearLobbySettingsUpdateDelegate_Params;
	memset(&ClearLobbySettingsUpdateDelegate_Params, 0, sizeof(ClearLobbySettingsUpdateDelegate_Params));
	memcpy(&ClearLobbySettingsUpdateDelegate_Params.LobbySettingsUpdateDelegate, &LobbySettingsUpdateDelegate, sizeof(LobbySettingsUpdateDelegate));

	this->ProcessEvent(uFnClearLobbySettingsUpdateDelegate, &ClearLobbySettingsUpdateDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.AddLobbySettingsUpdateDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LobbySettingsUpdateDelegate    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::AddLobbySettingsUpdateDelegate(const struct FScriptDelegate& LobbySettingsUpdateDelegate)
{
	static UFunction* uFnAddLobbySettingsUpdateDelegate = nullptr;

	if (!uFnAddLobbySettingsUpdateDelegate)
	{
		uFnAddLobbySettingsUpdateDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.AddLobbySettingsUpdateDelegate");
	}

	UOnlineLobbyInterfaceImpl_execAddLobbySettingsUpdateDelegate_Params AddLobbySettingsUpdateDelegate_Params;
	memset(&AddLobbySettingsUpdateDelegate_Params, 0, sizeof(AddLobbySettingsUpdateDelegate_Params));
	memcpy(&AddLobbySettingsUpdateDelegate_Params.LobbySettingsUpdateDelegate, &LobbySettingsUpdateDelegate, sizeof(LobbySettingsUpdateDelegate));

	this->ProcessEvent(uFnAddLobbySettingsUpdateDelegate, &AddLobbySettingsUpdateDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.TriggerLobbySettingsUpdateDelegates
// [0x00020803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LobbyIndex                     (CPF_Parm)

void UOnlineLobbyInterfaceImpl::eventTriggerLobbySettingsUpdateDelegates(int32_t LobbyIndex)
{
	static UFunction* uFnTriggerLobbySettingsUpdateDelegates = nullptr;

	if (!uFnTriggerLobbySettingsUpdateDelegates)
	{
		uFnTriggerLobbySettingsUpdateDelegates = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.TriggerLobbySettingsUpdateDelegates");
	}

	UOnlineLobbyInterfaceImpl_eventTriggerLobbySettingsUpdateDelegates_Params TriggerLobbySettingsUpdateDelegates_Params;
	memset(&TriggerLobbySettingsUpdateDelegates_Params, 0, sizeof(TriggerLobbySettingsUpdateDelegates_Params));
	TriggerLobbySettingsUpdateDelegates_Params.LobbyIndex = LobbyIndex;

	this->ProcessEvent(uFnTriggerLobbySettingsUpdateDelegates, &TriggerLobbySettingsUpdateDelegates_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.OnLobbySettingsUpdate
// [0x00520001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// struct FActiveLobbyInfo        LobbyInfo                      (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::OnLobbySettingsUpdate(struct FActiveLobbyInfo& outLobbyInfo)
{
	static UFunction* uFnOnLobbySettingsUpdate = nullptr;

	if (!uFnOnLobbySettingsUpdate)
	{
		uFnOnLobbySettingsUpdate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.OnLobbySettingsUpdate");
	}

	UOnlineLobbyInterfaceImpl_execOnLobbySettingsUpdate_Params OnLobbySettingsUpdate_Params;
	memset(&OnLobbySettingsUpdate_Params, 0, sizeof(OnLobbySettingsUpdate_Params));
	memcpy(&OnLobbySettingsUpdate_Params.LobbyInfo, &outLobbyInfo, sizeof(outLobbyInfo));

	this->ProcessEvent(uFnOnLobbySettingsUpdate, &OnLobbySettingsUpdate_Params, nullptr);

	memcpy(&outLobbyInfo, &OnLobbySettingsUpdate_Params.LobbyInfo, sizeof(OnLobbySettingsUpdate_Params.LobbyInfo));
}

// Function IpDrv.OnlineLobbyInterfaceImpl.SetLobbyUserSetting
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Key                            (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Value                          (CPF_Parm | CPF_NeedCtorLink)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)

bool UOnlineLobbyInterfaceImpl::SetLobbyUserSetting(const class FString& Key, const class FString& Value, struct FUniqueLobbyId& outLobbyId)
{
	static UFunction* uFnSetLobbyUserSetting = nullptr;

	if (!uFnSetLobbyUserSetting)
	{
		uFnSetLobbyUserSetting = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.SetLobbyUserSetting");
	}

	UOnlineLobbyInterfaceImpl_execSetLobbyUserSetting_Params SetLobbyUserSetting_Params;
	memset(&SetLobbyUserSetting_Params, 0, sizeof(SetLobbyUserSetting_Params));
	memcpy(&SetLobbyUserSetting_Params.Key, &Key, sizeof(Key));
	memcpy(&SetLobbyUserSetting_Params.Value, &Value, sizeof(Value));
	memcpy(&SetLobbyUserSetting_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));

	this->ProcessEvent(uFnSetLobbyUserSetting, &SetLobbyUserSetting_Params, nullptr);

	memcpy(&outLobbyId, &SetLobbyUserSetting_Params.LobbyId, sizeof(SetLobbyUserSetting_Params.LobbyId));

	return SetLobbyUserSetting_Params.ReturnValue;
}

// Function IpDrv.OnlineLobbyInterfaceImpl.LeaveLobby
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)

bool UOnlineLobbyInterfaceImpl::LeaveLobby(struct FUniqueLobbyId& outLobbyId)
{
	static UFunction* uFnLeaveLobby = nullptr;

	if (!uFnLeaveLobby)
	{
		uFnLeaveLobby = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.LeaveLobby");
	}

	UOnlineLobbyInterfaceImpl_execLeaveLobby_Params LeaveLobby_Params;
	memset(&LeaveLobby_Params, 0, sizeof(LeaveLobby_Params));
	memcpy(&LeaveLobby_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));

	this->ProcessEvent(uFnLeaveLobby, &LeaveLobby_Params, nullptr);

	memcpy(&outLobbyId, &LeaveLobby_Params.LobbyId, sizeof(LeaveLobby_Params.LobbyId));

	return LeaveLobby_Params.ReturnValue;
}

// Function IpDrv.OnlineLobbyInterfaceImpl.ClearJoinLobbyCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         JoinLobbyCompleteDelegate      (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::ClearJoinLobbyCompleteDelegate(const struct FScriptDelegate& JoinLobbyCompleteDelegate)
{
	static UFunction* uFnClearJoinLobbyCompleteDelegate = nullptr;

	if (!uFnClearJoinLobbyCompleteDelegate)
	{
		uFnClearJoinLobbyCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.ClearJoinLobbyCompleteDelegate");
	}

	UOnlineLobbyInterfaceImpl_execClearJoinLobbyCompleteDelegate_Params ClearJoinLobbyCompleteDelegate_Params;
	memset(&ClearJoinLobbyCompleteDelegate_Params, 0, sizeof(ClearJoinLobbyCompleteDelegate_Params));
	memcpy(&ClearJoinLobbyCompleteDelegate_Params.JoinLobbyCompleteDelegate, &JoinLobbyCompleteDelegate, sizeof(JoinLobbyCompleteDelegate));

	this->ProcessEvent(uFnClearJoinLobbyCompleteDelegate, &ClearJoinLobbyCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.AddJoinLobbyCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         JoinLobbyCompleteDelegate      (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::AddJoinLobbyCompleteDelegate(const struct FScriptDelegate& JoinLobbyCompleteDelegate)
{
	static UFunction* uFnAddJoinLobbyCompleteDelegate = nullptr;

	if (!uFnAddJoinLobbyCompleteDelegate)
	{
		uFnAddJoinLobbyCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.AddJoinLobbyCompleteDelegate");
	}

	UOnlineLobbyInterfaceImpl_execAddJoinLobbyCompleteDelegate_Params AddJoinLobbyCompleteDelegate_Params;
	memset(&AddJoinLobbyCompleteDelegate_Params, 0, sizeof(AddJoinLobbyCompleteDelegate_Params));
	memcpy(&AddJoinLobbyCompleteDelegate_Params.JoinLobbyCompleteDelegate, &JoinLobbyCompleteDelegate, sizeof(JoinLobbyCompleteDelegate));

	this->ProcessEvent(uFnAddJoinLobbyCompleteDelegate, &AddJoinLobbyCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.TriggerJoinLobbyCompleteDelegates
// [0x00420803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)
// struct FActiveLobbyInfo        LobbyInfo                      (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// struct FUniqueLobbyId          LobbyUID                       (CPF_Const | CPF_Parm | CPF_OutParm)

void UOnlineLobbyInterfaceImpl::eventTriggerJoinLobbyCompleteDelegates(bool bWasSuccessful, const class FString& Error, struct FActiveLobbyInfo& outLobbyInfo, struct FUniqueLobbyId& outLobbyUID)
{
	static UFunction* uFnTriggerJoinLobbyCompleteDelegates = nullptr;

	if (!uFnTriggerJoinLobbyCompleteDelegates)
	{
		uFnTriggerJoinLobbyCompleteDelegates = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.TriggerJoinLobbyCompleteDelegates");
	}

	UOnlineLobbyInterfaceImpl_eventTriggerJoinLobbyCompleteDelegates_Params TriggerJoinLobbyCompleteDelegates_Params;
	memset(&TriggerJoinLobbyCompleteDelegates_Params, 0, sizeof(TriggerJoinLobbyCompleteDelegates_Params));
	TriggerJoinLobbyCompleteDelegates_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&TriggerJoinLobbyCompleteDelegates_Params.Error, &Error, sizeof(Error));
	memcpy(&TriggerJoinLobbyCompleteDelegates_Params.LobbyInfo, &outLobbyInfo, sizeof(outLobbyInfo));
	memcpy(&TriggerJoinLobbyCompleteDelegates_Params.LobbyUID, &outLobbyUID, sizeof(outLobbyUID));

	this->ProcessEvent(uFnTriggerJoinLobbyCompleteDelegates, &TriggerJoinLobbyCompleteDelegates_Params, nullptr);

	memcpy(&outLobbyInfo, &TriggerJoinLobbyCompleteDelegates_Params.LobbyInfo, sizeof(TriggerJoinLobbyCompleteDelegates_Params.LobbyInfo));
	memcpy(&outLobbyUID, &TriggerJoinLobbyCompleteDelegates_Params.LobbyUID, sizeof(TriggerJoinLobbyCompleteDelegates_Params.LobbyUID));
}

// Function IpDrv.OnlineLobbyInterfaceImpl.OnJoinLobbyComplete
// [0x00520001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)
// struct FActiveLobbyInfo        LobbyInfo                      (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// struct FUniqueLobbyId          LobbyUID                       (CPF_Const | CPF_Parm | CPF_OutParm)

void UOnlineLobbyInterfaceImpl::OnJoinLobbyComplete(bool bWasSuccessful, const class FString& Error, struct FActiveLobbyInfo& outLobbyInfo, struct FUniqueLobbyId& outLobbyUID)
{
	static UFunction* uFnOnJoinLobbyComplete = nullptr;

	if (!uFnOnJoinLobbyComplete)
	{
		uFnOnJoinLobbyComplete = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.OnJoinLobbyComplete");
	}

	UOnlineLobbyInterfaceImpl_execOnJoinLobbyComplete_Params OnJoinLobbyComplete_Params;
	memset(&OnJoinLobbyComplete_Params, 0, sizeof(OnJoinLobbyComplete_Params));
	OnJoinLobbyComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnJoinLobbyComplete_Params.Error, &Error, sizeof(Error));
	memcpy(&OnJoinLobbyComplete_Params.LobbyInfo, &outLobbyInfo, sizeof(outLobbyInfo));
	memcpy(&OnJoinLobbyComplete_Params.LobbyUID, &outLobbyUID, sizeof(outLobbyUID));

	this->ProcessEvent(uFnOnJoinLobbyComplete, &OnJoinLobbyComplete_Params, nullptr);

	memcpy(&outLobbyInfo, &OnJoinLobbyComplete_Params.LobbyInfo, sizeof(OnJoinLobbyComplete_Params.LobbyInfo));
	memcpy(&outLobbyUID, &OnJoinLobbyComplete_Params.LobbyUID, sizeof(OnJoinLobbyComplete_Params.LobbyUID));
}

// Function IpDrv.OnlineLobbyInterfaceImpl.JoinLobby
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        LocalPlayerNum                 (CPF_Parm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)

bool UOnlineLobbyInterfaceImpl::JoinLobby(int32_t LocalPlayerNum, struct FUniqueLobbyId& outLobbyId)
{
	static UFunction* uFnJoinLobby = nullptr;

	if (!uFnJoinLobby)
	{
		uFnJoinLobby = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.JoinLobby");
	}

	UOnlineLobbyInterfaceImpl_execJoinLobby_Params JoinLobby_Params;
	memset(&JoinLobby_Params, 0, sizeof(JoinLobby_Params));
	JoinLobby_Params.LocalPlayerNum = LocalPlayerNum;
	memcpy(&JoinLobby_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));

	this->ProcessEvent(uFnJoinLobby, &JoinLobby_Params, nullptr);

	memcpy(&outLobbyId, &JoinLobby_Params.LobbyId, sizeof(JoinLobby_Params.LobbyId));

	return JoinLobby_Params.ReturnValue;
}

// Function IpDrv.OnlineLobbyInterfaceImpl.ClearFindLobbiesCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         FindLobbiesCompleteDelegate    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::ClearFindLobbiesCompleteDelegate(const struct FScriptDelegate& FindLobbiesCompleteDelegate)
{
	static UFunction* uFnClearFindLobbiesCompleteDelegate = nullptr;

	if (!uFnClearFindLobbiesCompleteDelegate)
	{
		uFnClearFindLobbiesCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.ClearFindLobbiesCompleteDelegate");
	}

	UOnlineLobbyInterfaceImpl_execClearFindLobbiesCompleteDelegate_Params ClearFindLobbiesCompleteDelegate_Params;
	memset(&ClearFindLobbiesCompleteDelegate_Params, 0, sizeof(ClearFindLobbiesCompleteDelegate_Params));
	memcpy(&ClearFindLobbiesCompleteDelegate_Params.FindLobbiesCompleteDelegate, &FindLobbiesCompleteDelegate, sizeof(FindLobbiesCompleteDelegate));

	this->ProcessEvent(uFnClearFindLobbiesCompleteDelegate, &ClearFindLobbiesCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.AddFindLobbiesCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         FindLobbiesCompleteDelegate    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::AddFindLobbiesCompleteDelegate(const struct FScriptDelegate& FindLobbiesCompleteDelegate)
{
	static UFunction* uFnAddFindLobbiesCompleteDelegate = nullptr;

	if (!uFnAddFindLobbiesCompleteDelegate)
	{
		uFnAddFindLobbiesCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.AddFindLobbiesCompleteDelegate");
	}

	UOnlineLobbyInterfaceImpl_execAddFindLobbiesCompleteDelegate_Params AddFindLobbiesCompleteDelegate_Params;
	memset(&AddFindLobbiesCompleteDelegate_Params, 0, sizeof(AddFindLobbiesCompleteDelegate_Params));
	memcpy(&AddFindLobbiesCompleteDelegate_Params.FindLobbiesCompleteDelegate, &FindLobbiesCompleteDelegate, sizeof(FindLobbiesCompleteDelegate));

	this->ProcessEvent(uFnAddFindLobbiesCompleteDelegate, &AddFindLobbiesCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.TriggerFindLobbiesCompleteDelegates
// [0x00020803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineLobbyInterfaceImpl::eventTriggerFindLobbiesCompleteDelegates(bool bWasSuccessful)
{
	static UFunction* uFnTriggerFindLobbiesCompleteDelegates = nullptr;

	if (!uFnTriggerFindLobbiesCompleteDelegates)
	{
		uFnTriggerFindLobbiesCompleteDelegates = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.TriggerFindLobbiesCompleteDelegates");
	}

	UOnlineLobbyInterfaceImpl_eventTriggerFindLobbiesCompleteDelegates_Params TriggerFindLobbiesCompleteDelegates_Params;
	memset(&TriggerFindLobbiesCompleteDelegates_Params, 0, sizeof(TriggerFindLobbiesCompleteDelegates_Params));
	TriggerFindLobbiesCompleteDelegates_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnTriggerFindLobbiesCompleteDelegates, &TriggerFindLobbiesCompleteDelegates_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.OnFindLobbiesComplete
// [0x00520001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class TArray<struct FBasicLobbyInfo> LobbyList                      (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::OnFindLobbiesComplete(bool bWasSuccessful, class TArray<struct FBasicLobbyInfo>& outLobbyList)
{
	static UFunction* uFnOnFindLobbiesComplete = nullptr;

	if (!uFnOnFindLobbiesComplete)
	{
		uFnOnFindLobbiesComplete = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.OnFindLobbiesComplete");
	}

	UOnlineLobbyInterfaceImpl_execOnFindLobbiesComplete_Params OnFindLobbiesComplete_Params;
	memset(&OnFindLobbiesComplete_Params, 0, sizeof(OnFindLobbiesComplete_Params));
	OnFindLobbiesComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnFindLobbiesComplete_Params.LobbyList, &outLobbyList, sizeof(outLobbyList));

	this->ProcessEvent(uFnOnFindLobbiesComplete, &OnFindLobbiesComplete_Params, nullptr);

	memcpy(&outLobbyList, &OnFindLobbiesComplete_Params.LobbyList, sizeof(OnFindLobbiesComplete_Params.LobbyList));
}

// Function IpDrv.OnlineLobbyInterfaceImpl.UpdateFoundLobbies
// [0x00024000] (FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueLobbyId          LobbyId                        (CPF_OptionalParm | CPF_Parm)

bool UOnlineLobbyInterfaceImpl::UpdateFoundLobbies(const struct FUniqueLobbyId& optionalLobbyId)
{
	static UFunction* uFnUpdateFoundLobbies = nullptr;

	if (!uFnUpdateFoundLobbies)
	{
		uFnUpdateFoundLobbies = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.UpdateFoundLobbies");
	}

	UOnlineLobbyInterfaceImpl_execUpdateFoundLobbies_Params UpdateFoundLobbies_Params;
	memset(&UpdateFoundLobbies_Params, 0, sizeof(UpdateFoundLobbies_Params));
	memcpy(&UpdateFoundLobbies_Params.LobbyId, &optionalLobbyId, sizeof(optionalLobbyId));

	this->ProcessEvent(uFnUpdateFoundLobbies, &UpdateFoundLobbies_Params, nullptr);

	return UpdateFoundLobbies_Params.ReturnValue;
}

// Function IpDrv.OnlineLobbyInterfaceImpl.FindLobbies
// [0x00024000] (FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        MaxResults                     (CPF_OptionalParm | CPF_Parm)
// class TArray<struct FLobbyFilter> Filters                        (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FLobbySortFilter> SortFilters                    (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// int32_t                        MinSlots                       (CPF_OptionalParm | CPF_Parm)
// ELobbyDistance                 Distance                       (CPF_OptionalParm | CPF_Parm)

bool UOnlineLobbyInterfaceImpl::FindLobbies(int32_t optionalMaxResults, const class TArray<struct FLobbyFilter>& optionalFilters, const class TArray<struct FLobbySortFilter>& optionalSortFilters, int32_t optionalMinSlots, ELobbyDistance optionalDistance)
{
	static UFunction* uFnFindLobbies = nullptr;

	if (!uFnFindLobbies)
	{
		uFnFindLobbies = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.FindLobbies");
	}

	UOnlineLobbyInterfaceImpl_execFindLobbies_Params FindLobbies_Params;
	memset(&FindLobbies_Params, 0, sizeof(FindLobbies_Params));
	FindLobbies_Params.MaxResults = optionalMaxResults;
	memcpy(&FindLobbies_Params.Filters, &optionalFilters, sizeof(optionalFilters));
	memcpy(&FindLobbies_Params.SortFilters, &optionalSortFilters, sizeof(optionalSortFilters));
	FindLobbies_Params.MinSlots = optionalMinSlots;
	FindLobbies_Params.Distance = static_cast<uint8_t>(optionalDistance);

	this->ProcessEvent(uFnFindLobbies, &FindLobbies_Params, nullptr);

	return FindLobbies_Params.ReturnValue;
}

// Function IpDrv.OnlineLobbyInterfaceImpl.ClearCreateLobbyCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         CreateLobbyCompleteDelegate    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::ClearCreateLobbyCompleteDelegate(const struct FScriptDelegate& CreateLobbyCompleteDelegate)
{
	static UFunction* uFnClearCreateLobbyCompleteDelegate = nullptr;

	if (!uFnClearCreateLobbyCompleteDelegate)
	{
		uFnClearCreateLobbyCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.ClearCreateLobbyCompleteDelegate");
	}

	UOnlineLobbyInterfaceImpl_execClearCreateLobbyCompleteDelegate_Params ClearCreateLobbyCompleteDelegate_Params;
	memset(&ClearCreateLobbyCompleteDelegate_Params, 0, sizeof(ClearCreateLobbyCompleteDelegate_Params));
	memcpy(&ClearCreateLobbyCompleteDelegate_Params.CreateLobbyCompleteDelegate, &CreateLobbyCompleteDelegate, sizeof(CreateLobbyCompleteDelegate));

	this->ProcessEvent(uFnClearCreateLobbyCompleteDelegate, &ClearCreateLobbyCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.AddCreateLobbyCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         CreateLobbyCompleteDelegate    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceImpl::AddCreateLobbyCompleteDelegate(const struct FScriptDelegate& CreateLobbyCompleteDelegate)
{
	static UFunction* uFnAddCreateLobbyCompleteDelegate = nullptr;

	if (!uFnAddCreateLobbyCompleteDelegate)
	{
		uFnAddCreateLobbyCompleteDelegate = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.AddCreateLobbyCompleteDelegate");
	}

	UOnlineLobbyInterfaceImpl_execAddCreateLobbyCompleteDelegate_Params AddCreateLobbyCompleteDelegate_Params;
	memset(&AddCreateLobbyCompleteDelegate_Params, 0, sizeof(AddCreateLobbyCompleteDelegate_Params));
	memcpy(&AddCreateLobbyCompleteDelegate_Params.CreateLobbyCompleteDelegate, &CreateLobbyCompleteDelegate, sizeof(CreateLobbyCompleteDelegate));

	this->ProcessEvent(uFnAddCreateLobbyCompleteDelegate, &AddCreateLobbyCompleteDelegate_Params, nullptr);
}

// Function IpDrv.OnlineLobbyInterfaceImpl.OnCreateLobbyComplete
// [0x00520001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)

void UOnlineLobbyInterfaceImpl::OnCreateLobbyComplete(bool bWasSuccessful, const class FString& Error, struct FUniqueLobbyId& outLobbyId)
{
	static UFunction* uFnOnCreateLobbyComplete = nullptr;

	if (!uFnOnCreateLobbyComplete)
	{
		uFnOnCreateLobbyComplete = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.OnCreateLobbyComplete");
	}

	UOnlineLobbyInterfaceImpl_execOnCreateLobbyComplete_Params OnCreateLobbyComplete_Params;
	memset(&OnCreateLobbyComplete_Params, 0, sizeof(OnCreateLobbyComplete_Params));
	OnCreateLobbyComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnCreateLobbyComplete_Params.Error, &Error, sizeof(Error));
	memcpy(&OnCreateLobbyComplete_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));

	this->ProcessEvent(uFnOnCreateLobbyComplete, &OnCreateLobbyComplete_Params, nullptr);

	memcpy(&outLobbyId, &OnCreateLobbyComplete_Params.LobbyId, sizeof(OnCreateLobbyComplete_Params.LobbyId));
}

// Function IpDrv.OnlineLobbyInterfaceImpl.CreateLobby
// [0x00024000] (FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        LocalPlayerNum                 (CPF_Parm)
// int32_t                        MaxPlayers                     (CPF_Parm)
// ELobbyVisibility               Type                           (CPF_OptionalParm | CPF_Parm)
// class TArray<struct FLobbyMetaData> InitialSettings                (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

bool UOnlineLobbyInterfaceImpl::CreateLobby(int32_t LocalPlayerNum, int32_t MaxPlayers, ELobbyVisibility optionalType, const class TArray<struct FLobbyMetaData>& optionalInitialSettings)
{
	static UFunction* uFnCreateLobby = nullptr;

	if (!uFnCreateLobby)
	{
		uFnCreateLobby = UFunction::FindFunction("Function IpDrv.OnlineLobbyInterfaceImpl.CreateLobby");
	}

	UOnlineLobbyInterfaceImpl_execCreateLobby_Params CreateLobby_Params;
	memset(&CreateLobby_Params, 0, sizeof(CreateLobby_Params));
	CreateLobby_Params.LocalPlayerNum = LocalPlayerNum;
	CreateLobby_Params.MaxPlayers = MaxPlayers;
	CreateLobby_Params.Type = static_cast<uint8_t>(optionalType);
	memcpy(&CreateLobby_Params.InitialSettings, &optionalInitialSettings, sizeof(optionalInitialSettings));

	this->ProcessEvent(uFnCreateLobby, &CreateLobby_Params, nullptr);

	return CreateLobby_Params.ReturnValue;
}

// Function IpDrv.OnlinePersistentAuthInterfaceImpl.AuthWithNintendoAccountToken
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  NintendoAccountToken           (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlinePersistentAuthInterfaceImpl::AuthWithNintendoAccountToken(uint8_t LocalUserNum, class FString& outNintendoAccountToken)
{
	static UFunction* uFnAuthWithNintendoAccountToken = nullptr;

	if (!uFnAuthWithNintendoAccountToken)
	{
		uFnAuthWithNintendoAccountToken = UFunction::FindFunction("Function IpDrv.OnlinePersistentAuthInterfaceImpl.AuthWithNintendoAccountToken");
	}

	UOnlinePersistentAuthInterfaceImpl_execAuthWithNintendoAccountToken_Params AuthWithNintendoAccountToken_Params;
	memset(&AuthWithNintendoAccountToken_Params, 0, sizeof(AuthWithNintendoAccountToken_Params));
	AuthWithNintendoAccountToken_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AuthWithNintendoAccountToken_Params.NintendoAccountToken, &outNintendoAccountToken, sizeof(outNintendoAccountToken));

	this->ProcessEvent(uFnAuthWithNintendoAccountToken, &AuthWithNintendoAccountToken_Params, nullptr);

	memcpy(&outNintendoAccountToken, &AuthWithNintendoAccountToken_Params.NintendoAccountToken, sizeof(AuthWithNintendoAccountToken_Params.NintendoAccountToken));

	return AuthWithNintendoAccountToken_Params.ReturnValue;
}

// Function IpDrv.OnlinePersistentAuthInterfaceImpl.GetTimeUntilAuthExpiration
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint64_t                       ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

uint64_t UOnlinePersistentAuthInterfaceImpl::GetTimeUntilAuthExpiration(uint8_t LocalUserNum)
{
	static UFunction* uFnGetTimeUntilAuthExpiration = nullptr;

	if (!uFnGetTimeUntilAuthExpiration)
	{
		uFnGetTimeUntilAuthExpiration = UFunction::FindFunction("Function IpDrv.OnlinePersistentAuthInterfaceImpl.GetTimeUntilAuthExpiration");
	}

	UOnlinePersistentAuthInterfaceImpl_execGetTimeUntilAuthExpiration_Params GetTimeUntilAuthExpiration_Params;
	memset(&GetTimeUntilAuthExpiration_Params, 0, sizeof(GetTimeUntilAuthExpiration_Params));
	GetTimeUntilAuthExpiration_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnGetTimeUntilAuthExpiration, &GetTimeUntilAuthExpiration_Params, nullptr);

	return GetTimeUntilAuthExpiration_Params.ReturnValue;
}

// Function IpDrv.OnlinePersistentAuthInterfaceImpl.GetAuthExpirationTimestamp
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UDateTime*               ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

class UDateTime* UOnlinePersistentAuthInterfaceImpl::GetAuthExpirationTimestamp(uint8_t LocalUserNum)
{
	static UFunction* uFnGetAuthExpirationTimestamp = nullptr;

	if (!uFnGetAuthExpirationTimestamp)
	{
		uFnGetAuthExpirationTimestamp = UFunction::FindFunction("Function IpDrv.OnlinePersistentAuthInterfaceImpl.GetAuthExpirationTimestamp");
	}

	UOnlinePersistentAuthInterfaceImpl_execGetAuthExpirationTimestamp_Params GetAuthExpirationTimestamp_Params;
	memset(&GetAuthExpirationTimestamp_Params, 0, sizeof(GetAuthExpirationTimestamp_Params));
	GetAuthExpirationTimestamp_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnGetAuthExpirationTimestamp, &GetAuthExpirationTimestamp_Params, nullptr);

	return GetAuthExpirationTimestamp_Params.ReturnValue;
}

// Function IpDrv.OnlinePersistentAuthInterfaceImpl.LaunchAccountPortal
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlinePersistentAuthInterfaceImpl::LaunchAccountPortal(uint8_t LocalUserNum)
{
	static UFunction* uFnLaunchAccountPortal = nullptr;

	if (!uFnLaunchAccountPortal)
	{
		uFnLaunchAccountPortal = UFunction::FindFunction("Function IpDrv.OnlinePersistentAuthInterfaceImpl.LaunchAccountPortal");
	}

	UOnlinePersistentAuthInterfaceImpl_execLaunchAccountPortal_Params LaunchAccountPortal_Params;
	memset(&LaunchAccountPortal_Params, 0, sizeof(LaunchAccountPortal_Params));
	LaunchAccountPortal_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnLaunchAccountPortal, &LaunchAccountPortal_Params, nullptr);

	return LaunchAccountPortal_Params.ReturnValue;
}

// Function IpDrv.OnlinePersistentAuthInterfaceImpl.GetClientSecret
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class FString UOnlinePersistentAuthInterfaceImpl::GetClientSecret()
{
	static UFunction* uFnGetClientSecret = nullptr;

	if (!uFnGetClientSecret)
	{
		uFnGetClientSecret = UFunction::FindFunction("Function IpDrv.OnlinePersistentAuthInterfaceImpl.GetClientSecret");
	}

	UOnlinePersistentAuthInterfaceImpl_execGetClientSecret_Params GetClientSecret_Params;
	memset(&GetClientSecret_Params, 0, sizeof(GetClientSecret_Params));

	this->ProcessEvent(uFnGetClientSecret, &GetClientSecret_Params, nullptr);

	return GetClientSecret_Params.ReturnValue;
}

// Function IpDrv.OnlinePersistentAuthInterfaceImpl.GetClientID
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class FString UOnlinePersistentAuthInterfaceImpl::GetClientID()
{
	static UFunction* uFnGetClientID = nullptr;

	if (!uFnGetClientID)
	{
		uFnGetClientID = UFunction::FindFunction("Function IpDrv.OnlinePersistentAuthInterfaceImpl.GetClientID");
	}

	UOnlinePersistentAuthInterfaceImpl_execGetClientID_Params GetClientID_Params;
	memset(&GetClientID_Params, 0, sizeof(GetClientID_Params));

	this->ProcessEvent(uFnGetClientID, &GetClientID_Params, nullptr);

	return GetClientID_Params.ReturnValue;
}

// Function IpDrv.OnlinePersistentAuthInterfaceImpl.GetClientCredentials
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class FString UOnlinePersistentAuthInterfaceImpl::GetClientCredentials()
{
	static UFunction* uFnGetClientCredentials = nullptr;

	if (!uFnGetClientCredentials)
	{
		uFnGetClientCredentials = UFunction::FindFunction("Function IpDrv.OnlinePersistentAuthInterfaceImpl.GetClientCredentials");
	}

	UOnlinePersistentAuthInterfaceImpl_execGetClientCredentials_Params GetClientCredentials_Params;
	memset(&GetClientCredentials_Params, 0, sizeof(GetClientCredentials_Params));

	this->ProcessEvent(uFnGetClientCredentials, &GetClientCredentials_Params, nullptr);

	return GetClientCredentials_Params.ReturnValue;
}

// Function IpDrv.OnlinePersistentAuthInterfaceImpl.GetContinuanceToken
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// uint8_t                        LocalUserNum                   (CPF_Parm)

class FString UOnlinePersistentAuthInterfaceImpl::GetContinuanceToken(uint8_t LocalUserNum)
{
	static UFunction* uFnGetContinuanceToken = nullptr;

	if (!uFnGetContinuanceToken)
	{
		uFnGetContinuanceToken = UFunction::FindFunction("Function IpDrv.OnlinePersistentAuthInterfaceImpl.GetContinuanceToken");
	}

	UOnlinePersistentAuthInterfaceImpl_execGetContinuanceToken_Params GetContinuanceToken_Params;
	memset(&GetContinuanceToken_Params, 0, sizeof(GetContinuanceToken_Params));
	GetContinuanceToken_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnGetContinuanceToken, &GetContinuanceToken_Params, nullptr);

	return GetContinuanceToken_Params.ReturnValue;
}

// Function IpDrv.OnlinePersistentAuthInterfaceImpl.UseRefreshToken
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  RefreshToken                   (CPF_Parm | CPF_NeedCtorLink)

bool UOnlinePersistentAuthInterfaceImpl::UseRefreshToken(uint8_t LocalUserNum, const class FString& RefreshToken)
{
	static UFunction* uFnUseRefreshToken = nullptr;

	if (!uFnUseRefreshToken)
	{
		uFnUseRefreshToken = UFunction::FindFunction("Function IpDrv.OnlinePersistentAuthInterfaceImpl.UseRefreshToken");
	}

	UOnlinePersistentAuthInterfaceImpl_execUseRefreshToken_Params UseRefreshToken_Params;
	memset(&UseRefreshToken_Params, 0, sizeof(UseRefreshToken_Params));
	UseRefreshToken_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&UseRefreshToken_Params.RefreshToken, &RefreshToken, sizeof(RefreshToken));

	this->ProcessEvent(uFnUseRefreshToken, &UseRefreshToken_Params, nullptr);

	return UseRefreshToken_Params.ReturnValue;
}

// Function IpDrv.OnlinePersistentAuthInterfaceImpl.GetRefreshToken
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// uint8_t                        LocalUserNum                   (CPF_Parm)

class FString UOnlinePersistentAuthInterfaceImpl::GetRefreshToken(uint8_t LocalUserNum)
{
	static UFunction* uFnGetRefreshToken = nullptr;

	if (!uFnGetRefreshToken)
	{
		uFnGetRefreshToken = UFunction::FindFunction("Function IpDrv.OnlinePersistentAuthInterfaceImpl.GetRefreshToken");
	}

	UOnlinePersistentAuthInterfaceImpl_execGetRefreshToken_Params GetRefreshToken_Params;
	memset(&GetRefreshToken_Params, 0, sizeof(GetRefreshToken_Params));
	GetRefreshToken_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnGetRefreshToken, &GetRefreshToken_Params, nullptr);

	return GetRefreshToken_Params.ReturnValue;
}

// Function IpDrv.OnlinePersistentAuthInterfaceImpl.RequestPinGrantCode
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlinePersistentAuthInterfaceImpl::RequestPinGrantCode(uint8_t LocalUserNum)
{
	static UFunction* uFnRequestPinGrantCode = nullptr;

	if (!uFnRequestPinGrantCode)
	{
		uFnRequestPinGrantCode = UFunction::FindFunction("Function IpDrv.OnlinePersistentAuthInterfaceImpl.RequestPinGrantCode");
	}

	UOnlinePersistentAuthInterfaceImpl_execRequestPinGrantCode_Params RequestPinGrantCode_Params;
	memset(&RequestPinGrantCode_Params, 0, sizeof(RequestPinGrantCode_Params));
	RequestPinGrantCode_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnRequestPinGrantCode, &RequestPinGrantCode_Params, nullptr);

	return RequestPinGrantCode_Params.ReturnValue;
}

// Function IpDrv.OnlinePersistentAuthInterfaceImpl.ClearUnderageUserDetectedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         Callback                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePersistentAuthInterfaceImpl::ClearUnderageUserDetectedDelegate(const struct FScriptDelegate& Callback)
{
	static UFunction* uFnClearUnderageUserDetectedDelegate = nullptr;

	if (!uFnClearUnderageUserDetectedDelegate)
	{
		uFnClearUnderageUserDetectedDelegate = UFunction::FindFunction("Function IpDrv.OnlinePersistentAuthInterfaceImpl.ClearUnderageUserDetectedDelegate");
	}

	UOnlinePersistentAuthInterfaceImpl_execClearUnderageUserDetectedDelegate_Params ClearUnderageUserDetectedDelegate_Params;
	memset(&ClearUnderageUserDetectedDelegate_Params, 0, sizeof(ClearUnderageUserDetectedDelegate_Params));
	memcpy(&ClearUnderageUserDetectedDelegate_Params.Callback, &Callback, sizeof(Callback));

	this->ProcessEvent(uFnClearUnderageUserDetectedDelegate, &ClearUnderageUserDetectedDelegate_Params, nullptr);
}

// Function IpDrv.OnlinePersistentAuthInterfaceImpl.AddUnderageUserDetectedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         Callback                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePersistentAuthInterfaceImpl::AddUnderageUserDetectedDelegate(const struct FScriptDelegate& Callback)
{
	static UFunction* uFnAddUnderageUserDetectedDelegate = nullptr;

	if (!uFnAddUnderageUserDetectedDelegate)
	{
		uFnAddUnderageUserDetectedDelegate = UFunction::FindFunction("Function IpDrv.OnlinePersistentAuthInterfaceImpl.AddUnderageUserDetectedDelegate");
	}

	UOnlinePersistentAuthInterfaceImpl_execAddUnderageUserDetectedDelegate_Params AddUnderageUserDetectedDelegate_Params;
	memset(&AddUnderageUserDetectedDelegate_Params, 0, sizeof(AddUnderageUserDetectedDelegate_Params));
	memcpy(&AddUnderageUserDetectedDelegate_Params.Callback, &Callback, sizeof(Callback));

	this->ProcessEvent(uFnAddUnderageUserDetectedDelegate, &AddUnderageUserDetectedDelegate_Params, nullptr);
}

// Function IpDrv.OnlinePersistentAuthInterfaceImpl.OnUnderageUserDetected
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  ParentalConsentURL             (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePersistentAuthInterfaceImpl::OnUnderageUserDetected(uint8_t LocalUserNum, const class FString& ParentalConsentURL)
{
	static UFunction* uFnOnUnderageUserDetected = nullptr;

	if (!uFnOnUnderageUserDetected)
	{
		uFnOnUnderageUserDetected = UFunction::FindFunction("Function IpDrv.OnlinePersistentAuthInterfaceImpl.OnUnderageUserDetected");
	}

	UOnlinePersistentAuthInterfaceImpl_execOnUnderageUserDetected_Params OnUnderageUserDetected_Params;
	memset(&OnUnderageUserDetected_Params, 0, sizeof(OnUnderageUserDetected_Params));
	OnUnderageUserDetected_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&OnUnderageUserDetected_Params.ParentalConsentURL, &ParentalConsentURL, sizeof(ParentalConsentURL));

	this->ProcessEvent(uFnOnUnderageUserDetected, &OnUnderageUserDetected_Params, nullptr);
}

// Function IpDrv.OnlinePersistentAuthInterfaceImpl.ClearRequestPinGrantCodeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         Callback                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePersistentAuthInterfaceImpl::ClearRequestPinGrantCodeDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& Callback)
{
	static UFunction* uFnClearRequestPinGrantCodeDelegate = nullptr;

	if (!uFnClearRequestPinGrantCodeDelegate)
	{
		uFnClearRequestPinGrantCodeDelegate = UFunction::FindFunction("Function IpDrv.OnlinePersistentAuthInterfaceImpl.ClearRequestPinGrantCodeDelegate");
	}

	UOnlinePersistentAuthInterfaceImpl_execClearRequestPinGrantCodeDelegate_Params ClearRequestPinGrantCodeDelegate_Params;
	memset(&ClearRequestPinGrantCodeDelegate_Params, 0, sizeof(ClearRequestPinGrantCodeDelegate_Params));
	ClearRequestPinGrantCodeDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearRequestPinGrantCodeDelegate_Params.Callback, &Callback, sizeof(Callback));

	this->ProcessEvent(uFnClearRequestPinGrantCodeDelegate, &ClearRequestPinGrantCodeDelegate_Params, nullptr);
}

// Function IpDrv.OnlinePersistentAuthInterfaceImpl.AddRequestPinGrantCodeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         Callback                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePersistentAuthInterfaceImpl::AddRequestPinGrantCodeDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& Callback)
{
	static UFunction* uFnAddRequestPinGrantCodeDelegate = nullptr;

	if (!uFnAddRequestPinGrantCodeDelegate)
	{
		uFnAddRequestPinGrantCodeDelegate = UFunction::FindFunction("Function IpDrv.OnlinePersistentAuthInterfaceImpl.AddRequestPinGrantCodeDelegate");
	}

	UOnlinePersistentAuthInterfaceImpl_execAddRequestPinGrantCodeDelegate_Params AddRequestPinGrantCodeDelegate_Params;
	memset(&AddRequestPinGrantCodeDelegate_Params, 0, sizeof(AddRequestPinGrantCodeDelegate_Params));
	AddRequestPinGrantCodeDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddRequestPinGrantCodeDelegate_Params.Callback, &Callback, sizeof(Callback));

	this->ProcessEvent(uFnAddRequestPinGrantCodeDelegate, &AddRequestPinGrantCodeDelegate_Params, nullptr);
}

// Function IpDrv.OnlinePersistentAuthInterfaceImpl.OnReceievedPinGrantCode
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// EPinGrantResult                Result                         (CPF_Parm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  Code                           (CPF_Parm | CPF_NeedCtorLink)
// class FString                  URL                            (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        SecondsUntilExpiration         (CPF_Parm)

void UOnlinePersistentAuthInterfaceImpl::OnReceievedPinGrantCode(EPinGrantResult Result, uint8_t LocalUserNum, const class FString& Code, const class FString& URL, int32_t SecondsUntilExpiration)
{
	static UFunction* uFnOnReceievedPinGrantCode = nullptr;

	if (!uFnOnReceievedPinGrantCode)
	{
		uFnOnReceievedPinGrantCode = UFunction::FindFunction("Function IpDrv.OnlinePersistentAuthInterfaceImpl.OnReceievedPinGrantCode");
	}

	UOnlinePersistentAuthInterfaceImpl_execOnReceievedPinGrantCode_Params OnReceievedPinGrantCode_Params;
	memset(&OnReceievedPinGrantCode_Params, 0, sizeof(OnReceievedPinGrantCode_Params));
	OnReceievedPinGrantCode_Params.Result = static_cast<uint8_t>(Result);
	OnReceievedPinGrantCode_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&OnReceievedPinGrantCode_Params.Code, &Code, sizeof(Code));
	memcpy(&OnReceievedPinGrantCode_Params.URL, &URL, sizeof(URL));
	OnReceievedPinGrantCode_Params.SecondsUntilExpiration = SecondsUntilExpiration;

	this->ProcessEvent(uFnOnReceievedPinGrantCode, &OnReceievedPinGrantCode_Params, nullptr);
}

// Function IpDrv.OnlinePlaylistManager.ParseDataCenterId
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class TArray<uint8_t>          Data                           (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlinePlaylistManager::ParseDataCenterId(class TArray<uint8_t>& outData)
{
	static UFunction* uFnParseDataCenterId = nullptr;

	if (!uFnParseDataCenterId)
	{
		uFnParseDataCenterId = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.ParseDataCenterId");
	}

	UOnlinePlaylistManager_execParseDataCenterId_Params ParseDataCenterId_Params;
	memset(&ParseDataCenterId_Params, 0, sizeof(ParseDataCenterId_Params));
	memcpy(&ParseDataCenterId_Params.Data, &outData, sizeof(outData));

	uFnParseDataCenterId->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnParseDataCenterId, &ParseDataCenterId_Params, nullptr);
	uFnParseDataCenterId->FunctionFlags |= 0x400;

	memcpy(&outData, &ParseDataCenterId_Params.Data, sizeof(ParseDataCenterId_Params.Data));
}

// Function IpDrv.OnlinePlaylistManager.OnReadDataCenterIdComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlaylistManager::OnReadDataCenterIdComplete(bool bWasSuccessful, const class FString& Filename)
{
	static UFunction* uFnOnReadDataCenterIdComplete = nullptr;

	if (!uFnOnReadDataCenterIdComplete)
	{
		uFnOnReadDataCenterIdComplete = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.OnReadDataCenterIdComplete");
	}

	UOnlinePlaylistManager_execOnReadDataCenterIdComplete_Params OnReadDataCenterIdComplete_Params;
	memset(&OnReadDataCenterIdComplete_Params, 0, sizeof(OnReadDataCenterIdComplete_Params));
	OnReadDataCenterIdComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnReadDataCenterIdComplete_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnOnReadDataCenterIdComplete, &OnReadDataCenterIdComplete_Params, nullptr);
}

// Function IpDrv.OnlinePlaylistManager.ReadDataCenterId
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlinePlaylistManager::ReadDataCenterId()
{
	static UFunction* uFnReadDataCenterId = nullptr;

	if (!uFnReadDataCenterId)
	{
		uFnReadDataCenterId = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.ReadDataCenterId");
	}

	UOnlinePlaylistManager_execReadDataCenterId_Params ReadDataCenterId_Params;
	memset(&ReadDataCenterId_Params, 0, sizeof(ReadDataCenterId_Params));

	this->ProcessEvent(uFnReadDataCenterId, &ReadDataCenterId_Params, nullptr);
}

// Function IpDrv.OnlinePlaylistManager.SendPlaylistPopulationUpdate
// [0x00020803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        NumPlayers                     (CPF_Parm)

void UOnlinePlaylistManager::eventSendPlaylistPopulationUpdate(int32_t NumPlayers)
{
	static UFunction* uFnSendPlaylistPopulationUpdate = nullptr;

	if (!uFnSendPlaylistPopulationUpdate)
	{
		uFnSendPlaylistPopulationUpdate = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.SendPlaylistPopulationUpdate");
	}

	UOnlinePlaylistManager_eventSendPlaylistPopulationUpdate_Params SendPlaylistPopulationUpdate_Params;
	memset(&SendPlaylistPopulationUpdate_Params, 0, sizeof(SendPlaylistPopulationUpdate_Params));
	SendPlaylistPopulationUpdate_Params.NumPlayers = NumPlayers;

	this->ProcessEvent(uFnSendPlaylistPopulationUpdate, &SendPlaylistPopulationUpdate_Params, nullptr);
}

// Function IpDrv.OnlinePlaylistManager.GetPopulationInfoFromPlaylist
// [0x00420003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// int32_t                        PlaylistId                     (CPF_Parm)
// int32_t                        WorldwideTotal                 (CPF_Parm | CPF_OutParm)
// int32_t                        RegionTotal                    (CPF_Parm | CPF_OutParm)

void UOnlinePlaylistManager::GetPopulationInfoFromPlaylist(int32_t PlaylistId, int32_t& outWorldwideTotal, int32_t& outRegionTotal)
{
	static UFunction* uFnGetPopulationInfoFromPlaylist = nullptr;

	if (!uFnGetPopulationInfoFromPlaylist)
	{
		uFnGetPopulationInfoFromPlaylist = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.GetPopulationInfoFromPlaylist");
	}

	UOnlinePlaylistManager_execGetPopulationInfoFromPlaylist_Params GetPopulationInfoFromPlaylist_Params;
	memset(&GetPopulationInfoFromPlaylist_Params, 0, sizeof(GetPopulationInfoFromPlaylist_Params));
	GetPopulationInfoFromPlaylist_Params.PlaylistId = PlaylistId;
	GetPopulationInfoFromPlaylist_Params.WorldwideTotal = outWorldwideTotal;
	GetPopulationInfoFromPlaylist_Params.RegionTotal = outRegionTotal;

	this->ProcessEvent(uFnGetPopulationInfoFromPlaylist, &GetPopulationInfoFromPlaylist_Params, nullptr);

	outWorldwideTotal = GetPopulationInfoFromPlaylist_Params.WorldwideTotal;
	outRegionTotal = GetPopulationInfoFromPlaylist_Params.RegionTotal;
}

// Function IpDrv.OnlinePlaylistManager.ParsePlaylistPopulationData
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class TArray<uint8_t>          Data                           (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlinePlaylistManager::ParsePlaylistPopulationData(class TArray<uint8_t>& outData)
{
	static UFunction* uFnParsePlaylistPopulationData = nullptr;

	if (!uFnParsePlaylistPopulationData)
	{
		uFnParsePlaylistPopulationData = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.ParsePlaylistPopulationData");
	}

	UOnlinePlaylistManager_execParsePlaylistPopulationData_Params ParsePlaylistPopulationData_Params;
	memset(&ParsePlaylistPopulationData_Params, 0, sizeof(ParsePlaylistPopulationData_Params));
	memcpy(&ParsePlaylistPopulationData_Params.Data, &outData, sizeof(outData));

	uFnParsePlaylistPopulationData->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnParsePlaylistPopulationData, &ParsePlaylistPopulationData_Params, nullptr);
	uFnParsePlaylistPopulationData->FunctionFlags |= 0x400;

	memcpy(&outData, &ParsePlaylistPopulationData_Params.Data, sizeof(ParsePlaylistPopulationData_Params.Data));
}

// Function IpDrv.OnlinePlaylistManager.OnPlaylistPopulationDataUpdated
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlinePlaylistManager::OnPlaylistPopulationDataUpdated()
{
	static UFunction* uFnOnPlaylistPopulationDataUpdated = nullptr;

	if (!uFnOnPlaylistPopulationDataUpdated)
	{
		uFnOnPlaylistPopulationDataUpdated = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.OnPlaylistPopulationDataUpdated");
	}

	UOnlinePlaylistManager_execOnPlaylistPopulationDataUpdated_Params OnPlaylistPopulationDataUpdated_Params;
	memset(&OnPlaylistPopulationDataUpdated_Params, 0, sizeof(OnPlaylistPopulationDataUpdated_Params));

	this->ProcessEvent(uFnOnPlaylistPopulationDataUpdated, &OnPlaylistPopulationDataUpdated_Params, nullptr);
}

// Function IpDrv.OnlinePlaylistManager.OnReadPlaylistPopulationComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlaylistManager::OnReadPlaylistPopulationComplete(bool bWasSuccessful, const class FString& Filename)
{
	static UFunction* uFnOnReadPlaylistPopulationComplete = nullptr;

	if (!uFnOnReadPlaylistPopulationComplete)
	{
		uFnOnReadPlaylistPopulationComplete = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.OnReadPlaylistPopulationComplete");
	}

	UOnlinePlaylistManager_execOnReadPlaylistPopulationComplete_Params OnReadPlaylistPopulationComplete_Params;
	memset(&OnReadPlaylistPopulationComplete_Params, 0, sizeof(OnReadPlaylistPopulationComplete_Params));
	OnReadPlaylistPopulationComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnReadPlaylistPopulationComplete_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnOnReadPlaylistPopulationComplete, &OnReadPlaylistPopulationComplete_Params, nullptr);
}

// Function IpDrv.OnlinePlaylistManager.ReadPlaylistPopulation
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlinePlaylistManager::ReadPlaylistPopulation()
{
	static UFunction* uFnReadPlaylistPopulation = nullptr;

	if (!uFnReadPlaylistPopulation)
	{
		uFnReadPlaylistPopulation = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.ReadPlaylistPopulation");
	}

	UOnlinePlaylistManager_execReadPlaylistPopulation_Params ReadPlaylistPopulation_Params;
	memset(&ReadPlaylistPopulation_Params, 0, sizeof(ReadPlaylistPopulation_Params));

	this->ProcessEvent(uFnReadPlaylistPopulation, &ReadPlaylistPopulation_Params, nullptr);
}

// Function IpDrv.OnlinePlaylistManager.Reset
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlinePlaylistManager::Reset()
{
	static UFunction* uFnReset = nullptr;

	if (!uFnReset)
	{
		uFnReset = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.Reset");
	}

	UOnlinePlaylistManager_execReset_Params Reset_Params;
	memset(&Reset_Params, 0, sizeof(Reset_Params));

	this->ProcessEvent(uFnReset, &Reset_Params, nullptr);
}

// Function IpDrv.OnlinePlaylistManager.GetContentIdsFromPlaylist
// [0x00420003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// int32_t                        PlaylistId                     (CPF_Parm)
// class TArray<int32_t>          ContentIds                     (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlinePlaylistManager::GetContentIdsFromPlaylist(int32_t PlaylistId, class TArray<int32_t>& outContentIds)
{
	static UFunction* uFnGetContentIdsFromPlaylist = nullptr;

	if (!uFnGetContentIdsFromPlaylist)
	{
		uFnGetContentIdsFromPlaylist = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.GetContentIdsFromPlaylist");
	}

	UOnlinePlaylistManager_execGetContentIdsFromPlaylist_Params GetContentIdsFromPlaylist_Params;
	memset(&GetContentIdsFromPlaylist_Params, 0, sizeof(GetContentIdsFromPlaylist_Params));
	GetContentIdsFromPlaylist_Params.PlaylistId = PlaylistId;
	memcpy(&GetContentIdsFromPlaylist_Params.ContentIds, &outContentIds, sizeof(outContentIds));

	this->ProcessEvent(uFnGetContentIdsFromPlaylist, &GetContentIdsFromPlaylist_Params, nullptr);

	memcpy(&outContentIds, &GetContentIdsFromPlaylist_Params.ContentIds, sizeof(GetContentIdsFromPlaylist_Params.ContentIds));
}

// Function IpDrv.OnlinePlaylistManager.GetMapCycleFromPlaylist
// [0x00420003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// int32_t                        PlaylistId                     (CPF_Parm)
// class TArray<class FName>      MapCycle                       (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlinePlaylistManager::GetMapCycleFromPlaylist(int32_t PlaylistId, class TArray<class FName>& outMapCycle)
{
	static UFunction* uFnGetMapCycleFromPlaylist = nullptr;

	if (!uFnGetMapCycleFromPlaylist)
	{
		uFnGetMapCycleFromPlaylist = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.GetMapCycleFromPlaylist");
	}

	UOnlinePlaylistManager_execGetMapCycleFromPlaylist_Params GetMapCycleFromPlaylist_Params;
	memset(&GetMapCycleFromPlaylist_Params, 0, sizeof(GetMapCycleFromPlaylist_Params));
	GetMapCycleFromPlaylist_Params.PlaylistId = PlaylistId;
	memcpy(&GetMapCycleFromPlaylist_Params.MapCycle, &outMapCycle, sizeof(outMapCycle));

	this->ProcessEvent(uFnGetMapCycleFromPlaylist, &GetMapCycleFromPlaylist_Params, nullptr);

	memcpy(&outMapCycle, &GetMapCycleFromPlaylist_Params.MapCycle, sizeof(GetMapCycleFromPlaylist_Params.MapCycle));
}

// Function IpDrv.OnlinePlaylistManager.GetUrlFromPlaylist
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// int32_t                        PlaylistId                     (CPF_Parm)

class FString UOnlinePlaylistManager::GetUrlFromPlaylist(int32_t PlaylistId)
{
	static UFunction* uFnGetUrlFromPlaylist = nullptr;

	if (!uFnGetUrlFromPlaylist)
	{
		uFnGetUrlFromPlaylist = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.GetUrlFromPlaylist");
	}

	UOnlinePlaylistManager_execGetUrlFromPlaylist_Params GetUrlFromPlaylist_Params;
	memset(&GetUrlFromPlaylist_Params, 0, sizeof(GetUrlFromPlaylist_Params));
	GetUrlFromPlaylist_Params.PlaylistId = PlaylistId;

	this->ProcessEvent(uFnGetUrlFromPlaylist, &GetUrlFromPlaylist_Params, nullptr);

	return GetUrlFromPlaylist_Params.ReturnValue;
}

// Function IpDrv.OnlinePlaylistManager.GetMatchType
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        PlaylistId                     (CPF_Parm)

int32_t UOnlinePlaylistManager::GetMatchType(int32_t PlaylistId)
{
	static UFunction* uFnGetMatchType = nullptr;

	if (!uFnGetMatchType)
	{
		uFnGetMatchType = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.GetMatchType");
	}

	UOnlinePlaylistManager_execGetMatchType_Params GetMatchType_Params;
	memset(&GetMatchType_Params, 0, sizeof(GetMatchType_Params));
	GetMatchType_Params.PlaylistId = PlaylistId;

	this->ProcessEvent(uFnGetMatchType, &GetMatchType_Params, nullptr);

	return GetMatchType_Params.ReturnValue;
}

// Function IpDrv.OnlinePlaylistManager.IsPlaylistArbitrated
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        PlaylistId                     (CPF_Parm)

bool UOnlinePlaylistManager::IsPlaylistArbitrated(int32_t PlaylistId)
{
	static UFunction* uFnIsPlaylistArbitrated = nullptr;

	if (!uFnIsPlaylistArbitrated)
	{
		uFnIsPlaylistArbitrated = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.IsPlaylistArbitrated");
	}

	UOnlinePlaylistManager_execIsPlaylistArbitrated_Params IsPlaylistArbitrated_Params;
	memset(&IsPlaylistArbitrated_Params, 0, sizeof(IsPlaylistArbitrated_Params));
	IsPlaylistArbitrated_Params.PlaylistId = PlaylistId;

	this->ProcessEvent(uFnIsPlaylistArbitrated, &IsPlaylistArbitrated_Params, nullptr);

	return IsPlaylistArbitrated_Params.ReturnValue;
}

// Function IpDrv.OnlinePlaylistManager.GetLoadBalanceIdFromPlaylist
// [0x00420003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// int32_t                        PlaylistId                     (CPF_Parm)
// int32_t                        LoadBalanceId                  (CPF_Parm | CPF_OutParm)

void UOnlinePlaylistManager::GetLoadBalanceIdFromPlaylist(int32_t PlaylistId, int32_t& outLoadBalanceId)
{
	static UFunction* uFnGetLoadBalanceIdFromPlaylist = nullptr;

	if (!uFnGetLoadBalanceIdFromPlaylist)
	{
		uFnGetLoadBalanceIdFromPlaylist = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.GetLoadBalanceIdFromPlaylist");
	}

	UOnlinePlaylistManager_execGetLoadBalanceIdFromPlaylist_Params GetLoadBalanceIdFromPlaylist_Params;
	memset(&GetLoadBalanceIdFromPlaylist_Params, 0, sizeof(GetLoadBalanceIdFromPlaylist_Params));
	GetLoadBalanceIdFromPlaylist_Params.PlaylistId = PlaylistId;
	GetLoadBalanceIdFromPlaylist_Params.LoadBalanceId = outLoadBalanceId;

	this->ProcessEvent(uFnGetLoadBalanceIdFromPlaylist, &GetLoadBalanceIdFromPlaylist_Params, nullptr);

	outLoadBalanceId = GetLoadBalanceIdFromPlaylist_Params.LoadBalanceId;
}

// Function IpDrv.OnlinePlaylistManager.GetTeamInfoFromPlaylist
// [0x00420003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// int32_t                        PlaylistId                     (CPF_Parm)
// int32_t                        TeamSize                       (CPF_Parm | CPF_OutParm)
// int32_t                        TeamCount                      (CPF_Parm | CPF_OutParm)
// int32_t                        MaxPartySize                   (CPF_Parm | CPF_OutParm)

void UOnlinePlaylistManager::GetTeamInfoFromPlaylist(int32_t PlaylistId, int32_t& outTeamSize, int32_t& outTeamCount, int32_t& outMaxPartySize)
{
	static UFunction* uFnGetTeamInfoFromPlaylist = nullptr;

	if (!uFnGetTeamInfoFromPlaylist)
	{
		uFnGetTeamInfoFromPlaylist = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.GetTeamInfoFromPlaylist");
	}

	UOnlinePlaylistManager_execGetTeamInfoFromPlaylist_Params GetTeamInfoFromPlaylist_Params;
	memset(&GetTeamInfoFromPlaylist_Params, 0, sizeof(GetTeamInfoFromPlaylist_Params));
	GetTeamInfoFromPlaylist_Params.PlaylistId = PlaylistId;
	GetTeamInfoFromPlaylist_Params.TeamSize = outTeamSize;
	GetTeamInfoFromPlaylist_Params.TeamCount = outTeamCount;
	GetTeamInfoFromPlaylist_Params.MaxPartySize = outMaxPartySize;

	this->ProcessEvent(uFnGetTeamInfoFromPlaylist, &GetTeamInfoFromPlaylist_Params, nullptr);

	outTeamSize = GetTeamInfoFromPlaylist_Params.TeamSize;
	outTeamCount = GetTeamInfoFromPlaylist_Params.TeamCount;
	outMaxPartySize = GetTeamInfoFromPlaylist_Params.MaxPartySize;
}

// Function IpDrv.OnlinePlaylistManager.PlaylistSupportsDedicatedServers
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        PlaylistId                     (CPF_Parm)

bool UOnlinePlaylistManager::PlaylistSupportsDedicatedServers(int32_t PlaylistId)
{
	static UFunction* uFnPlaylistSupportsDedicatedServers = nullptr;

	if (!uFnPlaylistSupportsDedicatedServers)
	{
		uFnPlaylistSupportsDedicatedServers = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.PlaylistSupportsDedicatedServers");
	}

	UOnlinePlaylistManager_execPlaylistSupportsDedicatedServers_Params PlaylistSupportsDedicatedServers_Params;
	memset(&PlaylistSupportsDedicatedServers_Params, 0, sizeof(PlaylistSupportsDedicatedServers_Params));
	PlaylistSupportsDedicatedServers_Params.PlaylistId = PlaylistId;

	this->ProcessEvent(uFnPlaylistSupportsDedicatedServers, &PlaylistSupportsDedicatedServers_Params, nullptr);

	return PlaylistSupportsDedicatedServers_Params.ReturnValue;
}

// Function IpDrv.OnlinePlaylistManager.HasAnyGameSettings
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        PlaylistId                     (CPF_Parm)

bool UOnlinePlaylistManager::HasAnyGameSettings(int32_t PlaylistId)
{
	static UFunction* uFnHasAnyGameSettings = nullptr;

	if (!uFnHasAnyGameSettings)
	{
		uFnHasAnyGameSettings = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.HasAnyGameSettings");
	}

	UOnlinePlaylistManager_execHasAnyGameSettings_Params HasAnyGameSettings_Params;
	memset(&HasAnyGameSettings_Params, 0, sizeof(HasAnyGameSettings_Params));
	HasAnyGameSettings_Params.PlaylistId = PlaylistId;

	this->ProcessEvent(uFnHasAnyGameSettings, &HasAnyGameSettings_Params, nullptr);

	return HasAnyGameSettings_Params.ReturnValue;
}

// Function IpDrv.OnlinePlaylistManager.GetGameSettings
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UOnlineGameSettings*     ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        PlaylistId                     (CPF_Parm)
// int32_t                        GameSettingsId                 (CPF_Parm)

class UOnlineGameSettings* UOnlinePlaylistManager::GetGameSettings(int32_t PlaylistId, int32_t GameSettingsId)
{
	static UFunction* uFnGetGameSettings = nullptr;

	if (!uFnGetGameSettings)
	{
		uFnGetGameSettings = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.GetGameSettings");
	}

	UOnlinePlaylistManager_execGetGameSettings_Params GetGameSettings_Params;
	memset(&GetGameSettings_Params, 0, sizeof(GetGameSettings_Params));
	GetGameSettings_Params.PlaylistId = PlaylistId;
	GetGameSettings_Params.GameSettingsId = GameSettingsId;

	this->ProcessEvent(uFnGetGameSettings, &GetGameSettings_Params, nullptr);

	return GetGameSettings_Params.ReturnValue;
}

// Function IpDrv.OnlinePlaylistManager.FinalizePlaylistObjects
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlinePlaylistManager::FinalizePlaylistObjects()
{
	static UFunction* uFnFinalizePlaylistObjects = nullptr;

	if (!uFnFinalizePlaylistObjects)
	{
		uFnFinalizePlaylistObjects = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.FinalizePlaylistObjects");
	}

	UOnlinePlaylistManager_execFinalizePlaylistObjects_Params FinalizePlaylistObjects_Params;
	memset(&FinalizePlaylistObjects_Params, 0, sizeof(FinalizePlaylistObjects_Params));

	uFnFinalizePlaylistObjects->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnFinalizePlaylistObjects, &FinalizePlaylistObjects_Params, nullptr);
	uFnFinalizePlaylistObjects->FunctionFlags |= 0x400;
}

// Function IpDrv.OnlinePlaylistManager.OnReadTitleFileComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlaylistManager::OnReadTitleFileComplete(bool bWasSuccessful, const class FString& Filename)
{
	static UFunction* uFnOnReadTitleFileComplete = nullptr;

	if (!uFnOnReadTitleFileComplete)
	{
		uFnOnReadTitleFileComplete = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.OnReadTitleFileComplete");
	}

	UOnlinePlaylistManager_execOnReadTitleFileComplete_Params OnReadTitleFileComplete_Params;
	memset(&OnReadTitleFileComplete_Params, 0, sizeof(OnReadTitleFileComplete_Params));
	OnReadTitleFileComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnReadTitleFileComplete_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnOnReadTitleFileComplete, &OnReadTitleFileComplete_Params, nullptr);
}

// Function IpDrv.OnlinePlaylistManager.ShouldRefreshPlaylists
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlinePlaylistManager::ShouldRefreshPlaylists()
{
	static UFunction* uFnShouldRefreshPlaylists = nullptr;

	if (!uFnShouldRefreshPlaylists)
	{
		uFnShouldRefreshPlaylists = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.ShouldRefreshPlaylists");
	}

	UOnlinePlaylistManager_execShouldRefreshPlaylists_Params ShouldRefreshPlaylists_Params;
	memset(&ShouldRefreshPlaylists_Params, 0, sizeof(ShouldRefreshPlaylists_Params));

	uFnShouldRefreshPlaylists->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnShouldRefreshPlaylists, &ShouldRefreshPlaylists_Params, nullptr);
	uFnShouldRefreshPlaylists->FunctionFlags |= 0x400;

	return ShouldRefreshPlaylists_Params.ReturnValue;
}

// Function IpDrv.OnlinePlaylistManager.DetermineFilesToDownload
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlinePlaylistManager::DetermineFilesToDownload()
{
	static UFunction* uFnDetermineFilesToDownload = nullptr;

	if (!uFnDetermineFilesToDownload)
	{
		uFnDetermineFilesToDownload = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.DetermineFilesToDownload");
	}

	UOnlinePlaylistManager_execDetermineFilesToDownload_Params DetermineFilesToDownload_Params;
	memset(&DetermineFilesToDownload_Params, 0, sizeof(DetermineFilesToDownload_Params));

	uFnDetermineFilesToDownload->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnDetermineFilesToDownload, &DetermineFilesToDownload_Params, nullptr);
	uFnDetermineFilesToDownload->FunctionFlags |= 0x400;
}

// Function IpDrv.OnlinePlaylistManager.DownloadPlaylist
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlinePlaylistManager::DownloadPlaylist()
{
	static UFunction* uFnDownloadPlaylist = nullptr;

	if (!uFnDownloadPlaylist)
	{
		uFnDownloadPlaylist = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.DownloadPlaylist");
	}

	UOnlinePlaylistManager_execDownloadPlaylist_Params DownloadPlaylist_Params;
	memset(&DownloadPlaylist_Params, 0, sizeof(DownloadPlaylist_Params));

	this->ProcessEvent(uFnDownloadPlaylist, &DownloadPlaylist_Params, nullptr);
}

// Function IpDrv.OnlinePlaylistManager.OnReadPlaylistComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlinePlaylistManager::OnReadPlaylistComplete(bool bWasSuccessful)
{
	static UFunction* uFnOnReadPlaylistComplete = nullptr;

	if (!uFnOnReadPlaylistComplete)
	{
		uFnOnReadPlaylistComplete = UFunction::FindFunction("Function IpDrv.OnlinePlaylistManager.OnReadPlaylistComplete");
	}

	UOnlinePlaylistManager_execOnReadPlaylistComplete_Params OnReadPlaylistComplete_Params;
	memset(&OnReadPlaylistComplete_Params, 0, sizeof(OnReadPlaylistComplete_Params));
	OnReadPlaylistComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnReadPlaylistComplete, &OnReadPlaylistComplete_Params, nullptr);
}

// Function IpDrv.OnlinePurchaseInterfaceImpl.ClearMicroTxnResponseDelegate
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ResponseMicroTxnDelegate       (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePurchaseInterfaceImpl::ClearMicroTxnResponseDelegate(const struct FScriptDelegate& ResponseMicroTxnDelegate)
{
	static UFunction* uFnClearMicroTxnResponseDelegate = nullptr;

	if (!uFnClearMicroTxnResponseDelegate)
	{
		uFnClearMicroTxnResponseDelegate = UFunction::FindFunction("Function IpDrv.OnlinePurchaseInterfaceImpl.ClearMicroTxnResponseDelegate");
	}

	UOnlinePurchaseInterfaceImpl_execClearMicroTxnResponseDelegate_Params ClearMicroTxnResponseDelegate_Params;
	memset(&ClearMicroTxnResponseDelegate_Params, 0, sizeof(ClearMicroTxnResponseDelegate_Params));
	memcpy(&ClearMicroTxnResponseDelegate_Params.ResponseMicroTxnDelegate, &ResponseMicroTxnDelegate, sizeof(ResponseMicroTxnDelegate));

	this->ProcessEvent(uFnClearMicroTxnResponseDelegate, &ClearMicroTxnResponseDelegate_Params, nullptr);
}

// Function IpDrv.OnlinePurchaseInterfaceImpl.AddMicroTxnResponseDelegate
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ResponseMicroTxnDelegate       (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePurchaseInterfaceImpl::AddMicroTxnResponseDelegate(const struct FScriptDelegate& ResponseMicroTxnDelegate)
{
	static UFunction* uFnAddMicroTxnResponseDelegate = nullptr;

	if (!uFnAddMicroTxnResponseDelegate)
	{
		uFnAddMicroTxnResponseDelegate = UFunction::FindFunction("Function IpDrv.OnlinePurchaseInterfaceImpl.AddMicroTxnResponseDelegate");
	}

	UOnlinePurchaseInterfaceImpl_execAddMicroTxnResponseDelegate_Params AddMicroTxnResponseDelegate_Params;
	memset(&AddMicroTxnResponseDelegate_Params, 0, sizeof(AddMicroTxnResponseDelegate_Params));
	memcpy(&AddMicroTxnResponseDelegate_Params.ResponseMicroTxnDelegate, &ResponseMicroTxnDelegate, sizeof(ResponseMicroTxnDelegate));

	this->ProcessEvent(uFnAddMicroTxnResponseDelegate, &AddMicroTxnResponseDelegate_Params, nullptr);
}

// Function IpDrv.OnlinePurchaseInterfaceImpl.OnMicroTxnResponse
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bAuthorized                    (CPF_Parm)
// uint64_t                       OrderId                        (CPF_Parm)

void UOnlinePurchaseInterfaceImpl::OnMicroTxnResponse(bool bAuthorized, uint64_t OrderId)
{
	static UFunction* uFnOnMicroTxnResponse = nullptr;

	if (!uFnOnMicroTxnResponse)
	{
		uFnOnMicroTxnResponse = UFunction::FindFunction("Function IpDrv.OnlinePurchaseInterfaceImpl.OnMicroTxnResponse");
	}

	UOnlinePurchaseInterfaceImpl_execOnMicroTxnResponse_Params OnMicroTxnResponse_Params;
	memset(&OnMicroTxnResponse_Params, 0, sizeof(OnMicroTxnResponse_Params));
	OnMicroTxnResponse_Params.bAuthorized = bAuthorized;
	OnMicroTxnResponse_Params.OrderId = OrderId;

	this->ProcessEvent(uFnOnMicroTxnResponse, &OnMicroTxnResponse_Params, nullptr);
}

// Function IpDrv.OnlinePurchaseInterfaceImpl.FormatCurrency
// [0x00020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  Currency                       (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        Price                          (CPF_Parm)

class FString UOnlinePurchaseInterfaceImpl::FormatCurrency(const class FString& Currency, int32_t Price)
{
	static UFunction* uFnFormatCurrency = nullptr;

	if (!uFnFormatCurrency)
	{
		uFnFormatCurrency = UFunction::FindFunction("Function IpDrv.OnlinePurchaseInterfaceImpl.FormatCurrency");
	}

	UOnlinePurchaseInterfaceImpl_execFormatCurrency_Params FormatCurrency_Params;
	memset(&FormatCurrency_Params, 0, sizeof(FormatCurrency_Params));
	memcpy(&FormatCurrency_Params.Currency, &Currency, sizeof(Currency));
	FormatCurrency_Params.Price = Price;

	this->ProcessEvent(uFnFormatCurrency, &FormatCurrency_Params, nullptr);

	return FormatCurrency_Params.ReturnValue;
}

// Function IpDrv.OnlinePurchaseInterfaceImpl.GetAppPriceInfo
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FScriptDelegate         Callback                       (CPF_Parm | CPF_NeedCtorLink)
// struct FUniqueNetId            PlayerID                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class TArray<class FName>      AppNames                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlinePurchaseInterfaceImpl::GetAppPriceInfo(const struct FScriptDelegate& Callback, struct FUniqueNetId& outPlayerID, class TArray<class FName>& outAppNames)
{
	static UFunction* uFnGetAppPriceInfo = nullptr;

	if (!uFnGetAppPriceInfo)
	{
		uFnGetAppPriceInfo = UFunction::FindFunction("Function IpDrv.OnlinePurchaseInterfaceImpl.GetAppPriceInfo");
	}

	UOnlinePurchaseInterfaceImpl_execGetAppPriceInfo_Params GetAppPriceInfo_Params;
	memset(&GetAppPriceInfo_Params, 0, sizeof(GetAppPriceInfo_Params));
	memcpy(&GetAppPriceInfo_Params.Callback, &Callback, sizeof(Callback));
	memcpy(&GetAppPriceInfo_Params.PlayerID, &outPlayerID, sizeof(outPlayerID));
	memcpy(&GetAppPriceInfo_Params.AppNames, &outAppNames, sizeof(outAppNames));

	this->ProcessEvent(uFnGetAppPriceInfo, &GetAppPriceInfo_Params, nullptr);

	memcpy(&outPlayerID, &GetAppPriceInfo_Params.PlayerID, sizeof(GetAppPriceInfo_Params.PlayerID));
	memcpy(&outAppNames, &GetAppPriceInfo_Params.AppNames, sizeof(GetAppPriceInfo_Params.AppNames));

	return GetAppPriceInfo_Params.ReturnValue;
}

// Function IpDrv.OnlinePurchaseInterfaceImpl.EventGetAppPriceInfoComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FName                    AppName                        (CPF_Parm)
// class FString                  Price                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  DiscountPrice                  (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        DiscountPercentage             (CPF_Parm)

void UOnlinePurchaseInterfaceImpl::EventGetAppPriceInfoComplete(const class FName& AppName, const class FString& Price, const class FString& DiscountPrice, int32_t DiscountPercentage)
{
	static UFunction* uFnEventGetAppPriceInfoComplete = nullptr;

	if (!uFnEventGetAppPriceInfoComplete)
	{
		uFnEventGetAppPriceInfoComplete = UFunction::FindFunction("Function IpDrv.OnlinePurchaseInterfaceImpl.EventGetAppPriceInfoComplete");
	}

	UOnlinePurchaseInterfaceImpl_execEventGetAppPriceInfoComplete_Params EventGetAppPriceInfoComplete_Params;
	memset(&EventGetAppPriceInfoComplete_Params, 0, sizeof(EventGetAppPriceInfoComplete_Params));
	memcpy(&EventGetAppPriceInfoComplete_Params.AppName, &AppName, sizeof(AppName));
	memcpy(&EventGetAppPriceInfoComplete_Params.Price, &Price, sizeof(Price));
	memcpy(&EventGetAppPriceInfoComplete_Params.DiscountPrice, &DiscountPrice, sizeof(DiscountPrice));
	EventGetAppPriceInfoComplete_Params.DiscountPercentage = DiscountPercentage;

	this->ProcessEvent(uFnEventGetAppPriceInfoComplete, &EventGetAppPriceInfoComplete_Params, nullptr);
}

// Function IpDrv.PartyBeacon.OnDestroyComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UPartyBeacon::OnDestroyComplete()
{
	static UFunction* uFnOnDestroyComplete = nullptr;

	if (!uFnOnDestroyComplete)
	{
		uFnOnDestroyComplete = UFunction::FindFunction("Function IpDrv.PartyBeacon.OnDestroyComplete");
	}

	UPartyBeacon_execOnDestroyComplete_Params OnDestroyComplete_Params;
	memset(&OnDestroyComplete_Params, 0, sizeof(OnDestroyComplete_Params));

	this->ProcessEvent(uFnOnDestroyComplete, &OnDestroyComplete_Params, nullptr);
}

// Function IpDrv.PartyBeacon.DestroyBeacon
// [0x00020C00] (FUNC_Native | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UPartyBeacon::eventDestroyBeacon()
{
	static UFunction* uFnDestroyBeacon = nullptr;

	if (!uFnDestroyBeacon)
	{
		uFnDestroyBeacon = UFunction::FindFunction("Function IpDrv.PartyBeacon.DestroyBeacon");
	}

	UPartyBeacon_eventDestroyBeacon_Params DestroyBeacon_Params;
	memset(&DestroyBeacon_Params, 0, sizeof(DestroyBeacon_Params));

	uFnDestroyBeacon->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnDestroyBeacon, &DestroyBeacon_Params, nullptr);
	uFnDestroyBeacon->FunctionFlags |= 0x400;
}

// Function IpDrv.PartyBeaconClient.DestroyBeacon
// [0x400020C00] (FUNC_Native | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UPartyBeaconClient::eventDestroyBeacon()
{
	static UFunction* uFnDestroyBeacon = nullptr;

	if (!uFnDestroyBeacon)
	{
		uFnDestroyBeacon = UFunction::FindFunction("Function IpDrv.PartyBeaconClient.DestroyBeacon");
	}

	UPartyBeaconClient_eventDestroyBeacon_Params DestroyBeacon_Params;
	memset(&DestroyBeacon_Params, 0, sizeof(DestroyBeacon_Params));

	uFnDestroyBeacon->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnDestroyBeacon, &DestroyBeacon_Params, nullptr);
	uFnDestroyBeacon->FunctionFlags |= 0x400;
}

// Function IpDrv.PartyBeaconClient.CancelReservation
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            CancellingPartyLeader          (CPF_Parm | CPF_NeedCtorLink)

bool UPartyBeaconClient::CancelReservation(const struct FUniqueNetId& CancellingPartyLeader)
{
	static UFunction* uFnCancelReservation = nullptr;

	if (!uFnCancelReservation)
	{
		uFnCancelReservation = UFunction::FindFunction("Function IpDrv.PartyBeaconClient.CancelReservation");
	}

	UPartyBeaconClient_execCancelReservation_Params CancelReservation_Params;
	memset(&CancelReservation_Params, 0, sizeof(CancelReservation_Params));
	memcpy(&CancelReservation_Params.CancellingPartyLeader, &CancellingPartyLeader, sizeof(CancellingPartyLeader));

	uFnCancelReservation->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnCancelReservation, &CancelReservation_Params, nullptr);
	uFnCancelReservation->FunctionFlags |= 0x400;

	return CancelReservation_Params.ReturnValue;
}

// Function IpDrv.PartyBeaconClient.RequestReservationUpdate
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            RequestingPartyLeader          (CPF_Parm | CPF_NeedCtorLink)
// struct FOnlineGameSearchResult DesiredHost                    (CPF_Const | CPF_Parm | CPF_OutParm)
// class TArray<struct FPlayerReservation> PlayersToAdd                   (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UPartyBeaconClient::RequestReservationUpdate(const struct FUniqueNetId& RequestingPartyLeader, struct FOnlineGameSearchResult& outDesiredHost, class TArray<struct FPlayerReservation>& outPlayersToAdd)
{
	static UFunction* uFnRequestReservationUpdate = nullptr;

	if (!uFnRequestReservationUpdate)
	{
		uFnRequestReservationUpdate = UFunction::FindFunction("Function IpDrv.PartyBeaconClient.RequestReservationUpdate");
	}

	UPartyBeaconClient_execRequestReservationUpdate_Params RequestReservationUpdate_Params;
	memset(&RequestReservationUpdate_Params, 0, sizeof(RequestReservationUpdate_Params));
	memcpy(&RequestReservationUpdate_Params.RequestingPartyLeader, &RequestingPartyLeader, sizeof(RequestingPartyLeader));
	memcpy(&RequestReservationUpdate_Params.DesiredHost, &outDesiredHost, sizeof(outDesiredHost));
	memcpy(&RequestReservationUpdate_Params.PlayersToAdd, &outPlayersToAdd, sizeof(outPlayersToAdd));

	uFnRequestReservationUpdate->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnRequestReservationUpdate, &RequestReservationUpdate_Params, nullptr);
	uFnRequestReservationUpdate->FunctionFlags |= 0x400;

	memcpy(&outDesiredHost, &RequestReservationUpdate_Params.DesiredHost, sizeof(RequestReservationUpdate_Params.DesiredHost));
	memcpy(&outPlayersToAdd, &RequestReservationUpdate_Params.PlayersToAdd, sizeof(RequestReservationUpdate_Params.PlayersToAdd));

	return RequestReservationUpdate_Params.ReturnValue;
}

// Function IpDrv.PartyBeaconClient.RequestReservation
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            RequestingPartyLeader          (CPF_Parm | CPF_NeedCtorLink)
// struct FOnlineGameSearchResult DesiredHost                    (CPF_Const | CPF_Parm | CPF_OutParm)
// class TArray<struct FPlayerReservation> Players                        (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UPartyBeaconClient::RequestReservation(const struct FUniqueNetId& RequestingPartyLeader, struct FOnlineGameSearchResult& outDesiredHost, class TArray<struct FPlayerReservation>& outPlayers)
{
	static UFunction* uFnRequestReservation = nullptr;

	if (!uFnRequestReservation)
	{
		uFnRequestReservation = UFunction::FindFunction("Function IpDrv.PartyBeaconClient.RequestReservation");
	}

	UPartyBeaconClient_execRequestReservation_Params RequestReservation_Params;
	memset(&RequestReservation_Params, 0, sizeof(RequestReservation_Params));
	memcpy(&RequestReservation_Params.RequestingPartyLeader, &RequestingPartyLeader, sizeof(RequestingPartyLeader));
	memcpy(&RequestReservation_Params.DesiredHost, &outDesiredHost, sizeof(outDesiredHost));
	memcpy(&RequestReservation_Params.Players, &outPlayers, sizeof(outPlayers));

	uFnRequestReservation->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnRequestReservation, &RequestReservation_Params, nullptr);
	uFnRequestReservation->FunctionFlags |= 0x400;

	memcpy(&outDesiredHost, &RequestReservation_Params.DesiredHost, sizeof(RequestReservation_Params.DesiredHost));
	memcpy(&outPlayers, &RequestReservation_Params.Players, sizeof(RequestReservation_Params.Players));

	return RequestReservation_Params.ReturnValue;
}

// Function IpDrv.PartyBeaconClient.OnHostHasCancelled
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UPartyBeaconClient::OnHostHasCancelled()
{
	static UFunction* uFnOnHostHasCancelled = nullptr;

	if (!uFnOnHostHasCancelled)
	{
		uFnOnHostHasCancelled = UFunction::FindFunction("Function IpDrv.PartyBeaconClient.OnHostHasCancelled");
	}

	UPartyBeaconClient_execOnHostHasCancelled_Params OnHostHasCancelled_Params;
	memset(&OnHostHasCancelled_Params, 0, sizeof(OnHostHasCancelled_Params));

	this->ProcessEvent(uFnOnHostHasCancelled, &OnHostHasCancelled_Params, nullptr);
}

// Function IpDrv.PartyBeaconClient.OnHostIsReady
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UPartyBeaconClient::OnHostIsReady()
{
	static UFunction* uFnOnHostIsReady = nullptr;

	if (!uFnOnHostIsReady)
	{
		uFnOnHostIsReady = UFunction::FindFunction("Function IpDrv.PartyBeaconClient.OnHostIsReady");
	}

	UPartyBeaconClient_execOnHostIsReady_Params OnHostIsReady_Params;
	memset(&OnHostIsReady_Params, 0, sizeof(OnHostIsReady_Params));

	this->ProcessEvent(uFnOnHostIsReady, &OnHostIsReady_Params, nullptr);
}

// Function IpDrv.PartyBeaconClient.OnTravelRequestReceived
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// class UClass*                  SearchClass                    (CPF_Parm)
// uint8_t                        PlatformSpecificInfo           (CPF_Parm)

void UPartyBeaconClient::OnTravelRequestReceived(const class FName& SessionName, class UClass* SearchClass, uint8_t PlatformSpecificInfo[80])
{
	static UFunction* uFnOnTravelRequestReceived = nullptr;

	if (!uFnOnTravelRequestReceived)
	{
		uFnOnTravelRequestReceived = UFunction::FindFunction("Function IpDrv.PartyBeaconClient.OnTravelRequestReceived");
	}

	UPartyBeaconClient_execOnTravelRequestReceived_Params OnTravelRequestReceived_Params;
	memset(&OnTravelRequestReceived_Params, 0, sizeof(OnTravelRequestReceived_Params));
	memcpy(&OnTravelRequestReceived_Params.SessionName, &SessionName, sizeof(SessionName));
	OnTravelRequestReceived_Params.SearchClass = SearchClass;
	memcpy(&OnTravelRequestReceived_Params.PlatformSpecificInfo, &PlatformSpecificInfo, sizeof(PlatformSpecificInfo));

	this->ProcessEvent(uFnOnTravelRequestReceived, &OnTravelRequestReceived_Params, nullptr);
}

// Function IpDrv.PartyBeaconClient.OnReservationCountUpdated
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReservationRemaining           (CPF_Parm)

void UPartyBeaconClient::OnReservationCountUpdated(int32_t ReservationRemaining)
{
	static UFunction* uFnOnReservationCountUpdated = nullptr;

	if (!uFnOnReservationCountUpdated)
	{
		uFnOnReservationCountUpdated = UFunction::FindFunction("Function IpDrv.PartyBeaconClient.OnReservationCountUpdated");
	}

	UPartyBeaconClient_execOnReservationCountUpdated_Params OnReservationCountUpdated_Params;
	memset(&OnReservationCountUpdated_Params, 0, sizeof(OnReservationCountUpdated_Params));
	OnReservationCountUpdated_Params.ReservationRemaining = ReservationRemaining;

	this->ProcessEvent(uFnOnReservationCountUpdated, &OnReservationCountUpdated_Params, nullptr);
}

// Function IpDrv.PartyBeaconClient.OnReservationRequestComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// EPartyReservationResult        ReservationResult              (CPF_Parm)

void UPartyBeaconClient::OnReservationRequestComplete(EPartyReservationResult ReservationResult)
{
	static UFunction* uFnOnReservationRequestComplete = nullptr;

	if (!uFnOnReservationRequestComplete)
	{
		uFnOnReservationRequestComplete = UFunction::FindFunction("Function IpDrv.PartyBeaconClient.OnReservationRequestComplete");
	}

	UPartyBeaconClient_execOnReservationRequestComplete_Params OnReservationRequestComplete_Params;
	memset(&OnReservationRequestComplete_Params, 0, sizeof(OnReservationRequestComplete_Params));
	OnReservationRequestComplete_Params.ReservationResult = static_cast<uint8_t>(ReservationResult);

	this->ProcessEvent(uFnOnReservationRequestComplete, &OnReservationRequestComplete_Params, nullptr);
}

// Function IpDrv.PartyBeaconHost.GetMaxAvailableTeamSize
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

int32_t UPartyBeaconHost::GetMaxAvailableTeamSize()
{
	static UFunction* uFnGetMaxAvailableTeamSize = nullptr;

	if (!uFnGetMaxAvailableTeamSize)
	{
		uFnGetMaxAvailableTeamSize = UFunction::FindFunction("Function IpDrv.PartyBeaconHost.GetMaxAvailableTeamSize");
	}

	UPartyBeaconHost_execGetMaxAvailableTeamSize_Params GetMaxAvailableTeamSize_Params;
	memset(&GetMaxAvailableTeamSize_Params, 0, sizeof(GetMaxAvailableTeamSize_Params));

	uFnGetMaxAvailableTeamSize->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetMaxAvailableTeamSize, &GetMaxAvailableTeamSize_Params, nullptr);
	uFnGetMaxAvailableTeamSize->FunctionFlags |= 0x400;

	return GetMaxAvailableTeamSize_Params.ReturnValue;
}

// Function IpDrv.PartyBeaconHost.GetPartyLeaders
// [0x00420003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class TArray<struct FUniqueNetId> PartyLeaders                   (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UPartyBeaconHost::GetPartyLeaders(class TArray<struct FUniqueNetId>& outPartyLeaders)
{
	static UFunction* uFnGetPartyLeaders = nullptr;

	if (!uFnGetPartyLeaders)
	{
		uFnGetPartyLeaders = UFunction::FindFunction("Function IpDrv.PartyBeaconHost.GetPartyLeaders");
	}

	UPartyBeaconHost_execGetPartyLeaders_Params GetPartyLeaders_Params;
	memset(&GetPartyLeaders_Params, 0, sizeof(GetPartyLeaders_Params));
	memcpy(&GetPartyLeaders_Params.PartyLeaders, &outPartyLeaders, sizeof(outPartyLeaders));

	this->ProcessEvent(uFnGetPartyLeaders, &GetPartyLeaders_Params, nullptr);

	memcpy(&outPartyLeaders, &GetPartyLeaders_Params.PartyLeaders, sizeof(GetPartyLeaders_Params.PartyLeaders));
}

// Function IpDrv.PartyBeaconHost.GetPlayers
// [0x00C20003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_HasDefaults | FUNC_AllFlags)
// Parameter Info:
// class TArray<struct FUniqueNetId> Players                        (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UPartyBeaconHost::GetPlayers(class TArray<struct FUniqueNetId>& outPlayers)
{
	static UFunction* uFnGetPlayers = nullptr;

	if (!uFnGetPlayers)
	{
		uFnGetPlayers = UFunction::FindFunction("Function IpDrv.PartyBeaconHost.GetPlayers");
	}

	UPartyBeaconHost_execGetPlayers_Params GetPlayers_Params;
	memset(&GetPlayers_Params, 0, sizeof(GetPlayers_Params));
	memcpy(&GetPlayers_Params.Players, &outPlayers, sizeof(outPlayers));

	this->ProcessEvent(uFnGetPlayers, &GetPlayers_Params, nullptr);

	memcpy(&outPlayers, &GetPlayers_Params.Players, sizeof(GetPlayers_Params.Players));
}

// Function IpDrv.PartyBeaconHost.AppendReservationSkillsToSearch
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UOnlineGameSearch*       Search                         (CPF_Parm)

void UPartyBeaconHost::AppendReservationSkillsToSearch(class UOnlineGameSearch* Search)
{
	static UFunction* uFnAppendReservationSkillsToSearch = nullptr;

	if (!uFnAppendReservationSkillsToSearch)
	{
		uFnAppendReservationSkillsToSearch = UFunction::FindFunction("Function IpDrv.PartyBeaconHost.AppendReservationSkillsToSearch");
	}

	UPartyBeaconHost_execAppendReservationSkillsToSearch_Params AppendReservationSkillsToSearch_Params;
	memset(&AppendReservationSkillsToSearch_Params, 0, sizeof(AppendReservationSkillsToSearch_Params));
	AppendReservationSkillsToSearch_Params.Search = Search;

	uFnAppendReservationSkillsToSearch->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAppendReservationSkillsToSearch, &AppendReservationSkillsToSearch_Params, nullptr);
	uFnAppendReservationSkillsToSearch->FunctionFlags |= 0x400;
}

// Function IpDrv.PartyBeaconHost.UnregisterParty
// [0x00820803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_HasDefaults | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            PartyLeader                    (CPF_Parm | CPF_NeedCtorLink)

void UPartyBeaconHost::eventUnregisterParty(const struct FUniqueNetId& PartyLeader)
{
	static UFunction* uFnUnregisterParty = nullptr;

	if (!uFnUnregisterParty)
	{
		uFnUnregisterParty = UFunction::FindFunction("Function IpDrv.PartyBeaconHost.UnregisterParty");
	}

	UPartyBeaconHost_eventUnregisterParty_Params UnregisterParty_Params;
	memset(&UnregisterParty_Params, 0, sizeof(UnregisterParty_Params));
	memcpy(&UnregisterParty_Params.PartyLeader, &PartyLeader, sizeof(PartyLeader));

	this->ProcessEvent(uFnUnregisterParty, &UnregisterParty_Params, nullptr);
}

// Function IpDrv.PartyBeaconHost.UnregisterPartyMembers
// [0x00820803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_HasDefaults | FUNC_AllFlags)
// Parameter Info:

void UPartyBeaconHost::eventUnregisterPartyMembers()
{
	static UFunction* uFnUnregisterPartyMembers = nullptr;

	if (!uFnUnregisterPartyMembers)
	{
		uFnUnregisterPartyMembers = UFunction::FindFunction("Function IpDrv.PartyBeaconHost.UnregisterPartyMembers");
	}

	UPartyBeaconHost_eventUnregisterPartyMembers_Params UnregisterPartyMembers_Params;
	memset(&UnregisterPartyMembers_Params, 0, sizeof(UnregisterPartyMembers_Params));

	this->ProcessEvent(uFnUnregisterPartyMembers, &UnregisterPartyMembers_Params, nullptr);
}

// Function IpDrv.PartyBeaconHost.RegisterPartyMembers
// [0x00820803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_HasDefaults | FUNC_AllFlags)
// Parameter Info:

void UPartyBeaconHost::eventRegisterPartyMembers()
{
	static UFunction* uFnRegisterPartyMembers = nullptr;

	if (!uFnRegisterPartyMembers)
	{
		uFnRegisterPartyMembers = UFunction::FindFunction("Function IpDrv.PartyBeaconHost.RegisterPartyMembers");
	}

	UPartyBeaconHost_eventRegisterPartyMembers_Params RegisterPartyMembers_Params;
	memset(&RegisterPartyMembers_Params, 0, sizeof(RegisterPartyMembers_Params));

	this->ProcessEvent(uFnRegisterPartyMembers, &RegisterPartyMembers_Params, nullptr);
}

// Function IpDrv.PartyBeaconHost.AreReservationsFull
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UPartyBeaconHost::AreReservationsFull()
{
	static UFunction* uFnAreReservationsFull = nullptr;

	if (!uFnAreReservationsFull)
	{
		uFnAreReservationsFull = UFunction::FindFunction("Function IpDrv.PartyBeaconHost.AreReservationsFull");
	}

	UPartyBeaconHost_execAreReservationsFull_Params AreReservationsFull_Params;
	memset(&AreReservationsFull_Params, 0, sizeof(AreReservationsFull_Params));

	this->ProcessEvent(uFnAreReservationsFull, &AreReservationsFull_Params, nullptr);

	return AreReservationsFull_Params.ReturnValue;
}

// Function IpDrv.PartyBeaconHost.TellClientsHostHasCancelled
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UPartyBeaconHost::TellClientsHostHasCancelled()
{
	static UFunction* uFnTellClientsHostHasCancelled = nullptr;

	if (!uFnTellClientsHostHasCancelled)
	{
		uFnTellClientsHostHasCancelled = UFunction::FindFunction("Function IpDrv.PartyBeaconHost.TellClientsHostHasCancelled");
	}

	UPartyBeaconHost_execTellClientsHostHasCancelled_Params TellClientsHostHasCancelled_Params;
	memset(&TellClientsHostHasCancelled_Params, 0, sizeof(TellClientsHostHasCancelled_Params));

	uFnTellClientsHostHasCancelled->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnTellClientsHostHasCancelled, &TellClientsHostHasCancelled_Params, nullptr);
	uFnTellClientsHostHasCancelled->FunctionFlags |= 0x400;
}

// Function IpDrv.PartyBeaconHost.TellClientsHostIsReady
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UPartyBeaconHost::TellClientsHostIsReady()
{
	static UFunction* uFnTellClientsHostIsReady = nullptr;

	if (!uFnTellClientsHostIsReady)
	{
		uFnTellClientsHostIsReady = UFunction::FindFunction("Function IpDrv.PartyBeaconHost.TellClientsHostIsReady");
	}

	UPartyBeaconHost_execTellClientsHostIsReady_Params TellClientsHostIsReady_Params;
	memset(&TellClientsHostIsReady_Params, 0, sizeof(TellClientsHostIsReady_Params));

	uFnTellClientsHostIsReady->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnTellClientsHostIsReady, &TellClientsHostIsReady_Params, nullptr);
	uFnTellClientsHostIsReady->FunctionFlags |= 0x400;
}

// Function IpDrv.PartyBeaconHost.TellClientsToTravel
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// class UClass*                  SearchClass                    (CPF_Parm)
// uint8_t                        PlatformSpecificInfo           (CPF_Parm)

void UPartyBeaconHost::TellClientsToTravel(const class FName& SessionName, class UClass* SearchClass, uint8_t PlatformSpecificInfo[80])
{
	static UFunction* uFnTellClientsToTravel = nullptr;

	if (!uFnTellClientsToTravel)
	{
		uFnTellClientsToTravel = UFunction::FindFunction("Function IpDrv.PartyBeaconHost.TellClientsToTravel");
	}

	UPartyBeaconHost_execTellClientsToTravel_Params TellClientsToTravel_Params;
	memset(&TellClientsToTravel_Params, 0, sizeof(TellClientsToTravel_Params));
	memcpy(&TellClientsToTravel_Params.SessionName, &SessionName, sizeof(SessionName));
	TellClientsToTravel_Params.SearchClass = SearchClass;
	memcpy(&TellClientsToTravel_Params.PlatformSpecificInfo, &PlatformSpecificInfo, sizeof(PlatformSpecificInfo));

	uFnTellClientsToTravel->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnTellClientsToTravel, &TellClientsToTravel_Params, nullptr);
	uFnTellClientsToTravel->FunctionFlags |= 0x400;
}

// Function IpDrv.PartyBeaconHost.DestroyBeacon
// [0x400020C00] (FUNC_Native | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UPartyBeaconHost::eventDestroyBeacon()
{
	static UFunction* uFnDestroyBeacon = nullptr;

	if (!uFnDestroyBeacon)
	{
		uFnDestroyBeacon = UFunction::FindFunction("Function IpDrv.PartyBeaconHost.DestroyBeacon");
	}

	UPartyBeaconHost_eventDestroyBeacon_Params DestroyBeacon_Params;
	memset(&DestroyBeacon_Params, 0, sizeof(DestroyBeacon_Params));

	uFnDestroyBeacon->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnDestroyBeacon, &DestroyBeacon_Params, nullptr);
	uFnDestroyBeacon->FunctionFlags |= 0x400;
}

// Function IpDrv.PartyBeaconHost.OnClientCancellationReceived
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            PartyLeader                    (CPF_Parm | CPF_NeedCtorLink)

void UPartyBeaconHost::OnClientCancellationReceived(const struct FUniqueNetId& PartyLeader)
{
	static UFunction* uFnOnClientCancellationReceived = nullptr;

	if (!uFnOnClientCancellationReceived)
	{
		uFnOnClientCancellationReceived = UFunction::FindFunction("Function IpDrv.PartyBeaconHost.OnClientCancellationReceived");
	}

	UPartyBeaconHost_execOnClientCancellationReceived_Params OnClientCancellationReceived_Params;
	memset(&OnClientCancellationReceived_Params, 0, sizeof(OnClientCancellationReceived_Params));
	memcpy(&OnClientCancellationReceived_Params.PartyLeader, &PartyLeader, sizeof(PartyLeader));

	this->ProcessEvent(uFnOnClientCancellationReceived, &OnClientCancellationReceived_Params, nullptr);
}

// Function IpDrv.PartyBeaconHost.OnReservationsFull
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UPartyBeaconHost::OnReservationsFull()
{
	static UFunction* uFnOnReservationsFull = nullptr;

	if (!uFnOnReservationsFull)
	{
		uFnOnReservationsFull = UFunction::FindFunction("Function IpDrv.PartyBeaconHost.OnReservationsFull");
	}

	UPartyBeaconHost_execOnReservationsFull_Params OnReservationsFull_Params;
	memset(&OnReservationsFull_Params, 0, sizeof(OnReservationsFull_Params));

	this->ProcessEvent(uFnOnReservationsFull, &OnReservationsFull_Params, nullptr);
}

// Function IpDrv.PartyBeaconHost.OnReservationChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UPartyBeaconHost::OnReservationChange()
{
	static UFunction* uFnOnReservationChange = nullptr;

	if (!uFnOnReservationChange)
	{
		uFnOnReservationChange = UFunction::FindFunction("Function IpDrv.PartyBeaconHost.OnReservationChange");
	}

	UPartyBeaconHost_execOnReservationChange_Params OnReservationChange_Params;
	memset(&OnReservationChange_Params, 0, sizeof(OnReservationChange_Params));

	this->ProcessEvent(uFnOnReservationChange, &OnReservationChange_Params, nullptr);
}

// Function IpDrv.PartyBeaconHost.HandlePlayerLogout
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bMaintainParty                 (CPF_Parm)

void UPartyBeaconHost::HandlePlayerLogout(const struct FUniqueNetId& PlayerID, bool bMaintainParty)
{
	static UFunction* uFnHandlePlayerLogout = nullptr;

	if (!uFnHandlePlayerLogout)
	{
		uFnHandlePlayerLogout = UFunction::FindFunction("Function IpDrv.PartyBeaconHost.HandlePlayerLogout");
	}

	UPartyBeaconHost_execHandlePlayerLogout_Params HandlePlayerLogout_Params;
	memset(&HandlePlayerLogout_Params, 0, sizeof(HandlePlayerLogout_Params));
	memcpy(&HandlePlayerLogout_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	HandlePlayerLogout_Params.bMaintainParty = bMaintainParty;

	uFnHandlePlayerLogout->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnHandlePlayerLogout, &HandlePlayerLogout_Params, nullptr);
	uFnHandlePlayerLogout->FunctionFlags |= 0x400;
}

// Function IpDrv.PartyBeaconHost.GetExistingReservation
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PartyLeader                    (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

int32_t UPartyBeaconHost::GetExistingReservation(struct FUniqueNetId& outPartyLeader)
{
	static UFunction* uFnGetExistingReservation = nullptr;

	if (!uFnGetExistingReservation)
	{
		uFnGetExistingReservation = UFunction::FindFunction("Function IpDrv.PartyBeaconHost.GetExistingReservation");
	}

	UPartyBeaconHost_execGetExistingReservation_Params GetExistingReservation_Params;
	memset(&GetExistingReservation_Params, 0, sizeof(GetExistingReservation_Params));
	memcpy(&GetExistingReservation_Params.PartyLeader, &outPartyLeader, sizeof(outPartyLeader));

	uFnGetExistingReservation->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetExistingReservation, &GetExistingReservation_Params, nullptr);
	uFnGetExistingReservation->FunctionFlags |= 0x400;

	memcpy(&outPartyLeader, &GetExistingReservation_Params.PartyLeader, sizeof(GetExistingReservation_Params.PartyLeader));

	return GetExistingReservation_Params.ReturnValue;
}

// Function IpDrv.PartyBeaconHost.UpdatePartyReservationEntry
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// EPartyReservationResult        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PartyLeader                    (CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FPlayerReservation> PlayerMembers                  (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

EPartyReservationResult UPartyBeaconHost::UpdatePartyReservationEntry(const struct FUniqueNetId& PartyLeader, class TArray<struct FPlayerReservation>& outPlayerMembers)
{
	static UFunction* uFnUpdatePartyReservationEntry = nullptr;

	if (!uFnUpdatePartyReservationEntry)
	{
		uFnUpdatePartyReservationEntry = UFunction::FindFunction("Function IpDrv.PartyBeaconHost.UpdatePartyReservationEntry");
	}

	UPartyBeaconHost_execUpdatePartyReservationEntry_Params UpdatePartyReservationEntry_Params;
	memset(&UpdatePartyReservationEntry_Params, 0, sizeof(UpdatePartyReservationEntry_Params));
	memcpy(&UpdatePartyReservationEntry_Params.PartyLeader, &PartyLeader, sizeof(PartyLeader));
	memcpy(&UpdatePartyReservationEntry_Params.PlayerMembers, &outPlayerMembers, sizeof(outPlayerMembers));

	uFnUpdatePartyReservationEntry->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnUpdatePartyReservationEntry, &UpdatePartyReservationEntry_Params, nullptr);
	uFnUpdatePartyReservationEntry->FunctionFlags |= 0x400;

	memcpy(&outPlayerMembers, &UpdatePartyReservationEntry_Params.PlayerMembers, sizeof(UpdatePartyReservationEntry_Params.PlayerMembers));

	return static_cast<EPartyReservationResult>(UpdatePartyReservationEntry_Params.ReturnValue);
}

// Function IpDrv.PartyBeaconHost.AddPartyReservationEntry
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// EPartyReservationResult        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PartyLeader                    (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        TeamNum                        (CPF_Parm)
// uint32_t                       bIsHost                        (CPF_Parm)
// class TArray<struct FPlayerReservation> PlayerMembers                  (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

EPartyReservationResult UPartyBeaconHost::AddPartyReservationEntry(const struct FUniqueNetId& PartyLeader, int32_t TeamNum, bool bIsHost, class TArray<struct FPlayerReservation>& outPlayerMembers)
{
	static UFunction* uFnAddPartyReservationEntry = nullptr;

	if (!uFnAddPartyReservationEntry)
	{
		uFnAddPartyReservationEntry = UFunction::FindFunction("Function IpDrv.PartyBeaconHost.AddPartyReservationEntry");
	}

	UPartyBeaconHost_execAddPartyReservationEntry_Params AddPartyReservationEntry_Params;
	memset(&AddPartyReservationEntry_Params, 0, sizeof(AddPartyReservationEntry_Params));
	memcpy(&AddPartyReservationEntry_Params.PartyLeader, &PartyLeader, sizeof(PartyLeader));
	AddPartyReservationEntry_Params.TeamNum = TeamNum;
	AddPartyReservationEntry_Params.bIsHost = bIsHost;
	memcpy(&AddPartyReservationEntry_Params.PlayerMembers, &outPlayerMembers, sizeof(outPlayerMembers));

	uFnAddPartyReservationEntry->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAddPartyReservationEntry, &AddPartyReservationEntry_Params, nullptr);
	uFnAddPartyReservationEntry->FunctionFlags |= 0x400;

	memcpy(&outPlayerMembers, &AddPartyReservationEntry_Params.PlayerMembers, sizeof(AddPartyReservationEntry_Params.PlayerMembers));

	return static_cast<EPartyReservationResult>(AddPartyReservationEntry_Params.ReturnValue);
}

// Function IpDrv.PartyBeaconHost.InitHostBeacon
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        InNumTeams                     (CPF_Parm)
// int32_t                        InNumPlayersPerTeam            (CPF_Parm)
// int32_t                        InNumReservations              (CPF_Parm)
// class FName                    InSessionName                  (CPF_Parm)
// int32_t                        InForceTeamNum                 (CPF_OptionalParm | CPF_Parm)

bool UPartyBeaconHost::InitHostBeacon(int32_t InNumTeams, int32_t InNumPlayersPerTeam, int32_t InNumReservations, const class FName& InSessionName, int32_t optionalInForceTeamNum)
{
	static UFunction* uFnInitHostBeacon = nullptr;

	if (!uFnInitHostBeacon)
	{
		uFnInitHostBeacon = UFunction::FindFunction("Function IpDrv.PartyBeaconHost.InitHostBeacon");
	}

	UPartyBeaconHost_execInitHostBeacon_Params InitHostBeacon_Params;
	memset(&InitHostBeacon_Params, 0, sizeof(InitHostBeacon_Params));
	InitHostBeacon_Params.InNumTeams = InNumTeams;
	InitHostBeacon_Params.InNumPlayersPerTeam = InNumPlayersPerTeam;
	InitHostBeacon_Params.InNumReservations = InNumReservations;
	memcpy(&InitHostBeacon_Params.InSessionName, &InSessionName, sizeof(InSessionName));
	InitHostBeacon_Params.InForceTeamNum = optionalInForceTeamNum;

	uFnInitHostBeacon->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnInitHostBeacon, &InitHostBeacon_Params, nullptr);
	uFnInitHostBeacon->FunctionFlags |= 0x400;

	return InitHostBeacon_Params.ReturnValue;
}

// Function IpDrv.PartyBeaconHost.PauseReservationRequests
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bPause                         (CPF_Parm)

void UPartyBeaconHost::PauseReservationRequests(bool bPause)
{
	static UFunction* uFnPauseReservationRequests = nullptr;

	if (!uFnPauseReservationRequests)
	{
		uFnPauseReservationRequests = UFunction::FindFunction("Function IpDrv.PartyBeaconHost.PauseReservationRequests");
	}

	UPartyBeaconHost_execPauseReservationRequests_Params PauseReservationRequests_Params;
	memset(&PauseReservationRequests_Params, 0, sizeof(PauseReservationRequests_Params));
	PauseReservationRequests_Params.bPause = bPause;

	uFnPauseReservationRequests->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnPauseReservationRequests, &PauseReservationRequests_Params, nullptr);
	uFnPauseReservationRequests->FunctionFlags |= 0x400;
}

// Function IpDrv.WebRequest.GetHexDigit
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  D                              (CPF_Parm | CPF_NeedCtorLink)

int32_t UWebRequest::GetHexDigit(const class FString& D)
{
	static UFunction* uFnGetHexDigit = nullptr;

	if (!uFnGetHexDigit)
	{
		uFnGetHexDigit = UFunction::FindFunction("Function IpDrv.WebRequest.GetHexDigit");
	}

	UWebRequest_execGetHexDigit_Params GetHexDigit_Params;
	memset(&GetHexDigit_Params, 0, sizeof(GetHexDigit_Params));
	memcpy(&GetHexDigit_Params.D, &D, sizeof(D));

	this->ProcessEvent(uFnGetHexDigit, &GetHexDigit_Params, nullptr);

	return GetHexDigit_Params.ReturnValue;
}

// Function IpDrv.WebRequest.DecodeFormData
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  Data                           (CPF_Parm | CPF_NeedCtorLink)

void UWebRequest::DecodeFormData(const class FString& Data)
{
	static UFunction* uFnDecodeFormData = nullptr;

	if (!uFnDecodeFormData)
	{
		uFnDecodeFormData = UFunction::FindFunction("Function IpDrv.WebRequest.DecodeFormData");
	}

	UWebRequest_execDecodeFormData_Params DecodeFormData_Params;
	memset(&DecodeFormData_Params, 0, sizeof(DecodeFormData_Params));
	memcpy(&DecodeFormData_Params.Data, &Data, sizeof(Data));

	this->ProcessEvent(uFnDecodeFormData, &DecodeFormData_Params, nullptr);
}

// Function IpDrv.WebRequest.ProcessHeaderString
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  S                              (CPF_Parm | CPF_NeedCtorLink)

void UWebRequest::ProcessHeaderString(const class FString& S)
{
	static UFunction* uFnProcessHeaderString = nullptr;

	if (!uFnProcessHeaderString)
	{
		uFnProcessHeaderString = UFunction::FindFunction("Function IpDrv.WebRequest.ProcessHeaderString");
	}

	UWebRequest_execProcessHeaderString_Params ProcessHeaderString_Params;
	memset(&ProcessHeaderString_Params, 0, sizeof(ProcessHeaderString_Params));
	memcpy(&ProcessHeaderString_Params.S, &S, sizeof(S));

	this->ProcessEvent(uFnProcessHeaderString, &ProcessHeaderString_Params, nullptr);
}

// Function IpDrv.WebRequest.Dump
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UWebRequest::Dump()
{
	static UFunction* uFnDump = nullptr;

	if (!uFnDump)
	{
		uFnDump = UFunction::FindFunction("Function IpDrv.WebRequest.Dump");
	}

	UWebRequest_execDump_Params Dump_Params;
	memset(&Dump_Params, 0, sizeof(Dump_Params));

	uFnDump->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnDump, &Dump_Params, nullptr);
	uFnDump->FunctionFlags |= 0x400;
}

// Function IpDrv.WebRequest.GetVariables
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class TArray<class FString>    varNames                       (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UWebRequest::GetVariables(class TArray<class FString>& outVarNames)
{
	static UFunction* uFnGetVariables = nullptr;

	if (!uFnGetVariables)
	{
		uFnGetVariables = UFunction::FindFunction("Function IpDrv.WebRequest.GetVariables");
	}

	UWebRequest_execGetVariables_Params GetVariables_Params;
	memset(&GetVariables_Params, 0, sizeof(GetVariables_Params));
	memcpy(&GetVariables_Params.varNames, &outVarNames, sizeof(outVarNames));

	uFnGetVariables->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetVariables, &GetVariables_Params, nullptr);
	uFnGetVariables->FunctionFlags |= 0x400;

	memcpy(&outVarNames, &GetVariables_Params.varNames, sizeof(GetVariables_Params.varNames));
}

// Function IpDrv.WebRequest.GetVariableNumber
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  VariableName                   (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        Number                         (CPF_Parm)
// class FString                  DefaultValue                   (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

class FString UWebRequest::GetVariableNumber(const class FString& VariableName, int32_t Number, const class FString& optionalDefaultValue)
{
	static UFunction* uFnGetVariableNumber = nullptr;

	if (!uFnGetVariableNumber)
	{
		uFnGetVariableNumber = UFunction::FindFunction("Function IpDrv.WebRequest.GetVariableNumber");
	}

	UWebRequest_execGetVariableNumber_Params GetVariableNumber_Params;
	memset(&GetVariableNumber_Params, 0, sizeof(GetVariableNumber_Params));
	memcpy(&GetVariableNumber_Params.VariableName, &VariableName, sizeof(VariableName));
	GetVariableNumber_Params.Number = Number;
	memcpy(&GetVariableNumber_Params.DefaultValue, &optionalDefaultValue, sizeof(optionalDefaultValue));

	uFnGetVariableNumber->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetVariableNumber, &GetVariableNumber_Params, nullptr);
	uFnGetVariableNumber->FunctionFlags |= 0x400;

	return GetVariableNumber_Params.ReturnValue;
}

// Function IpDrv.WebRequest.GetVariableCount
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  VariableName                   (CPF_Parm | CPF_NeedCtorLink)

int32_t UWebRequest::GetVariableCount(const class FString& VariableName)
{
	static UFunction* uFnGetVariableCount = nullptr;

	if (!uFnGetVariableCount)
	{
		uFnGetVariableCount = UFunction::FindFunction("Function IpDrv.WebRequest.GetVariableCount");
	}

	UWebRequest_execGetVariableCount_Params GetVariableCount_Params;
	memset(&GetVariableCount_Params, 0, sizeof(GetVariableCount_Params));
	memcpy(&GetVariableCount_Params.VariableName, &VariableName, sizeof(VariableName));

	uFnGetVariableCount->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetVariableCount, &GetVariableCount_Params, nullptr);
	uFnGetVariableCount->FunctionFlags |= 0x400;

	return GetVariableCount_Params.ReturnValue;
}

// Function IpDrv.WebRequest.GetVariable
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  VariableName                   (CPF_Parm | CPF_NeedCtorLink)
// class FString                  DefaultValue                   (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

class FString UWebRequest::GetVariable(const class FString& VariableName, const class FString& optionalDefaultValue)
{
	static UFunction* uFnGetVariable = nullptr;

	if (!uFnGetVariable)
	{
		uFnGetVariable = UFunction::FindFunction("Function IpDrv.WebRequest.GetVariable");
	}

	UWebRequest_execGetVariable_Params GetVariable_Params;
	memset(&GetVariable_Params, 0, sizeof(GetVariable_Params));
	memcpy(&GetVariable_Params.VariableName, &VariableName, sizeof(VariableName));
	memcpy(&GetVariable_Params.DefaultValue, &optionalDefaultValue, sizeof(optionalDefaultValue));

	uFnGetVariable->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetVariable, &GetVariable_Params, nullptr);
	uFnGetVariable->FunctionFlags |= 0x400;

	return GetVariable_Params.ReturnValue;
}

// Function IpDrv.WebRequest.AddVariable
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  VariableName                   (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Value                          (CPF_Parm | CPF_CoerceParm | CPF_NeedCtorLink)

void UWebRequest::AddVariable(const class FString& VariableName, const class FString& Value)
{
	static UFunction* uFnAddVariable = nullptr;

	if (!uFnAddVariable)
	{
		uFnAddVariable = UFunction::FindFunction("Function IpDrv.WebRequest.AddVariable");
	}

	UWebRequest_execAddVariable_Params AddVariable_Params;
	memset(&AddVariable_Params, 0, sizeof(AddVariable_Params));
	memcpy(&AddVariable_Params.VariableName, &VariableName, sizeof(VariableName));
	memcpy(&AddVariable_Params.Value, &Value, sizeof(Value));

	uFnAddVariable->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAddVariable, &AddVariable_Params, nullptr);
	uFnAddVariable->FunctionFlags |= 0x400;
}

// Function IpDrv.WebRequest.GetHeaders
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class TArray<class FString>    Headers                        (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UWebRequest::GetHeaders(class TArray<class FString>& outHeaders)
{
	static UFunction* uFnGetHeaders = nullptr;

	if (!uFnGetHeaders)
	{
		uFnGetHeaders = UFunction::FindFunction("Function IpDrv.WebRequest.GetHeaders");
	}

	UWebRequest_execGetHeaders_Params GetHeaders_Params;
	memset(&GetHeaders_Params, 0, sizeof(GetHeaders_Params));
	memcpy(&GetHeaders_Params.Headers, &outHeaders, sizeof(outHeaders));

	uFnGetHeaders->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetHeaders, &GetHeaders_Params, nullptr);
	uFnGetHeaders->FunctionFlags |= 0x400;

	memcpy(&outHeaders, &GetHeaders_Params.Headers, sizeof(GetHeaders_Params.Headers));
}

// Function IpDrv.WebRequest.GetHeader
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  HeaderName                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  DefaultValue                   (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

class FString UWebRequest::GetHeader(const class FString& HeaderName, const class FString& optionalDefaultValue)
{
	static UFunction* uFnGetHeader = nullptr;

	if (!uFnGetHeader)
	{
		uFnGetHeader = UFunction::FindFunction("Function IpDrv.WebRequest.GetHeader");
	}

	UWebRequest_execGetHeader_Params GetHeader_Params;
	memset(&GetHeader_Params, 0, sizeof(GetHeader_Params));
	memcpy(&GetHeader_Params.HeaderName, &HeaderName, sizeof(HeaderName));
	memcpy(&GetHeader_Params.DefaultValue, &optionalDefaultValue, sizeof(optionalDefaultValue));

	uFnGetHeader->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetHeader, &GetHeader_Params, nullptr);
	uFnGetHeader->FunctionFlags |= 0x400;

	return GetHeader_Params.ReturnValue;
}

// Function IpDrv.WebRequest.AddHeader
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  HeaderName                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Value                          (CPF_Parm | CPF_CoerceParm | CPF_NeedCtorLink)

void UWebRequest::AddHeader(const class FString& HeaderName, const class FString& Value)
{
	static UFunction* uFnAddHeader = nullptr;

	if (!uFnAddHeader)
	{
		uFnAddHeader = UFunction::FindFunction("Function IpDrv.WebRequest.AddHeader");
	}

	UWebRequest_execAddHeader_Params AddHeader_Params;
	memset(&AddHeader_Params, 0, sizeof(AddHeader_Params));
	memcpy(&AddHeader_Params.HeaderName, &HeaderName, sizeof(HeaderName));
	memcpy(&AddHeader_Params.Value, &Value, sizeof(Value));

	uFnAddHeader->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAddHeader, &AddHeader_Params, nullptr);
	uFnAddHeader->FunctionFlags |= 0x400;
}

// Function IpDrv.WebRequest.EncodeBase64
// [0x00022401] (FUNC_Final | FUNC_Native | FUNC_Static | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  Decoded                        (CPF_Parm | CPF_NeedCtorLink)

class FString UWebRequest::EncodeBase64(const class FString& Decoded)
{
	static UFunction* uFnEncodeBase64 = nullptr;

	if (!uFnEncodeBase64)
	{
		uFnEncodeBase64 = UFunction::FindFunction("Function IpDrv.WebRequest.EncodeBase64");
	}

	UWebRequest_execEncodeBase64_Params EncodeBase64_Params;
	memset(&EncodeBase64_Params, 0, sizeof(EncodeBase64_Params));
	memcpy(&EncodeBase64_Params.Decoded, &Decoded, sizeof(Decoded));

	uFnEncodeBase64->FunctionFlags &= ~0x400;
	UWebRequest::StaticClass()->ProcessEvent(uFnEncodeBase64, &EncodeBase64_Params, nullptr);
	uFnEncodeBase64->FunctionFlags |= 0x400;

	return EncodeBase64_Params.ReturnValue;
}

// Function IpDrv.WebRequest.DecodeBase64
// [0x00022401] (FUNC_Final | FUNC_Native | FUNC_Static | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  Encoded                        (CPF_Parm | CPF_NeedCtorLink)

class FString UWebRequest::DecodeBase64(const class FString& Encoded)
{
	static UFunction* uFnDecodeBase64 = nullptr;

	if (!uFnDecodeBase64)
	{
		uFnDecodeBase64 = UFunction::FindFunction("Function IpDrv.WebRequest.DecodeBase64");
	}

	UWebRequest_execDecodeBase64_Params DecodeBase64_Params;
	memset(&DecodeBase64_Params, 0, sizeof(DecodeBase64_Params));
	memcpy(&DecodeBase64_Params.Encoded, &Encoded, sizeof(Encoded));

	uFnDecodeBase64->FunctionFlags &= ~0x400;
	UWebRequest::StaticClass()->ProcessEvent(uFnDecodeBase64, &DecodeBase64_Params, nullptr);
	uFnDecodeBase64->FunctionFlags |= 0x400;

	return DecodeBase64_Params.ReturnValue;
}

// Function IpDrv.WebResponse.SentResponse
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UWebResponse::SentResponse()
{
	static UFunction* uFnSentResponse = nullptr;

	if (!uFnSentResponse)
	{
		uFnSentResponse = UFunction::FindFunction("Function IpDrv.WebResponse.SentResponse");
	}

	UWebResponse_execSentResponse_Params SentResponse_Params;
	memset(&SentResponse_Params, 0, sizeof(SentResponse_Params));

	this->ProcessEvent(uFnSentResponse, &SentResponse_Params, nullptr);

	return SentResponse_Params.ReturnValue;
}

// Function IpDrv.WebResponse.SentText
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UWebResponse::SentText()
{
	static UFunction* uFnSentText = nullptr;

	if (!uFnSentText)
	{
		uFnSentText = UFunction::FindFunction("Function IpDrv.WebResponse.SentText");
	}

	UWebResponse_execSentText_Params SentText_Params;
	memset(&SentText_Params, 0, sizeof(SentText_Params));

	this->ProcessEvent(uFnSentText, &SentText_Params, nullptr);

	return SentText_Params.ReturnValue;
}

// Function IpDrv.WebResponse.Redirect
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  URL                            (CPF_Parm | CPF_NeedCtorLink)

void UWebResponse::Redirect(const class FString& URL)
{
	static UFunction* uFnRedirect = nullptr;

	if (!uFnRedirect)
	{
		uFnRedirect = UFunction::FindFunction("Function IpDrv.WebResponse.Redirect");
	}

	UWebResponse_execRedirect_Params Redirect_Params;
	memset(&Redirect_Params, 0, sizeof(Redirect_Params));
	memcpy(&Redirect_Params.URL, &URL, sizeof(URL));

	this->ProcessEvent(uFnRedirect, &Redirect_Params, nullptr);
}

// Function IpDrv.WebResponse.SendStandardHeaders
// [0x00024003] (FUNC_Final | FUNC_Defined | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ContentType                    (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bCache                         (CPF_OptionalParm | CPF_Parm)

void UWebResponse::SendStandardHeaders(const class FString& optionalContentType, bool optionalBCache)
{
	static UFunction* uFnSendStandardHeaders = nullptr;

	if (!uFnSendStandardHeaders)
	{
		uFnSendStandardHeaders = UFunction::FindFunction("Function IpDrv.WebResponse.SendStandardHeaders");
	}

	UWebResponse_execSendStandardHeaders_Params SendStandardHeaders_Params;
	memset(&SendStandardHeaders_Params, 0, sizeof(SendStandardHeaders_Params));
	memcpy(&SendStandardHeaders_Params.ContentType, &optionalContentType, sizeof(optionalContentType));
	SendStandardHeaders_Params.bCache = optionalBCache;

	this->ProcessEvent(uFnSendStandardHeaders, &SendStandardHeaders_Params, nullptr);
}

// Function IpDrv.WebResponse.HTTPError
// [0x00024003] (FUNC_Final | FUNC_Defined | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ErrorNum                       (CPF_Parm)
// class FString                  Data                           (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

void UWebResponse::HTTPError(int32_t ErrorNum, const class FString& optionalData)
{
	static UFunction* uFnHTTPError = nullptr;

	if (!uFnHTTPError)
	{
		uFnHTTPError = UFunction::FindFunction("Function IpDrv.WebResponse.HTTPError");
	}

	UWebResponse_execHTTPError_Params HTTPError_Params;
	memset(&HTTPError_Params, 0, sizeof(HTTPError_Params));
	HTTPError_Params.ErrorNum = ErrorNum;
	memcpy(&HTTPError_Params.Data, &optionalData, sizeof(optionalData));

	this->ProcessEvent(uFnHTTPError, &HTTPError_Params, nullptr);
}

// Function IpDrv.WebResponse.SendHeaders
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UWebResponse::SendHeaders()
{
	static UFunction* uFnSendHeaders = nullptr;

	if (!uFnSendHeaders)
	{
		uFnSendHeaders = UFunction::FindFunction("Function IpDrv.WebResponse.SendHeaders");
	}

	UWebResponse_execSendHeaders_Params SendHeaders_Params;
	memset(&SendHeaders_Params, 0, sizeof(SendHeaders_Params));

	this->ProcessEvent(uFnSendHeaders, &SendHeaders_Params, nullptr);
}

// Function IpDrv.WebResponse.AddHeader
// [0x00024003] (FUNC_Final | FUNC_Defined | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  Header                         (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bReplace                       (CPF_OptionalParm | CPF_Parm)

void UWebResponse::AddHeader(const class FString& Header, bool optionalBReplace)
{
	static UFunction* uFnAddHeader = nullptr;

	if (!uFnAddHeader)
	{
		uFnAddHeader = UFunction::FindFunction("Function IpDrv.WebResponse.AddHeader");
	}

	UWebResponse_execAddHeader_Params AddHeader_Params;
	memset(&AddHeader_Params, 0, sizeof(AddHeader_Params));
	memcpy(&AddHeader_Params.Header, &Header, sizeof(Header));
	AddHeader_Params.bReplace = optionalBReplace;

	this->ProcessEvent(uFnAddHeader, &AddHeader_Params, nullptr);
}

// Function IpDrv.WebResponse.HTTPHeader
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  Header                         (CPF_Parm | CPF_NeedCtorLink)

void UWebResponse::HTTPHeader(const class FString& Header)
{
	static UFunction* uFnHTTPHeader = nullptr;

	if (!uFnHTTPHeader)
	{
		uFnHTTPHeader = UFunction::FindFunction("Function IpDrv.WebResponse.HTTPHeader");
	}

	UWebResponse_execHTTPHeader_Params HTTPHeader_Params;
	memset(&HTTPHeader_Params, 0, sizeof(HTTPHeader_Params));
	memcpy(&HTTPHeader_Params.Header, &Header, sizeof(Header));

	this->ProcessEvent(uFnHTTPHeader, &HTTPHeader_Params, nullptr);
}

// Function IpDrv.WebResponse.HttpResponse
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  Header                         (CPF_Parm | CPF_NeedCtorLink)

void UWebResponse::HttpResponse(const class FString& Header)
{
	static UFunction* uFnHttpResponse = nullptr;

	if (!uFnHttpResponse)
	{
		uFnHttpResponse = UFunction::FindFunction("Function IpDrv.WebResponse.HttpResponse");
	}

	UWebResponse_execHttpResponse_Params HttpResponse_Params;
	memset(&HttpResponse_Params, 0, sizeof(HttpResponse_Params));
	memcpy(&HttpResponse_Params.Header, &Header, sizeof(Header));

	this->ProcessEvent(uFnHttpResponse, &HttpResponse_Params, nullptr);
}

// Function IpDrv.WebResponse.FailAuthentication
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  Realm                          (CPF_Parm | CPF_NeedCtorLink)

void UWebResponse::FailAuthentication(const class FString& Realm)
{
	static UFunction* uFnFailAuthentication = nullptr;

	if (!uFnFailAuthentication)
	{
		uFnFailAuthentication = UFunction::FindFunction("Function IpDrv.WebResponse.FailAuthentication");
	}

	UWebResponse_execFailAuthentication_Params FailAuthentication_Params;
	memset(&FailAuthentication_Params, 0, sizeof(FailAuthentication_Params));
	memcpy(&FailAuthentication_Params.Realm, &Realm, sizeof(Realm));

	this->ProcessEvent(uFnFailAuthentication, &FailAuthentication_Params, nullptr);
}

// Function IpDrv.WebResponse.SendCachedFile
// [0x00024003] (FUNC_Final | FUNC_Defined | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)
// class FString                  ContentType                    (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

bool UWebResponse::SendCachedFile(const class FString& Filename, const class FString& optionalContentType)
{
	static UFunction* uFnSendCachedFile = nullptr;

	if (!uFnSendCachedFile)
	{
		uFnSendCachedFile = UFunction::FindFunction("Function IpDrv.WebResponse.SendCachedFile");
	}

	UWebResponse_execSendCachedFile_Params SendCachedFile_Params;
	memset(&SendCachedFile_Params, 0, sizeof(SendCachedFile_Params));
	memcpy(&SendCachedFile_Params.Filename, &Filename, sizeof(Filename));
	memcpy(&SendCachedFile_Params.ContentType, &optionalContentType, sizeof(optionalContentType));

	this->ProcessEvent(uFnSendCachedFile, &SendCachedFile_Params, nullptr);

	return SendCachedFile_Params.ReturnValue;
}

// Function IpDrv.WebResponse.SendBinary
// [0x00020803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        Count                          (CPF_Parm)
// uint8_t                        B                              (CPF_Parm)

void UWebResponse::eventSendBinary(int32_t Count, uint8_t B[255])
{
	static UFunction* uFnSendBinary = nullptr;

	if (!uFnSendBinary)
	{
		uFnSendBinary = UFunction::FindFunction("Function IpDrv.WebResponse.SendBinary");
	}

	UWebResponse_eventSendBinary_Params SendBinary_Params;
	memset(&SendBinary_Params, 0, sizeof(SendBinary_Params));
	SendBinary_Params.Count = Count;
	memcpy(&SendBinary_Params.B, &B, sizeof(B));

	this->ProcessEvent(uFnSendBinary, &SendBinary_Params, nullptr);
}

// Function IpDrv.WebResponse.SendText
// [0x00024803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  Text                           (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bNoCRLF                        (CPF_OptionalParm | CPF_Parm)

void UWebResponse::eventSendText(const class FString& Text, bool optionalBNoCRLF)
{
	static UFunction* uFnSendText = nullptr;

	if (!uFnSendText)
	{
		uFnSendText = UFunction::FindFunction("Function IpDrv.WebResponse.SendText");
	}

	UWebResponse_eventSendText_Params SendText_Params;
	memset(&SendText_Params, 0, sizeof(SendText_Params));
	memcpy(&SendText_Params.Text, &Text, sizeof(Text));
	SendText_Params.bNoCRLF = optionalBNoCRLF;

	this->ProcessEvent(uFnSendText, &SendText_Params, nullptr);
}

// Function IpDrv.WebResponse.Dump
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UWebResponse::Dump()
{
	static UFunction* uFnDump = nullptr;

	if (!uFnDump)
	{
		uFnDump = UFunction::FindFunction("Function IpDrv.WebResponse.Dump");
	}

	UWebResponse_execDump_Params Dump_Params;
	memset(&Dump_Params, 0, sizeof(Dump_Params));

	uFnDump->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnDump, &Dump_Params, nullptr);
	uFnDump->FunctionFlags |= 0x400;
}

// Function IpDrv.WebResponse.GetHTTPExpiration
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// int32_t                        OffsetSeconds                  (CPF_OptionalParm | CPF_Parm)

class FString UWebResponse::GetHTTPExpiration(int32_t optionalOffsetSeconds)
{
	static UFunction* uFnGetHTTPExpiration = nullptr;

	if (!uFnGetHTTPExpiration)
	{
		uFnGetHTTPExpiration = UFunction::FindFunction("Function IpDrv.WebResponse.GetHTTPExpiration");
	}

	UWebResponse_execGetHTTPExpiration_Params GetHTTPExpiration_Params;
	memset(&GetHTTPExpiration_Params, 0, sizeof(GetHTTPExpiration_Params));
	GetHTTPExpiration_Params.OffsetSeconds = optionalOffsetSeconds;

	uFnGetHTTPExpiration->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetHTTPExpiration, &GetHTTPExpiration_Params, nullptr);
	uFnGetHTTPExpiration->FunctionFlags |= 0x400;

	return GetHTTPExpiration_Params.ReturnValue;
}

// Function IpDrv.WebResponse.LoadParsedUHTM
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

class FString UWebResponse::LoadParsedUHTM(const class FString& Filename)
{
	static UFunction* uFnLoadParsedUHTM = nullptr;

	if (!uFnLoadParsedUHTM)
	{
		uFnLoadParsedUHTM = UFunction::FindFunction("Function IpDrv.WebResponse.LoadParsedUHTM");
	}

	UWebResponse_execLoadParsedUHTM_Params LoadParsedUHTM_Params;
	memset(&LoadParsedUHTM_Params, 0, sizeof(LoadParsedUHTM_Params));
	memcpy(&LoadParsedUHTM_Params.Filename, &Filename, sizeof(Filename));

	uFnLoadParsedUHTM->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnLoadParsedUHTM, &LoadParsedUHTM_Params, nullptr);
	uFnLoadParsedUHTM->FunctionFlags |= 0x400;

	return LoadParsedUHTM_Params.ReturnValue;
}

// Function IpDrv.WebResponse.IncludeBinaryFile
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

bool UWebResponse::IncludeBinaryFile(const class FString& Filename)
{
	static UFunction* uFnIncludeBinaryFile = nullptr;

	if (!uFnIncludeBinaryFile)
	{
		uFnIncludeBinaryFile = UFunction::FindFunction("Function IpDrv.WebResponse.IncludeBinaryFile");
	}

	UWebResponse_execIncludeBinaryFile_Params IncludeBinaryFile_Params;
	memset(&IncludeBinaryFile_Params, 0, sizeof(IncludeBinaryFile_Params));
	memcpy(&IncludeBinaryFile_Params.Filename, &Filename, sizeof(Filename));

	uFnIncludeBinaryFile->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnIncludeBinaryFile, &IncludeBinaryFile_Params, nullptr);
	uFnIncludeBinaryFile->FunctionFlags |= 0x400;

	return IncludeBinaryFile_Params.ReturnValue;
}

// Function IpDrv.WebResponse.IncludeUHTM
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

bool UWebResponse::IncludeUHTM(const class FString& Filename)
{
	static UFunction* uFnIncludeUHTM = nullptr;

	if (!uFnIncludeUHTM)
	{
		uFnIncludeUHTM = UFunction::FindFunction("Function IpDrv.WebResponse.IncludeUHTM");
	}

	UWebResponse_execIncludeUHTM_Params IncludeUHTM_Params;
	memset(&IncludeUHTM_Params, 0, sizeof(IncludeUHTM_Params));
	memcpy(&IncludeUHTM_Params.Filename, &Filename, sizeof(Filename));

	uFnIncludeUHTM->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnIncludeUHTM, &IncludeUHTM_Params, nullptr);
	uFnIncludeUHTM->FunctionFlags |= 0x400;

	return IncludeUHTM_Params.ReturnValue;
}

// Function IpDrv.WebResponse.ClearSubst
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UWebResponse::ClearSubst()
{
	static UFunction* uFnClearSubst = nullptr;

	if (!uFnClearSubst)
	{
		uFnClearSubst = UFunction::FindFunction("Function IpDrv.WebResponse.ClearSubst");
	}

	UWebResponse_execClearSubst_Params ClearSubst_Params;
	memset(&ClearSubst_Params, 0, sizeof(ClearSubst_Params));

	uFnClearSubst->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClearSubst, &ClearSubst_Params, nullptr);
	uFnClearSubst->FunctionFlags |= 0x400;
}

// Function IpDrv.WebResponse.Subst
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  Variable                       (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Value                          (CPF_Parm | CPF_CoerceParm | CPF_NeedCtorLink)
// uint32_t                       bClear                         (CPF_OptionalParm | CPF_Parm)

void UWebResponse::Subst(const class FString& Variable, const class FString& Value, bool optionalBClear)
{
	static UFunction* uFnSubst = nullptr;

	if (!uFnSubst)
	{
		uFnSubst = UFunction::FindFunction("Function IpDrv.WebResponse.Subst");
	}

	UWebResponse_execSubst_Params Subst_Params;
	memset(&Subst_Params, 0, sizeof(Subst_Params));
	memcpy(&Subst_Params.Variable, &Variable, sizeof(Variable));
	memcpy(&Subst_Params.Value, &Value, sizeof(Value));
	Subst_Params.bClear = optionalBClear;

	uFnSubst->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSubst, &Subst_Params, nullptr);
	uFnSubst->FunctionFlags |= 0x400;
}

// Function IpDrv.WebResponse.FileExists
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

bool UWebResponse::FileExists(const class FString& Filename)
{
	static UFunction* uFnFileExists = nullptr;

	if (!uFnFileExists)
	{
		uFnFileExists = UFunction::FindFunction("Function IpDrv.WebResponse.FileExists");
	}

	UWebResponse_execFileExists_Params FileExists_Params;
	memset(&FileExists_Params, 0, sizeof(FileExists_Params));
	memcpy(&FileExists_Params.Filename, &Filename, sizeof(Filename));

	uFnFileExists->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnFileExists, &FileExists_Params, nullptr);
	uFnFileExists->FunctionFlags |= 0x400;

	return FileExists_Params.ReturnValue;
}

// Function IpDrv.UIDataStore_OnlinePlaylists.GetMatchTypeForPlaylistId
// [0x00020803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        PlaylistId                     (CPF_Parm)

int32_t UUIDataStore_OnlinePlaylists::eventGetMatchTypeForPlaylistId(int32_t PlaylistId)
{
	static UFunction* uFnGetMatchTypeForPlaylistId = nullptr;

	if (!uFnGetMatchTypeForPlaylistId)
	{
		uFnGetMatchTypeForPlaylistId = UFunction::FindFunction("Function IpDrv.UIDataStore_OnlinePlaylists.GetMatchTypeForPlaylistId");
	}

	UUIDataStore_OnlinePlaylists_eventGetMatchTypeForPlaylistId_Params GetMatchTypeForPlaylistId_Params;
	memset(&GetMatchTypeForPlaylistId_Params, 0, sizeof(GetMatchTypeForPlaylistId_Params));
	GetMatchTypeForPlaylistId_Params.PlaylistId = PlaylistId;

	this->ProcessEvent(uFnGetMatchTypeForPlaylistId, &GetMatchTypeForPlaylistId_Params, nullptr);

	return GetMatchTypeForPlaylistId_Params.ReturnValue;
}

// Function IpDrv.UIDataStore_OnlinePlaylists.GetOnlinePlaylistProvider
// [0x00426003] (FUNC_Final | FUNC_Defined | FUNC_Static | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class UOnlinePlaylistProvider* ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    ProviderTag                    (CPF_Parm)
// int32_t                        PlaylistId                     (CPF_Parm)
// int32_t                        ProviderIndex                  (CPF_OptionalParm | CPF_Parm | CPF_OutParm)

class UOnlinePlaylistProvider* UUIDataStore_OnlinePlaylists::GetOnlinePlaylistProvider(const class FName& ProviderTag, int32_t PlaylistId, int32_t& optionalOutProviderIndex)
{
	static UFunction* uFnGetOnlinePlaylistProvider = nullptr;

	if (!uFnGetOnlinePlaylistProvider)
	{
		uFnGetOnlinePlaylistProvider = UFunction::FindFunction("Function IpDrv.UIDataStore_OnlinePlaylists.GetOnlinePlaylistProvider");
	}

	UUIDataStore_OnlinePlaylists_execGetOnlinePlaylistProvider_Params GetOnlinePlaylistProvider_Params;
	memset(&GetOnlinePlaylistProvider_Params, 0, sizeof(GetOnlinePlaylistProvider_Params));
	memcpy(&GetOnlinePlaylistProvider_Params.ProviderTag, &ProviderTag, sizeof(ProviderTag));
	GetOnlinePlaylistProvider_Params.PlaylistId = PlaylistId;
	GetOnlinePlaylistProvider_Params.ProviderIndex = optionalOutProviderIndex;

	UUIDataStore_OnlinePlaylists::StaticClass()->ProcessEvent(uFnGetOnlinePlaylistProvider, &GetOnlinePlaylistProvider_Params, nullptr);

	optionalOutProviderIndex = GetOnlinePlaylistProvider_Params.ProviderIndex;

	return GetOnlinePlaylistProvider_Params.ReturnValue;
}

// Function IpDrv.UIDataStore_OnlinePlaylists.GetPlaylistProvider
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    ProviderTag                    (CPF_Parm)
// int32_t                        ProviderIndex                  (CPF_Parm)
// class UUIResourceDataProvider* out_Provider                   (CPF_Parm | CPF_OutParm)

bool UUIDataStore_OnlinePlaylists::GetPlaylistProvider(const class FName& ProviderTag, int32_t ProviderIndex, class UUIResourceDataProvider*& outOut_Provider)
{
	static UFunction* uFnGetPlaylistProvider = nullptr;

	if (!uFnGetPlaylistProvider)
	{
		uFnGetPlaylistProvider = UFunction::FindFunction("Function IpDrv.UIDataStore_OnlinePlaylists.GetPlaylistProvider");
	}

	UUIDataStore_OnlinePlaylists_execGetPlaylistProvider_Params GetPlaylistProvider_Params;
	memset(&GetPlaylistProvider_Params, 0, sizeof(GetPlaylistProvider_Params));
	memcpy(&GetPlaylistProvider_Params.ProviderTag, &ProviderTag, sizeof(ProviderTag));
	GetPlaylistProvider_Params.ProviderIndex = ProviderIndex;
	GetPlaylistProvider_Params.out_Provider = outOut_Provider;

	uFnGetPlaylistProvider->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetPlaylistProvider, &GetPlaylistProvider_Params, nullptr);
	uFnGetPlaylistProvider->FunctionFlags |= 0x400;

	outOut_Provider = GetPlaylistProvider_Params.out_Provider;

	return GetPlaylistProvider_Params.ReturnValue;
}

// Function IpDrv.UIDataStore_OnlinePlaylists.GetResourceProviders
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    ProviderTag                    (CPF_Parm)
// class TArray<class UUIResourceDataProvider*> out_Providers                  (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UUIDataStore_OnlinePlaylists::GetResourceProviders(const class FName& ProviderTag, class TArray<class UUIResourceDataProvider*>& outOut_Providers)
{
	static UFunction* uFnGetResourceProviders = nullptr;

	if (!uFnGetResourceProviders)
	{
		uFnGetResourceProviders = UFunction::FindFunction("Function IpDrv.UIDataStore_OnlinePlaylists.GetResourceProviders");
	}

	UUIDataStore_OnlinePlaylists_execGetResourceProviders_Params GetResourceProviders_Params;
	memset(&GetResourceProviders_Params, 0, sizeof(GetResourceProviders_Params));
	memcpy(&GetResourceProviders_Params.ProviderTag, &ProviderTag, sizeof(ProviderTag));
	memcpy(&GetResourceProviders_Params.out_Providers, &outOut_Providers, sizeof(outOut_Providers));

	uFnGetResourceProviders->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetResourceProviders, &GetResourceProviders_Params, nullptr);
	uFnGetResourceProviders->FunctionFlags |= 0x400;

	memcpy(&outOut_Providers, &GetResourceProviders_Params.out_Providers, sizeof(GetResourceProviders_Params.out_Providers));

	return GetResourceProviders_Params.ReturnValue;
}

// Function IpDrv.UIDataStore_OnlinePlaylists.Init
// [0x00020803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UUIDataStore_OnlinePlaylists::eventInit()
{
	static UFunction* uFnInit = nullptr;

	if (!uFnInit)
	{
		uFnInit = UFunction::FindFunction("Function IpDrv.UIDataStore_OnlinePlaylists.Init");
	}

	UUIDataStore_OnlinePlaylists_eventInit_Params Init_Params;
	memset(&Init_Params, 0, sizeof(Init_Params));

	this->ProcessEvent(uFnInit, &Init_Params, nullptr);
}

// Function IpDrv.WebApplication.PostQuery
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UWebRequest*             Request                        (CPF_Parm)
// class UWebResponse*            Response                       (CPF_Parm)

void UWebApplication::PostQuery(class UWebRequest* Request, class UWebResponse* Response)
{
	static UFunction* uFnPostQuery = nullptr;

	if (!uFnPostQuery)
	{
		uFnPostQuery = UFunction::FindFunction("Function IpDrv.WebApplication.PostQuery");
	}

	UWebApplication_execPostQuery_Params PostQuery_Params;
	memset(&PostQuery_Params, 0, sizeof(PostQuery_Params));
	PostQuery_Params.Request = Request;
	PostQuery_Params.Response = Response;

	this->ProcessEvent(uFnPostQuery, &PostQuery_Params, nullptr);
}

// Function IpDrv.WebApplication.Query
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UWebRequest*             Request                        (CPF_Parm)
// class UWebResponse*            Response                       (CPF_Parm)

void UWebApplication::Query(class UWebRequest* Request, class UWebResponse* Response)
{
	static UFunction* uFnQuery = nullptr;

	if (!uFnQuery)
	{
		uFnQuery = UFunction::FindFunction("Function IpDrv.WebApplication.Query");
	}

	UWebApplication_execQuery_Params Query_Params;
	memset(&Query_Params, 0, sizeof(Query_Params));
	Query_Params.Request = Request;
	Query_Params.Response = Response;

	this->ProcessEvent(uFnQuery, &Query_Params, nullptr);
}

// Function IpDrv.WebApplication.PreQuery
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class UWebRequest*             Request                        (CPF_Parm)
// class UWebResponse*            Response                       (CPF_Parm)

bool UWebApplication::PreQuery(class UWebRequest* Request, class UWebResponse* Response)
{
	static UFunction* uFnPreQuery = nullptr;

	if (!uFnPreQuery)
	{
		uFnPreQuery = UFunction::FindFunction("Function IpDrv.WebApplication.PreQuery");
	}

	UWebApplication_execPreQuery_Params PreQuery_Params;
	memset(&PreQuery_Params, 0, sizeof(PreQuery_Params));
	PreQuery_Params.Request = Request;
	PreQuery_Params.Response = Response;

	this->ProcessEvent(uFnPreQuery, &PreQuery_Params, nullptr);

	return PreQuery_Params.ReturnValue;
}

// Function IpDrv.WebApplication.CleanupApp
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UWebApplication::CleanupApp()
{
	static UFunction* uFnCleanupApp = nullptr;

	if (!uFnCleanupApp)
	{
		uFnCleanupApp = UFunction::FindFunction("Function IpDrv.WebApplication.CleanupApp");
	}

	UWebApplication_execCleanupApp_Params CleanupApp_Params;
	memset(&CleanupApp_Params, 0, sizeof(CleanupApp_Params));

	this->ProcessEvent(uFnCleanupApp, &CleanupApp_Params, nullptr);
}

// Function IpDrv.WebApplication.Cleanup
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UWebApplication::Cleanup()
{
	static UFunction* uFnCleanup = nullptr;

	if (!uFnCleanup)
	{
		uFnCleanup = UFunction::FindFunction("Function IpDrv.WebApplication.Cleanup");
	}

	UWebApplication_execCleanup_Params Cleanup_Params;
	memset(&Cleanup_Params, 0, sizeof(Cleanup_Params));

	this->ProcessEvent(uFnCleanup, &Cleanup_Params, nullptr);
}

// Function IpDrv.WebApplication.Init
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UWebApplication::Init()
{
	static UFunction* uFnInit = nullptr;

	if (!uFnInit)
	{
		uFnInit = UFunction::FindFunction("Function IpDrv.WebApplication.Init");
	}

	UWebApplication_execInit_Params Init_Params;
	memset(&Init_Params, 0, sizeof(Init_Params));

	this->ProcessEvent(uFnInit, &Init_Params, nullptr);
}

// Function IpDrv.WebServer.GetApplication
// [0x00420003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class UWebApplication*         ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  URI                            (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SubURI                         (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

class UWebApplication* AWebServer::GetApplication(const class FString& URI, class FString& outSubURI)
{
	static UFunction* uFnGetApplication = nullptr;

	if (!uFnGetApplication)
	{
		uFnGetApplication = UFunction::FindFunction("Function IpDrv.WebServer.GetApplication");
	}

	AWebServer_execGetApplication_Params GetApplication_Params;
	memset(&GetApplication_Params, 0, sizeof(GetApplication_Params));
	memcpy(&GetApplication_Params.URI, &URI, sizeof(URI));
	memcpy(&GetApplication_Params.SubURI, &outSubURI, sizeof(outSubURI));

	this->ProcessEvent(uFnGetApplication, &GetApplication_Params, nullptr);

	memcpy(&outSubURI, &GetApplication_Params.SubURI, sizeof(GetApplication_Params.SubURI));

	return GetApplication_Params.ReturnValue;
}

// Function IpDrv.WebServer.LostChild
// [0x400020802] (FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class AActor*                  C                              (CPF_Parm)

void AWebServer::eventLostChild(class AActor* C)
{
	static UFunction* uFnLostChild = nullptr;

	if (!uFnLostChild)
	{
		uFnLostChild = UFunction::FindFunction("Function IpDrv.WebServer.LostChild");
	}

	AWebServer_eventLostChild_Params LostChild_Params;
	memset(&LostChild_Params, 0, sizeof(LostChild_Params));
	LostChild_Params.C = C;

	this->ProcessEvent(uFnLostChild, &LostChild_Params, nullptr);
}

// Function IpDrv.WebServer.GainedChild
// [0x400020802] (FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class AActor*                  C                              (CPF_Parm)

void AWebServer::eventGainedChild(class AActor* C)
{
	static UFunction* uFnGainedChild = nullptr;

	if (!uFnGainedChild)
	{
		uFnGainedChild = UFunction::FindFunction("Function IpDrv.WebServer.GainedChild");
	}

	AWebServer_eventGainedChild_Params GainedChild_Params;
	memset(&GainedChild_Params, 0, sizeof(GainedChild_Params));
	GainedChild_Params.C = C;

	this->ProcessEvent(uFnGainedChild, &GainedChild_Params, nullptr);
}

// Function IpDrv.WebServer.Destroyed
// [0x400020802] (FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void AWebServer::eventDestroyed()
{
	static UFunction* uFnDestroyed = nullptr;

	if (!uFnDestroyed)
	{
		uFnDestroyed = UFunction::FindFunction("Function IpDrv.WebServer.Destroyed");
	}

	AWebServer_eventDestroyed_Params Destroyed_Params;
	memset(&Destroyed_Params, 0, sizeof(Destroyed_Params));

	this->ProcessEvent(uFnDestroyed, &Destroyed_Params, nullptr);
}

// Function IpDrv.WebServer.PostBeginPlay
// [0x400820002] (FUNC_Defined | FUNC_Public | FUNC_HasDefaults | FUNC_AllFlags)
// Parameter Info:

void AWebServer::PostBeginPlay()
{
	static UFunction* uFnPostBeginPlay = nullptr;

	if (!uFnPostBeginPlay)
	{
		uFnPostBeginPlay = UFunction::FindFunction("Function IpDrv.WebServer.PostBeginPlay");
	}

	AWebServer_execPostBeginPlay_Params PostBeginPlay_Params;
	memset(&PostBeginPlay_Params, 0, sizeof(PostBeginPlay_Params));

	this->ProcessEvent(uFnPostBeginPlay, &PostBeginPlay_Params, nullptr);
}

// Function IpDrv.HelloWeb.Query
// [0x400020802] (FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UWebRequest*             Request                        (CPF_Parm)
// class UWebResponse*            Response                       (CPF_Parm)

void UHelloWeb::eventQuery(class UWebRequest* Request, class UWebResponse* Response)
{
	static UFunction* uFnQuery = nullptr;

	if (!uFnQuery)
	{
		uFnQuery = UFunction::FindFunction("Function IpDrv.HelloWeb.Query");
	}

	UHelloWeb_eventQuery_Params Query_Params;
	memset(&Query_Params, 0, sizeof(Query_Params));
	Query_Params.Request = Request;
	Query_Params.Response = Response;

	this->ProcessEvent(uFnQuery, &Query_Params, nullptr);
}

// Function IpDrv.HelloWeb.Init
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UHelloWeb::Init()
{
	static UFunction* uFnInit = nullptr;

	if (!uFnInit)
	{
		uFnInit = UFunction::FindFunction("Function IpDrv.HelloWeb.Init");
	}

	UHelloWeb_execInit_Params Init_Params;
	memset(&Init_Params, 0, sizeof(Init_Params));

	this->ProcessEvent(uFnInit, &Init_Params, nullptr);
}

// Function IpDrv.ImageServer.Query
// [0x400020802] (FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UWebRequest*             Request                        (CPF_Parm)
// class UWebResponse*            Response                       (CPF_Parm)

void UImageServer::eventQuery(class UWebRequest* Request, class UWebResponse* Response)
{
	static UFunction* uFnQuery = nullptr;

	if (!uFnQuery)
	{
		uFnQuery = UFunction::FindFunction("Function IpDrv.ImageServer.Query");
	}

	UImageServer_eventQuery_Params Query_Params;
	memset(&Query_Params, 0, sizeof(Query_Params));
	Query_Params.Request = Request;
	Query_Params.Response = Response;

	this->ProcessEvent(uFnQuery, &Query_Params, nullptr);
}

// Function IpDrv.McpServiceConfig.GetUserAuthTicket
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)

class FString UMcpServiceConfig::GetUserAuthTicket(const class FString& McpId)
{
	static UFunction* uFnGetUserAuthTicket = nullptr;

	if (!uFnGetUserAuthTicket)
	{
		uFnGetUserAuthTicket = UFunction::FindFunction("Function IpDrv.McpServiceConfig.GetUserAuthTicket");
	}

	UMcpServiceConfig_execGetUserAuthTicket_Params GetUserAuthTicket_Params;
	memset(&GetUserAuthTicket_Params, 0, sizeof(GetUserAuthTicket_Params));
	memcpy(&GetUserAuthTicket_Params.McpId, &McpId, sizeof(McpId));

	this->ProcessEvent(uFnGetUserAuthTicket, &GetUserAuthTicket_Params, nullptr);

	return GetUserAuthTicket_Params.ReturnValue;
}

// Function IpDrv.McpClashMobBase.UpdateChallengeUserReward
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        UserReward                     (CPF_Parm)

void UMcpClashMobBase::UpdateChallengeUserReward(const class FString& UniqueChallengeId, const class FString& UniqueUserId, int32_t UserReward)
{
	static UFunction* uFnUpdateChallengeUserReward = nullptr;

	if (!uFnUpdateChallengeUserReward)
	{
		uFnUpdateChallengeUserReward = UFunction::FindFunction("Function IpDrv.McpClashMobBase.UpdateChallengeUserReward");
	}

	UMcpClashMobBase_execUpdateChallengeUserReward_Params UpdateChallengeUserReward_Params;
	memset(&UpdateChallengeUserReward_Params, 0, sizeof(UpdateChallengeUserReward_Params));
	memcpy(&UpdateChallengeUserReward_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&UpdateChallengeUserReward_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));
	UpdateChallengeUserReward_Params.UserReward = UserReward;

	this->ProcessEvent(uFnUpdateChallengeUserReward, &UpdateChallengeUserReward_Params, nullptr);
}

// Function IpDrv.McpClashMobBase.OnUpdateChallengeUserRewardComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpClashMobBase::OnUpdateChallengeUserRewardComplete(bool bWasSuccessful, const class FString& UniqueChallengeId, const class FString& UniqueUserId, const class FString& Error)
{
	static UFunction* uFnOnUpdateChallengeUserRewardComplete = nullptr;

	if (!uFnOnUpdateChallengeUserRewardComplete)
	{
		uFnOnUpdateChallengeUserRewardComplete = UFunction::FindFunction("Function IpDrv.McpClashMobBase.OnUpdateChallengeUserRewardComplete");
	}

	UMcpClashMobBase_execOnUpdateChallengeUserRewardComplete_Params OnUpdateChallengeUserRewardComplete_Params;
	memset(&OnUpdateChallengeUserRewardComplete_Params, 0, sizeof(OnUpdateChallengeUserRewardComplete_Params));
	OnUpdateChallengeUserRewardComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnUpdateChallengeUserRewardComplete_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&OnUpdateChallengeUserRewardComplete_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));
	memcpy(&OnUpdateChallengeUserRewardComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnUpdateChallengeUserRewardComplete, &OnUpdateChallengeUserRewardComplete_Params, nullptr);
}

// Function IpDrv.McpClashMobBase.UpdateChallengeUserProgress
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bDidComplete                   (CPF_Parm)
// int32_t                        GoalProgress                   (CPF_Parm)

void UMcpClashMobBase::UpdateChallengeUserProgress(const class FString& UniqueChallengeId, const class FString& UniqueUserId, bool bDidComplete, int32_t GoalProgress)
{
	static UFunction* uFnUpdateChallengeUserProgress = nullptr;

	if (!uFnUpdateChallengeUserProgress)
	{
		uFnUpdateChallengeUserProgress = UFunction::FindFunction("Function IpDrv.McpClashMobBase.UpdateChallengeUserProgress");
	}

	UMcpClashMobBase_execUpdateChallengeUserProgress_Params UpdateChallengeUserProgress_Params;
	memset(&UpdateChallengeUserProgress_Params, 0, sizeof(UpdateChallengeUserProgress_Params));
	memcpy(&UpdateChallengeUserProgress_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&UpdateChallengeUserProgress_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));
	UpdateChallengeUserProgress_Params.bDidComplete = bDidComplete;
	UpdateChallengeUserProgress_Params.GoalProgress = GoalProgress;

	this->ProcessEvent(uFnUpdateChallengeUserProgress, &UpdateChallengeUserProgress_Params, nullptr);
}

// Function IpDrv.McpClashMobBase.OnUpdateChallengeUserProgressComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpClashMobBase::OnUpdateChallengeUserProgressComplete(bool bWasSuccessful, const class FString& UniqueChallengeId, const class FString& UniqueUserId, const class FString& Error)
{
	static UFunction* uFnOnUpdateChallengeUserProgressComplete = nullptr;

	if (!uFnOnUpdateChallengeUserProgressComplete)
	{
		uFnOnUpdateChallengeUserProgressComplete = UFunction::FindFunction("Function IpDrv.McpClashMobBase.OnUpdateChallengeUserProgressComplete");
	}

	UMcpClashMobBase_execOnUpdateChallengeUserProgressComplete_Params OnUpdateChallengeUserProgressComplete_Params;
	memset(&OnUpdateChallengeUserProgressComplete_Params, 0, sizeof(OnUpdateChallengeUserProgressComplete_Params));
	OnUpdateChallengeUserProgressComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnUpdateChallengeUserProgressComplete_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&OnUpdateChallengeUserProgressComplete_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));
	memcpy(&OnUpdateChallengeUserProgressComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnUpdateChallengeUserProgressComplete, &OnUpdateChallengeUserProgressComplete_Params, nullptr);
}

// Function IpDrv.McpClashMobBase.GetChallengeUserStatus
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)
// struct FMcpClashMobChallengeUserStatus OutChallengeUserStatus         (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpClashMobBase::GetChallengeUserStatus(const class FString& UniqueChallengeId, const class FString& UniqueUserId, struct FMcpClashMobChallengeUserStatus& outOutChallengeUserStatus)
{
	static UFunction* uFnGetChallengeUserStatus = nullptr;

	if (!uFnGetChallengeUserStatus)
	{
		uFnGetChallengeUserStatus = UFunction::FindFunction("Function IpDrv.McpClashMobBase.GetChallengeUserStatus");
	}

	UMcpClashMobBase_execGetChallengeUserStatus_Params GetChallengeUserStatus_Params;
	memset(&GetChallengeUserStatus_Params, 0, sizeof(GetChallengeUserStatus_Params));
	memcpy(&GetChallengeUserStatus_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&GetChallengeUserStatus_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));
	memcpy(&GetChallengeUserStatus_Params.OutChallengeUserStatus, &outOutChallengeUserStatus, sizeof(outOutChallengeUserStatus));

	this->ProcessEvent(uFnGetChallengeUserStatus, &GetChallengeUserStatus_Params, nullptr);

	memcpy(&outOutChallengeUserStatus, &GetChallengeUserStatus_Params.OutChallengeUserStatus, sizeof(GetChallengeUserStatus_Params.OutChallengeUserStatus));
}

// Function IpDrv.McpClashMobBase.QueryChallengeMultiUserStatus
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)
// class TArray<class FString>    UserIdsToRead                  (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpClashMobBase::QueryChallengeMultiUserStatus(const class FString& UniqueChallengeId, const class FString& UniqueUserId, class TArray<class FString>& outUserIdsToRead)
{
	static UFunction* uFnQueryChallengeMultiUserStatus = nullptr;

	if (!uFnQueryChallengeMultiUserStatus)
	{
		uFnQueryChallengeMultiUserStatus = UFunction::FindFunction("Function IpDrv.McpClashMobBase.QueryChallengeMultiUserStatus");
	}

	UMcpClashMobBase_execQueryChallengeMultiUserStatus_Params QueryChallengeMultiUserStatus_Params;
	memset(&QueryChallengeMultiUserStatus_Params, 0, sizeof(QueryChallengeMultiUserStatus_Params));
	memcpy(&QueryChallengeMultiUserStatus_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&QueryChallengeMultiUserStatus_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));
	memcpy(&QueryChallengeMultiUserStatus_Params.UserIdsToRead, &outUserIdsToRead, sizeof(outUserIdsToRead));

	this->ProcessEvent(uFnQueryChallengeMultiUserStatus, &QueryChallengeMultiUserStatus_Params, nullptr);

	memcpy(&outUserIdsToRead, &QueryChallengeMultiUserStatus_Params.UserIdsToRead, sizeof(QueryChallengeMultiUserStatus_Params.UserIdsToRead));
}

// Function IpDrv.McpClashMobBase.QueryChallengeUserStatus
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)

void UMcpClashMobBase::QueryChallengeUserStatus(const class FString& UniqueChallengeId, const class FString& UniqueUserId)
{
	static UFunction* uFnQueryChallengeUserStatus = nullptr;

	if (!uFnQueryChallengeUserStatus)
	{
		uFnQueryChallengeUserStatus = UFunction::FindFunction("Function IpDrv.McpClashMobBase.QueryChallengeUserStatus");
	}

	UMcpClashMobBase_execQueryChallengeUserStatus_Params QueryChallengeUserStatus_Params;
	memset(&QueryChallengeUserStatus_Params, 0, sizeof(QueryChallengeUserStatus_Params));
	memcpy(&QueryChallengeUserStatus_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&QueryChallengeUserStatus_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));

	this->ProcessEvent(uFnQueryChallengeUserStatus, &QueryChallengeUserStatus_Params, nullptr);
}

// Function IpDrv.McpClashMobBase.OnQueryChallengeUserStatusComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpClashMobBase::OnQueryChallengeUserStatusComplete(bool bWasSuccessful, const class FString& UniqueChallengeId, const class FString& UniqueUserId, const class FString& Error)
{
	static UFunction* uFnOnQueryChallengeUserStatusComplete = nullptr;

	if (!uFnOnQueryChallengeUserStatusComplete)
	{
		uFnOnQueryChallengeUserStatusComplete = UFunction::FindFunction("Function IpDrv.McpClashMobBase.OnQueryChallengeUserStatusComplete");
	}

	UMcpClashMobBase_execOnQueryChallengeUserStatusComplete_Params OnQueryChallengeUserStatusComplete_Params;
	memset(&OnQueryChallengeUserStatusComplete_Params, 0, sizeof(OnQueryChallengeUserStatusComplete_Params));
	OnQueryChallengeUserStatusComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnQueryChallengeUserStatusComplete_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&OnQueryChallengeUserStatusComplete_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));
	memcpy(&OnQueryChallengeUserStatusComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnQueryChallengeUserStatusComplete, &OnQueryChallengeUserStatusComplete_Params, nullptr);
}

// Function IpDrv.McpClashMobBase.AcceptChallenge
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)

void UMcpClashMobBase::AcceptChallenge(const class FString& UniqueChallengeId, const class FString& UniqueUserId)
{
	static UFunction* uFnAcceptChallenge = nullptr;

	if (!uFnAcceptChallenge)
	{
		uFnAcceptChallenge = UFunction::FindFunction("Function IpDrv.McpClashMobBase.AcceptChallenge");
	}

	UMcpClashMobBase_execAcceptChallenge_Params AcceptChallenge_Params;
	memset(&AcceptChallenge_Params, 0, sizeof(AcceptChallenge_Params));
	memcpy(&AcceptChallenge_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&AcceptChallenge_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));

	this->ProcessEvent(uFnAcceptChallenge, &AcceptChallenge_Params, nullptr);
}

// Function IpDrv.McpClashMobBase.OnAcceptChallengeComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpClashMobBase::OnAcceptChallengeComplete(bool bWasSuccessful, const class FString& UniqueChallengeId, const class FString& UniqueUserId, const class FString& Error)
{
	static UFunction* uFnOnAcceptChallengeComplete = nullptr;

	if (!uFnOnAcceptChallengeComplete)
	{
		uFnOnAcceptChallengeComplete = UFunction::FindFunction("Function IpDrv.McpClashMobBase.OnAcceptChallengeComplete");
	}

	UMcpClashMobBase_execOnAcceptChallengeComplete_Params OnAcceptChallengeComplete_Params;
	memset(&OnAcceptChallengeComplete_Params, 0, sizeof(OnAcceptChallengeComplete_Params));
	OnAcceptChallengeComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnAcceptChallengeComplete_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&OnAcceptChallengeComplete_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));
	memcpy(&OnAcceptChallengeComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnAcceptChallengeComplete, &OnAcceptChallengeComplete_Params, nullptr);
}

// Function IpDrv.McpClashMobBase.DeleteCachedChallengeFile
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  DLName                         (CPF_Parm | CPF_NeedCtorLink)

void UMcpClashMobBase::DeleteCachedChallengeFile(const class FString& UniqueChallengeId, const class FString& DLName)
{
	static UFunction* uFnDeleteCachedChallengeFile = nullptr;

	if (!uFnDeleteCachedChallengeFile)
	{
		uFnDeleteCachedChallengeFile = UFunction::FindFunction("Function IpDrv.McpClashMobBase.DeleteCachedChallengeFile");
	}

	UMcpClashMobBase_execDeleteCachedChallengeFile_Params DeleteCachedChallengeFile_Params;
	memset(&DeleteCachedChallengeFile_Params, 0, sizeof(DeleteCachedChallengeFile_Params));
	memcpy(&DeleteCachedChallengeFile_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&DeleteCachedChallengeFile_Params.DLName, &DLName, sizeof(DLName));

	this->ProcessEvent(uFnDeleteCachedChallengeFile, &DeleteCachedChallengeFile_Params, nullptr);
}

// Function IpDrv.McpClashMobBase.ClearCachedChallengeFile
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  DLName                         (CPF_Parm | CPF_NeedCtorLink)

void UMcpClashMobBase::ClearCachedChallengeFile(const class FString& UniqueChallengeId, const class FString& DLName)
{
	static UFunction* uFnClearCachedChallengeFile = nullptr;

	if (!uFnClearCachedChallengeFile)
	{
		uFnClearCachedChallengeFile = UFunction::FindFunction("Function IpDrv.McpClashMobBase.ClearCachedChallengeFile");
	}

	UMcpClashMobBase_execClearCachedChallengeFile_Params ClearCachedChallengeFile_Params;
	memset(&ClearCachedChallengeFile_Params, 0, sizeof(ClearCachedChallengeFile_Params));
	memcpy(&ClearCachedChallengeFile_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&ClearCachedChallengeFile_Params.DLName, &DLName, sizeof(DLName));

	this->ProcessEvent(uFnClearCachedChallengeFile, &ClearCachedChallengeFile_Params, nullptr);
}

// Function IpDrv.McpClashMobBase.GetChallengeFileContents
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  DLName                         (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          OutFileContents                (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpClashMobBase::GetChallengeFileContents(const class FString& UniqueChallengeId, const class FString& DLName, class TArray<uint8_t>& outOutFileContents)
{
	static UFunction* uFnGetChallengeFileContents = nullptr;

	if (!uFnGetChallengeFileContents)
	{
		uFnGetChallengeFileContents = UFunction::FindFunction("Function IpDrv.McpClashMobBase.GetChallengeFileContents");
	}

	UMcpClashMobBase_execGetChallengeFileContents_Params GetChallengeFileContents_Params;
	memset(&GetChallengeFileContents_Params, 0, sizeof(GetChallengeFileContents_Params));
	memcpy(&GetChallengeFileContents_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&GetChallengeFileContents_Params.DLName, &DLName, sizeof(DLName));
	memcpy(&GetChallengeFileContents_Params.OutFileContents, &outOutFileContents, sizeof(outOutFileContents));

	this->ProcessEvent(uFnGetChallengeFileContents, &GetChallengeFileContents_Params, nullptr);

	memcpy(&outOutFileContents, &GetChallengeFileContents_Params.OutFileContents, sizeof(GetChallengeFileContents_Params.OutFileContents));
}

// Function IpDrv.McpClashMobBase.DownloadChallengeFile
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  DLName                         (CPF_Parm | CPF_NeedCtorLink)

void UMcpClashMobBase::DownloadChallengeFile(const class FString& UniqueChallengeId, const class FString& DLName)
{
	static UFunction* uFnDownloadChallengeFile = nullptr;

	if (!uFnDownloadChallengeFile)
	{
		uFnDownloadChallengeFile = UFunction::FindFunction("Function IpDrv.McpClashMobBase.DownloadChallengeFile");
	}

	UMcpClashMobBase_execDownloadChallengeFile_Params DownloadChallengeFile_Params;
	memset(&DownloadChallengeFile_Params, 0, sizeof(DownloadChallengeFile_Params));
	memcpy(&DownloadChallengeFile_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&DownloadChallengeFile_Params.DLName, &DLName, sizeof(DLName));

	this->ProcessEvent(uFnDownloadChallengeFile, &DownloadChallengeFile_Params, nullptr);
}

// Function IpDrv.McpClashMobBase.GetChallengeFileList
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FMcpClashMobChallengeFile> OutChallengeFiles              (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpClashMobBase::GetChallengeFileList(const class FString& UniqueChallengeId, class TArray<struct FMcpClashMobChallengeFile>& outOutChallengeFiles)
{
	static UFunction* uFnGetChallengeFileList = nullptr;

	if (!uFnGetChallengeFileList)
	{
		uFnGetChallengeFileList = UFunction::FindFunction("Function IpDrv.McpClashMobBase.GetChallengeFileList");
	}

	UMcpClashMobBase_execGetChallengeFileList_Params GetChallengeFileList_Params;
	memset(&GetChallengeFileList_Params, 0, sizeof(GetChallengeFileList_Params));
	memcpy(&GetChallengeFileList_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&GetChallengeFileList_Params.OutChallengeFiles, &outOutChallengeFiles, sizeof(outOutChallengeFiles));

	this->ProcessEvent(uFnGetChallengeFileList, &GetChallengeFileList_Params, nullptr);

	memcpy(&outOutChallengeFiles, &GetChallengeFileList_Params.OutChallengeFiles, sizeof(GetChallengeFileList_Params.OutChallengeFiles));
}

// Function IpDrv.McpClashMobBase.OnDownloadChallengeFileComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  DLName                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpClashMobBase::OnDownloadChallengeFileComplete(bool bWasSuccessful, const class FString& UniqueChallengeId, const class FString& DLName, const class FString& Filename, const class FString& Error)
{
	static UFunction* uFnOnDownloadChallengeFileComplete = nullptr;

	if (!uFnOnDownloadChallengeFileComplete)
	{
		uFnOnDownloadChallengeFileComplete = UFunction::FindFunction("Function IpDrv.McpClashMobBase.OnDownloadChallengeFileComplete");
	}

	UMcpClashMobBase_execOnDownloadChallengeFileComplete_Params OnDownloadChallengeFileComplete_Params;
	memset(&OnDownloadChallengeFileComplete_Params, 0, sizeof(OnDownloadChallengeFileComplete_Params));
	OnDownloadChallengeFileComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnDownloadChallengeFileComplete_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&OnDownloadChallengeFileComplete_Params.DLName, &DLName, sizeof(DLName));
	memcpy(&OnDownloadChallengeFileComplete_Params.Filename, &Filename, sizeof(Filename));
	memcpy(&OnDownloadChallengeFileComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnDownloadChallengeFileComplete, &OnDownloadChallengeFileComplete_Params, nullptr);
}

// Function IpDrv.McpClashMobBase.GetChallengeList
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class TArray<struct FMcpClashMobChallengeEvent> OutChallengeEvents             (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpClashMobBase::GetChallengeList(class TArray<struct FMcpClashMobChallengeEvent>& outOutChallengeEvents)
{
	static UFunction* uFnGetChallengeList = nullptr;

	if (!uFnGetChallengeList)
	{
		uFnGetChallengeList = UFunction::FindFunction("Function IpDrv.McpClashMobBase.GetChallengeList");
	}

	UMcpClashMobBase_execGetChallengeList_Params GetChallengeList_Params;
	memset(&GetChallengeList_Params, 0, sizeof(GetChallengeList_Params));
	memcpy(&GetChallengeList_Params.OutChallengeEvents, &outOutChallengeEvents, sizeof(outOutChallengeEvents));

	this->ProcessEvent(uFnGetChallengeList, &GetChallengeList_Params, nullptr);

	memcpy(&outOutChallengeEvents, &GetChallengeList_Params.OutChallengeEvents, sizeof(GetChallengeList_Params.OutChallengeEvents));
}

// Function IpDrv.McpClashMobBase.QueryChallengeList
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UMcpClashMobBase::QueryChallengeList()
{
	static UFunction* uFnQueryChallengeList = nullptr;

	if (!uFnQueryChallengeList)
	{
		uFnQueryChallengeList = UFunction::FindFunction("Function IpDrv.McpClashMobBase.QueryChallengeList");
	}

	UMcpClashMobBase_execQueryChallengeList_Params QueryChallengeList_Params;
	memset(&QueryChallengeList_Params, 0, sizeof(QueryChallengeList_Params));

	this->ProcessEvent(uFnQueryChallengeList, &QueryChallengeList_Params, nullptr);
}

// Function IpDrv.McpClashMobBase.OnQueryChallengeListComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpClashMobBase::OnQueryChallengeListComplete(bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnQueryChallengeListComplete = nullptr;

	if (!uFnOnQueryChallengeListComplete)
	{
		uFnOnQueryChallengeListComplete = UFunction::FindFunction("Function IpDrv.McpClashMobBase.OnQueryChallengeListComplete");
	}

	UMcpClashMobBase_execOnQueryChallengeListComplete_Params OnQueryChallengeListComplete_Params;
	memset(&OnQueryChallengeListComplete_Params, 0, sizeof(OnQueryChallengeListComplete_Params));
	OnQueryChallengeListComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnQueryChallengeListComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnQueryChallengeListComplete, &OnQueryChallengeListComplete_Params, nullptr);
}

// Function IpDrv.McpClashMobBase.CreateInstance
// [0x00022003] (FUNC_Final | FUNC_Defined | FUNC_Static | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UMcpClashMobBase*        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

class UMcpClashMobBase* UMcpClashMobBase::CreateInstance()
{
	static UFunction* uFnCreateInstance = nullptr;

	if (!uFnCreateInstance)
	{
		uFnCreateInstance = UFunction::FindFunction("Function IpDrv.McpClashMobBase.CreateInstance");
	}

	UMcpClashMobBase_execCreateInstance_Params CreateInstance_Params;
	memset(&CreateInstance_Params, 0, sizeof(CreateInstance_Params));

	UMcpClashMobBase::StaticClass()->ProcessEvent(uFnCreateInstance, &CreateInstance_Params, nullptr);

	return CreateInstance_Params.ReturnValue;
}

// Function IpDrv.McpClashMobFileDownload.GetUrlForFile
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

class FString UMcpClashMobFileDownload::GetUrlForFile(const class FString& Filename)
{
	static UFunction* uFnGetUrlForFile = nullptr;

	if (!uFnGetUrlForFile)
	{
		uFnGetUrlForFile = UFunction::FindFunction("Function IpDrv.McpClashMobFileDownload.GetUrlForFile");
	}

	UMcpClashMobFileDownload_execGetUrlForFile_Params GetUrlForFile_Params;
	memset(&GetUrlForFile_Params, 0, sizeof(GetUrlForFile_Params));
	memcpy(&GetUrlForFile_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnGetUrlForFile, &GetUrlForFile_Params, nullptr);

	return GetUrlForFile_Params.ReturnValue;
}

// Function IpDrv.McpClashMobManager.OnUpdateChallengeUserRewardHTTPRequestComplete
// [0x00040003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpClashMobManager::OnUpdateChallengeUserRewardHTTPRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnUpdateChallengeUserRewardHTTPRequestComplete = nullptr;

	if (!uFnOnUpdateChallengeUserRewardHTTPRequestComplete)
	{
		uFnOnUpdateChallengeUserRewardHTTPRequestComplete = UFunction::FindFunction("Function IpDrv.McpClashMobManager.OnUpdateChallengeUserRewardHTTPRequestComplete");
	}

	UMcpClashMobManager_execOnUpdateChallengeUserRewardHTTPRequestComplete_Params OnUpdateChallengeUserRewardHTTPRequestComplete_Params;
	memset(&OnUpdateChallengeUserRewardHTTPRequestComplete_Params, 0, sizeof(OnUpdateChallengeUserRewardHTTPRequestComplete_Params));
	OnUpdateChallengeUserRewardHTTPRequestComplete_Params.Request = Request;
	OnUpdateChallengeUserRewardHTTPRequestComplete_Params.Response = Response;
	OnUpdateChallengeUserRewardHTTPRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnUpdateChallengeUserRewardHTTPRequestComplete, &OnUpdateChallengeUserRewardHTTPRequestComplete_Params, nullptr);
}

// Function IpDrv.McpClashMobManager.UpdateChallengeUserReward
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        UserReward                     (CPF_Parm)

void UMcpClashMobManager::UpdateChallengeUserReward(const class FString& UniqueChallengeId, const class FString& UniqueUserId, int32_t UserReward)
{
	static UFunction* uFnUpdateChallengeUserReward = nullptr;

	if (!uFnUpdateChallengeUserReward)
	{
		uFnUpdateChallengeUserReward = UFunction::FindFunction("Function IpDrv.McpClashMobManager.UpdateChallengeUserReward");
	}

	UMcpClashMobManager_execUpdateChallengeUserReward_Params UpdateChallengeUserReward_Params;
	memset(&UpdateChallengeUserReward_Params, 0, sizeof(UpdateChallengeUserReward_Params));
	memcpy(&UpdateChallengeUserReward_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&UpdateChallengeUserReward_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));
	UpdateChallengeUserReward_Params.UserReward = UserReward;

	this->ProcessEvent(uFnUpdateChallengeUserReward, &UpdateChallengeUserReward_Params, nullptr);
}

// Function IpDrv.McpClashMobManager.OnUpdateChallengeUserProgressHTTPRequestComplete
// [0x00040003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpClashMobManager::OnUpdateChallengeUserProgressHTTPRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnUpdateChallengeUserProgressHTTPRequestComplete = nullptr;

	if (!uFnOnUpdateChallengeUserProgressHTTPRequestComplete)
	{
		uFnOnUpdateChallengeUserProgressHTTPRequestComplete = UFunction::FindFunction("Function IpDrv.McpClashMobManager.OnUpdateChallengeUserProgressHTTPRequestComplete");
	}

	UMcpClashMobManager_execOnUpdateChallengeUserProgressHTTPRequestComplete_Params OnUpdateChallengeUserProgressHTTPRequestComplete_Params;
	memset(&OnUpdateChallengeUserProgressHTTPRequestComplete_Params, 0, sizeof(OnUpdateChallengeUserProgressHTTPRequestComplete_Params));
	OnUpdateChallengeUserProgressHTTPRequestComplete_Params.Request = Request;
	OnUpdateChallengeUserProgressHTTPRequestComplete_Params.Response = Response;
	OnUpdateChallengeUserProgressHTTPRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnUpdateChallengeUserProgressHTTPRequestComplete, &OnUpdateChallengeUserProgressHTTPRequestComplete_Params, nullptr);
}

// Function IpDrv.McpClashMobManager.UpdateChallengeUserProgress
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bDidComplete                   (CPF_Parm)
// int32_t                        GoalProgress                   (CPF_Parm)

void UMcpClashMobManager::UpdateChallengeUserProgress(const class FString& UniqueChallengeId, const class FString& UniqueUserId, bool bDidComplete, int32_t GoalProgress)
{
	static UFunction* uFnUpdateChallengeUserProgress = nullptr;

	if (!uFnUpdateChallengeUserProgress)
	{
		uFnUpdateChallengeUserProgress = UFunction::FindFunction("Function IpDrv.McpClashMobManager.UpdateChallengeUserProgress");
	}

	UMcpClashMobManager_execUpdateChallengeUserProgress_Params UpdateChallengeUserProgress_Params;
	memset(&UpdateChallengeUserProgress_Params, 0, sizeof(UpdateChallengeUserProgress_Params));
	memcpy(&UpdateChallengeUserProgress_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&UpdateChallengeUserProgress_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));
	UpdateChallengeUserProgress_Params.bDidComplete = bDidComplete;
	UpdateChallengeUserProgress_Params.GoalProgress = GoalProgress;

	this->ProcessEvent(uFnUpdateChallengeUserProgress, &UpdateChallengeUserProgress_Params, nullptr);
}

// Function IpDrv.McpClashMobManager.GetChallengeUserStatus
// [0x400C20002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_HasDefaults | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)
// struct FMcpClashMobChallengeUserStatus OutChallengeUserStatus         (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpClashMobManager::GetChallengeUserStatus(const class FString& UniqueChallengeId, const class FString& UniqueUserId, struct FMcpClashMobChallengeUserStatus& outOutChallengeUserStatus)
{
	static UFunction* uFnGetChallengeUserStatus = nullptr;

	if (!uFnGetChallengeUserStatus)
	{
		uFnGetChallengeUserStatus = UFunction::FindFunction("Function IpDrv.McpClashMobManager.GetChallengeUserStatus");
	}

	UMcpClashMobManager_execGetChallengeUserStatus_Params GetChallengeUserStatus_Params;
	memset(&GetChallengeUserStatus_Params, 0, sizeof(GetChallengeUserStatus_Params));
	memcpy(&GetChallengeUserStatus_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&GetChallengeUserStatus_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));
	memcpy(&GetChallengeUserStatus_Params.OutChallengeUserStatus, &outOutChallengeUserStatus, sizeof(outOutChallengeUserStatus));

	this->ProcessEvent(uFnGetChallengeUserStatus, &GetChallengeUserStatus_Params, nullptr);

	memcpy(&outOutChallengeUserStatus, &GetChallengeUserStatus_Params.OutChallengeUserStatus, sizeof(GetChallengeUserStatus_Params.OutChallengeUserStatus));
}

// Function IpDrv.McpClashMobManager.OnQueryChallengeMultiStatusHTTPRequestComplete
// [0x00040003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpClashMobManager::OnQueryChallengeMultiStatusHTTPRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnQueryChallengeMultiStatusHTTPRequestComplete = nullptr;

	if (!uFnOnQueryChallengeMultiStatusHTTPRequestComplete)
	{
		uFnOnQueryChallengeMultiStatusHTTPRequestComplete = UFunction::FindFunction("Function IpDrv.McpClashMobManager.OnQueryChallengeMultiStatusHTTPRequestComplete");
	}

	UMcpClashMobManager_execOnQueryChallengeMultiStatusHTTPRequestComplete_Params OnQueryChallengeMultiStatusHTTPRequestComplete_Params;
	memset(&OnQueryChallengeMultiStatusHTTPRequestComplete_Params, 0, sizeof(OnQueryChallengeMultiStatusHTTPRequestComplete_Params));
	OnQueryChallengeMultiStatusHTTPRequestComplete_Params.Request = Request;
	OnQueryChallengeMultiStatusHTTPRequestComplete_Params.Response = Response;
	OnQueryChallengeMultiStatusHTTPRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnQueryChallengeMultiStatusHTTPRequestComplete, &OnQueryChallengeMultiStatusHTTPRequestComplete_Params, nullptr);
}

// Function IpDrv.McpClashMobManager.QueryChallengeMultiUserStatus
// [0x400420002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)
// class TArray<class FString>    UserIdsToRead                  (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpClashMobManager::QueryChallengeMultiUserStatus(const class FString& UniqueChallengeId, const class FString& UniqueUserId, class TArray<class FString>& outUserIdsToRead)
{
	static UFunction* uFnQueryChallengeMultiUserStatus = nullptr;

	if (!uFnQueryChallengeMultiUserStatus)
	{
		uFnQueryChallengeMultiUserStatus = UFunction::FindFunction("Function IpDrv.McpClashMobManager.QueryChallengeMultiUserStatus");
	}

	UMcpClashMobManager_execQueryChallengeMultiUserStatus_Params QueryChallengeMultiUserStatus_Params;
	memset(&QueryChallengeMultiUserStatus_Params, 0, sizeof(QueryChallengeMultiUserStatus_Params));
	memcpy(&QueryChallengeMultiUserStatus_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&QueryChallengeMultiUserStatus_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));
	memcpy(&QueryChallengeMultiUserStatus_Params.UserIdsToRead, &outUserIdsToRead, sizeof(outUserIdsToRead));

	this->ProcessEvent(uFnQueryChallengeMultiUserStatus, &QueryChallengeMultiUserStatus_Params, nullptr);

	memcpy(&outUserIdsToRead, &QueryChallengeMultiUserStatus_Params.UserIdsToRead, sizeof(QueryChallengeMultiUserStatus_Params.UserIdsToRead));
}

// Function IpDrv.McpClashMobManager.OnQueryChallengeStatusHTTPRequestComplete
// [0x00040003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpClashMobManager::OnQueryChallengeStatusHTTPRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnQueryChallengeStatusHTTPRequestComplete = nullptr;

	if (!uFnOnQueryChallengeStatusHTTPRequestComplete)
	{
		uFnOnQueryChallengeStatusHTTPRequestComplete = UFunction::FindFunction("Function IpDrv.McpClashMobManager.OnQueryChallengeStatusHTTPRequestComplete");
	}

	UMcpClashMobManager_execOnQueryChallengeStatusHTTPRequestComplete_Params OnQueryChallengeStatusHTTPRequestComplete_Params;
	memset(&OnQueryChallengeStatusHTTPRequestComplete_Params, 0, sizeof(OnQueryChallengeStatusHTTPRequestComplete_Params));
	OnQueryChallengeStatusHTTPRequestComplete_Params.Request = Request;
	OnQueryChallengeStatusHTTPRequestComplete_Params.Response = Response;
	OnQueryChallengeStatusHTTPRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnQueryChallengeStatusHTTPRequestComplete, &OnQueryChallengeStatusHTTPRequestComplete_Params, nullptr);
}

// Function IpDrv.McpClashMobManager.QueryChallengeUserStatus
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)

void UMcpClashMobManager::QueryChallengeUserStatus(const class FString& UniqueChallengeId, const class FString& UniqueUserId)
{
	static UFunction* uFnQueryChallengeUserStatus = nullptr;

	if (!uFnQueryChallengeUserStatus)
	{
		uFnQueryChallengeUserStatus = UFunction::FindFunction("Function IpDrv.McpClashMobManager.QueryChallengeUserStatus");
	}

	UMcpClashMobManager_execQueryChallengeUserStatus_Params QueryChallengeUserStatus_Params;
	memset(&QueryChallengeUserStatus_Params, 0, sizeof(QueryChallengeUserStatus_Params));
	memcpy(&QueryChallengeUserStatus_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&QueryChallengeUserStatus_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));

	this->ProcessEvent(uFnQueryChallengeUserStatus, &QueryChallengeUserStatus_Params, nullptr);
}

// Function IpDrv.McpClashMobManager.OnAcceptChallengeHTTPRequestComplete
// [0x00040003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpClashMobManager::OnAcceptChallengeHTTPRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnAcceptChallengeHTTPRequestComplete = nullptr;

	if (!uFnOnAcceptChallengeHTTPRequestComplete)
	{
		uFnOnAcceptChallengeHTTPRequestComplete = UFunction::FindFunction("Function IpDrv.McpClashMobManager.OnAcceptChallengeHTTPRequestComplete");
	}

	UMcpClashMobManager_execOnAcceptChallengeHTTPRequestComplete_Params OnAcceptChallengeHTTPRequestComplete_Params;
	memset(&OnAcceptChallengeHTTPRequestComplete_Params, 0, sizeof(OnAcceptChallengeHTTPRequestComplete_Params));
	OnAcceptChallengeHTTPRequestComplete_Params.Request = Request;
	OnAcceptChallengeHTTPRequestComplete_Params.Response = Response;
	OnAcceptChallengeHTTPRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnAcceptChallengeHTTPRequestComplete, &OnAcceptChallengeHTTPRequestComplete_Params, nullptr);
}

// Function IpDrv.McpClashMobManager.AcceptChallenge
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)

void UMcpClashMobManager::AcceptChallenge(const class FString& UniqueChallengeId, const class FString& UniqueUserId)
{
	static UFunction* uFnAcceptChallenge = nullptr;

	if (!uFnAcceptChallenge)
	{
		uFnAcceptChallenge = UFunction::FindFunction("Function IpDrv.McpClashMobManager.AcceptChallenge");
	}

	UMcpClashMobManager_execAcceptChallenge_Params AcceptChallenge_Params;
	memset(&AcceptChallenge_Params, 0, sizeof(AcceptChallenge_Params));
	memcpy(&AcceptChallenge_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&AcceptChallenge_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));

	this->ProcessEvent(uFnAcceptChallenge, &AcceptChallenge_Params, nullptr);
}

// Function IpDrv.McpClashMobManager.DeleteCachedChallengeFile
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  DLName                         (CPF_Parm | CPF_NeedCtorLink)

void UMcpClashMobManager::DeleteCachedChallengeFile(const class FString& UniqueChallengeId, const class FString& DLName)
{
	static UFunction* uFnDeleteCachedChallengeFile = nullptr;

	if (!uFnDeleteCachedChallengeFile)
	{
		uFnDeleteCachedChallengeFile = UFunction::FindFunction("Function IpDrv.McpClashMobManager.DeleteCachedChallengeFile");
	}

	UMcpClashMobManager_execDeleteCachedChallengeFile_Params DeleteCachedChallengeFile_Params;
	memset(&DeleteCachedChallengeFile_Params, 0, sizeof(DeleteCachedChallengeFile_Params));
	memcpy(&DeleteCachedChallengeFile_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&DeleteCachedChallengeFile_Params.DLName, &DLName, sizeof(DLName));

	this->ProcessEvent(uFnDeleteCachedChallengeFile, &DeleteCachedChallengeFile_Params, nullptr);
}

// Function IpDrv.McpClashMobManager.ClearCachedChallengeFile
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  DLName                         (CPF_Parm | CPF_NeedCtorLink)

void UMcpClashMobManager::ClearCachedChallengeFile(const class FString& UniqueChallengeId, const class FString& DLName)
{
	static UFunction* uFnClearCachedChallengeFile = nullptr;

	if (!uFnClearCachedChallengeFile)
	{
		uFnClearCachedChallengeFile = UFunction::FindFunction("Function IpDrv.McpClashMobManager.ClearCachedChallengeFile");
	}

	UMcpClashMobManager_execClearCachedChallengeFile_Params ClearCachedChallengeFile_Params;
	memset(&ClearCachedChallengeFile_Params, 0, sizeof(ClearCachedChallengeFile_Params));
	memcpy(&ClearCachedChallengeFile_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&ClearCachedChallengeFile_Params.DLName, &DLName, sizeof(DLName));

	this->ProcessEvent(uFnClearCachedChallengeFile, &ClearCachedChallengeFile_Params, nullptr);
}

// Function IpDrv.McpClashMobManager.GetChallengeFileContents
// [0x400420002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  DLName                         (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          OutFileContents                (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpClashMobManager::GetChallengeFileContents(const class FString& UniqueChallengeId, const class FString& DLName, class TArray<uint8_t>& outOutFileContents)
{
	static UFunction* uFnGetChallengeFileContents = nullptr;

	if (!uFnGetChallengeFileContents)
	{
		uFnGetChallengeFileContents = UFunction::FindFunction("Function IpDrv.McpClashMobManager.GetChallengeFileContents");
	}

	UMcpClashMobManager_execGetChallengeFileContents_Params GetChallengeFileContents_Params;
	memset(&GetChallengeFileContents_Params, 0, sizeof(GetChallengeFileContents_Params));
	memcpy(&GetChallengeFileContents_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&GetChallengeFileContents_Params.DLName, &DLName, sizeof(DLName));
	memcpy(&GetChallengeFileContents_Params.OutFileContents, &outOutFileContents, sizeof(outOutFileContents));

	this->ProcessEvent(uFnGetChallengeFileContents, &GetChallengeFileContents_Params, nullptr);

	memcpy(&outOutFileContents, &GetChallengeFileContents_Params.OutFileContents, sizeof(GetChallengeFileContents_Params.OutFileContents));
}

// Function IpDrv.McpClashMobManager.OnDownloadMcpFileComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  DLName                         (CPF_Parm | CPF_NeedCtorLink)

void UMcpClashMobManager::OnDownloadMcpFileComplete(bool bWasSuccessful, const class FString& DLName)
{
	static UFunction* uFnOnDownloadMcpFileComplete = nullptr;

	if (!uFnOnDownloadMcpFileComplete)
	{
		uFnOnDownloadMcpFileComplete = UFunction::FindFunction("Function IpDrv.McpClashMobManager.OnDownloadMcpFileComplete");
	}

	UMcpClashMobManager_execOnDownloadMcpFileComplete_Params OnDownloadMcpFileComplete_Params;
	memset(&OnDownloadMcpFileComplete_Params, 0, sizeof(OnDownloadMcpFileComplete_Params));
	OnDownloadMcpFileComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnDownloadMcpFileComplete_Params.DLName, &DLName, sizeof(DLName));

	this->ProcessEvent(uFnOnDownloadMcpFileComplete, &OnDownloadMcpFileComplete_Params, nullptr);
}

// Function IpDrv.McpClashMobManager.OnLoadCachedFileComplete
// [0x00040003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  DLName                         (CPF_Parm | CPF_NeedCtorLink)

void UMcpClashMobManager::OnLoadCachedFileComplete(bool bWasSuccessful, const class FString& DLName)
{
	static UFunction* uFnOnLoadCachedFileComplete = nullptr;

	if (!uFnOnLoadCachedFileComplete)
	{
		uFnOnLoadCachedFileComplete = UFunction::FindFunction("Function IpDrv.McpClashMobManager.OnLoadCachedFileComplete");
	}

	UMcpClashMobManager_execOnLoadCachedFileComplete_Params OnLoadCachedFileComplete_Params;
	memset(&OnLoadCachedFileComplete_Params, 0, sizeof(OnLoadCachedFileComplete_Params));
	OnLoadCachedFileComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnLoadCachedFileComplete_Params.DLName, &DLName, sizeof(DLName));

	this->ProcessEvent(uFnOnLoadCachedFileComplete, &OnLoadCachedFileComplete_Params, nullptr);
}

// Function IpDrv.McpClashMobManager.DownloadChallengeFile
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  DLName                         (CPF_Parm | CPF_NeedCtorLink)

void UMcpClashMobManager::DownloadChallengeFile(const class FString& UniqueChallengeId, const class FString& DLName)
{
	static UFunction* uFnDownloadChallengeFile = nullptr;

	if (!uFnDownloadChallengeFile)
	{
		uFnDownloadChallengeFile = UFunction::FindFunction("Function IpDrv.McpClashMobManager.DownloadChallengeFile");
	}

	UMcpClashMobManager_execDownloadChallengeFile_Params DownloadChallengeFile_Params;
	memset(&DownloadChallengeFile_Params, 0, sizeof(DownloadChallengeFile_Params));
	memcpy(&DownloadChallengeFile_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&DownloadChallengeFile_Params.DLName, &DLName, sizeof(DLName));

	this->ProcessEvent(uFnDownloadChallengeFile, &DownloadChallengeFile_Params, nullptr);
}

// Function IpDrv.McpClashMobManager.GetChallengeFileList
// [0x400420002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueChallengeId              (CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FMcpClashMobChallengeFile> OutChallengeFiles              (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpClashMobManager::GetChallengeFileList(const class FString& UniqueChallengeId, class TArray<struct FMcpClashMobChallengeFile>& outOutChallengeFiles)
{
	static UFunction* uFnGetChallengeFileList = nullptr;

	if (!uFnGetChallengeFileList)
	{
		uFnGetChallengeFileList = UFunction::FindFunction("Function IpDrv.McpClashMobManager.GetChallengeFileList");
	}

	UMcpClashMobManager_execGetChallengeFileList_Params GetChallengeFileList_Params;
	memset(&GetChallengeFileList_Params, 0, sizeof(GetChallengeFileList_Params));
	memcpy(&GetChallengeFileList_Params.UniqueChallengeId, &UniqueChallengeId, sizeof(UniqueChallengeId));
	memcpy(&GetChallengeFileList_Params.OutChallengeFiles, &outOutChallengeFiles, sizeof(outOutChallengeFiles));

	this->ProcessEvent(uFnGetChallengeFileList, &GetChallengeFileList_Params, nullptr);

	memcpy(&outOutChallengeFiles, &GetChallengeFileList_Params.OutChallengeFiles, sizeof(GetChallengeFileList_Params.OutChallengeFiles));
}

// Function IpDrv.McpClashMobManager.GetChallengeList
// [0x400420002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class TArray<struct FMcpClashMobChallengeEvent> OutChallengeEvents             (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpClashMobManager::GetChallengeList(class TArray<struct FMcpClashMobChallengeEvent>& outOutChallengeEvents)
{
	static UFunction* uFnGetChallengeList = nullptr;

	if (!uFnGetChallengeList)
	{
		uFnGetChallengeList = UFunction::FindFunction("Function IpDrv.McpClashMobManager.GetChallengeList");
	}

	UMcpClashMobManager_execGetChallengeList_Params GetChallengeList_Params;
	memset(&GetChallengeList_Params, 0, sizeof(GetChallengeList_Params));
	memcpy(&GetChallengeList_Params.OutChallengeEvents, &outOutChallengeEvents, sizeof(outOutChallengeEvents));

	this->ProcessEvent(uFnGetChallengeList, &GetChallengeList_Params, nullptr);

	memcpy(&outOutChallengeEvents, &GetChallengeList_Params.OutChallengeEvents, sizeof(GetChallengeList_Params.OutChallengeEvents));
}

// Function IpDrv.McpClashMobManager.OnQueryChallengeListHTTPRequestComplete
// [0x00040003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpClashMobManager::OnQueryChallengeListHTTPRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnQueryChallengeListHTTPRequestComplete = nullptr;

	if (!uFnOnQueryChallengeListHTTPRequestComplete)
	{
		uFnOnQueryChallengeListHTTPRequestComplete = UFunction::FindFunction("Function IpDrv.McpClashMobManager.OnQueryChallengeListHTTPRequestComplete");
	}

	UMcpClashMobManager_execOnQueryChallengeListHTTPRequestComplete_Params OnQueryChallengeListHTTPRequestComplete_Params;
	memset(&OnQueryChallengeListHTTPRequestComplete_Params, 0, sizeof(OnQueryChallengeListHTTPRequestComplete_Params));
	OnQueryChallengeListHTTPRequestComplete_Params.Request = Request;
	OnQueryChallengeListHTTPRequestComplete_Params.Response = Response;
	OnQueryChallengeListHTTPRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnQueryChallengeListHTTPRequestComplete, &OnQueryChallengeListHTTPRequestComplete_Params, nullptr);
}

// Function IpDrv.McpClashMobManager.QueryChallengeList
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UMcpClashMobManager::QueryChallengeList()
{
	static UFunction* uFnQueryChallengeList = nullptr;

	if (!uFnQueryChallengeList)
	{
		uFnQueryChallengeList = UFunction::FindFunction("Function IpDrv.McpClashMobManager.QueryChallengeList");
	}

	UMcpClashMobManager_execQueryChallengeList_Params QueryChallengeList_Params;
	memset(&QueryChallengeList_Params, 0, sizeof(QueryChallengeList_Params));

	this->ProcessEvent(uFnQueryChallengeList, &QueryChallengeList_Params, nullptr);
}

// Function IpDrv.McpClashMobManager.Init
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UMcpClashMobManager::Init()
{
	static UFunction* uFnInit = nullptr;

	if (!uFnInit)
	{
		uFnInit = UFunction::FindFunction("Function IpDrv.McpClashMobManager.Init");
	}

	UMcpClashMobManager_execInit_Params Init_Params;
	memset(&Init_Params, 0, sizeof(Init_Params));

	this->ProcessEvent(uFnInit, &Init_Params, nullptr);
}

// Function IpDrv.McpGroupsBase.OnAcceptGroupInviteComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  GroupId                        (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpGroupsBase::OnAcceptGroupInviteComplete(const class FString& GroupId, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnAcceptGroupInviteComplete = nullptr;

	if (!uFnOnAcceptGroupInviteComplete)
	{
		uFnOnAcceptGroupInviteComplete = UFunction::FindFunction("Function IpDrv.McpGroupsBase.OnAcceptGroupInviteComplete");
	}

	UMcpGroupsBase_execOnAcceptGroupInviteComplete_Params OnAcceptGroupInviteComplete_Params;
	memset(&OnAcceptGroupInviteComplete_Params, 0, sizeof(OnAcceptGroupInviteComplete_Params));
	memcpy(&OnAcceptGroupInviteComplete_Params.GroupId, &GroupId, sizeof(GroupId));
	OnAcceptGroupInviteComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnAcceptGroupInviteComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnAcceptGroupInviteComplete, &OnAcceptGroupInviteComplete_Params, nullptr);
}

// Function IpDrv.McpGroupsBase.AcceptGroupInvite
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)
// class FString                  GroupId                        (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bShouldAccept                  (CPF_Parm)

void UMcpGroupsBase::AcceptGroupInvite(const class FString& UniqueUserId, const class FString& GroupId, bool bShouldAccept)
{
	static UFunction* uFnAcceptGroupInvite = nullptr;

	if (!uFnAcceptGroupInvite)
	{
		uFnAcceptGroupInvite = UFunction::FindFunction("Function IpDrv.McpGroupsBase.AcceptGroupInvite");
	}

	UMcpGroupsBase_execAcceptGroupInvite_Params AcceptGroupInvite_Params;
	memset(&AcceptGroupInvite_Params, 0, sizeof(AcceptGroupInvite_Params));
	memcpy(&AcceptGroupInvite_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));
	memcpy(&AcceptGroupInvite_Params.GroupId, &GroupId, sizeof(GroupId));
	AcceptGroupInvite_Params.bShouldAccept = bShouldAccept;

	this->ProcessEvent(uFnAcceptGroupInvite, &AcceptGroupInvite_Params, nullptr);
}

// Function IpDrv.McpGroupsBase.GetGroupInviteList
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// struct FMcpGroupList           InviteList                     (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpGroupsBase::GetGroupInviteList(const class FString& UserId, struct FMcpGroupList& outInviteList)
{
	static UFunction* uFnGetGroupInviteList = nullptr;

	if (!uFnGetGroupInviteList)
	{
		uFnGetGroupInviteList = UFunction::FindFunction("Function IpDrv.McpGroupsBase.GetGroupInviteList");
	}

	UMcpGroupsBase_execGetGroupInviteList_Params GetGroupInviteList_Params;
	memset(&GetGroupInviteList_Params, 0, sizeof(GetGroupInviteList_Params));
	memcpy(&GetGroupInviteList_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&GetGroupInviteList_Params.InviteList, &outInviteList, sizeof(outInviteList));

	this->ProcessEvent(uFnGetGroupInviteList, &GetGroupInviteList_Params, nullptr);

	memcpy(&outInviteList, &GetGroupInviteList_Params.InviteList, sizeof(GetGroupInviteList_Params.InviteList));
}

// Function IpDrv.McpGroupsBase.OnQueryGroupInvitesComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpGroupsBase::OnQueryGroupInvitesComplete(bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnQueryGroupInvitesComplete = nullptr;

	if (!uFnOnQueryGroupInvitesComplete)
	{
		uFnOnQueryGroupInvitesComplete = UFunction::FindFunction("Function IpDrv.McpGroupsBase.OnQueryGroupInvitesComplete");
	}

	UMcpGroupsBase_execOnQueryGroupInvitesComplete_Params OnQueryGroupInvitesComplete_Params;
	memset(&OnQueryGroupInvitesComplete_Params, 0, sizeof(OnQueryGroupInvitesComplete_Params));
	OnQueryGroupInvitesComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnQueryGroupInvitesComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnQueryGroupInvitesComplete, &OnQueryGroupInvitesComplete_Params, nullptr);
}

// Function IpDrv.McpGroupsBase.QueryGroupInvites
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)

void UMcpGroupsBase::QueryGroupInvites(const class FString& UniqueUserId)
{
	static UFunction* uFnQueryGroupInvites = nullptr;

	if (!uFnQueryGroupInvites)
	{
		uFnQueryGroupInvites = UFunction::FindFunction("Function IpDrv.McpGroupsBase.QueryGroupInvites");
	}

	UMcpGroupsBase_execQueryGroupInvites_Params QueryGroupInvites_Params;
	memset(&QueryGroupInvites_Params, 0, sizeof(QueryGroupInvites_Params));
	memcpy(&QueryGroupInvites_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));

	this->ProcessEvent(uFnQueryGroupInvites, &QueryGroupInvites_Params, nullptr);
}

// Function IpDrv.McpGroupsBase.OnDeleteAllGroupsComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  RequesterId                    (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpGroupsBase::OnDeleteAllGroupsComplete(const class FString& RequesterId, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnDeleteAllGroupsComplete = nullptr;

	if (!uFnOnDeleteAllGroupsComplete)
	{
		uFnOnDeleteAllGroupsComplete = UFunction::FindFunction("Function IpDrv.McpGroupsBase.OnDeleteAllGroupsComplete");
	}

	UMcpGroupsBase_execOnDeleteAllGroupsComplete_Params OnDeleteAllGroupsComplete_Params;
	memset(&OnDeleteAllGroupsComplete_Params, 0, sizeof(OnDeleteAllGroupsComplete_Params));
	memcpy(&OnDeleteAllGroupsComplete_Params.RequesterId, &RequesterId, sizeof(RequesterId));
	OnDeleteAllGroupsComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnDeleteAllGroupsComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnDeleteAllGroupsComplete, &OnDeleteAllGroupsComplete_Params, nullptr);
}

// Function IpDrv.McpGroupsBase.DeleteAllGroups
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  OwnerId                        (CPF_Parm | CPF_NeedCtorLink)

void UMcpGroupsBase::DeleteAllGroups(const class FString& OwnerId)
{
	static UFunction* uFnDeleteAllGroups = nullptr;

	if (!uFnDeleteAllGroups)
	{
		uFnDeleteAllGroups = UFunction::FindFunction("Function IpDrv.McpGroupsBase.DeleteAllGroups");
	}

	UMcpGroupsBase_execDeleteAllGroups_Params DeleteAllGroups_Params;
	memset(&DeleteAllGroups_Params, 0, sizeof(DeleteAllGroups_Params));
	memcpy(&DeleteAllGroups_Params.OwnerId, &OwnerId, sizeof(OwnerId));

	this->ProcessEvent(uFnDeleteAllGroups, &DeleteAllGroups_Params, nullptr);
}

// Function IpDrv.McpGroupsBase.OnRemoveGroupMembersComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  GroupId                        (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpGroupsBase::OnRemoveGroupMembersComplete(const class FString& GroupId, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnRemoveGroupMembersComplete = nullptr;

	if (!uFnOnRemoveGroupMembersComplete)
	{
		uFnOnRemoveGroupMembersComplete = UFunction::FindFunction("Function IpDrv.McpGroupsBase.OnRemoveGroupMembersComplete");
	}

	UMcpGroupsBase_execOnRemoveGroupMembersComplete_Params OnRemoveGroupMembersComplete_Params;
	memset(&OnRemoveGroupMembersComplete_Params, 0, sizeof(OnRemoveGroupMembersComplete_Params));
	memcpy(&OnRemoveGroupMembersComplete_Params.GroupId, &GroupId, sizeof(GroupId));
	OnRemoveGroupMembersComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnRemoveGroupMembersComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnRemoveGroupMembersComplete, &OnRemoveGroupMembersComplete_Params, nullptr);
}

// Function IpDrv.McpGroupsBase.RemoveGroupMembers
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  OwnerId                        (CPF_Parm | CPF_NeedCtorLink)
// class FString                  GroupId                        (CPF_Parm | CPF_NeedCtorLink)
// class TArray<class FString>    MemberIds                      (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpGroupsBase::RemoveGroupMembers(const class FString& OwnerId, const class FString& GroupId, class TArray<class FString>& outMemberIds)
{
	static UFunction* uFnRemoveGroupMembers = nullptr;

	if (!uFnRemoveGroupMembers)
	{
		uFnRemoveGroupMembers = UFunction::FindFunction("Function IpDrv.McpGroupsBase.RemoveGroupMembers");
	}

	UMcpGroupsBase_execRemoveGroupMembers_Params RemoveGroupMembers_Params;
	memset(&RemoveGroupMembers_Params, 0, sizeof(RemoveGroupMembers_Params));
	memcpy(&RemoveGroupMembers_Params.OwnerId, &OwnerId, sizeof(OwnerId));
	memcpy(&RemoveGroupMembers_Params.GroupId, &GroupId, sizeof(GroupId));
	memcpy(&RemoveGroupMembers_Params.MemberIds, &outMemberIds, sizeof(outMemberIds));

	this->ProcessEvent(uFnRemoveGroupMembers, &RemoveGroupMembers_Params, nullptr);

	memcpy(&outMemberIds, &RemoveGroupMembers_Params.MemberIds, sizeof(RemoveGroupMembers_Params.MemberIds));
}

// Function IpDrv.McpGroupsBase.OnAddGroupMembersComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  GroupId                        (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpGroupsBase::OnAddGroupMembersComplete(const class FString& GroupId, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnAddGroupMembersComplete = nullptr;

	if (!uFnOnAddGroupMembersComplete)
	{
		uFnOnAddGroupMembersComplete = UFunction::FindFunction("Function IpDrv.McpGroupsBase.OnAddGroupMembersComplete");
	}

	UMcpGroupsBase_execOnAddGroupMembersComplete_Params OnAddGroupMembersComplete_Params;
	memset(&OnAddGroupMembersComplete_Params, 0, sizeof(OnAddGroupMembersComplete_Params));
	memcpy(&OnAddGroupMembersComplete_Params.GroupId, &GroupId, sizeof(GroupId));
	OnAddGroupMembersComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnAddGroupMembersComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnAddGroupMembersComplete, &OnAddGroupMembersComplete_Params, nullptr);
}

// Function IpDrv.McpGroupsBase.AddGroupMembers
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  OwnerId                        (CPF_Parm | CPF_NeedCtorLink)
// class FString                  GroupId                        (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bRequiresAcceptance            (CPF_Parm)
// class TArray<class FString>    MemberIds                      (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpGroupsBase::AddGroupMembers(const class FString& OwnerId, const class FString& GroupId, bool bRequiresAcceptance, class TArray<class FString>& outMemberIds)
{
	static UFunction* uFnAddGroupMembers = nullptr;

	if (!uFnAddGroupMembers)
	{
		uFnAddGroupMembers = UFunction::FindFunction("Function IpDrv.McpGroupsBase.AddGroupMembers");
	}

	UMcpGroupsBase_execAddGroupMembers_Params AddGroupMembers_Params;
	memset(&AddGroupMembers_Params, 0, sizeof(AddGroupMembers_Params));
	memcpy(&AddGroupMembers_Params.OwnerId, &OwnerId, sizeof(OwnerId));
	memcpy(&AddGroupMembers_Params.GroupId, &GroupId, sizeof(GroupId));
	AddGroupMembers_Params.bRequiresAcceptance = bRequiresAcceptance;
	memcpy(&AddGroupMembers_Params.MemberIds, &outMemberIds, sizeof(outMemberIds));

	this->ProcessEvent(uFnAddGroupMembers, &AddGroupMembers_Params, nullptr);

	memcpy(&outMemberIds, &AddGroupMembers_Params.MemberIds, sizeof(AddGroupMembers_Params.MemberIds));
}

// Function IpDrv.McpGroupsBase.GetGroupMembers
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  GroupId                        (CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FMcpGroupMember> GroupMembers                   (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpGroupsBase::GetGroupMembers(const class FString& GroupId, class TArray<struct FMcpGroupMember>& outGroupMembers)
{
	static UFunction* uFnGetGroupMembers = nullptr;

	if (!uFnGetGroupMembers)
	{
		uFnGetGroupMembers = UFunction::FindFunction("Function IpDrv.McpGroupsBase.GetGroupMembers");
	}

	UMcpGroupsBase_execGetGroupMembers_Params GetGroupMembers_Params;
	memset(&GetGroupMembers_Params, 0, sizeof(GetGroupMembers_Params));
	memcpy(&GetGroupMembers_Params.GroupId, &GroupId, sizeof(GroupId));
	memcpy(&GetGroupMembers_Params.GroupMembers, &outGroupMembers, sizeof(outGroupMembers));

	this->ProcessEvent(uFnGetGroupMembers, &GetGroupMembers_Params, nullptr);

	memcpy(&outGroupMembers, &GetGroupMembers_Params.GroupMembers, sizeof(GetGroupMembers_Params.GroupMembers));
}

// Function IpDrv.McpGroupsBase.OnQueryGroupMembersComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  GroupId                        (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpGroupsBase::OnQueryGroupMembersComplete(const class FString& GroupId, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnQueryGroupMembersComplete = nullptr;

	if (!uFnOnQueryGroupMembersComplete)
	{
		uFnOnQueryGroupMembersComplete = UFunction::FindFunction("Function IpDrv.McpGroupsBase.OnQueryGroupMembersComplete");
	}

	UMcpGroupsBase_execOnQueryGroupMembersComplete_Params OnQueryGroupMembersComplete_Params;
	memset(&OnQueryGroupMembersComplete_Params, 0, sizeof(OnQueryGroupMembersComplete_Params));
	memcpy(&OnQueryGroupMembersComplete_Params.GroupId, &GroupId, sizeof(GroupId));
	OnQueryGroupMembersComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnQueryGroupMembersComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnQueryGroupMembersComplete, &OnQueryGroupMembersComplete_Params, nullptr);
}

// Function IpDrv.McpGroupsBase.QueryGroupMembers
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)
// class FString                  GroupId                        (CPF_Parm | CPF_NeedCtorLink)

void UMcpGroupsBase::QueryGroupMembers(const class FString& UniqueUserId, const class FString& GroupId)
{
	static UFunction* uFnQueryGroupMembers = nullptr;

	if (!uFnQueryGroupMembers)
	{
		uFnQueryGroupMembers = UFunction::FindFunction("Function IpDrv.McpGroupsBase.QueryGroupMembers");
	}

	UMcpGroupsBase_execQueryGroupMembers_Params QueryGroupMembers_Params;
	memset(&QueryGroupMembers_Params, 0, sizeof(QueryGroupMembers_Params));
	memcpy(&QueryGroupMembers_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));
	memcpy(&QueryGroupMembers_Params.GroupId, &GroupId, sizeof(GroupId));

	this->ProcessEvent(uFnQueryGroupMembers, &QueryGroupMembers_Params, nullptr);
}

// Function IpDrv.McpGroupsBase.GetGroupList
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// struct FMcpGroupList           GroupList                      (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpGroupsBase::GetGroupList(const class FString& UserId, struct FMcpGroupList& outGroupList)
{
	static UFunction* uFnGetGroupList = nullptr;

	if (!uFnGetGroupList)
	{
		uFnGetGroupList = UFunction::FindFunction("Function IpDrv.McpGroupsBase.GetGroupList");
	}

	UMcpGroupsBase_execGetGroupList_Params GetGroupList_Params;
	memset(&GetGroupList_Params, 0, sizeof(GetGroupList_Params));
	memcpy(&GetGroupList_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&GetGroupList_Params.GroupList, &outGroupList, sizeof(outGroupList));

	this->ProcessEvent(uFnGetGroupList, &GetGroupList_Params, nullptr);

	memcpy(&outGroupList, &GetGroupList_Params.GroupList, sizeof(GetGroupList_Params.GroupList));
}

// Function IpDrv.McpGroupsBase.OnQueryGroupsComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpGroupsBase::OnQueryGroupsComplete(const class FString& UserId, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnQueryGroupsComplete = nullptr;

	if (!uFnOnQueryGroupsComplete)
	{
		uFnOnQueryGroupsComplete = UFunction::FindFunction("Function IpDrv.McpGroupsBase.OnQueryGroupsComplete");
	}

	UMcpGroupsBase_execOnQueryGroupsComplete_Params OnQueryGroupsComplete_Params;
	memset(&OnQueryGroupsComplete_Params, 0, sizeof(OnQueryGroupsComplete_Params));
	memcpy(&OnQueryGroupsComplete_Params.UserId, &UserId, sizeof(UserId));
	OnQueryGroupsComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnQueryGroupsComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnQueryGroupsComplete, &OnQueryGroupsComplete_Params, nullptr);
}

// Function IpDrv.McpGroupsBase.QueryGroups
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  RequesterId                    (CPF_Parm | CPF_NeedCtorLink)

void UMcpGroupsBase::QueryGroups(const class FString& RequesterId)
{
	static UFunction* uFnQueryGroups = nullptr;

	if (!uFnQueryGroups)
	{
		uFnQueryGroups = UFunction::FindFunction("Function IpDrv.McpGroupsBase.QueryGroups");
	}

	UMcpGroupsBase_execQueryGroups_Params QueryGroups_Params;
	memset(&QueryGroups_Params, 0, sizeof(QueryGroups_Params));
	memcpy(&QueryGroups_Params.RequesterId, &RequesterId, sizeof(RequesterId));

	this->ProcessEvent(uFnQueryGroups, &QueryGroups_Params, nullptr);
}

// Function IpDrv.McpGroupsBase.OnDeleteGroupComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  GroupId                        (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpGroupsBase::OnDeleteGroupComplete(const class FString& GroupId, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnDeleteGroupComplete = nullptr;

	if (!uFnOnDeleteGroupComplete)
	{
		uFnOnDeleteGroupComplete = UFunction::FindFunction("Function IpDrv.McpGroupsBase.OnDeleteGroupComplete");
	}

	UMcpGroupsBase_execOnDeleteGroupComplete_Params OnDeleteGroupComplete_Params;
	memset(&OnDeleteGroupComplete_Params, 0, sizeof(OnDeleteGroupComplete_Params));
	memcpy(&OnDeleteGroupComplete_Params.GroupId, &GroupId, sizeof(GroupId));
	OnDeleteGroupComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnDeleteGroupComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnDeleteGroupComplete, &OnDeleteGroupComplete_Params, nullptr);
}

// Function IpDrv.McpGroupsBase.DeleteGroup
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)
// class FString                  GroupId                        (CPF_Parm | CPF_NeedCtorLink)

void UMcpGroupsBase::DeleteGroup(const class FString& UniqueUserId, const class FString& GroupId)
{
	static UFunction* uFnDeleteGroup = nullptr;

	if (!uFnDeleteGroup)
	{
		uFnDeleteGroup = UFunction::FindFunction("Function IpDrv.McpGroupsBase.DeleteGroup");
	}

	UMcpGroupsBase_execDeleteGroup_Params DeleteGroup_Params;
	memset(&DeleteGroup_Params, 0, sizeof(DeleteGroup_Params));
	memcpy(&DeleteGroup_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));
	memcpy(&DeleteGroup_Params.GroupId, &GroupId, sizeof(GroupId));

	this->ProcessEvent(uFnDeleteGroup, &DeleteGroup_Params, nullptr);
}

// Function IpDrv.McpGroupsBase.OnCreateGroupComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FMcpGroup               Group                          (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpGroupsBase::OnCreateGroupComplete(const struct FMcpGroup& Group, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnCreateGroupComplete = nullptr;

	if (!uFnOnCreateGroupComplete)
	{
		uFnOnCreateGroupComplete = UFunction::FindFunction("Function IpDrv.McpGroupsBase.OnCreateGroupComplete");
	}

	UMcpGroupsBase_execOnCreateGroupComplete_Params OnCreateGroupComplete_Params;
	memset(&OnCreateGroupComplete_Params, 0, sizeof(OnCreateGroupComplete_Params));
	memcpy(&OnCreateGroupComplete_Params.Group, &Group, sizeof(Group));
	OnCreateGroupComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnCreateGroupComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnCreateGroupComplete, &OnCreateGroupComplete_Params, nullptr);
}

// Function IpDrv.McpGroupsBase.CreateGroup
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  OwnerId                        (CPF_Parm | CPF_NeedCtorLink)
// class FString                  GroupName                      (CPF_Parm | CPF_NeedCtorLink)

void UMcpGroupsBase::CreateGroup(const class FString& OwnerId, const class FString& GroupName)
{
	static UFunction* uFnCreateGroup = nullptr;

	if (!uFnCreateGroup)
	{
		uFnCreateGroup = UFunction::FindFunction("Function IpDrv.McpGroupsBase.CreateGroup");
	}

	UMcpGroupsBase_execCreateGroup_Params CreateGroup_Params;
	memset(&CreateGroup_Params, 0, sizeof(CreateGroup_Params));
	memcpy(&CreateGroup_Params.OwnerId, &OwnerId, sizeof(OwnerId));
	memcpy(&CreateGroup_Params.GroupName, &GroupName, sizeof(GroupName));

	this->ProcessEvent(uFnCreateGroup, &CreateGroup_Params, nullptr);
}

// Function IpDrv.McpGroupsBase.CreateInstance
// [0x00022003] (FUNC_Final | FUNC_Defined | FUNC_Static | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UMcpGroupsBase*          ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

class UMcpGroupsBase* UMcpGroupsBase::CreateInstance()
{
	static UFunction* uFnCreateInstance = nullptr;

	if (!uFnCreateInstance)
	{
		uFnCreateInstance = UFunction::FindFunction("Function IpDrv.McpGroupsBase.CreateInstance");
	}

	UMcpGroupsBase_execCreateInstance_Params CreateInstance_Params;
	memset(&CreateInstance_Params, 0, sizeof(CreateInstance_Params));

	UMcpGroupsBase::StaticClass()->ProcessEvent(uFnCreateInstance, &CreateInstance_Params, nullptr);

	return CreateInstance_Params.ReturnValue;
}

// Function IpDrv.McpGroupsManager.CacheGroupMember
// [0x00820003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasDefaults | FUNC_AllFlags)
// Parameter Info:
// class FString                  MemberId                       (CPF_Parm | CPF_NeedCtorLink)
// class FString                  GroupId                        (CPF_Parm | CPF_NeedCtorLink)
// EMcpGroupAcceptState           AcceptState                    (CPF_Parm)

void UMcpGroupsManager::CacheGroupMember(const class FString& MemberId, const class FString& GroupId, EMcpGroupAcceptState AcceptState)
{
	static UFunction* uFnCacheGroupMember = nullptr;

	if (!uFnCacheGroupMember)
	{
		uFnCacheGroupMember = UFunction::FindFunction("Function IpDrv.McpGroupsManager.CacheGroupMember");
	}

	UMcpGroupsManager_execCacheGroupMember_Params CacheGroupMember_Params;
	memset(&CacheGroupMember_Params, 0, sizeof(CacheGroupMember_Params));
	memcpy(&CacheGroupMember_Params.MemberId, &MemberId, sizeof(MemberId));
	memcpy(&CacheGroupMember_Params.GroupId, &GroupId, sizeof(GroupId));
	CacheGroupMember_Params.AcceptState = static_cast<uint8_t>(AcceptState);

	this->ProcessEvent(uFnCacheGroupMember, &CacheGroupMember_Params, nullptr);
}

// Function IpDrv.McpGroupsManager.CacheGroup
// [0x00820003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasDefaults | FUNC_AllFlags)
// Parameter Info:
// class FString                  RequesterId                    (CPF_Parm | CPF_NeedCtorLink)
// struct FMcpGroup               Group                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpGroupsManager::CacheGroup(const class FString& RequesterId, const struct FMcpGroup& Group)
{
	static UFunction* uFnCacheGroup = nullptr;

	if (!uFnCacheGroup)
	{
		uFnCacheGroup = UFunction::FindFunction("Function IpDrv.McpGroupsManager.CacheGroup");
	}

	UMcpGroupsManager_execCacheGroup_Params CacheGroup_Params;
	memset(&CacheGroup_Params, 0, sizeof(CacheGroup_Params));
	memcpy(&CacheGroup_Params.RequesterId, &RequesterId, sizeof(RequesterId));
	memcpy(&CacheGroup_Params.Group, &Group, sizeof(Group));

	this->ProcessEvent(uFnCacheGroup, &CacheGroup_Params, nullptr);
}

// Function IpDrv.McpGroupsManager.OnAcceptGroupInviteRequestComplete
// [0x00120003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   OriginalRequest                (CPF_Parm)
// class UHttpResponseInterface*  HttpResponse                   (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpGroupsManager::OnAcceptGroupInviteRequestComplete(class UHttpRequestInterface* OriginalRequest, class UHttpResponseInterface* HttpResponse, bool bWasSuccessful)
{
	static UFunction* uFnOnAcceptGroupInviteRequestComplete = nullptr;

	if (!uFnOnAcceptGroupInviteRequestComplete)
	{
		uFnOnAcceptGroupInviteRequestComplete = UFunction::FindFunction("Function IpDrv.McpGroupsManager.OnAcceptGroupInviteRequestComplete");
	}

	UMcpGroupsManager_execOnAcceptGroupInviteRequestComplete_Params OnAcceptGroupInviteRequestComplete_Params;
	memset(&OnAcceptGroupInviteRequestComplete_Params, 0, sizeof(OnAcceptGroupInviteRequestComplete_Params));
	OnAcceptGroupInviteRequestComplete_Params.OriginalRequest = OriginalRequest;
	OnAcceptGroupInviteRequestComplete_Params.HttpResponse = HttpResponse;
	OnAcceptGroupInviteRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnAcceptGroupInviteRequestComplete, &OnAcceptGroupInviteRequestComplete_Params, nullptr);
}

// Function IpDrv.McpGroupsManager.AcceptGroupInvite
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)
// class FString                  GroupId                        (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bShouldAccept                  (CPF_Parm)

void UMcpGroupsManager::AcceptGroupInvite(const class FString& UniqueUserId, const class FString& GroupId, bool bShouldAccept)
{
	static UFunction* uFnAcceptGroupInvite = nullptr;

	if (!uFnAcceptGroupInvite)
	{
		uFnAcceptGroupInvite = UFunction::FindFunction("Function IpDrv.McpGroupsManager.AcceptGroupInvite");
	}

	UMcpGroupsManager_execAcceptGroupInvite_Params AcceptGroupInvite_Params;
	memset(&AcceptGroupInvite_Params, 0, sizeof(AcceptGroupInvite_Params));
	memcpy(&AcceptGroupInvite_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));
	memcpy(&AcceptGroupInvite_Params.GroupId, &GroupId, sizeof(GroupId));
	AcceptGroupInvite_Params.bShouldAccept = bShouldAccept;

	this->ProcessEvent(uFnAcceptGroupInvite, &AcceptGroupInvite_Params, nullptr);
}

// Function IpDrv.McpGroupsManager.OnDeleteAllGroupsRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   OriginalRequest                (CPF_Parm)
// class UHttpResponseInterface*  HttpResponse                   (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpGroupsManager::OnDeleteAllGroupsRequestComplete(class UHttpRequestInterface* OriginalRequest, class UHttpResponseInterface* HttpResponse, bool bWasSuccessful)
{
	static UFunction* uFnOnDeleteAllGroupsRequestComplete = nullptr;

	if (!uFnOnDeleteAllGroupsRequestComplete)
	{
		uFnOnDeleteAllGroupsRequestComplete = UFunction::FindFunction("Function IpDrv.McpGroupsManager.OnDeleteAllGroupsRequestComplete");
	}

	UMcpGroupsManager_execOnDeleteAllGroupsRequestComplete_Params OnDeleteAllGroupsRequestComplete_Params;
	memset(&OnDeleteAllGroupsRequestComplete_Params, 0, sizeof(OnDeleteAllGroupsRequestComplete_Params));
	OnDeleteAllGroupsRequestComplete_Params.OriginalRequest = OriginalRequest;
	OnDeleteAllGroupsRequestComplete_Params.HttpResponse = HttpResponse;
	OnDeleteAllGroupsRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnDeleteAllGroupsRequestComplete, &OnDeleteAllGroupsRequestComplete_Params, nullptr);
}

// Function IpDrv.McpGroupsManager.DeleteAllGroups
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)

void UMcpGroupsManager::DeleteAllGroups(const class FString& UniqueUserId)
{
	static UFunction* uFnDeleteAllGroups = nullptr;

	if (!uFnDeleteAllGroups)
	{
		uFnDeleteAllGroups = UFunction::FindFunction("Function IpDrv.McpGroupsManager.DeleteAllGroups");
	}

	UMcpGroupsManager_execDeleteAllGroups_Params DeleteAllGroups_Params;
	memset(&DeleteAllGroups_Params, 0, sizeof(DeleteAllGroups_Params));
	memcpy(&DeleteAllGroups_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));

	this->ProcessEvent(uFnDeleteAllGroups, &DeleteAllGroups_Params, nullptr);
}

// Function IpDrv.McpGroupsManager.OnRemoveGroupMembersRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   OriginalRequest                (CPF_Parm)
// class UHttpResponseInterface*  HttpResponse                   (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpGroupsManager::OnRemoveGroupMembersRequestComplete(class UHttpRequestInterface* OriginalRequest, class UHttpResponseInterface* HttpResponse, bool bWasSuccessful)
{
	static UFunction* uFnOnRemoveGroupMembersRequestComplete = nullptr;

	if (!uFnOnRemoveGroupMembersRequestComplete)
	{
		uFnOnRemoveGroupMembersRequestComplete = UFunction::FindFunction("Function IpDrv.McpGroupsManager.OnRemoveGroupMembersRequestComplete");
	}

	UMcpGroupsManager_execOnRemoveGroupMembersRequestComplete_Params OnRemoveGroupMembersRequestComplete_Params;
	memset(&OnRemoveGroupMembersRequestComplete_Params, 0, sizeof(OnRemoveGroupMembersRequestComplete_Params));
	OnRemoveGroupMembersRequestComplete_Params.OriginalRequest = OriginalRequest;
	OnRemoveGroupMembersRequestComplete_Params.HttpResponse = HttpResponse;
	OnRemoveGroupMembersRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnRemoveGroupMembersRequestComplete, &OnRemoveGroupMembersRequestComplete_Params, nullptr);
}

// Function IpDrv.McpGroupsManager.RemoveGroupMembers
// [0x400420002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)
// class FString                  GroupId                        (CPF_Parm | CPF_NeedCtorLink)
// class TArray<class FString>    MemberIds                      (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpGroupsManager::RemoveGroupMembers(const class FString& UniqueUserId, const class FString& GroupId, class TArray<class FString>& outMemberIds)
{
	static UFunction* uFnRemoveGroupMembers = nullptr;

	if (!uFnRemoveGroupMembers)
	{
		uFnRemoveGroupMembers = UFunction::FindFunction("Function IpDrv.McpGroupsManager.RemoveGroupMembers");
	}

	UMcpGroupsManager_execRemoveGroupMembers_Params RemoveGroupMembers_Params;
	memset(&RemoveGroupMembers_Params, 0, sizeof(RemoveGroupMembers_Params));
	memcpy(&RemoveGroupMembers_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));
	memcpy(&RemoveGroupMembers_Params.GroupId, &GroupId, sizeof(GroupId));
	memcpy(&RemoveGroupMembers_Params.MemberIds, &outMemberIds, sizeof(outMemberIds));

	this->ProcessEvent(uFnRemoveGroupMembers, &RemoveGroupMembers_Params, nullptr);

	memcpy(&outMemberIds, &RemoveGroupMembers_Params.MemberIds, sizeof(RemoveGroupMembers_Params.MemberIds));
}

// Function IpDrv.McpGroupsManager.OnAddGroupMembersRequestComplete
// [0x00120003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   OriginalRequest                (CPF_Parm)
// class UHttpResponseInterface*  HttpResponse                   (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpGroupsManager::OnAddGroupMembersRequestComplete(class UHttpRequestInterface* OriginalRequest, class UHttpResponseInterface* HttpResponse, bool bWasSuccessful)
{
	static UFunction* uFnOnAddGroupMembersRequestComplete = nullptr;

	if (!uFnOnAddGroupMembersRequestComplete)
	{
		uFnOnAddGroupMembersRequestComplete = UFunction::FindFunction("Function IpDrv.McpGroupsManager.OnAddGroupMembersRequestComplete");
	}

	UMcpGroupsManager_execOnAddGroupMembersRequestComplete_Params OnAddGroupMembersRequestComplete_Params;
	memset(&OnAddGroupMembersRequestComplete_Params, 0, sizeof(OnAddGroupMembersRequestComplete_Params));
	OnAddGroupMembersRequestComplete_Params.OriginalRequest = OriginalRequest;
	OnAddGroupMembersRequestComplete_Params.HttpResponse = HttpResponse;
	OnAddGroupMembersRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnAddGroupMembersRequestComplete, &OnAddGroupMembersRequestComplete_Params, nullptr);
}

// Function IpDrv.McpGroupsManager.AddGroupMembers
// [0x400420002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)
// class FString                  GroupId                        (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bRequiresAcceptance            (CPF_Parm)
// class TArray<class FString>    MemberIds                      (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpGroupsManager::AddGroupMembers(const class FString& UniqueUserId, const class FString& GroupId, bool bRequiresAcceptance, class TArray<class FString>& outMemberIds)
{
	static UFunction* uFnAddGroupMembers = nullptr;

	if (!uFnAddGroupMembers)
	{
		uFnAddGroupMembers = UFunction::FindFunction("Function IpDrv.McpGroupsManager.AddGroupMembers");
	}

	UMcpGroupsManager_execAddGroupMembers_Params AddGroupMembers_Params;
	memset(&AddGroupMembers_Params, 0, sizeof(AddGroupMembers_Params));
	memcpy(&AddGroupMembers_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));
	memcpy(&AddGroupMembers_Params.GroupId, &GroupId, sizeof(GroupId));
	AddGroupMembers_Params.bRequiresAcceptance = bRequiresAcceptance;
	memcpy(&AddGroupMembers_Params.MemberIds, &outMemberIds, sizeof(outMemberIds));

	this->ProcessEvent(uFnAddGroupMembers, &AddGroupMembers_Params, nullptr);

	memcpy(&outMemberIds, &AddGroupMembers_Params.MemberIds, sizeof(AddGroupMembers_Params.MemberIds));
}

// Function IpDrv.McpGroupsManager.GetGroupMembers
// [0x400C20002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_HasDefaults | FUNC_AllFlags)
// Parameter Info:
// class FString                  GroupId                        (CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FMcpGroupMember> GroupMembers                   (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpGroupsManager::GetGroupMembers(const class FString& GroupId, class TArray<struct FMcpGroupMember>& outGroupMembers)
{
	static UFunction* uFnGetGroupMembers = nullptr;

	if (!uFnGetGroupMembers)
	{
		uFnGetGroupMembers = UFunction::FindFunction("Function IpDrv.McpGroupsManager.GetGroupMembers");
	}

	UMcpGroupsManager_execGetGroupMembers_Params GetGroupMembers_Params;
	memset(&GetGroupMembers_Params, 0, sizeof(GetGroupMembers_Params));
	memcpy(&GetGroupMembers_Params.GroupId, &GroupId, sizeof(GroupId));
	memcpy(&GetGroupMembers_Params.GroupMembers, &outGroupMembers, sizeof(outGroupMembers));

	this->ProcessEvent(uFnGetGroupMembers, &GetGroupMembers_Params, nullptr);

	memcpy(&outGroupMembers, &GetGroupMembers_Params.GroupMembers, sizeof(GetGroupMembers_Params.GroupMembers));
}

// Function IpDrv.McpGroupsManager.OnQueryGroupMembersRequestComplete
// [0x00120003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   OriginalRequest                (CPF_Parm)
// class UHttpResponseInterface*  HttpResponse                   (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpGroupsManager::OnQueryGroupMembersRequestComplete(class UHttpRequestInterface* OriginalRequest, class UHttpResponseInterface* HttpResponse, bool bWasSuccessful)
{
	static UFunction* uFnOnQueryGroupMembersRequestComplete = nullptr;

	if (!uFnOnQueryGroupMembersRequestComplete)
	{
		uFnOnQueryGroupMembersRequestComplete = UFunction::FindFunction("Function IpDrv.McpGroupsManager.OnQueryGroupMembersRequestComplete");
	}

	UMcpGroupsManager_execOnQueryGroupMembersRequestComplete_Params OnQueryGroupMembersRequestComplete_Params;
	memset(&OnQueryGroupMembersRequestComplete_Params, 0, sizeof(OnQueryGroupMembersRequestComplete_Params));
	OnQueryGroupMembersRequestComplete_Params.OriginalRequest = OriginalRequest;
	OnQueryGroupMembersRequestComplete_Params.HttpResponse = HttpResponse;
	OnQueryGroupMembersRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnQueryGroupMembersRequestComplete, &OnQueryGroupMembersRequestComplete_Params, nullptr);
}

// Function IpDrv.McpGroupsManager.QueryGroupMembers
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)
// class FString                  GroupId                        (CPF_Parm | CPF_NeedCtorLink)

void UMcpGroupsManager::QueryGroupMembers(const class FString& UniqueUserId, const class FString& GroupId)
{
	static UFunction* uFnQueryGroupMembers = nullptr;

	if (!uFnQueryGroupMembers)
	{
		uFnQueryGroupMembers = UFunction::FindFunction("Function IpDrv.McpGroupsManager.QueryGroupMembers");
	}

	UMcpGroupsManager_execQueryGroupMembers_Params QueryGroupMembers_Params;
	memset(&QueryGroupMembers_Params, 0, sizeof(QueryGroupMembers_Params));
	memcpy(&QueryGroupMembers_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));
	memcpy(&QueryGroupMembers_Params.GroupId, &GroupId, sizeof(GroupId));

	this->ProcessEvent(uFnQueryGroupMembers, &QueryGroupMembers_Params, nullptr);
}

// Function IpDrv.McpGroupsManager.GetGroupList
// [0x400420002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// struct FMcpGroupList           GroupList                      (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpGroupsManager::GetGroupList(const class FString& UserId, struct FMcpGroupList& outGroupList)
{
	static UFunction* uFnGetGroupList = nullptr;

	if (!uFnGetGroupList)
	{
		uFnGetGroupList = UFunction::FindFunction("Function IpDrv.McpGroupsManager.GetGroupList");
	}

	UMcpGroupsManager_execGetGroupList_Params GetGroupList_Params;
	memset(&GetGroupList_Params, 0, sizeof(GetGroupList_Params));
	memcpy(&GetGroupList_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&GetGroupList_Params.GroupList, &outGroupList, sizeof(outGroupList));

	this->ProcessEvent(uFnGetGroupList, &GetGroupList_Params, nullptr);

	memcpy(&outGroupList, &GetGroupList_Params.GroupList, sizeof(GetGroupList_Params.GroupList));
}

// Function IpDrv.McpGroupsManager.OnQueryGroupsRequestComplete
// [0x00920003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_Delegate | FUNC_HasDefaults | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   OriginalRequest                (CPF_Parm)
// class UHttpResponseInterface*  HttpResponse                   (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpGroupsManager::OnQueryGroupsRequestComplete(class UHttpRequestInterface* OriginalRequest, class UHttpResponseInterface* HttpResponse, bool bWasSuccessful)
{
	static UFunction* uFnOnQueryGroupsRequestComplete = nullptr;

	if (!uFnOnQueryGroupsRequestComplete)
	{
		uFnOnQueryGroupsRequestComplete = UFunction::FindFunction("Function IpDrv.McpGroupsManager.OnQueryGroupsRequestComplete");
	}

	UMcpGroupsManager_execOnQueryGroupsRequestComplete_Params OnQueryGroupsRequestComplete_Params;
	memset(&OnQueryGroupsRequestComplete_Params, 0, sizeof(OnQueryGroupsRequestComplete_Params));
	OnQueryGroupsRequestComplete_Params.OriginalRequest = OriginalRequest;
	OnQueryGroupsRequestComplete_Params.HttpResponse = HttpResponse;
	OnQueryGroupsRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnQueryGroupsRequestComplete, &OnQueryGroupsRequestComplete_Params, nullptr);
}

// Function IpDrv.McpGroupsManager.QueryGroups
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  RequesterId                    (CPF_Parm | CPF_NeedCtorLink)

void UMcpGroupsManager::QueryGroups(const class FString& RequesterId)
{
	static UFunction* uFnQueryGroups = nullptr;

	if (!uFnQueryGroups)
	{
		uFnQueryGroups = UFunction::FindFunction("Function IpDrv.McpGroupsManager.QueryGroups");
	}

	UMcpGroupsManager_execQueryGroups_Params QueryGroups_Params;
	memset(&QueryGroups_Params, 0, sizeof(QueryGroups_Params));
	memcpy(&QueryGroups_Params.RequesterId, &RequesterId, sizeof(RequesterId));

	this->ProcessEvent(uFnQueryGroups, &QueryGroups_Params, nullptr);
}

// Function IpDrv.McpGroupsManager.OnDeleteGroupRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   OriginalRequest                (CPF_Parm)
// class UHttpResponseInterface*  HttpResponse                   (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpGroupsManager::OnDeleteGroupRequestComplete(class UHttpRequestInterface* OriginalRequest, class UHttpResponseInterface* HttpResponse, bool bWasSuccessful)
{
	static UFunction* uFnOnDeleteGroupRequestComplete = nullptr;

	if (!uFnOnDeleteGroupRequestComplete)
	{
		uFnOnDeleteGroupRequestComplete = UFunction::FindFunction("Function IpDrv.McpGroupsManager.OnDeleteGroupRequestComplete");
	}

	UMcpGroupsManager_execOnDeleteGroupRequestComplete_Params OnDeleteGroupRequestComplete_Params;
	memset(&OnDeleteGroupRequestComplete_Params, 0, sizeof(OnDeleteGroupRequestComplete_Params));
	OnDeleteGroupRequestComplete_Params.OriginalRequest = OriginalRequest;
	OnDeleteGroupRequestComplete_Params.HttpResponse = HttpResponse;
	OnDeleteGroupRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnDeleteGroupRequestComplete, &OnDeleteGroupRequestComplete_Params, nullptr);
}

// Function IpDrv.McpGroupsManager.DeleteGroup
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)
// class FString                  GroupId                        (CPF_Parm | CPF_NeedCtorLink)

void UMcpGroupsManager::DeleteGroup(const class FString& UniqueUserId, const class FString& GroupId)
{
	static UFunction* uFnDeleteGroup = nullptr;

	if (!uFnDeleteGroup)
	{
		uFnDeleteGroup = UFunction::FindFunction("Function IpDrv.McpGroupsManager.DeleteGroup");
	}

	UMcpGroupsManager_execDeleteGroup_Params DeleteGroup_Params;
	memset(&DeleteGroup_Params, 0, sizeof(DeleteGroup_Params));
	memcpy(&DeleteGroup_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));
	memcpy(&DeleteGroup_Params.GroupId, &GroupId, sizeof(GroupId));

	this->ProcessEvent(uFnDeleteGroup, &DeleteGroup_Params, nullptr);
}

// Function IpDrv.McpGroupsManager.OnCreateGroupRequestComplete
// [0x00820003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasDefaults | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   CreateGroupRequest             (CPF_Parm)
// class UHttpResponseInterface*  HttpResponse                   (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpGroupsManager::OnCreateGroupRequestComplete(class UHttpRequestInterface* CreateGroupRequest, class UHttpResponseInterface* HttpResponse, bool bWasSuccessful)
{
	static UFunction* uFnOnCreateGroupRequestComplete = nullptr;

	if (!uFnOnCreateGroupRequestComplete)
	{
		uFnOnCreateGroupRequestComplete = UFunction::FindFunction("Function IpDrv.McpGroupsManager.OnCreateGroupRequestComplete");
	}

	UMcpGroupsManager_execOnCreateGroupRequestComplete_Params OnCreateGroupRequestComplete_Params;
	memset(&OnCreateGroupRequestComplete_Params, 0, sizeof(OnCreateGroupRequestComplete_Params));
	OnCreateGroupRequestComplete_Params.CreateGroupRequest = CreateGroupRequest;
	OnCreateGroupRequestComplete_Params.HttpResponse = HttpResponse;
	OnCreateGroupRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnCreateGroupRequestComplete, &OnCreateGroupRequestComplete_Params, nullptr);
}

// Function IpDrv.McpGroupsManager.CreateGroup
// [0x400820002] (FUNC_Defined | FUNC_Public | FUNC_HasDefaults | FUNC_AllFlags)
// Parameter Info:
// class FString                  UniqueUserId                   (CPF_Parm | CPF_NeedCtorLink)
// class FString                  GroupName                      (CPF_Parm | CPF_NeedCtorLink)

void UMcpGroupsManager::CreateGroup(const class FString& UniqueUserId, const class FString& GroupName)
{
	static UFunction* uFnCreateGroup = nullptr;

	if (!uFnCreateGroup)
	{
		uFnCreateGroup = UFunction::FindFunction("Function IpDrv.McpGroupsManager.CreateGroup");
	}

	UMcpGroupsManager_execCreateGroup_Params CreateGroup_Params;
	memset(&CreateGroup_Params, 0, sizeof(CreateGroup_Params));
	memcpy(&CreateGroup_Params.UniqueUserId, &UniqueUserId, sizeof(UniqueUserId));
	memcpy(&CreateGroup_Params.GroupName, &GroupName, sizeof(GroupName));

	this->ProcessEvent(uFnCreateGroup, &CreateGroup_Params, nullptr);
}

// Function IpDrv.McpIdMappingBase.GetIdMappings
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  ExternalType                   (CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FMcpIdMapping> IDMappings                     (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpIdMappingBase::GetIdMappings(const class FString& ExternalType, class TArray<struct FMcpIdMapping>& outIDMappings)
{
	static UFunction* uFnGetIdMappings = nullptr;

	if (!uFnGetIdMappings)
	{
		uFnGetIdMappings = UFunction::FindFunction("Function IpDrv.McpIdMappingBase.GetIdMappings");
	}

	UMcpIdMappingBase_execGetIdMappings_Params GetIdMappings_Params;
	memset(&GetIdMappings_Params, 0, sizeof(GetIdMappings_Params));
	memcpy(&GetIdMappings_Params.ExternalType, &ExternalType, sizeof(ExternalType));
	memcpy(&GetIdMappings_Params.IDMappings, &outIDMappings, sizeof(outIDMappings));

	this->ProcessEvent(uFnGetIdMappings, &GetIdMappings_Params, nullptr);

	memcpy(&outIDMappings, &GetIdMappings_Params.IDMappings, sizeof(GetIdMappings_Params.IDMappings));
}

// Function IpDrv.McpIdMappingBase.OnQueryMappingsComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  ExternalType                   (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpIdMappingBase::OnQueryMappingsComplete(const class FString& ExternalType, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnQueryMappingsComplete = nullptr;

	if (!uFnOnQueryMappingsComplete)
	{
		uFnOnQueryMappingsComplete = UFunction::FindFunction("Function IpDrv.McpIdMappingBase.OnQueryMappingsComplete");
	}

	UMcpIdMappingBase_execOnQueryMappingsComplete_Params OnQueryMappingsComplete_Params;
	memset(&OnQueryMappingsComplete_Params, 0, sizeof(OnQueryMappingsComplete_Params));
	memcpy(&OnQueryMappingsComplete_Params.ExternalType, &ExternalType, sizeof(ExternalType));
	OnQueryMappingsComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnQueryMappingsComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnQueryMappingsComplete, &OnQueryMappingsComplete_Params, nullptr);
}

// Function IpDrv.McpIdMappingBase.QueryMappings
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  ExternalType                   (CPF_Parm | CPF_NeedCtorLink)
// class TArray<class FString>    ExternalIds                    (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpIdMappingBase::QueryMappings(const class FString& ExternalType, class TArray<class FString>& outExternalIds)
{
	static UFunction* uFnQueryMappings = nullptr;

	if (!uFnQueryMappings)
	{
		uFnQueryMappings = UFunction::FindFunction("Function IpDrv.McpIdMappingBase.QueryMappings");
	}

	UMcpIdMappingBase_execQueryMappings_Params QueryMappings_Params;
	memset(&QueryMappings_Params, 0, sizeof(QueryMappings_Params));
	memcpy(&QueryMappings_Params.ExternalType, &ExternalType, sizeof(ExternalType));
	memcpy(&QueryMappings_Params.ExternalIds, &outExternalIds, sizeof(outExternalIds));

	this->ProcessEvent(uFnQueryMappings, &QueryMappings_Params, nullptr);

	memcpy(&outExternalIds, &QueryMappings_Params.ExternalIds, sizeof(QueryMappings_Params.ExternalIds));
}

// Function IpDrv.McpIdMappingBase.OnAddMappingComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  ExternalId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  ExternalType                   (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpIdMappingBase::OnAddMappingComplete(const class FString& McpId, const class FString& ExternalId, const class FString& ExternalType, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnAddMappingComplete = nullptr;

	if (!uFnOnAddMappingComplete)
	{
		uFnOnAddMappingComplete = UFunction::FindFunction("Function IpDrv.McpIdMappingBase.OnAddMappingComplete");
	}

	UMcpIdMappingBase_execOnAddMappingComplete_Params OnAddMappingComplete_Params;
	memset(&OnAddMappingComplete_Params, 0, sizeof(OnAddMappingComplete_Params));
	memcpy(&OnAddMappingComplete_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&OnAddMappingComplete_Params.ExternalId, &ExternalId, sizeof(ExternalId));
	memcpy(&OnAddMappingComplete_Params.ExternalType, &ExternalType, sizeof(ExternalType));
	OnAddMappingComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnAddMappingComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnAddMappingComplete, &OnAddMappingComplete_Params, nullptr);
}

// Function IpDrv.McpIdMappingBase.AddMapping
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  ExternalId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  ExternalType                   (CPF_Parm | CPF_NeedCtorLink)

void UMcpIdMappingBase::AddMapping(const class FString& McpId, const class FString& ExternalId, const class FString& ExternalType)
{
	static UFunction* uFnAddMapping = nullptr;

	if (!uFnAddMapping)
	{
		uFnAddMapping = UFunction::FindFunction("Function IpDrv.McpIdMappingBase.AddMapping");
	}

	UMcpIdMappingBase_execAddMapping_Params AddMapping_Params;
	memset(&AddMapping_Params, 0, sizeof(AddMapping_Params));
	memcpy(&AddMapping_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&AddMapping_Params.ExternalId, &ExternalId, sizeof(ExternalId));
	memcpy(&AddMapping_Params.ExternalType, &ExternalType, sizeof(ExternalType));

	this->ProcessEvent(uFnAddMapping, &AddMapping_Params, nullptr);
}

// Function IpDrv.McpIdMappingBase.CreateInstance
// [0x00022003] (FUNC_Final | FUNC_Defined | FUNC_Static | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UMcpIdMappingBase*       ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

class UMcpIdMappingBase* UMcpIdMappingBase::CreateInstance()
{
	static UFunction* uFnCreateInstance = nullptr;

	if (!uFnCreateInstance)
	{
		uFnCreateInstance = UFunction::FindFunction("Function IpDrv.McpIdMappingBase.CreateInstance");
	}

	UMcpIdMappingBase_execCreateInstance_Params CreateInstance_Params;
	memset(&CreateInstance_Params, 0, sizeof(CreateInstance_Params));

	UMcpIdMappingBase::StaticClass()->ProcessEvent(uFnCreateInstance, &CreateInstance_Params, nullptr);

	return CreateInstance_Params.ReturnValue;
}

// Function IpDrv.McpIdMappingManager.GetIdMappings
// [0x400420002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  ExternalType                   (CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FMcpIdMapping> IDMappings                     (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpIdMappingManager::GetIdMappings(const class FString& ExternalType, class TArray<struct FMcpIdMapping>& outIDMappings)
{
	static UFunction* uFnGetIdMappings = nullptr;

	if (!uFnGetIdMappings)
	{
		uFnGetIdMappings = UFunction::FindFunction("Function IpDrv.McpIdMappingManager.GetIdMappings");
	}

	UMcpIdMappingManager_execGetIdMappings_Params GetIdMappings_Params;
	memset(&GetIdMappings_Params, 0, sizeof(GetIdMappings_Params));
	memcpy(&GetIdMappings_Params.ExternalType, &ExternalType, sizeof(ExternalType));
	memcpy(&GetIdMappings_Params.IDMappings, &outIDMappings, sizeof(outIDMappings));

	this->ProcessEvent(uFnGetIdMappings, &GetIdMappings_Params, nullptr);

	memcpy(&outIDMappings, &GetIdMappings_Params.IDMappings, sizeof(GetIdMappings_Params.IDMappings));
}

// Function IpDrv.McpIdMappingManager.OnQueryMappingsRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpIdMappingManager::OnQueryMappingsRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnQueryMappingsRequestComplete = nullptr;

	if (!uFnOnQueryMappingsRequestComplete)
	{
		uFnOnQueryMappingsRequestComplete = UFunction::FindFunction("Function IpDrv.McpIdMappingManager.OnQueryMappingsRequestComplete");
	}

	UMcpIdMappingManager_execOnQueryMappingsRequestComplete_Params OnQueryMappingsRequestComplete_Params;
	memset(&OnQueryMappingsRequestComplete_Params, 0, sizeof(OnQueryMappingsRequestComplete_Params));
	OnQueryMappingsRequestComplete_Params.Request = Request;
	OnQueryMappingsRequestComplete_Params.Response = Response;
	OnQueryMappingsRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnQueryMappingsRequestComplete, &OnQueryMappingsRequestComplete_Params, nullptr);
}

// Function IpDrv.McpIdMappingManager.QueryMappings
// [0x400420002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  ExternalType                   (CPF_Parm | CPF_NeedCtorLink)
// class TArray<class FString>    ExternalIds                    (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpIdMappingManager::QueryMappings(const class FString& ExternalType, class TArray<class FString>& outExternalIds)
{
	static UFunction* uFnQueryMappings = nullptr;

	if (!uFnQueryMappings)
	{
		uFnQueryMappings = UFunction::FindFunction("Function IpDrv.McpIdMappingManager.QueryMappings");
	}

	UMcpIdMappingManager_execQueryMappings_Params QueryMappings_Params;
	memset(&QueryMappings_Params, 0, sizeof(QueryMappings_Params));
	memcpy(&QueryMappings_Params.ExternalType, &ExternalType, sizeof(ExternalType));
	memcpy(&QueryMappings_Params.ExternalIds, &outExternalIds, sizeof(outExternalIds));

	this->ProcessEvent(uFnQueryMappings, &QueryMappings_Params, nullptr);

	memcpy(&outExternalIds, &QueryMappings_Params.ExternalIds, sizeof(QueryMappings_Params.ExternalIds));
}

// Function IpDrv.McpIdMappingManager.OnAddMappingRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpIdMappingManager::OnAddMappingRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnAddMappingRequestComplete = nullptr;

	if (!uFnOnAddMappingRequestComplete)
	{
		uFnOnAddMappingRequestComplete = UFunction::FindFunction("Function IpDrv.McpIdMappingManager.OnAddMappingRequestComplete");
	}

	UMcpIdMappingManager_execOnAddMappingRequestComplete_Params OnAddMappingRequestComplete_Params;
	memset(&OnAddMappingRequestComplete_Params, 0, sizeof(OnAddMappingRequestComplete_Params));
	OnAddMappingRequestComplete_Params.Request = Request;
	OnAddMappingRequestComplete_Params.Response = Response;
	OnAddMappingRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnAddMappingRequestComplete, &OnAddMappingRequestComplete_Params, nullptr);
}

// Function IpDrv.McpIdMappingManager.AddMapping
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  ExternalId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  ExternalType                   (CPF_Parm | CPF_NeedCtorLink)

void UMcpIdMappingManager::AddMapping(const class FString& McpId, const class FString& ExternalId, const class FString& ExternalType)
{
	static UFunction* uFnAddMapping = nullptr;

	if (!uFnAddMapping)
	{
		uFnAddMapping = UFunction::FindFunction("Function IpDrv.McpIdMappingManager.AddMapping");
	}

	UMcpIdMappingManager_execAddMapping_Params AddMapping_Params;
	memset(&AddMapping_Params, 0, sizeof(AddMapping_Params));
	memcpy(&AddMapping_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&AddMapping_Params.ExternalId, &ExternalId, sizeof(ExternalId));
	memcpy(&AddMapping_Params.ExternalType, &ExternalType, sizeof(ExternalType));

	this->ProcessEvent(uFnAddMapping, &AddMapping_Params, nullptr);
}

// Function IpDrv.McpManagedValueManagerBase.OnDeleteValueComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlot                       (CPF_Parm | CPF_NeedCtorLink)
// class FName                    ValueId                        (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpManagedValueManagerBase::OnDeleteValueComplete(const class FString& McpId, const class FString& SaveSlot, const class FName& ValueId, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnDeleteValueComplete = nullptr;

	if (!uFnOnDeleteValueComplete)
	{
		uFnOnDeleteValueComplete = UFunction::FindFunction("Function IpDrv.McpManagedValueManagerBase.OnDeleteValueComplete");
	}

	UMcpManagedValueManagerBase_execOnDeleteValueComplete_Params OnDeleteValueComplete_Params;
	memset(&OnDeleteValueComplete_Params, 0, sizeof(OnDeleteValueComplete_Params));
	memcpy(&OnDeleteValueComplete_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&OnDeleteValueComplete_Params.SaveSlot, &SaveSlot, sizeof(SaveSlot));
	memcpy(&OnDeleteValueComplete_Params.ValueId, &ValueId, sizeof(ValueId));
	OnDeleteValueComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnDeleteValueComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnDeleteValueComplete, &OnDeleteValueComplete_Params, nullptr);
}

// Function IpDrv.McpManagedValueManagerBase.DeleteValue
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlot                       (CPF_Parm | CPF_NeedCtorLink)
// class FName                    ValueId                        (CPF_Parm)

void UMcpManagedValueManagerBase::DeleteValue(const class FString& McpId, const class FString& SaveSlot, const class FName& ValueId)
{
	static UFunction* uFnDeleteValue = nullptr;

	if (!uFnDeleteValue)
	{
		uFnDeleteValue = UFunction::FindFunction("Function IpDrv.McpManagedValueManagerBase.DeleteValue");
	}

	UMcpManagedValueManagerBase_execDeleteValue_Params DeleteValue_Params;
	memset(&DeleteValue_Params, 0, sizeof(DeleteValue_Params));
	memcpy(&DeleteValue_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&DeleteValue_Params.SaveSlot, &SaveSlot, sizeof(SaveSlot));
	memcpy(&DeleteValue_Params.ValueId, &ValueId, sizeof(ValueId));

	this->ProcessEvent(uFnDeleteValue, &DeleteValue_Params, nullptr);
}

// Function IpDrv.McpManagedValueManagerBase.OnUpdateValueComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlot                       (CPF_Parm | CPF_NeedCtorLink)
// class FName                    ValueId                        (CPF_Parm)
// int32_t                        Value                          (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpManagedValueManagerBase::OnUpdateValueComplete(const class FString& McpId, const class FString& SaveSlot, const class FName& ValueId, int32_t Value, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnUpdateValueComplete = nullptr;

	if (!uFnOnUpdateValueComplete)
	{
		uFnOnUpdateValueComplete = UFunction::FindFunction("Function IpDrv.McpManagedValueManagerBase.OnUpdateValueComplete");
	}

	UMcpManagedValueManagerBase_execOnUpdateValueComplete_Params OnUpdateValueComplete_Params;
	memset(&OnUpdateValueComplete_Params, 0, sizeof(OnUpdateValueComplete_Params));
	memcpy(&OnUpdateValueComplete_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&OnUpdateValueComplete_Params.SaveSlot, &SaveSlot, sizeof(SaveSlot));
	memcpy(&OnUpdateValueComplete_Params.ValueId, &ValueId, sizeof(ValueId));
	OnUpdateValueComplete_Params.Value = Value;
	OnUpdateValueComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnUpdateValueComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnUpdateValueComplete, &OnUpdateValueComplete_Params, nullptr);
}

// Function IpDrv.McpManagedValueManagerBase.UpdateValue
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlot                       (CPF_Parm | CPF_NeedCtorLink)
// class FName                    ValueId                        (CPF_Parm)
// int32_t                        Value                          (CPF_Parm)

void UMcpManagedValueManagerBase::UpdateValue(const class FString& McpId, const class FString& SaveSlot, const class FName& ValueId, int32_t Value)
{
	static UFunction* uFnUpdateValue = nullptr;

	if (!uFnUpdateValue)
	{
		uFnUpdateValue = UFunction::FindFunction("Function IpDrv.McpManagedValueManagerBase.UpdateValue");
	}

	UMcpManagedValueManagerBase_execUpdateValue_Params UpdateValue_Params;
	memset(&UpdateValue_Params, 0, sizeof(UpdateValue_Params));
	memcpy(&UpdateValue_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&UpdateValue_Params.SaveSlot, &SaveSlot, sizeof(SaveSlot));
	memcpy(&UpdateValue_Params.ValueId, &ValueId, sizeof(ValueId));
	UpdateValue_Params.Value = Value;

	this->ProcessEvent(uFnUpdateValue, &UpdateValue_Params, nullptr);
}

// Function IpDrv.McpManagedValueManagerBase.GetValue
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlot                       (CPF_Parm | CPF_NeedCtorLink)
// class FName                    ValueId                        (CPF_Parm)

int32_t UMcpManagedValueManagerBase::GetValue(const class FString& McpId, const class FString& SaveSlot, const class FName& ValueId)
{
	static UFunction* uFnGetValue = nullptr;

	if (!uFnGetValue)
	{
		uFnGetValue = UFunction::FindFunction("Function IpDrv.McpManagedValueManagerBase.GetValue");
	}

	UMcpManagedValueManagerBase_execGetValue_Params GetValue_Params;
	memset(&GetValue_Params, 0, sizeof(GetValue_Params));
	memcpy(&GetValue_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&GetValue_Params.SaveSlot, &SaveSlot, sizeof(SaveSlot));
	memcpy(&GetValue_Params.ValueId, &ValueId, sizeof(ValueId));

	this->ProcessEvent(uFnGetValue, &GetValue_Params, nullptr);

	return GetValue_Params.ReturnValue;
}

// Function IpDrv.McpManagedValueManagerBase.GetValues
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class TArray<struct FManagedValue> ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlot                       (CPF_Parm | CPF_NeedCtorLink)

class TArray<struct FManagedValue> UMcpManagedValueManagerBase::GetValues(const class FString& McpId, const class FString& SaveSlot)
{
	static UFunction* uFnGetValues = nullptr;

	if (!uFnGetValues)
	{
		uFnGetValues = UFunction::FindFunction("Function IpDrv.McpManagedValueManagerBase.GetValues");
	}

	UMcpManagedValueManagerBase_execGetValues_Params GetValues_Params;
	memset(&GetValues_Params, 0, sizeof(GetValues_Params));
	memcpy(&GetValues_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&GetValues_Params.SaveSlot, &SaveSlot, sizeof(SaveSlot));

	this->ProcessEvent(uFnGetValues, &GetValues_Params, nullptr);

	return GetValues_Params.ReturnValue;
}

// Function IpDrv.McpManagedValueManagerBase.OnReadSaveSlotComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlot                       (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpManagedValueManagerBase::OnReadSaveSlotComplete(const class FString& McpId, const class FString& SaveSlot, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnReadSaveSlotComplete = nullptr;

	if (!uFnOnReadSaveSlotComplete)
	{
		uFnOnReadSaveSlotComplete = UFunction::FindFunction("Function IpDrv.McpManagedValueManagerBase.OnReadSaveSlotComplete");
	}

	UMcpManagedValueManagerBase_execOnReadSaveSlotComplete_Params OnReadSaveSlotComplete_Params;
	memset(&OnReadSaveSlotComplete_Params, 0, sizeof(OnReadSaveSlotComplete_Params));
	memcpy(&OnReadSaveSlotComplete_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&OnReadSaveSlotComplete_Params.SaveSlot, &SaveSlot, sizeof(SaveSlot));
	OnReadSaveSlotComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnReadSaveSlotComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnReadSaveSlotComplete, &OnReadSaveSlotComplete_Params, nullptr);
}

// Function IpDrv.McpManagedValueManagerBase.ReadSaveSlot
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlot                       (CPF_Parm | CPF_NeedCtorLink)

void UMcpManagedValueManagerBase::ReadSaveSlot(const class FString& McpId, const class FString& SaveSlot)
{
	static UFunction* uFnReadSaveSlot = nullptr;

	if (!uFnReadSaveSlot)
	{
		uFnReadSaveSlot = UFunction::FindFunction("Function IpDrv.McpManagedValueManagerBase.ReadSaveSlot");
	}

	UMcpManagedValueManagerBase_execReadSaveSlot_Params ReadSaveSlot_Params;
	memset(&ReadSaveSlot_Params, 0, sizeof(ReadSaveSlot_Params));
	memcpy(&ReadSaveSlot_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&ReadSaveSlot_Params.SaveSlot, &SaveSlot, sizeof(SaveSlot));

	this->ProcessEvent(uFnReadSaveSlot, &ReadSaveSlot_Params, nullptr);
}

// Function IpDrv.McpManagedValueManagerBase.OnCreateSaveSlotComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlot                       (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpManagedValueManagerBase::OnCreateSaveSlotComplete(const class FString& McpId, const class FString& SaveSlot, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnCreateSaveSlotComplete = nullptr;

	if (!uFnOnCreateSaveSlotComplete)
	{
		uFnOnCreateSaveSlotComplete = UFunction::FindFunction("Function IpDrv.McpManagedValueManagerBase.OnCreateSaveSlotComplete");
	}

	UMcpManagedValueManagerBase_execOnCreateSaveSlotComplete_Params OnCreateSaveSlotComplete_Params;
	memset(&OnCreateSaveSlotComplete_Params, 0, sizeof(OnCreateSaveSlotComplete_Params));
	memcpy(&OnCreateSaveSlotComplete_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&OnCreateSaveSlotComplete_Params.SaveSlot, &SaveSlot, sizeof(SaveSlot));
	OnCreateSaveSlotComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnCreateSaveSlotComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnCreateSaveSlotComplete, &OnCreateSaveSlotComplete_Params, nullptr);
}

// Function IpDrv.McpManagedValueManagerBase.CreateSaveSlot
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlot                       (CPF_Parm | CPF_NeedCtorLink)

void UMcpManagedValueManagerBase::CreateSaveSlot(const class FString& McpId, const class FString& SaveSlot)
{
	static UFunction* uFnCreateSaveSlot = nullptr;

	if (!uFnCreateSaveSlot)
	{
		uFnCreateSaveSlot = UFunction::FindFunction("Function IpDrv.McpManagedValueManagerBase.CreateSaveSlot");
	}

	UMcpManagedValueManagerBase_execCreateSaveSlot_Params CreateSaveSlot_Params;
	memset(&CreateSaveSlot_Params, 0, sizeof(CreateSaveSlot_Params));
	memcpy(&CreateSaveSlot_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&CreateSaveSlot_Params.SaveSlot, &SaveSlot, sizeof(SaveSlot));

	this->ProcessEvent(uFnCreateSaveSlot, &CreateSaveSlot_Params, nullptr);
}

// Function IpDrv.McpManagedValueManagerBase.CreateInstance
// [0x00022003] (FUNC_Final | FUNC_Defined | FUNC_Static | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UMcpManagedValueManagerBase* ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

class UMcpManagedValueManagerBase* UMcpManagedValueManagerBase::CreateInstance()
{
	static UFunction* uFnCreateInstance = nullptr;

	if (!uFnCreateInstance)
	{
		uFnCreateInstance = UFunction::FindFunction("Function IpDrv.McpManagedValueManagerBase.CreateInstance");
	}

	UMcpManagedValueManagerBase_execCreateInstance_Params CreateInstance_Params;
	memset(&CreateInstance_Params, 0, sizeof(CreateInstance_Params));

	UMcpManagedValueManagerBase::StaticClass()->ProcessEvent(uFnCreateInstance, &CreateInstance_Params, nullptr);

	return CreateInstance_Params.ReturnValue;
}

// Function IpDrv.McpManagedValueManager.OnDeleteValueRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpManagedValueManager::OnDeleteValueRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnDeleteValueRequestComplete = nullptr;

	if (!uFnOnDeleteValueRequestComplete)
	{
		uFnOnDeleteValueRequestComplete = UFunction::FindFunction("Function IpDrv.McpManagedValueManager.OnDeleteValueRequestComplete");
	}

	UMcpManagedValueManager_execOnDeleteValueRequestComplete_Params OnDeleteValueRequestComplete_Params;
	memset(&OnDeleteValueRequestComplete_Params, 0, sizeof(OnDeleteValueRequestComplete_Params));
	OnDeleteValueRequestComplete_Params.Request = Request;
	OnDeleteValueRequestComplete_Params.Response = Response;
	OnDeleteValueRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnDeleteValueRequestComplete, &OnDeleteValueRequestComplete_Params, nullptr);
}

// Function IpDrv.McpManagedValueManager.DeleteValue
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlot                       (CPF_Parm | CPF_NeedCtorLink)
// class FName                    ValueId                        (CPF_Parm)

void UMcpManagedValueManager::DeleteValue(const class FString& McpId, const class FString& SaveSlot, const class FName& ValueId)
{
	static UFunction* uFnDeleteValue = nullptr;

	if (!uFnDeleteValue)
	{
		uFnDeleteValue = UFunction::FindFunction("Function IpDrv.McpManagedValueManager.DeleteValue");
	}

	UMcpManagedValueManager_execDeleteValue_Params DeleteValue_Params;
	memset(&DeleteValue_Params, 0, sizeof(DeleteValue_Params));
	memcpy(&DeleteValue_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&DeleteValue_Params.SaveSlot, &SaveSlot, sizeof(SaveSlot));
	memcpy(&DeleteValue_Params.ValueId, &ValueId, sizeof(ValueId));

	this->ProcessEvent(uFnDeleteValue, &DeleteValue_Params, nullptr);
}

// Function IpDrv.McpManagedValueManager.OnUpdateValueRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpManagedValueManager::OnUpdateValueRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnUpdateValueRequestComplete = nullptr;

	if (!uFnOnUpdateValueRequestComplete)
	{
		uFnOnUpdateValueRequestComplete = UFunction::FindFunction("Function IpDrv.McpManagedValueManager.OnUpdateValueRequestComplete");
	}

	UMcpManagedValueManager_execOnUpdateValueRequestComplete_Params OnUpdateValueRequestComplete_Params;
	memset(&OnUpdateValueRequestComplete_Params, 0, sizeof(OnUpdateValueRequestComplete_Params));
	OnUpdateValueRequestComplete_Params.Request = Request;
	OnUpdateValueRequestComplete_Params.Response = Response;
	OnUpdateValueRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnUpdateValueRequestComplete, &OnUpdateValueRequestComplete_Params, nullptr);
}

// Function IpDrv.McpManagedValueManager.UpdateValue
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlot                       (CPF_Parm | CPF_NeedCtorLink)
// class FName                    ValueId                        (CPF_Parm)
// int32_t                        Value                          (CPF_Parm)

void UMcpManagedValueManager::UpdateValue(const class FString& McpId, const class FString& SaveSlot, const class FName& ValueId, int32_t Value)
{
	static UFunction* uFnUpdateValue = nullptr;

	if (!uFnUpdateValue)
	{
		uFnUpdateValue = UFunction::FindFunction("Function IpDrv.McpManagedValueManager.UpdateValue");
	}

	UMcpManagedValueManager_execUpdateValue_Params UpdateValue_Params;
	memset(&UpdateValue_Params, 0, sizeof(UpdateValue_Params));
	memcpy(&UpdateValue_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&UpdateValue_Params.SaveSlot, &SaveSlot, sizeof(SaveSlot));
	memcpy(&UpdateValue_Params.ValueId, &ValueId, sizeof(ValueId));
	UpdateValue_Params.Value = Value;

	this->ProcessEvent(uFnUpdateValue, &UpdateValue_Params, nullptr);
}

// Function IpDrv.McpManagedValueManager.GetValue
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlot                       (CPF_Parm | CPF_NeedCtorLink)
// class FName                    ValueId                        (CPF_Parm)

int32_t UMcpManagedValueManager::GetValue(const class FString& McpId, const class FString& SaveSlot, const class FName& ValueId)
{
	static UFunction* uFnGetValue = nullptr;

	if (!uFnGetValue)
	{
		uFnGetValue = UFunction::FindFunction("Function IpDrv.McpManagedValueManager.GetValue");
	}

	UMcpManagedValueManager_execGetValue_Params GetValue_Params;
	memset(&GetValue_Params, 0, sizeof(GetValue_Params));
	memcpy(&GetValue_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&GetValue_Params.SaveSlot, &SaveSlot, sizeof(SaveSlot));
	memcpy(&GetValue_Params.ValueId, &ValueId, sizeof(ValueId));

	this->ProcessEvent(uFnGetValue, &GetValue_Params, nullptr);

	return GetValue_Params.ReturnValue;
}

// Function IpDrv.McpManagedValueManager.GetValues
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class TArray<struct FManagedValue> ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlot                       (CPF_Parm | CPF_NeedCtorLink)

class TArray<struct FManagedValue> UMcpManagedValueManager::GetValues(const class FString& McpId, const class FString& SaveSlot)
{
	static UFunction* uFnGetValues = nullptr;

	if (!uFnGetValues)
	{
		uFnGetValues = UFunction::FindFunction("Function IpDrv.McpManagedValueManager.GetValues");
	}

	UMcpManagedValueManager_execGetValues_Params GetValues_Params;
	memset(&GetValues_Params, 0, sizeof(GetValues_Params));
	memcpy(&GetValues_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&GetValues_Params.SaveSlot, &SaveSlot, sizeof(SaveSlot));

	this->ProcessEvent(uFnGetValues, &GetValues_Params, nullptr);

	return GetValues_Params.ReturnValue;
}

// Function IpDrv.McpManagedValueManager.OnReadSaveSlotRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpManagedValueManager::OnReadSaveSlotRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnReadSaveSlotRequestComplete = nullptr;

	if (!uFnOnReadSaveSlotRequestComplete)
	{
		uFnOnReadSaveSlotRequestComplete = UFunction::FindFunction("Function IpDrv.McpManagedValueManager.OnReadSaveSlotRequestComplete");
	}

	UMcpManagedValueManager_execOnReadSaveSlotRequestComplete_Params OnReadSaveSlotRequestComplete_Params;
	memset(&OnReadSaveSlotRequestComplete_Params, 0, sizeof(OnReadSaveSlotRequestComplete_Params));
	OnReadSaveSlotRequestComplete_Params.Request = Request;
	OnReadSaveSlotRequestComplete_Params.Response = Response;
	OnReadSaveSlotRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnReadSaveSlotRequestComplete, &OnReadSaveSlotRequestComplete_Params, nullptr);
}

// Function IpDrv.McpManagedValueManager.ReadSaveSlot
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlot                       (CPF_Parm | CPF_NeedCtorLink)

void UMcpManagedValueManager::ReadSaveSlot(const class FString& McpId, const class FString& SaveSlot)
{
	static UFunction* uFnReadSaveSlot = nullptr;

	if (!uFnReadSaveSlot)
	{
		uFnReadSaveSlot = UFunction::FindFunction("Function IpDrv.McpManagedValueManager.ReadSaveSlot");
	}

	UMcpManagedValueManager_execReadSaveSlot_Params ReadSaveSlot_Params;
	memset(&ReadSaveSlot_Params, 0, sizeof(ReadSaveSlot_Params));
	memcpy(&ReadSaveSlot_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&ReadSaveSlot_Params.SaveSlot, &SaveSlot, sizeof(SaveSlot));

	this->ProcessEvent(uFnReadSaveSlot, &ReadSaveSlot_Params, nullptr);
}

// Function IpDrv.McpManagedValueManager.ParseValuesForSaveSlot
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlot                       (CPF_Parm | CPF_NeedCtorLink)
// class FString                  JsonPayload                    (CPF_Parm | CPF_NeedCtorLink)

void UMcpManagedValueManager::ParseValuesForSaveSlot(const class FString& McpId, const class FString& SaveSlot, const class FString& JsonPayload)
{
	static UFunction* uFnParseValuesForSaveSlot = nullptr;

	if (!uFnParseValuesForSaveSlot)
	{
		uFnParseValuesForSaveSlot = UFunction::FindFunction("Function IpDrv.McpManagedValueManager.ParseValuesForSaveSlot");
	}

	UMcpManagedValueManager_execParseValuesForSaveSlot_Params ParseValuesForSaveSlot_Params;
	memset(&ParseValuesForSaveSlot_Params, 0, sizeof(ParseValuesForSaveSlot_Params));
	memcpy(&ParseValuesForSaveSlot_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&ParseValuesForSaveSlot_Params.SaveSlot, &SaveSlot, sizeof(SaveSlot));
	memcpy(&ParseValuesForSaveSlot_Params.JsonPayload, &JsonPayload, sizeof(JsonPayload));

	this->ProcessEvent(uFnParseValuesForSaveSlot, &ParseValuesForSaveSlot_Params, nullptr);
}

// Function IpDrv.McpManagedValueManager.FindSaveSlotIndex
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlot                       (CPF_Parm | CPF_NeedCtorLink)

int32_t UMcpManagedValueManager::FindSaveSlotIndex(const class FString& McpId, const class FString& SaveSlot)
{
	static UFunction* uFnFindSaveSlotIndex = nullptr;

	if (!uFnFindSaveSlotIndex)
	{
		uFnFindSaveSlotIndex = UFunction::FindFunction("Function IpDrv.McpManagedValueManager.FindSaveSlotIndex");
	}

	UMcpManagedValueManager_execFindSaveSlotIndex_Params FindSaveSlotIndex_Params;
	memset(&FindSaveSlotIndex_Params, 0, sizeof(FindSaveSlotIndex_Params));
	memcpy(&FindSaveSlotIndex_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&FindSaveSlotIndex_Params.SaveSlot, &SaveSlot, sizeof(SaveSlot));

	this->ProcessEvent(uFnFindSaveSlotIndex, &FindSaveSlotIndex_Params, nullptr);

	return FindSaveSlotIndex_Params.ReturnValue;
}

// Function IpDrv.McpManagedValueManager.OnCreateSaveSlotRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpManagedValueManager::OnCreateSaveSlotRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnCreateSaveSlotRequestComplete = nullptr;

	if (!uFnOnCreateSaveSlotRequestComplete)
	{
		uFnOnCreateSaveSlotRequestComplete = UFunction::FindFunction("Function IpDrv.McpManagedValueManager.OnCreateSaveSlotRequestComplete");
	}

	UMcpManagedValueManager_execOnCreateSaveSlotRequestComplete_Params OnCreateSaveSlotRequestComplete_Params;
	memset(&OnCreateSaveSlotRequestComplete_Params, 0, sizeof(OnCreateSaveSlotRequestComplete_Params));
	OnCreateSaveSlotRequestComplete_Params.Request = Request;
	OnCreateSaveSlotRequestComplete_Params.Response = Response;
	OnCreateSaveSlotRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnCreateSaveSlotRequestComplete, &OnCreateSaveSlotRequestComplete_Params, nullptr);
}

// Function IpDrv.McpManagedValueManager.CreateSaveSlot
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlot                       (CPF_Parm | CPF_NeedCtorLink)

void UMcpManagedValueManager::CreateSaveSlot(const class FString& McpId, const class FString& SaveSlot)
{
	static UFunction* uFnCreateSaveSlot = nullptr;

	if (!uFnCreateSaveSlot)
	{
		uFnCreateSaveSlot = UFunction::FindFunction("Function IpDrv.McpManagedValueManager.CreateSaveSlot");
	}

	UMcpManagedValueManager_execCreateSaveSlot_Params CreateSaveSlot_Params;
	memset(&CreateSaveSlot_Params, 0, sizeof(CreateSaveSlot_Params));
	memcpy(&CreateSaveSlot_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&CreateSaveSlot_Params.SaveSlot, &SaveSlot, sizeof(SaveSlot));

	this->ProcessEvent(uFnCreateSaveSlot, &CreateSaveSlot_Params, nullptr);
}

// Function IpDrv.McpServerTimeBase.GetLastServerTime
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class FString UMcpServerTimeBase::GetLastServerTime()
{
	static UFunction* uFnGetLastServerTime = nullptr;

	if (!uFnGetLastServerTime)
	{
		uFnGetLastServerTime = UFunction::FindFunction("Function IpDrv.McpServerTimeBase.GetLastServerTime");
	}

	UMcpServerTimeBase_execGetLastServerTime_Params GetLastServerTime_Params;
	memset(&GetLastServerTime_Params, 0, sizeof(GetLastServerTime_Params));

	this->ProcessEvent(uFnGetLastServerTime, &GetLastServerTime_Params, nullptr);

	return GetLastServerTime_Params.ReturnValue;
}

// Function IpDrv.McpServerTimeBase.OnQueryServerTimeComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  DateTimeStr                    (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpServerTimeBase::OnQueryServerTimeComplete(bool bWasSuccessful, const class FString& DateTimeStr, const class FString& Error)
{
	static UFunction* uFnOnQueryServerTimeComplete = nullptr;

	if (!uFnOnQueryServerTimeComplete)
	{
		uFnOnQueryServerTimeComplete = UFunction::FindFunction("Function IpDrv.McpServerTimeBase.OnQueryServerTimeComplete");
	}

	UMcpServerTimeBase_execOnQueryServerTimeComplete_Params OnQueryServerTimeComplete_Params;
	memset(&OnQueryServerTimeComplete_Params, 0, sizeof(OnQueryServerTimeComplete_Params));
	OnQueryServerTimeComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnQueryServerTimeComplete_Params.DateTimeStr, &DateTimeStr, sizeof(DateTimeStr));
	memcpy(&OnQueryServerTimeComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnQueryServerTimeComplete, &OnQueryServerTimeComplete_Params, nullptr);
}

// Function IpDrv.McpServerTimeBase.QueryServerTime
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UMcpServerTimeBase::QueryServerTime()
{
	static UFunction* uFnQueryServerTime = nullptr;

	if (!uFnQueryServerTime)
	{
		uFnQueryServerTime = UFunction::FindFunction("Function IpDrv.McpServerTimeBase.QueryServerTime");
	}

	UMcpServerTimeBase_execQueryServerTime_Params QueryServerTime_Params;
	memset(&QueryServerTime_Params, 0, sizeof(QueryServerTime_Params));

	this->ProcessEvent(uFnQueryServerTime, &QueryServerTime_Params, nullptr);
}

// Function IpDrv.McpServerTimeBase.CreateInstance
// [0x00022003] (FUNC_Final | FUNC_Defined | FUNC_Static | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UMcpServerTimeBase*      ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

class UMcpServerTimeBase* UMcpServerTimeBase::CreateInstance()
{
	static UFunction* uFnCreateInstance = nullptr;

	if (!uFnCreateInstance)
	{
		uFnCreateInstance = UFunction::FindFunction("Function IpDrv.McpServerTimeBase.CreateInstance");
	}

	UMcpServerTimeBase_execCreateInstance_Params CreateInstance_Params;
	memset(&CreateInstance_Params, 0, sizeof(CreateInstance_Params));

	UMcpServerTimeBase::StaticClass()->ProcessEvent(uFnCreateInstance, &CreateInstance_Params, nullptr);

	return CreateInstance_Params.ReturnValue;
}

// Function IpDrv.McpServerTimeManager.GetLastServerTime
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class FString UMcpServerTimeManager::GetLastServerTime()
{
	static UFunction* uFnGetLastServerTime = nullptr;

	if (!uFnGetLastServerTime)
	{
		uFnGetLastServerTime = UFunction::FindFunction("Function IpDrv.McpServerTimeManager.GetLastServerTime");
	}

	UMcpServerTimeManager_execGetLastServerTime_Params GetLastServerTime_Params;
	memset(&GetLastServerTime_Params, 0, sizeof(GetLastServerTime_Params));

	this->ProcessEvent(uFnGetLastServerTime, &GetLastServerTime_Params, nullptr);

	return GetLastServerTime_Params.ReturnValue;
}

// Function IpDrv.McpServerTimeManager.OnQueryServerTimeHTTPRequestComplete
// [0x00040003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpServerTimeManager::OnQueryServerTimeHTTPRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnQueryServerTimeHTTPRequestComplete = nullptr;

	if (!uFnOnQueryServerTimeHTTPRequestComplete)
	{
		uFnOnQueryServerTimeHTTPRequestComplete = UFunction::FindFunction("Function IpDrv.McpServerTimeManager.OnQueryServerTimeHTTPRequestComplete");
	}

	UMcpServerTimeManager_execOnQueryServerTimeHTTPRequestComplete_Params OnQueryServerTimeHTTPRequestComplete_Params;
	memset(&OnQueryServerTimeHTTPRequestComplete_Params, 0, sizeof(OnQueryServerTimeHTTPRequestComplete_Params));
	OnQueryServerTimeHTTPRequestComplete_Params.Request = Request;
	OnQueryServerTimeHTTPRequestComplete_Params.Response = Response;
	OnQueryServerTimeHTTPRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnQueryServerTimeHTTPRequestComplete, &OnQueryServerTimeHTTPRequestComplete_Params, nullptr);
}

// Function IpDrv.McpServerTimeManager.QueryServerTime
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UMcpServerTimeManager::QueryServerTime()
{
	static UFunction* uFnQueryServerTime = nullptr;

	if (!uFnQueryServerTime)
	{
		uFnQueryServerTime = UFunction::FindFunction("Function IpDrv.McpServerTimeManager.QueryServerTime");
	}

	UMcpServerTimeManager_execQueryServerTime_Params QueryServerTime_Params;
	memset(&QueryServerTime_Params, 0, sizeof(QueryServerTime_Params));

	this->ProcessEvent(uFnQueryServerTime, &QueryServerTime_Params, nullptr);
}

// Function IpDrv.McpUserInventoryBase.OnRecordIapComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class TArray<class FString>    UpdatedItemIds                 (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserInventoryBase::OnRecordIapComplete(const class FString& McpId, const class FString& SaveSlotId, const class TArray<class FString>& UpdatedItemIds, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnRecordIapComplete = nullptr;

	if (!uFnOnRecordIapComplete)
	{
		uFnOnRecordIapComplete = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.OnRecordIapComplete");
	}

	UMcpUserInventoryBase_execOnRecordIapComplete_Params OnRecordIapComplete_Params;
	memset(&OnRecordIapComplete_Params, 0, sizeof(OnRecordIapComplete_Params));
	memcpy(&OnRecordIapComplete_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&OnRecordIapComplete_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&OnRecordIapComplete_Params.UpdatedItemIds, &UpdatedItemIds, sizeof(UpdatedItemIds));
	OnRecordIapComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnRecordIapComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnRecordIapComplete, &OnRecordIapComplete_Params, nullptr);
}

// Function IpDrv.McpUserInventoryBase.RecordIap
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Receipt                        (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserInventoryBase::RecordIap(const class FString& McpId, const class FString& SaveSlotId, const class FString& Receipt)
{
	static UFunction* uFnRecordIap = nullptr;

	if (!uFnRecordIap)
	{
		uFnRecordIap = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.RecordIap");
	}

	UMcpUserInventoryBase_execRecordIap_Params RecordIap_Params;
	memset(&RecordIap_Params, 0, sizeof(RecordIap_Params));
	memcpy(&RecordIap_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&RecordIap_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&RecordIap_Params.Receipt, &Receipt, sizeof(Receipt));

	this->ProcessEvent(uFnRecordIap, &RecordIap_Params, nullptr);
}

// Function IpDrv.McpUserInventoryBase.OnDeleteItemComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  InstanceItemId                 (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserInventoryBase::OnDeleteItemComplete(const class FString& McpId, const class FString& SaveSlotId, const class FString& InstanceItemId, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnDeleteItemComplete = nullptr;

	if (!uFnOnDeleteItemComplete)
	{
		uFnOnDeleteItemComplete = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.OnDeleteItemComplete");
	}

	UMcpUserInventoryBase_execOnDeleteItemComplete_Params OnDeleteItemComplete_Params;
	memset(&OnDeleteItemComplete_Params, 0, sizeof(OnDeleteItemComplete_Params));
	memcpy(&OnDeleteItemComplete_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&OnDeleteItemComplete_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&OnDeleteItemComplete_Params.InstanceItemId, &InstanceItemId, sizeof(InstanceItemId));
	OnDeleteItemComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnDeleteItemComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnDeleteItemComplete, &OnDeleteItemComplete_Params, nullptr);
}

// Function IpDrv.McpUserInventoryBase.DeleteItem
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  InstanceItemId                 (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        StoreVersion                   (CPF_Parm)

void UMcpUserInventoryBase::DeleteItem(const class FString& McpId, const class FString& SaveSlotId, const class FString& InstanceItemId, int32_t StoreVersion)
{
	static UFunction* uFnDeleteItem = nullptr;

	if (!uFnDeleteItem)
	{
		uFnDeleteItem = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.DeleteItem");
	}

	UMcpUserInventoryBase_execDeleteItem_Params DeleteItem_Params;
	memset(&DeleteItem_Params, 0, sizeof(DeleteItem_Params));
	memcpy(&DeleteItem_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&DeleteItem_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&DeleteItem_Params.InstanceItemId, &InstanceItemId, sizeof(InstanceItemId));
	DeleteItem_Params.StoreVersion = StoreVersion;

	this->ProcessEvent(uFnDeleteItem, &DeleteItem_Params, nullptr);
}

// Function IpDrv.McpUserInventoryBase.OnConsumeItemComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  InstanceItemId                 (CPF_Parm | CPF_NeedCtorLink)
// class TArray<class FString>    UpdatedItemIds                 (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserInventoryBase::OnConsumeItemComplete(const class FString& McpId, const class FString& SaveSlotId, const class FString& InstanceItemId, const class TArray<class FString>& UpdatedItemIds, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnConsumeItemComplete = nullptr;

	if (!uFnOnConsumeItemComplete)
	{
		uFnOnConsumeItemComplete = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.OnConsumeItemComplete");
	}

	UMcpUserInventoryBase_execOnConsumeItemComplete_Params OnConsumeItemComplete_Params;
	memset(&OnConsumeItemComplete_Params, 0, sizeof(OnConsumeItemComplete_Params));
	memcpy(&OnConsumeItemComplete_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&OnConsumeItemComplete_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&OnConsumeItemComplete_Params.InstanceItemId, &InstanceItemId, sizeof(InstanceItemId));
	memcpy(&OnConsumeItemComplete_Params.UpdatedItemIds, &UpdatedItemIds, sizeof(UpdatedItemIds));
	OnConsumeItemComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnConsumeItemComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnConsumeItemComplete, &OnConsumeItemComplete_Params, nullptr);
}

// Function IpDrv.McpUserInventoryBase.ConsumeItem
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  InstanceItemId                 (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        Quantity                       (CPF_Parm)
// int32_t                        StoreVersion                   (CPF_Parm)

void UMcpUserInventoryBase::ConsumeItem(const class FString& McpId, const class FString& SaveSlotId, const class FString& InstanceItemId, int32_t Quantity, int32_t StoreVersion)
{
	static UFunction* uFnConsumeItem = nullptr;

	if (!uFnConsumeItem)
	{
		uFnConsumeItem = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.ConsumeItem");
	}

	UMcpUserInventoryBase_execConsumeItem_Params ConsumeItem_Params;
	memset(&ConsumeItem_Params, 0, sizeof(ConsumeItem_Params));
	memcpy(&ConsumeItem_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&ConsumeItem_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&ConsumeItem_Params.InstanceItemId, &InstanceItemId, sizeof(InstanceItemId));
	ConsumeItem_Params.Quantity = Quantity;
	ConsumeItem_Params.StoreVersion = StoreVersion;

	this->ProcessEvent(uFnConsumeItem, &ConsumeItem_Params, nullptr);
}

// Function IpDrv.McpUserInventoryBase.OnEarnItemComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  GlobalItemId                   (CPF_Parm | CPF_NeedCtorLink)
// class TArray<class FString>    UpdatedItemIds                 (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserInventoryBase::OnEarnItemComplete(const class FString& McpId, const class FString& SaveSlotId, const class FString& GlobalItemId, const class TArray<class FString>& UpdatedItemIds, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnEarnItemComplete = nullptr;

	if (!uFnOnEarnItemComplete)
	{
		uFnOnEarnItemComplete = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.OnEarnItemComplete");
	}

	UMcpUserInventoryBase_execOnEarnItemComplete_Params OnEarnItemComplete_Params;
	memset(&OnEarnItemComplete_Params, 0, sizeof(OnEarnItemComplete_Params));
	memcpy(&OnEarnItemComplete_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&OnEarnItemComplete_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&OnEarnItemComplete_Params.GlobalItemId, &GlobalItemId, sizeof(GlobalItemId));
	memcpy(&OnEarnItemComplete_Params.UpdatedItemIds, &UpdatedItemIds, sizeof(UpdatedItemIds));
	OnEarnItemComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnEarnItemComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnEarnItemComplete, &OnEarnItemComplete_Params, nullptr);
}

// Function IpDrv.McpUserInventoryBase.EarnItem
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  GlobalItemId                   (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        Quantity                       (CPF_Parm)
// int32_t                        StoreVersion                   (CPF_Parm)

void UMcpUserInventoryBase::EarnItem(const class FString& McpId, const class FString& SaveSlotId, const class FString& GlobalItemId, int32_t Quantity, int32_t StoreVersion)
{
	static UFunction* uFnEarnItem = nullptr;

	if (!uFnEarnItem)
	{
		uFnEarnItem = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.EarnItem");
	}

	UMcpUserInventoryBase_execEarnItem_Params EarnItem_Params;
	memset(&EarnItem_Params, 0, sizeof(EarnItem_Params));
	memcpy(&EarnItem_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&EarnItem_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&EarnItem_Params.GlobalItemId, &GlobalItemId, sizeof(GlobalItemId));
	EarnItem_Params.Quantity = Quantity;
	EarnItem_Params.StoreVersion = StoreVersion;

	this->ProcessEvent(uFnEarnItem, &EarnItem_Params, nullptr);
}

// Function IpDrv.McpUserInventoryBase.OnSellItemComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  InstanceItemId                 (CPF_Parm | CPF_NeedCtorLink)
// class TArray<class FString>    UpdatedItemIds                 (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserInventoryBase::OnSellItemComplete(const class FString& McpId, const class FString& SaveSlotId, const class FString& InstanceItemId, const class TArray<class FString>& UpdatedItemIds, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnSellItemComplete = nullptr;

	if (!uFnOnSellItemComplete)
	{
		uFnOnSellItemComplete = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.OnSellItemComplete");
	}

	UMcpUserInventoryBase_execOnSellItemComplete_Params OnSellItemComplete_Params;
	memset(&OnSellItemComplete_Params, 0, sizeof(OnSellItemComplete_Params));
	memcpy(&OnSellItemComplete_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&OnSellItemComplete_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&OnSellItemComplete_Params.InstanceItemId, &InstanceItemId, sizeof(InstanceItemId));
	memcpy(&OnSellItemComplete_Params.UpdatedItemIds, &UpdatedItemIds, sizeof(UpdatedItemIds));
	OnSellItemComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnSellItemComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnSellItemComplete, &OnSellItemComplete_Params, nullptr);
}

// Function IpDrv.McpUserInventoryBase.SellItem
// [0x00424000] (FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  InstanceItemId                 (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        Quantity                       (CPF_Parm)
// int32_t                        StoreVersion                   (CPF_Parm)
// class TArray<struct FMcpInventoryItemContainer> ExpectedResultItems            (CPF_Const | CPF_OptionalParm | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpUserInventoryBase::SellItem(const class FString& McpId, const class FString& SaveSlotId, const class FString& InstanceItemId, int32_t Quantity, int32_t StoreVersion, class TArray<struct FMcpInventoryItemContainer>& optionalOutExpectedResultItems)
{
	static UFunction* uFnSellItem = nullptr;

	if (!uFnSellItem)
	{
		uFnSellItem = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.SellItem");
	}

	UMcpUserInventoryBase_execSellItem_Params SellItem_Params;
	memset(&SellItem_Params, 0, sizeof(SellItem_Params));
	memcpy(&SellItem_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&SellItem_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&SellItem_Params.InstanceItemId, &InstanceItemId, sizeof(InstanceItemId));
	SellItem_Params.Quantity = Quantity;
	SellItem_Params.StoreVersion = StoreVersion;
	memcpy(&SellItem_Params.ExpectedResultItems, &optionalOutExpectedResultItems, sizeof(optionalOutExpectedResultItems));

	this->ProcessEvent(uFnSellItem, &SellItem_Params, nullptr);

	memcpy(&optionalOutExpectedResultItems, &SellItem_Params.ExpectedResultItems, sizeof(SellItem_Params.ExpectedResultItems));
}

// Function IpDrv.McpUserInventoryBase.OnPurchaseItemComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  GlobalItemId                   (CPF_Parm | CPF_NeedCtorLink)
// class TArray<class FString>    UpdatedItemIds                 (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserInventoryBase::OnPurchaseItemComplete(const class FString& McpId, const class FString& SaveSlotId, const class FString& GlobalItemId, const class TArray<class FString>& UpdatedItemIds, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnPurchaseItemComplete = nullptr;

	if (!uFnOnPurchaseItemComplete)
	{
		uFnOnPurchaseItemComplete = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.OnPurchaseItemComplete");
	}

	UMcpUserInventoryBase_execOnPurchaseItemComplete_Params OnPurchaseItemComplete_Params;
	memset(&OnPurchaseItemComplete_Params, 0, sizeof(OnPurchaseItemComplete_Params));
	memcpy(&OnPurchaseItemComplete_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&OnPurchaseItemComplete_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&OnPurchaseItemComplete_Params.GlobalItemId, &GlobalItemId, sizeof(GlobalItemId));
	memcpy(&OnPurchaseItemComplete_Params.UpdatedItemIds, &UpdatedItemIds, sizeof(UpdatedItemIds));
	OnPurchaseItemComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnPurchaseItemComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnPurchaseItemComplete, &OnPurchaseItemComplete_Params, nullptr);
}

// Function IpDrv.McpUserInventoryBase.PurchaseItem
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  GlobalItemId                   (CPF_Parm | CPF_NeedCtorLink)
// class TArray<class FString>    PurchaseItemIds                (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        Quantity                       (CPF_Parm)
// int32_t                        StoreVersion                   (CPF_Parm)
// float                          Scalar                         (CPF_Parm)

void UMcpUserInventoryBase::PurchaseItem(const class FString& McpId, const class FString& SaveSlotId, const class FString& GlobalItemId, const class TArray<class FString>& PurchaseItemIds, int32_t Quantity, int32_t StoreVersion, float Scalar)
{
	static UFunction* uFnPurchaseItem = nullptr;

	if (!uFnPurchaseItem)
	{
		uFnPurchaseItem = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.PurchaseItem");
	}

	UMcpUserInventoryBase_execPurchaseItem_Params PurchaseItem_Params;
	memset(&PurchaseItem_Params, 0, sizeof(PurchaseItem_Params));
	memcpy(&PurchaseItem_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&PurchaseItem_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&PurchaseItem_Params.GlobalItemId, &GlobalItemId, sizeof(GlobalItemId));
	memcpy(&PurchaseItem_Params.PurchaseItemIds, &PurchaseItemIds, sizeof(PurchaseItemIds));
	PurchaseItem_Params.Quantity = Quantity;
	PurchaseItem_Params.StoreVersion = StoreVersion;
	PurchaseItem_Params.Scalar = Scalar;

	this->ProcessEvent(uFnPurchaseItem, &PurchaseItem_Params, nullptr);
}

// Function IpDrv.McpUserInventoryBase.GetInventoryItem
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  InstanceItemId                 (CPF_Parm | CPF_NeedCtorLink)
// struct FMcpInventoryItem       OutInventoryItem               (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UMcpUserInventoryBase::GetInventoryItem(const class FString& McpId, const class FString& SaveSlotId, const class FString& InstanceItemId, struct FMcpInventoryItem& outOutInventoryItem)
{
	static UFunction* uFnGetInventoryItem = nullptr;

	if (!uFnGetInventoryItem)
	{
		uFnGetInventoryItem = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.GetInventoryItem");
	}

	UMcpUserInventoryBase_execGetInventoryItem_Params GetInventoryItem_Params;
	memset(&GetInventoryItem_Params, 0, sizeof(GetInventoryItem_Params));
	memcpy(&GetInventoryItem_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&GetInventoryItem_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&GetInventoryItem_Params.InstanceItemId, &InstanceItemId, sizeof(InstanceItemId));
	memcpy(&GetInventoryItem_Params.OutInventoryItem, &outOutInventoryItem, sizeof(outOutInventoryItem));

	this->ProcessEvent(uFnGetInventoryItem, &GetInventoryItem_Params, nullptr);

	memcpy(&outOutInventoryItem, &GetInventoryItem_Params.OutInventoryItem, sizeof(GetInventoryItem_Params.OutInventoryItem));

	return GetInventoryItem_Params.ReturnValue;
}

// Function IpDrv.McpUserInventoryBase.GetInventoryItems
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FMcpInventoryItem> OutInventoryItems              (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpUserInventoryBase::GetInventoryItems(const class FString& McpId, const class FString& SaveSlotId, class TArray<struct FMcpInventoryItem>& outOutInventoryItems)
{
	static UFunction* uFnGetInventoryItems = nullptr;

	if (!uFnGetInventoryItems)
	{
		uFnGetInventoryItems = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.GetInventoryItems");
	}

	UMcpUserInventoryBase_execGetInventoryItems_Params GetInventoryItems_Params;
	memset(&GetInventoryItems_Params, 0, sizeof(GetInventoryItems_Params));
	memcpy(&GetInventoryItems_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&GetInventoryItems_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&GetInventoryItems_Params.OutInventoryItems, &outOutInventoryItems, sizeof(outOutInventoryItems));

	this->ProcessEvent(uFnGetInventoryItems, &GetInventoryItems_Params, nullptr);

	memcpy(&outOutInventoryItems, &GetInventoryItems_Params.OutInventoryItems, sizeof(GetInventoryItems_Params.OutInventoryItems));
}

// Function IpDrv.McpUserInventoryBase.OnQueryInventoryItemsComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserInventoryBase::OnQueryInventoryItemsComplete(const class FString& McpId, const class FString& SaveSlotId, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnQueryInventoryItemsComplete = nullptr;

	if (!uFnOnQueryInventoryItemsComplete)
	{
		uFnOnQueryInventoryItemsComplete = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.OnQueryInventoryItemsComplete");
	}

	UMcpUserInventoryBase_execOnQueryInventoryItemsComplete_Params OnQueryInventoryItemsComplete_Params;
	memset(&OnQueryInventoryItemsComplete_Params, 0, sizeof(OnQueryInventoryItemsComplete_Params));
	memcpy(&OnQueryInventoryItemsComplete_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&OnQueryInventoryItemsComplete_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	OnQueryInventoryItemsComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnQueryInventoryItemsComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnQueryInventoryItemsComplete, &OnQueryInventoryItemsComplete_Params, nullptr);
}

// Function IpDrv.McpUserInventoryBase.QueryInventoryItems
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserInventoryBase::QueryInventoryItems(const class FString& McpId, const class FString& SaveSlotId)
{
	static UFunction* uFnQueryInventoryItems = nullptr;

	if (!uFnQueryInventoryItems)
	{
		uFnQueryInventoryItems = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.QueryInventoryItems");
	}

	UMcpUserInventoryBase_execQueryInventoryItems_Params QueryInventoryItems_Params;
	memset(&QueryInventoryItems_Params, 0, sizeof(QueryInventoryItems_Params));
	memcpy(&QueryInventoryItems_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&QueryInventoryItems_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));

	this->ProcessEvent(uFnQueryInventoryItems, &QueryInventoryItems_Params, nullptr);
}

// Function IpDrv.McpUserInventoryBase.OnQuerySaveSlotListComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserInventoryBase::OnQuerySaveSlotListComplete(const class FString& McpId, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnQuerySaveSlotListComplete = nullptr;

	if (!uFnOnQuerySaveSlotListComplete)
	{
		uFnOnQuerySaveSlotListComplete = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.OnQuerySaveSlotListComplete");
	}

	UMcpUserInventoryBase_execOnQuerySaveSlotListComplete_Params OnQuerySaveSlotListComplete_Params;
	memset(&OnQuerySaveSlotListComplete_Params, 0, sizeof(OnQuerySaveSlotListComplete_Params));
	memcpy(&OnQuerySaveSlotListComplete_Params.McpId, &McpId, sizeof(McpId));
	OnQuerySaveSlotListComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnQuerySaveSlotListComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnQuerySaveSlotListComplete, &OnQuerySaveSlotListComplete_Params, nullptr);
}

// Function IpDrv.McpUserInventoryBase.GetSaveSlotList
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class TArray<class FString>    ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)

class TArray<class FString> UMcpUserInventoryBase::GetSaveSlotList(const class FString& McpId)
{
	static UFunction* uFnGetSaveSlotList = nullptr;

	if (!uFnGetSaveSlotList)
	{
		uFnGetSaveSlotList = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.GetSaveSlotList");
	}

	UMcpUserInventoryBase_execGetSaveSlotList_Params GetSaveSlotList_Params;
	memset(&GetSaveSlotList_Params, 0, sizeof(GetSaveSlotList_Params));
	memcpy(&GetSaveSlotList_Params.McpId, &McpId, sizeof(McpId));

	this->ProcessEvent(uFnGetSaveSlotList, &GetSaveSlotList_Params, nullptr);

	return GetSaveSlotList_Params.ReturnValue;
}

// Function IpDrv.McpUserInventoryBase.QuerySaveSlotList
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserInventoryBase::QuerySaveSlotList(const class FString& McpId)
{
	static UFunction* uFnQuerySaveSlotList = nullptr;

	if (!uFnQuerySaveSlotList)
	{
		uFnQuerySaveSlotList = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.QuerySaveSlotList");
	}

	UMcpUserInventoryBase_execQuerySaveSlotList_Params QuerySaveSlotList_Params;
	memset(&QuerySaveSlotList_Params, 0, sizeof(QuerySaveSlotList_Params));
	memcpy(&QuerySaveSlotList_Params.McpId, &McpId, sizeof(McpId));

	this->ProcessEvent(uFnQuerySaveSlotList, &QuerySaveSlotList_Params, nullptr);
}

// Function IpDrv.McpUserInventoryBase.OnDeleteSaveSlotComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserInventoryBase::OnDeleteSaveSlotComplete(const class FString& McpId, const class FString& SaveSlotId, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnDeleteSaveSlotComplete = nullptr;

	if (!uFnOnDeleteSaveSlotComplete)
	{
		uFnOnDeleteSaveSlotComplete = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.OnDeleteSaveSlotComplete");
	}

	UMcpUserInventoryBase_execOnDeleteSaveSlotComplete_Params OnDeleteSaveSlotComplete_Params;
	memset(&OnDeleteSaveSlotComplete_Params, 0, sizeof(OnDeleteSaveSlotComplete_Params));
	memcpy(&OnDeleteSaveSlotComplete_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&OnDeleteSaveSlotComplete_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	OnDeleteSaveSlotComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnDeleteSaveSlotComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnDeleteSaveSlotComplete, &OnDeleteSaveSlotComplete_Params, nullptr);
}

// Function IpDrv.McpUserInventoryBase.DeleteSaveSlot
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserInventoryBase::DeleteSaveSlot(const class FString& McpId, const class FString& SaveSlotId)
{
	static UFunction* uFnDeleteSaveSlot = nullptr;

	if (!uFnDeleteSaveSlot)
	{
		uFnDeleteSaveSlot = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.DeleteSaveSlot");
	}

	UMcpUserInventoryBase_execDeleteSaveSlot_Params DeleteSaveSlot_Params;
	memset(&DeleteSaveSlot_Params, 0, sizeof(DeleteSaveSlot_Params));
	memcpy(&DeleteSaveSlot_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&DeleteSaveSlot_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));

	this->ProcessEvent(uFnDeleteSaveSlot, &DeleteSaveSlot_Params, nullptr);
}

// Function IpDrv.McpUserInventoryBase.OnCreateSaveSlotComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserInventoryBase::OnCreateSaveSlotComplete(const class FString& McpId, const class FString& SaveSlotId, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnCreateSaveSlotComplete = nullptr;

	if (!uFnOnCreateSaveSlotComplete)
	{
		uFnOnCreateSaveSlotComplete = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.OnCreateSaveSlotComplete");
	}

	UMcpUserInventoryBase_execOnCreateSaveSlotComplete_Params OnCreateSaveSlotComplete_Params;
	memset(&OnCreateSaveSlotComplete_Params, 0, sizeof(OnCreateSaveSlotComplete_Params));
	memcpy(&OnCreateSaveSlotComplete_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&OnCreateSaveSlotComplete_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	OnCreateSaveSlotComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnCreateSaveSlotComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnCreateSaveSlotComplete, &OnCreateSaveSlotComplete_Params, nullptr);
}

// Function IpDrv.McpUserInventoryBase.CreateSaveSlot
// [0x00024000] (FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  ParentSaveSlotId               (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

void UMcpUserInventoryBase::CreateSaveSlot(const class FString& McpId, const class FString& SaveSlotId, const class FString& optionalParentSaveSlotId)
{
	static UFunction* uFnCreateSaveSlot = nullptr;

	if (!uFnCreateSaveSlot)
	{
		uFnCreateSaveSlot = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.CreateSaveSlot");
	}

	UMcpUserInventoryBase_execCreateSaveSlot_Params CreateSaveSlot_Params;
	memset(&CreateSaveSlot_Params, 0, sizeof(CreateSaveSlot_Params));
	memcpy(&CreateSaveSlot_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&CreateSaveSlot_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&CreateSaveSlot_Params.ParentSaveSlotId, &optionalParentSaveSlotId, sizeof(optionalParentSaveSlotId));

	this->ProcessEvent(uFnCreateSaveSlot, &CreateSaveSlot_Params, nullptr);
}

// Function IpDrv.McpUserInventoryBase.CreateInstance
// [0x00022003] (FUNC_Final | FUNC_Defined | FUNC_Static | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UMcpUserInventoryBase*   ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

class UMcpUserInventoryBase* UMcpUserInventoryBase::CreateInstance()
{
	static UFunction* uFnCreateInstance = nullptr;

	if (!uFnCreateInstance)
	{
		uFnCreateInstance = UFunction::FindFunction("Function IpDrv.McpUserInventoryBase.CreateInstance");
	}

	UMcpUserInventoryBase_execCreateInstance_Params CreateInstance_Params;
	memset(&CreateInstance_Params, 0, sizeof(CreateInstance_Params));

	UMcpUserInventoryBase::StaticClass()->ProcessEvent(uFnCreateInstance, &CreateInstance_Params, nullptr);

	return CreateInstance_Params.ReturnValue;
}

// Function IpDrv.McpUserInventoryManager.OnRecordIapRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpUserInventoryManager::OnRecordIapRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnRecordIapRequestComplete = nullptr;

	if (!uFnOnRecordIapRequestComplete)
	{
		uFnOnRecordIapRequestComplete = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.OnRecordIapRequestComplete");
	}

	UMcpUserInventoryManager_execOnRecordIapRequestComplete_Params OnRecordIapRequestComplete_Params;
	memset(&OnRecordIapRequestComplete_Params, 0, sizeof(OnRecordIapRequestComplete_Params));
	OnRecordIapRequestComplete_Params.Request = Request;
	OnRecordIapRequestComplete_Params.Response = Response;
	OnRecordIapRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnRecordIapRequestComplete, &OnRecordIapRequestComplete_Params, nullptr);
}

// Function IpDrv.McpUserInventoryManager.RecordIap
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Receipt                        (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserInventoryManager::RecordIap(const class FString& McpId, const class FString& SaveSlotId, const class FString& Receipt)
{
	static UFunction* uFnRecordIap = nullptr;

	if (!uFnRecordIap)
	{
		uFnRecordIap = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.RecordIap");
	}

	UMcpUserInventoryManager_execRecordIap_Params RecordIap_Params;
	memset(&RecordIap_Params, 0, sizeof(RecordIap_Params));
	memcpy(&RecordIap_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&RecordIap_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&RecordIap_Params.Receipt, &Receipt, sizeof(Receipt));

	this->ProcessEvent(uFnRecordIap, &RecordIap_Params, nullptr);
}

// Function IpDrv.McpUserInventoryManager.OnDeleteItemRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpUserInventoryManager::OnDeleteItemRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnDeleteItemRequestComplete = nullptr;

	if (!uFnOnDeleteItemRequestComplete)
	{
		uFnOnDeleteItemRequestComplete = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.OnDeleteItemRequestComplete");
	}

	UMcpUserInventoryManager_execOnDeleteItemRequestComplete_Params OnDeleteItemRequestComplete_Params;
	memset(&OnDeleteItemRequestComplete_Params, 0, sizeof(OnDeleteItemRequestComplete_Params));
	OnDeleteItemRequestComplete_Params.Request = Request;
	OnDeleteItemRequestComplete_Params.Response = Response;
	OnDeleteItemRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnDeleteItemRequestComplete, &OnDeleteItemRequestComplete_Params, nullptr);
}

// Function IpDrv.McpUserInventoryManager.DeleteItem
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  InstanceItemId                 (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        StoreVersion                   (CPF_Parm)

void UMcpUserInventoryManager::DeleteItem(const class FString& McpId, const class FString& SaveSlotId, const class FString& InstanceItemId, int32_t StoreVersion)
{
	static UFunction* uFnDeleteItem = nullptr;

	if (!uFnDeleteItem)
	{
		uFnDeleteItem = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.DeleteItem");
	}

	UMcpUserInventoryManager_execDeleteItem_Params DeleteItem_Params;
	memset(&DeleteItem_Params, 0, sizeof(DeleteItem_Params));
	memcpy(&DeleteItem_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&DeleteItem_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&DeleteItem_Params.InstanceItemId, &InstanceItemId, sizeof(InstanceItemId));
	DeleteItem_Params.StoreVersion = StoreVersion;

	this->ProcessEvent(uFnDeleteItem, &DeleteItem_Params, nullptr);
}

// Function IpDrv.McpUserInventoryManager.OnConsumeItemRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpUserInventoryManager::OnConsumeItemRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnConsumeItemRequestComplete = nullptr;

	if (!uFnOnConsumeItemRequestComplete)
	{
		uFnOnConsumeItemRequestComplete = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.OnConsumeItemRequestComplete");
	}

	UMcpUserInventoryManager_execOnConsumeItemRequestComplete_Params OnConsumeItemRequestComplete_Params;
	memset(&OnConsumeItemRequestComplete_Params, 0, sizeof(OnConsumeItemRequestComplete_Params));
	OnConsumeItemRequestComplete_Params.Request = Request;
	OnConsumeItemRequestComplete_Params.Response = Response;
	OnConsumeItemRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnConsumeItemRequestComplete, &OnConsumeItemRequestComplete_Params, nullptr);
}

// Function IpDrv.McpUserInventoryManager.ConsumeItem
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  InstanceItemId                 (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        Quantity                       (CPF_Parm)
// int32_t                        StoreVersion                   (CPF_Parm)

void UMcpUserInventoryManager::ConsumeItem(const class FString& McpId, const class FString& SaveSlotId, const class FString& InstanceItemId, int32_t Quantity, int32_t StoreVersion)
{
	static UFunction* uFnConsumeItem = nullptr;

	if (!uFnConsumeItem)
	{
		uFnConsumeItem = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.ConsumeItem");
	}

	UMcpUserInventoryManager_execConsumeItem_Params ConsumeItem_Params;
	memset(&ConsumeItem_Params, 0, sizeof(ConsumeItem_Params));
	memcpy(&ConsumeItem_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&ConsumeItem_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&ConsumeItem_Params.InstanceItemId, &InstanceItemId, sizeof(InstanceItemId));
	ConsumeItem_Params.Quantity = Quantity;
	ConsumeItem_Params.StoreVersion = StoreVersion;

	this->ProcessEvent(uFnConsumeItem, &ConsumeItem_Params, nullptr);
}

// Function IpDrv.McpUserInventoryManager.OnEarnItemRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpUserInventoryManager::OnEarnItemRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnEarnItemRequestComplete = nullptr;

	if (!uFnOnEarnItemRequestComplete)
	{
		uFnOnEarnItemRequestComplete = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.OnEarnItemRequestComplete");
	}

	UMcpUserInventoryManager_execOnEarnItemRequestComplete_Params OnEarnItemRequestComplete_Params;
	memset(&OnEarnItemRequestComplete_Params, 0, sizeof(OnEarnItemRequestComplete_Params));
	OnEarnItemRequestComplete_Params.Request = Request;
	OnEarnItemRequestComplete_Params.Response = Response;
	OnEarnItemRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnEarnItemRequestComplete, &OnEarnItemRequestComplete_Params, nullptr);
}

// Function IpDrv.McpUserInventoryManager.EarnItem
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  GlobalItemId                   (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        Quantity                       (CPF_Parm)
// int32_t                        StoreVersion                   (CPF_Parm)

void UMcpUserInventoryManager::EarnItem(const class FString& McpId, const class FString& SaveSlotId, const class FString& GlobalItemId, int32_t Quantity, int32_t StoreVersion)
{
	static UFunction* uFnEarnItem = nullptr;

	if (!uFnEarnItem)
	{
		uFnEarnItem = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.EarnItem");
	}

	UMcpUserInventoryManager_execEarnItem_Params EarnItem_Params;
	memset(&EarnItem_Params, 0, sizeof(EarnItem_Params));
	memcpy(&EarnItem_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&EarnItem_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&EarnItem_Params.GlobalItemId, &GlobalItemId, sizeof(GlobalItemId));
	EarnItem_Params.Quantity = Quantity;
	EarnItem_Params.StoreVersion = StoreVersion;

	this->ProcessEvent(uFnEarnItem, &EarnItem_Params, nullptr);
}

// Function IpDrv.McpUserInventoryManager.OnSellItemRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpUserInventoryManager::OnSellItemRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnSellItemRequestComplete = nullptr;

	if (!uFnOnSellItemRequestComplete)
	{
		uFnOnSellItemRequestComplete = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.OnSellItemRequestComplete");
	}

	UMcpUserInventoryManager_execOnSellItemRequestComplete_Params OnSellItemRequestComplete_Params;
	memset(&OnSellItemRequestComplete_Params, 0, sizeof(OnSellItemRequestComplete_Params));
	OnSellItemRequestComplete_Params.Request = Request;
	OnSellItemRequestComplete_Params.Response = Response;
	OnSellItemRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnSellItemRequestComplete, &OnSellItemRequestComplete_Params, nullptr);
}

// Function IpDrv.McpUserInventoryManager.SellItem
// [0x400424002] (FUNC_Defined | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  InstanceItemId                 (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        Quantity                       (CPF_Parm)
// int32_t                        StoreVersion                   (CPF_Parm)
// class TArray<struct FMcpInventoryItemContainer> ExpectedResultItems            (CPF_Const | CPF_OptionalParm | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpUserInventoryManager::SellItem(const class FString& McpId, const class FString& SaveSlotId, const class FString& InstanceItemId, int32_t Quantity, int32_t StoreVersion, class TArray<struct FMcpInventoryItemContainer>& optionalOutExpectedResultItems)
{
	static UFunction* uFnSellItem = nullptr;

	if (!uFnSellItem)
	{
		uFnSellItem = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.SellItem");
	}

	UMcpUserInventoryManager_execSellItem_Params SellItem_Params;
	memset(&SellItem_Params, 0, sizeof(SellItem_Params));
	memcpy(&SellItem_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&SellItem_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&SellItem_Params.InstanceItemId, &InstanceItemId, sizeof(InstanceItemId));
	SellItem_Params.Quantity = Quantity;
	SellItem_Params.StoreVersion = StoreVersion;
	memcpy(&SellItem_Params.ExpectedResultItems, &optionalOutExpectedResultItems, sizeof(optionalOutExpectedResultItems));

	this->ProcessEvent(uFnSellItem, &SellItem_Params, nullptr);

	memcpy(&optionalOutExpectedResultItems, &SellItem_Params.ExpectedResultItems, sizeof(SellItem_Params.ExpectedResultItems));
}

// Function IpDrv.McpUserInventoryManager.OnPurchaseItemRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpUserInventoryManager::OnPurchaseItemRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnPurchaseItemRequestComplete = nullptr;

	if (!uFnOnPurchaseItemRequestComplete)
	{
		uFnOnPurchaseItemRequestComplete = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.OnPurchaseItemRequestComplete");
	}

	UMcpUserInventoryManager_execOnPurchaseItemRequestComplete_Params OnPurchaseItemRequestComplete_Params;
	memset(&OnPurchaseItemRequestComplete_Params, 0, sizeof(OnPurchaseItemRequestComplete_Params));
	OnPurchaseItemRequestComplete_Params.Request = Request;
	OnPurchaseItemRequestComplete_Params.Response = Response;
	OnPurchaseItemRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnPurchaseItemRequestComplete, &OnPurchaseItemRequestComplete_Params, nullptr);
}

// Function IpDrv.McpUserInventoryManager.PurchaseItem
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  GlobalItemId                   (CPF_Parm | CPF_NeedCtorLink)
// class TArray<class FString>    PurchaseItemIds                (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        Quantity                       (CPF_Parm)
// int32_t                        StoreVersion                   (CPF_Parm)
// float                          Scalar                         (CPF_Parm)

void UMcpUserInventoryManager::PurchaseItem(const class FString& McpId, const class FString& SaveSlotId, const class FString& GlobalItemId, const class TArray<class FString>& PurchaseItemIds, int32_t Quantity, int32_t StoreVersion, float Scalar)
{
	static UFunction* uFnPurchaseItem = nullptr;

	if (!uFnPurchaseItem)
	{
		uFnPurchaseItem = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.PurchaseItem");
	}

	UMcpUserInventoryManager_execPurchaseItem_Params PurchaseItem_Params;
	memset(&PurchaseItem_Params, 0, sizeof(PurchaseItem_Params));
	memcpy(&PurchaseItem_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&PurchaseItem_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&PurchaseItem_Params.GlobalItemId, &GlobalItemId, sizeof(GlobalItemId));
	memcpy(&PurchaseItem_Params.PurchaseItemIds, &PurchaseItemIds, sizeof(PurchaseItemIds));
	PurchaseItem_Params.Quantity = Quantity;
	PurchaseItem_Params.StoreVersion = StoreVersion;
	PurchaseItem_Params.Scalar = Scalar;

	this->ProcessEvent(uFnPurchaseItem, &PurchaseItem_Params, nullptr);
}

// Function IpDrv.McpUserInventoryManager.FindItemRequest
// [0x00420003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  ItemID                         (CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FInventoryItemRequestState> InItemRequests                 (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

int32_t UMcpUserInventoryManager::FindItemRequest(const class FString& McpId, const class FString& SaveSlotId, const class FString& ItemID, class TArray<struct FInventoryItemRequestState>& outInItemRequests)
{
	static UFunction* uFnFindItemRequest = nullptr;

	if (!uFnFindItemRequest)
	{
		uFnFindItemRequest = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.FindItemRequest");
	}

	UMcpUserInventoryManager_execFindItemRequest_Params FindItemRequest_Params;
	memset(&FindItemRequest_Params, 0, sizeof(FindItemRequest_Params));
	memcpy(&FindItemRequest_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&FindItemRequest_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&FindItemRequest_Params.ItemID, &ItemID, sizeof(ItemID));
	memcpy(&FindItemRequest_Params.InItemRequests, &outInItemRequests, sizeof(outInItemRequests));

	this->ProcessEvent(uFnFindItemRequest, &FindItemRequest_Params, nullptr);

	memcpy(&outInItemRequests, &FindItemRequest_Params.InItemRequests, sizeof(FindItemRequest_Params.InItemRequests));

	return FindItemRequest_Params.ReturnValue;
}

// Function IpDrv.McpUserInventoryManager.FindSaveSlotRequest
// [0x00420003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct UMcpUserInventoryManager_FSaveSlotRequestState> InSaveSlotRequests             (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

int32_t UMcpUserInventoryManager::FindSaveSlotRequest(const class FString& McpId, const class FString& SaveSlotId, class TArray<struct UMcpUserInventoryManager_FSaveSlotRequestState>& outInSaveSlotRequests)
{
	static UFunction* uFnFindSaveSlotRequest = nullptr;

	if (!uFnFindSaveSlotRequest)
	{
		uFnFindSaveSlotRequest = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.FindSaveSlotRequest");
	}

	UMcpUserInventoryManager_execFindSaveSlotRequest_Params FindSaveSlotRequest_Params;
	memset(&FindSaveSlotRequest_Params, 0, sizeof(FindSaveSlotRequest_Params));
	memcpy(&FindSaveSlotRequest_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&FindSaveSlotRequest_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&FindSaveSlotRequest_Params.InSaveSlotRequests, &outInSaveSlotRequests, sizeof(outInSaveSlotRequests));

	this->ProcessEvent(uFnFindSaveSlotRequest, &FindSaveSlotRequest_Params, nullptr);

	memcpy(&outInSaveSlotRequests, &FindSaveSlotRequest_Params.InSaveSlotRequests, sizeof(FindSaveSlotRequest_Params.InSaveSlotRequests));

	return FindSaveSlotRequest_Params.ReturnValue;
}

// Function IpDrv.McpUserInventoryManager.FindSaveSlotIndex
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)

int32_t UMcpUserInventoryManager::FindSaveSlotIndex(const class FString& McpId, const class FString& SaveSlotId)
{
	static UFunction* uFnFindSaveSlotIndex = nullptr;

	if (!uFnFindSaveSlotIndex)
	{
		uFnFindSaveSlotIndex = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.FindSaveSlotIndex");
	}

	UMcpUserInventoryManager_execFindSaveSlotIndex_Params FindSaveSlotIndex_Params;
	memset(&FindSaveSlotIndex_Params, 0, sizeof(FindSaveSlotIndex_Params));
	memcpy(&FindSaveSlotIndex_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&FindSaveSlotIndex_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));

	this->ProcessEvent(uFnFindSaveSlotIndex, &FindSaveSlotIndex_Params, nullptr);

	return FindSaveSlotIndex_Params.ReturnValue;
}

// Function IpDrv.McpUserInventoryManager.ParseSaveSlotList
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  JsonPayload                    (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserInventoryManager::ParseSaveSlotList(const class FString& McpId, const class FString& JsonPayload)
{
	static UFunction* uFnParseSaveSlotList = nullptr;

	if (!uFnParseSaveSlotList)
	{
		uFnParseSaveSlotList = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.ParseSaveSlotList");
	}

	UMcpUserInventoryManager_execParseSaveSlotList_Params ParseSaveSlotList_Params;
	memset(&ParseSaveSlotList_Params, 0, sizeof(ParseSaveSlotList_Params));
	memcpy(&ParseSaveSlotList_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&ParseSaveSlotList_Params.JsonPayload, &JsonPayload, sizeof(JsonPayload));

	this->ProcessEvent(uFnParseSaveSlotList, &ParseSaveSlotList_Params, nullptr);
}

// Function IpDrv.McpUserInventoryManager.ParseInventoryForSaveSlot
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class TArray<class FString>    ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  JsonPayload                    (CPF_Parm | CPF_NeedCtorLink)

class TArray<class FString> UMcpUserInventoryManager::ParseInventoryForSaveSlot(const class FString& McpId, const class FString& SaveSlotId, const class FString& JsonPayload)
{
	static UFunction* uFnParseInventoryForSaveSlot = nullptr;

	if (!uFnParseInventoryForSaveSlot)
	{
		uFnParseInventoryForSaveSlot = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.ParseInventoryForSaveSlot");
	}

	UMcpUserInventoryManager_execParseInventoryForSaveSlot_Params ParseInventoryForSaveSlot_Params;
	memset(&ParseInventoryForSaveSlot_Params, 0, sizeof(ParseInventoryForSaveSlot_Params));
	memcpy(&ParseInventoryForSaveSlot_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&ParseInventoryForSaveSlot_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&ParseInventoryForSaveSlot_Params.JsonPayload, &JsonPayload, sizeof(JsonPayload));

	this->ProcessEvent(uFnParseInventoryForSaveSlot, &ParseInventoryForSaveSlot_Params, nullptr);

	return ParseInventoryForSaveSlot_Params.ReturnValue;
}

// Function IpDrv.McpUserInventoryManager.GetInventoryItem
// [0x400420002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  InstanceItemId                 (CPF_Parm | CPF_NeedCtorLink)
// struct FMcpInventoryItem       OutInventoryItem               (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UMcpUserInventoryManager::GetInventoryItem(const class FString& McpId, const class FString& SaveSlotId, const class FString& InstanceItemId, struct FMcpInventoryItem& outOutInventoryItem)
{
	static UFunction* uFnGetInventoryItem = nullptr;

	if (!uFnGetInventoryItem)
	{
		uFnGetInventoryItem = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.GetInventoryItem");
	}

	UMcpUserInventoryManager_execGetInventoryItem_Params GetInventoryItem_Params;
	memset(&GetInventoryItem_Params, 0, sizeof(GetInventoryItem_Params));
	memcpy(&GetInventoryItem_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&GetInventoryItem_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&GetInventoryItem_Params.InstanceItemId, &InstanceItemId, sizeof(InstanceItemId));
	memcpy(&GetInventoryItem_Params.OutInventoryItem, &outOutInventoryItem, sizeof(outOutInventoryItem));

	this->ProcessEvent(uFnGetInventoryItem, &GetInventoryItem_Params, nullptr);

	memcpy(&outOutInventoryItem, &GetInventoryItem_Params.OutInventoryItem, sizeof(GetInventoryItem_Params.OutInventoryItem));

	return GetInventoryItem_Params.ReturnValue;
}

// Function IpDrv.McpUserInventoryManager.GetInventoryItems
// [0x400420002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FMcpInventoryItem> OutInventoryItems              (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpUserInventoryManager::GetInventoryItems(const class FString& McpId, const class FString& SaveSlotId, class TArray<struct FMcpInventoryItem>& outOutInventoryItems)
{
	static UFunction* uFnGetInventoryItems = nullptr;

	if (!uFnGetInventoryItems)
	{
		uFnGetInventoryItems = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.GetInventoryItems");
	}

	UMcpUserInventoryManager_execGetInventoryItems_Params GetInventoryItems_Params;
	memset(&GetInventoryItems_Params, 0, sizeof(GetInventoryItems_Params));
	memcpy(&GetInventoryItems_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&GetInventoryItems_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&GetInventoryItems_Params.OutInventoryItems, &outOutInventoryItems, sizeof(outOutInventoryItems));

	this->ProcessEvent(uFnGetInventoryItems, &GetInventoryItems_Params, nullptr);

	memcpy(&outOutInventoryItems, &GetInventoryItems_Params.OutInventoryItems, sizeof(GetInventoryItems_Params.OutInventoryItems));
}

// Function IpDrv.McpUserInventoryManager.OnQueryInventoryItemsRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpUserInventoryManager::OnQueryInventoryItemsRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnQueryInventoryItemsRequestComplete = nullptr;

	if (!uFnOnQueryInventoryItemsRequestComplete)
	{
		uFnOnQueryInventoryItemsRequestComplete = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.OnQueryInventoryItemsRequestComplete");
	}

	UMcpUserInventoryManager_execOnQueryInventoryItemsRequestComplete_Params OnQueryInventoryItemsRequestComplete_Params;
	memset(&OnQueryInventoryItemsRequestComplete_Params, 0, sizeof(OnQueryInventoryItemsRequestComplete_Params));
	OnQueryInventoryItemsRequestComplete_Params.Request = Request;
	OnQueryInventoryItemsRequestComplete_Params.Response = Response;
	OnQueryInventoryItemsRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnQueryInventoryItemsRequestComplete, &OnQueryInventoryItemsRequestComplete_Params, nullptr);
}

// Function IpDrv.McpUserInventoryManager.QueryInventoryItems
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserInventoryManager::QueryInventoryItems(const class FString& McpId, const class FString& SaveSlotId)
{
	static UFunction* uFnQueryInventoryItems = nullptr;

	if (!uFnQueryInventoryItems)
	{
		uFnQueryInventoryItems = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.QueryInventoryItems");
	}

	UMcpUserInventoryManager_execQueryInventoryItems_Params QueryInventoryItems_Params;
	memset(&QueryInventoryItems_Params, 0, sizeof(QueryInventoryItems_Params));
	memcpy(&QueryInventoryItems_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&QueryInventoryItems_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));

	this->ProcessEvent(uFnQueryInventoryItems, &QueryInventoryItems_Params, nullptr);
}

// Function IpDrv.McpUserInventoryManager.GetSaveSlotList
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class TArray<class FString>    ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)

class TArray<class FString> UMcpUserInventoryManager::GetSaveSlotList(const class FString& McpId)
{
	static UFunction* uFnGetSaveSlotList = nullptr;

	if (!uFnGetSaveSlotList)
	{
		uFnGetSaveSlotList = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.GetSaveSlotList");
	}

	UMcpUserInventoryManager_execGetSaveSlotList_Params GetSaveSlotList_Params;
	memset(&GetSaveSlotList_Params, 0, sizeof(GetSaveSlotList_Params));
	memcpy(&GetSaveSlotList_Params.McpId, &McpId, sizeof(McpId));

	this->ProcessEvent(uFnGetSaveSlotList, &GetSaveSlotList_Params, nullptr);

	return GetSaveSlotList_Params.ReturnValue;
}

// Function IpDrv.McpUserInventoryManager.OnQuerySaveSlotListRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpUserInventoryManager::OnQuerySaveSlotListRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnQuerySaveSlotListRequestComplete = nullptr;

	if (!uFnOnQuerySaveSlotListRequestComplete)
	{
		uFnOnQuerySaveSlotListRequestComplete = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.OnQuerySaveSlotListRequestComplete");
	}

	UMcpUserInventoryManager_execOnQuerySaveSlotListRequestComplete_Params OnQuerySaveSlotListRequestComplete_Params;
	memset(&OnQuerySaveSlotListRequestComplete_Params, 0, sizeof(OnQuerySaveSlotListRequestComplete_Params));
	OnQuerySaveSlotListRequestComplete_Params.Request = Request;
	OnQuerySaveSlotListRequestComplete_Params.Response = Response;
	OnQuerySaveSlotListRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnQuerySaveSlotListRequestComplete, &OnQuerySaveSlotListRequestComplete_Params, nullptr);
}

// Function IpDrv.McpUserInventoryManager.QuerySaveSlotList
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserInventoryManager::QuerySaveSlotList(const class FString& McpId)
{
	static UFunction* uFnQuerySaveSlotList = nullptr;

	if (!uFnQuerySaveSlotList)
	{
		uFnQuerySaveSlotList = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.QuerySaveSlotList");
	}

	UMcpUserInventoryManager_execQuerySaveSlotList_Params QuerySaveSlotList_Params;
	memset(&QuerySaveSlotList_Params, 0, sizeof(QuerySaveSlotList_Params));
	memcpy(&QuerySaveSlotList_Params.McpId, &McpId, sizeof(McpId));

	this->ProcessEvent(uFnQuerySaveSlotList, &QuerySaveSlotList_Params, nullptr);
}

// Function IpDrv.McpUserInventoryManager.OnDeleteSaveSlotRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpUserInventoryManager::OnDeleteSaveSlotRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnDeleteSaveSlotRequestComplete = nullptr;

	if (!uFnOnDeleteSaveSlotRequestComplete)
	{
		uFnOnDeleteSaveSlotRequestComplete = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.OnDeleteSaveSlotRequestComplete");
	}

	UMcpUserInventoryManager_execOnDeleteSaveSlotRequestComplete_Params OnDeleteSaveSlotRequestComplete_Params;
	memset(&OnDeleteSaveSlotRequestComplete_Params, 0, sizeof(OnDeleteSaveSlotRequestComplete_Params));
	OnDeleteSaveSlotRequestComplete_Params.Request = Request;
	OnDeleteSaveSlotRequestComplete_Params.Response = Response;
	OnDeleteSaveSlotRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnDeleteSaveSlotRequestComplete, &OnDeleteSaveSlotRequestComplete_Params, nullptr);
}

// Function IpDrv.McpUserInventoryManager.DeleteSaveSlot
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserInventoryManager::DeleteSaveSlot(const class FString& McpId, const class FString& SaveSlotId)
{
	static UFunction* uFnDeleteSaveSlot = nullptr;

	if (!uFnDeleteSaveSlot)
	{
		uFnDeleteSaveSlot = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.DeleteSaveSlot");
	}

	UMcpUserInventoryManager_execDeleteSaveSlot_Params DeleteSaveSlot_Params;
	memset(&DeleteSaveSlot_Params, 0, sizeof(DeleteSaveSlot_Params));
	memcpy(&DeleteSaveSlot_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&DeleteSaveSlot_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));

	this->ProcessEvent(uFnDeleteSaveSlot, &DeleteSaveSlot_Params, nullptr);
}

// Function IpDrv.McpUserInventoryManager.OnCreateSaveSlotRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpUserInventoryManager::OnCreateSaveSlotRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnCreateSaveSlotRequestComplete = nullptr;

	if (!uFnOnCreateSaveSlotRequestComplete)
	{
		uFnOnCreateSaveSlotRequestComplete = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.OnCreateSaveSlotRequestComplete");
	}

	UMcpUserInventoryManager_execOnCreateSaveSlotRequestComplete_Params OnCreateSaveSlotRequestComplete_Params;
	memset(&OnCreateSaveSlotRequestComplete_Params, 0, sizeof(OnCreateSaveSlotRequestComplete_Params));
	OnCreateSaveSlotRequestComplete_Params.Request = Request;
	OnCreateSaveSlotRequestComplete_Params.Response = Response;
	OnCreateSaveSlotRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnCreateSaveSlotRequestComplete, &OnCreateSaveSlotRequestComplete_Params, nullptr);
}

// Function IpDrv.McpUserInventoryManager.CreateSaveSlot
// [0x400024002] (FUNC_Defined | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SaveSlotId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  ParentSaveSlotId               (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

void UMcpUserInventoryManager::CreateSaveSlot(const class FString& McpId, const class FString& SaveSlotId, const class FString& optionalParentSaveSlotId)
{
	static UFunction* uFnCreateSaveSlot = nullptr;

	if (!uFnCreateSaveSlot)
	{
		uFnCreateSaveSlot = UFunction::FindFunction("Function IpDrv.McpUserInventoryManager.CreateSaveSlot");
	}

	UMcpUserInventoryManager_execCreateSaveSlot_Params CreateSaveSlot_Params;
	memset(&CreateSaveSlot_Params, 0, sizeof(CreateSaveSlot_Params));
	memcpy(&CreateSaveSlot_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&CreateSaveSlot_Params.SaveSlotId, &SaveSlotId, sizeof(SaveSlotId));
	memcpy(&CreateSaveSlot_Params.ParentSaveSlotId, &optionalParentSaveSlotId, sizeof(optionalParentSaveSlotId));

	this->ProcessEvent(uFnCreateSaveSlot, &CreateSaveSlot_Params, nullptr);
}

// Function IpDrv.McpUserManagerBase.OnDeleteUserComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserManagerBase::OnDeleteUserComplete(bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnDeleteUserComplete = nullptr;

	if (!uFnOnDeleteUserComplete)
	{
		uFnOnDeleteUserComplete = UFunction::FindFunction("Function IpDrv.McpUserManagerBase.OnDeleteUserComplete");
	}

	UMcpUserManagerBase_execOnDeleteUserComplete_Params OnDeleteUserComplete_Params;
	memset(&OnDeleteUserComplete_Params, 0, sizeof(OnDeleteUserComplete_Params));
	OnDeleteUserComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnDeleteUserComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnDeleteUserComplete, &OnDeleteUserComplete_Params, nullptr);
}

// Function IpDrv.McpUserManagerBase.DeleteUser
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserManagerBase::DeleteUser(const class FString& McpId)
{
	static UFunction* uFnDeleteUser = nullptr;

	if (!uFnDeleteUser)
	{
		uFnDeleteUser = UFunction::FindFunction("Function IpDrv.McpUserManagerBase.DeleteUser");
	}

	UMcpUserManagerBase_execDeleteUser_Params DeleteUser_Params;
	memset(&DeleteUser_Params, 0, sizeof(DeleteUser_Params));
	memcpy(&DeleteUser_Params.McpId, &McpId, sizeof(McpId));

	this->ProcessEvent(uFnDeleteUser, &DeleteUser_Params, nullptr);
}

// Function IpDrv.McpUserManagerBase.GetUser
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// struct FMcpUserStatus          User                           (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UMcpUserManagerBase::GetUser(const class FString& McpId, struct FMcpUserStatus& outUser)
{
	static UFunction* uFnGetUser = nullptr;

	if (!uFnGetUser)
	{
		uFnGetUser = UFunction::FindFunction("Function IpDrv.McpUserManagerBase.GetUser");
	}

	UMcpUserManagerBase_execGetUser_Params GetUser_Params;
	memset(&GetUser_Params, 0, sizeof(GetUser_Params));
	memcpy(&GetUser_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&GetUser_Params.User, &outUser, sizeof(outUser));

	this->ProcessEvent(uFnGetUser, &GetUser_Params, nullptr);

	memcpy(&outUser, &GetUser_Params.User, sizeof(GetUser_Params.User));

	return GetUser_Params.ReturnValue;
}

// Function IpDrv.McpUserManagerBase.GetUsers
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class TArray<struct FMcpUserStatus> Users                          (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpUserManagerBase::GetUsers(class TArray<struct FMcpUserStatus>& outUsers)
{
	static UFunction* uFnGetUsers = nullptr;

	if (!uFnGetUsers)
	{
		uFnGetUsers = UFunction::FindFunction("Function IpDrv.McpUserManagerBase.GetUsers");
	}

	UMcpUserManagerBase_execGetUsers_Params GetUsers_Params;
	memset(&GetUsers_Params, 0, sizeof(GetUsers_Params));
	memcpy(&GetUsers_Params.Users, &outUsers, sizeof(outUsers));

	this->ProcessEvent(uFnGetUsers, &GetUsers_Params, nullptr);

	memcpy(&outUsers, &GetUsers_Params.Users, sizeof(GetUsers_Params.Users));
}

// Function IpDrv.McpUserManagerBase.OnQueryUsersComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserManagerBase::OnQueryUsersComplete(bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnQueryUsersComplete = nullptr;

	if (!uFnOnQueryUsersComplete)
	{
		uFnOnQueryUsersComplete = UFunction::FindFunction("Function IpDrv.McpUserManagerBase.OnQueryUsersComplete");
	}

	UMcpUserManagerBase_execOnQueryUsersComplete_Params OnQueryUsersComplete_Params;
	memset(&OnQueryUsersComplete_Params, 0, sizeof(OnQueryUsersComplete_Params));
	OnQueryUsersComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnQueryUsersComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnQueryUsersComplete, &OnQueryUsersComplete_Params, nullptr);
}

// Function IpDrv.McpUserManagerBase.QueryUsers
// [0x00420000] (FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class TArray<class FString>    McpIds                         (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpUserManagerBase::QueryUsers(class TArray<class FString>& outMcpIds)
{
	static UFunction* uFnQueryUsers = nullptr;

	if (!uFnQueryUsers)
	{
		uFnQueryUsers = UFunction::FindFunction("Function IpDrv.McpUserManagerBase.QueryUsers");
	}

	UMcpUserManagerBase_execQueryUsers_Params QueryUsers_Params;
	memset(&QueryUsers_Params, 0, sizeof(QueryUsers_Params));
	memcpy(&QueryUsers_Params.McpIds, &outMcpIds, sizeof(outMcpIds));

	this->ProcessEvent(uFnQueryUsers, &QueryUsers_Params, nullptr);

	memcpy(&outMcpIds, &QueryUsers_Params.McpIds, sizeof(QueryUsers_Params.McpIds));
}

// Function IpDrv.McpUserManagerBase.QueryUser
// [0x00024000] (FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bShouldUpdateLastActive        (CPF_OptionalParm | CPF_Parm)

void UMcpUserManagerBase::QueryUser(const class FString& McpId, bool optionalBShouldUpdateLastActive)
{
	static UFunction* uFnQueryUser = nullptr;

	if (!uFnQueryUser)
	{
		uFnQueryUser = UFunction::FindFunction("Function IpDrv.McpUserManagerBase.QueryUser");
	}

	UMcpUserManagerBase_execQueryUser_Params QueryUser_Params;
	memset(&QueryUser_Params, 0, sizeof(QueryUser_Params));
	memcpy(&QueryUser_Params.McpId, &McpId, sizeof(McpId));
	QueryUser_Params.bShouldUpdateLastActive = optionalBShouldUpdateLastActive;

	this->ProcessEvent(uFnQueryUser, &QueryUser_Params, nullptr);
}

// Function IpDrv.McpUserManagerBase.OnAuthenticateUserComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Token                          (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserManagerBase::OnAuthenticateUserComplete(const class FString& McpId, const class FString& Token, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnAuthenticateUserComplete = nullptr;

	if (!uFnOnAuthenticateUserComplete)
	{
		uFnOnAuthenticateUserComplete = UFunction::FindFunction("Function IpDrv.McpUserManagerBase.OnAuthenticateUserComplete");
	}

	UMcpUserManagerBase_execOnAuthenticateUserComplete_Params OnAuthenticateUserComplete_Params;
	memset(&OnAuthenticateUserComplete_Params, 0, sizeof(OnAuthenticateUserComplete_Params));
	memcpy(&OnAuthenticateUserComplete_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&OnAuthenticateUserComplete_Params.Token, &Token, sizeof(Token));
	OnAuthenticateUserComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnAuthenticateUserComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnAuthenticateUserComplete, &OnAuthenticateUserComplete_Params, nullptr);
}

// Function IpDrv.McpUserManagerBase.AuthenticateUserMcp
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  ClientSecret                   (CPF_Parm | CPF_NeedCtorLink)
// class FString                  UDID                           (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserManagerBase::AuthenticateUserMcp(const class FString& McpId, const class FString& ClientSecret, const class FString& UDID)
{
	static UFunction* uFnAuthenticateUserMcp = nullptr;

	if (!uFnAuthenticateUserMcp)
	{
		uFnAuthenticateUserMcp = UFunction::FindFunction("Function IpDrv.McpUserManagerBase.AuthenticateUserMcp");
	}

	UMcpUserManagerBase_execAuthenticateUserMcp_Params AuthenticateUserMcp_Params;
	memset(&AuthenticateUserMcp_Params, 0, sizeof(AuthenticateUserMcp_Params));
	memcpy(&AuthenticateUserMcp_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&AuthenticateUserMcp_Params.ClientSecret, &ClientSecret, sizeof(ClientSecret));
	memcpy(&AuthenticateUserMcp_Params.UDID, &UDID, sizeof(UDID));

	this->ProcessEvent(uFnAuthenticateUserMcp, &AuthenticateUserMcp_Params, nullptr);
}

// Function IpDrv.McpUserManagerBase.AuthenticateUserFacebook
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  FacebookId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  FacebookToken                  (CPF_Parm | CPF_NeedCtorLink)
// class FString                  UDID                           (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserManagerBase::AuthenticateUserFacebook(const class FString& FacebookId, const class FString& FacebookToken, const class FString& UDID)
{
	static UFunction* uFnAuthenticateUserFacebook = nullptr;

	if (!uFnAuthenticateUserFacebook)
	{
		uFnAuthenticateUserFacebook = UFunction::FindFunction("Function IpDrv.McpUserManagerBase.AuthenticateUserFacebook");
	}

	UMcpUserManagerBase_execAuthenticateUserFacebook_Params AuthenticateUserFacebook_Params;
	memset(&AuthenticateUserFacebook_Params, 0, sizeof(AuthenticateUserFacebook_Params));
	memcpy(&AuthenticateUserFacebook_Params.FacebookId, &FacebookId, sizeof(FacebookId));
	memcpy(&AuthenticateUserFacebook_Params.FacebookToken, &FacebookToken, sizeof(FacebookToken));
	memcpy(&AuthenticateUserFacebook_Params.UDID, &UDID, sizeof(UDID));

	this->ProcessEvent(uFnAuthenticateUserFacebook, &AuthenticateUserFacebook_Params, nullptr);
}

// Function IpDrv.McpUserManagerBase.OnRegisterUserComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserManagerBase::OnRegisterUserComplete(const class FString& McpId, bool bWasSuccessful, const class FString& Error)
{
	static UFunction* uFnOnRegisterUserComplete = nullptr;

	if (!uFnOnRegisterUserComplete)
	{
		uFnOnRegisterUserComplete = UFunction::FindFunction("Function IpDrv.McpUserManagerBase.OnRegisterUserComplete");
	}

	UMcpUserManagerBase_execOnRegisterUserComplete_Params OnRegisterUserComplete_Params;
	memset(&OnRegisterUserComplete_Params, 0, sizeof(OnRegisterUserComplete_Params));
	memcpy(&OnRegisterUserComplete_Params.McpId, &McpId, sizeof(McpId));
	OnRegisterUserComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnRegisterUserComplete_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnOnRegisterUserComplete, &OnRegisterUserComplete_Params, nullptr);
}

// Function IpDrv.McpUserManagerBase.RegisterUserFacebook
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  FacebookId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  FacebookAuthToken              (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserManagerBase::RegisterUserFacebook(const class FString& FacebookId, const class FString& FacebookAuthToken)
{
	static UFunction* uFnRegisterUserFacebook = nullptr;

	if (!uFnRegisterUserFacebook)
	{
		uFnRegisterUserFacebook = UFunction::FindFunction("Function IpDrv.McpUserManagerBase.RegisterUserFacebook");
	}

	UMcpUserManagerBase_execRegisterUserFacebook_Params RegisterUserFacebook_Params;
	memset(&RegisterUserFacebook_Params, 0, sizeof(RegisterUserFacebook_Params));
	memcpy(&RegisterUserFacebook_Params.FacebookId, &FacebookId, sizeof(FacebookId));
	memcpy(&RegisterUserFacebook_Params.FacebookAuthToken, &FacebookAuthToken, sizeof(FacebookAuthToken));

	this->ProcessEvent(uFnRegisterUserFacebook, &RegisterUserFacebook_Params, nullptr);
}

// Function IpDrv.McpUserManagerBase.RegisterUserGenerated
// [0x00020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UMcpUserManagerBase::RegisterUserGenerated()
{
	static UFunction* uFnRegisterUserGenerated = nullptr;

	if (!uFnRegisterUserGenerated)
	{
		uFnRegisterUserGenerated = UFunction::FindFunction("Function IpDrv.McpUserManagerBase.RegisterUserGenerated");
	}

	UMcpUserManagerBase_execRegisterUserGenerated_Params RegisterUserGenerated_Params;
	memset(&RegisterUserGenerated_Params, 0, sizeof(RegisterUserGenerated_Params));

	this->ProcessEvent(uFnRegisterUserGenerated, &RegisterUserGenerated_Params, nullptr);
}

// Function IpDrv.McpUserManagerBase.CreateInstance
// [0x00022003] (FUNC_Final | FUNC_Defined | FUNC_Static | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UMcpUserManagerBase*     ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

class UMcpUserManagerBase* UMcpUserManagerBase::CreateInstance()
{
	static UFunction* uFnCreateInstance = nullptr;

	if (!uFnCreateInstance)
	{
		uFnCreateInstance = UFunction::FindFunction("Function IpDrv.McpUserManagerBase.CreateInstance");
	}

	UMcpUserManagerBase_execCreateInstance_Params CreateInstance_Params;
	memset(&CreateInstance_Params, 0, sizeof(CreateInstance_Params));

	UMcpUserManagerBase::StaticClass()->ProcessEvent(uFnCreateInstance, &CreateInstance_Params, nullptr);

	return CreateInstance_Params.ReturnValue;
}

// Function IpDrv.McpUserManager.OnDeleteUserRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpUserManager::OnDeleteUserRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnDeleteUserRequestComplete = nullptr;

	if (!uFnOnDeleteUserRequestComplete)
	{
		uFnOnDeleteUserRequestComplete = UFunction::FindFunction("Function IpDrv.McpUserManager.OnDeleteUserRequestComplete");
	}

	UMcpUserManager_execOnDeleteUserRequestComplete_Params OnDeleteUserRequestComplete_Params;
	memset(&OnDeleteUserRequestComplete_Params, 0, sizeof(OnDeleteUserRequestComplete_Params));
	OnDeleteUserRequestComplete_Params.Request = Request;
	OnDeleteUserRequestComplete_Params.Response = Response;
	OnDeleteUserRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnDeleteUserRequestComplete, &OnDeleteUserRequestComplete_Params, nullptr);
}

// Function IpDrv.McpUserManager.DeleteUser
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserManager::DeleteUser(const class FString& McpId)
{
	static UFunction* uFnDeleteUser = nullptr;

	if (!uFnDeleteUser)
	{
		uFnDeleteUser = UFunction::FindFunction("Function IpDrv.McpUserManager.DeleteUser");
	}

	UMcpUserManager_execDeleteUser_Params DeleteUser_Params;
	memset(&DeleteUser_Params, 0, sizeof(DeleteUser_Params));
	memcpy(&DeleteUser_Params.McpId, &McpId, sizeof(McpId));

	this->ProcessEvent(uFnDeleteUser, &DeleteUser_Params, nullptr);
}

// Function IpDrv.McpUserManager.GetUser
// [0x400420002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// struct FMcpUserStatus          User                           (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UMcpUserManager::GetUser(const class FString& McpId, struct FMcpUserStatus& outUser)
{
	static UFunction* uFnGetUser = nullptr;

	if (!uFnGetUser)
	{
		uFnGetUser = UFunction::FindFunction("Function IpDrv.McpUserManager.GetUser");
	}

	UMcpUserManager_execGetUser_Params GetUser_Params;
	memset(&GetUser_Params, 0, sizeof(GetUser_Params));
	memcpy(&GetUser_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&GetUser_Params.User, &outUser, sizeof(outUser));

	this->ProcessEvent(uFnGetUser, &GetUser_Params, nullptr);

	memcpy(&outUser, &GetUser_Params.User, sizeof(GetUser_Params.User));

	return GetUser_Params.ReturnValue;
}

// Function IpDrv.McpUserManager.GetUsers
// [0x400420002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class TArray<struct FMcpUserStatus> Users                          (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpUserManager::GetUsers(class TArray<struct FMcpUserStatus>& outUsers)
{
	static UFunction* uFnGetUsers = nullptr;

	if (!uFnGetUsers)
	{
		uFnGetUsers = UFunction::FindFunction("Function IpDrv.McpUserManager.GetUsers");
	}

	UMcpUserManager_execGetUsers_Params GetUsers_Params;
	memset(&GetUsers_Params, 0, sizeof(GetUsers_Params));
	memcpy(&GetUsers_Params.Users, &outUsers, sizeof(outUsers));

	this->ProcessEvent(uFnGetUsers, &GetUsers_Params, nullptr);

	memcpy(&outUsers, &GetUsers_Params.Users, sizeof(GetUsers_Params.Users));
}

// Function IpDrv.McpUserManager.OnQueryUsersRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpUserManager::OnQueryUsersRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnQueryUsersRequestComplete = nullptr;

	if (!uFnOnQueryUsersRequestComplete)
	{
		uFnOnQueryUsersRequestComplete = UFunction::FindFunction("Function IpDrv.McpUserManager.OnQueryUsersRequestComplete");
	}

	UMcpUserManager_execOnQueryUsersRequestComplete_Params OnQueryUsersRequestComplete_Params;
	memset(&OnQueryUsersRequestComplete_Params, 0, sizeof(OnQueryUsersRequestComplete_Params));
	OnQueryUsersRequestComplete_Params.Request = Request;
	OnQueryUsersRequestComplete_Params.Response = Response;
	OnQueryUsersRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnQueryUsersRequestComplete, &OnQueryUsersRequestComplete_Params, nullptr);
}

// Function IpDrv.McpUserManager.ParseUsers
// [0x00080003] (FUNC_Final | FUNC_Defined | FUNC_Protected | FUNC_AllFlags)
// Parameter Info:
// class FString                  JsonPayload                    (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserManager::ParseUsers(const class FString& JsonPayload)
{
	static UFunction* uFnParseUsers = nullptr;

	if (!uFnParseUsers)
	{
		uFnParseUsers = UFunction::FindFunction("Function IpDrv.McpUserManager.ParseUsers");
	}

	UMcpUserManager_execParseUsers_Params ParseUsers_Params;
	memset(&ParseUsers_Params, 0, sizeof(ParseUsers_Params));
	memcpy(&ParseUsers_Params.JsonPayload, &JsonPayload, sizeof(JsonPayload));

	this->ProcessEvent(uFnParseUsers, &ParseUsers_Params, nullptr);
}

// Function IpDrv.McpUserManager.QueryUsers
// [0x400420002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class TArray<class FString>    McpIds                         (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UMcpUserManager::QueryUsers(class TArray<class FString>& outMcpIds)
{
	static UFunction* uFnQueryUsers = nullptr;

	if (!uFnQueryUsers)
	{
		uFnQueryUsers = UFunction::FindFunction("Function IpDrv.McpUserManager.QueryUsers");
	}

	UMcpUserManager_execQueryUsers_Params QueryUsers_Params;
	memset(&QueryUsers_Params, 0, sizeof(QueryUsers_Params));
	memcpy(&QueryUsers_Params.McpIds, &outMcpIds, sizeof(outMcpIds));

	this->ProcessEvent(uFnQueryUsers, &QueryUsers_Params, nullptr);

	memcpy(&outMcpIds, &QueryUsers_Params.McpIds, sizeof(QueryUsers_Params.McpIds));
}

// Function IpDrv.McpUserManager.OnQueryUserRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpUserManager::OnQueryUserRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnQueryUserRequestComplete = nullptr;

	if (!uFnOnQueryUserRequestComplete)
	{
		uFnOnQueryUserRequestComplete = UFunction::FindFunction("Function IpDrv.McpUserManager.OnQueryUserRequestComplete");
	}

	UMcpUserManager_execOnQueryUserRequestComplete_Params OnQueryUserRequestComplete_Params;
	memset(&OnQueryUserRequestComplete_Params, 0, sizeof(OnQueryUserRequestComplete_Params));
	OnQueryUserRequestComplete_Params.Request = Request;
	OnQueryUserRequestComplete_Params.Response = Response;
	OnQueryUserRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnQueryUserRequestComplete, &OnQueryUserRequestComplete_Params, nullptr);
}

// Function IpDrv.McpUserManager.QueryUser
// [0x400024002] (FUNC_Defined | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bShouldUpdateLastActive        (CPF_OptionalParm | CPF_Parm)

void UMcpUserManager::QueryUser(const class FString& McpId, bool optionalBShouldUpdateLastActive)
{
	static UFunction* uFnQueryUser = nullptr;

	if (!uFnQueryUser)
	{
		uFnQueryUser = UFunction::FindFunction("Function IpDrv.McpUserManager.QueryUser");
	}

	UMcpUserManager_execQueryUser_Params QueryUser_Params;
	memset(&QueryUser_Params, 0, sizeof(QueryUser_Params));
	memcpy(&QueryUser_Params.McpId, &McpId, sizeof(McpId));
	QueryUser_Params.bShouldUpdateLastActive = optionalBShouldUpdateLastActive;

	this->ProcessEvent(uFnQueryUser, &QueryUser_Params, nullptr);
}

// Function IpDrv.McpUserManager.OnAuthenticateUserRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpUserManager::OnAuthenticateUserRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnAuthenticateUserRequestComplete = nullptr;

	if (!uFnOnAuthenticateUserRequestComplete)
	{
		uFnOnAuthenticateUserRequestComplete = UFunction::FindFunction("Function IpDrv.McpUserManager.OnAuthenticateUserRequestComplete");
	}

	UMcpUserManager_execOnAuthenticateUserRequestComplete_Params OnAuthenticateUserRequestComplete_Params;
	memset(&OnAuthenticateUserRequestComplete_Params, 0, sizeof(OnAuthenticateUserRequestComplete_Params));
	OnAuthenticateUserRequestComplete_Params.Request = Request;
	OnAuthenticateUserRequestComplete_Params.Response = Response;
	OnAuthenticateUserRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnAuthenticateUserRequestComplete, &OnAuthenticateUserRequestComplete_Params, nullptr);
}

// Function IpDrv.McpUserManager.AuthenticateUserMcp
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  McpId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  ClientSecret                   (CPF_Parm | CPF_NeedCtorLink)
// class FString                  UDID                           (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserManager::AuthenticateUserMcp(const class FString& McpId, const class FString& ClientSecret, const class FString& UDID)
{
	static UFunction* uFnAuthenticateUserMcp = nullptr;

	if (!uFnAuthenticateUserMcp)
	{
		uFnAuthenticateUserMcp = UFunction::FindFunction("Function IpDrv.McpUserManager.AuthenticateUserMcp");
	}

	UMcpUserManager_execAuthenticateUserMcp_Params AuthenticateUserMcp_Params;
	memset(&AuthenticateUserMcp_Params, 0, sizeof(AuthenticateUserMcp_Params));
	memcpy(&AuthenticateUserMcp_Params.McpId, &McpId, sizeof(McpId));
	memcpy(&AuthenticateUserMcp_Params.ClientSecret, &ClientSecret, sizeof(ClientSecret));
	memcpy(&AuthenticateUserMcp_Params.UDID, &UDID, sizeof(UDID));

	this->ProcessEvent(uFnAuthenticateUserMcp, &AuthenticateUserMcp_Params, nullptr);
}

// Function IpDrv.McpUserManager.AuthenticateUserFacebook
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  FacebookId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  FacebookToken                  (CPF_Parm | CPF_NeedCtorLink)
// class FString                  UDID                           (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserManager::AuthenticateUserFacebook(const class FString& FacebookId, const class FString& FacebookToken, const class FString& UDID)
{
	static UFunction* uFnAuthenticateUserFacebook = nullptr;

	if (!uFnAuthenticateUserFacebook)
	{
		uFnAuthenticateUserFacebook = UFunction::FindFunction("Function IpDrv.McpUserManager.AuthenticateUserFacebook");
	}

	UMcpUserManager_execAuthenticateUserFacebook_Params AuthenticateUserFacebook_Params;
	memset(&AuthenticateUserFacebook_Params, 0, sizeof(AuthenticateUserFacebook_Params));
	memcpy(&AuthenticateUserFacebook_Params.FacebookId, &FacebookId, sizeof(FacebookId));
	memcpy(&AuthenticateUserFacebook_Params.FacebookToken, &FacebookToken, sizeof(FacebookToken));
	memcpy(&AuthenticateUserFacebook_Params.UDID, &UDID, sizeof(UDID));

	this->ProcessEvent(uFnAuthenticateUserFacebook, &AuthenticateUserFacebook_Params, nullptr);
}

// Function IpDrv.McpUserManager.OnRegisterUserRequestComplete
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UMcpUserManager::OnRegisterUserRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bWasSuccessful)
{
	static UFunction* uFnOnRegisterUserRequestComplete = nullptr;

	if (!uFnOnRegisterUserRequestComplete)
	{
		uFnOnRegisterUserRequestComplete = UFunction::FindFunction("Function IpDrv.McpUserManager.OnRegisterUserRequestComplete");
	}

	UMcpUserManager_execOnRegisterUserRequestComplete_Params OnRegisterUserRequestComplete_Params;
	memset(&OnRegisterUserRequestComplete_Params, 0, sizeof(OnRegisterUserRequestComplete_Params));
	OnRegisterUserRequestComplete_Params.Request = Request;
	OnRegisterUserRequestComplete_Params.Response = Response;
	OnRegisterUserRequestComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnRegisterUserRequestComplete, &OnRegisterUserRequestComplete_Params, nullptr);
}

// Function IpDrv.McpUserManager.ParseUser
// [0x00080003] (FUNC_Final | FUNC_Defined | FUNC_Protected | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  JsonPayload                    (CPF_Parm | CPF_NeedCtorLink)

int32_t UMcpUserManager::ParseUser(const class FString& JsonPayload)
{
	static UFunction* uFnParseUser = nullptr;

	if (!uFnParseUser)
	{
		uFnParseUser = UFunction::FindFunction("Function IpDrv.McpUserManager.ParseUser");
	}

	UMcpUserManager_execParseUser_Params ParseUser_Params;
	memset(&ParseUser_Params, 0, sizeof(ParseUser_Params));
	memcpy(&ParseUser_Params.JsonPayload, &JsonPayload, sizeof(JsonPayload));

	this->ProcessEvent(uFnParseUser, &ParseUser_Params, nullptr);

	return ParseUser_Params.ReturnValue;
}

// Function IpDrv.McpUserManager.RegisterUserFacebook
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  FacebookId                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  FacebookAuthToken              (CPF_Parm | CPF_NeedCtorLink)

void UMcpUserManager::RegisterUserFacebook(const class FString& FacebookId, const class FString& FacebookAuthToken)
{
	static UFunction* uFnRegisterUserFacebook = nullptr;

	if (!uFnRegisterUserFacebook)
	{
		uFnRegisterUserFacebook = UFunction::FindFunction("Function IpDrv.McpUserManager.RegisterUserFacebook");
	}

	UMcpUserManager_execRegisterUserFacebook_Params RegisterUserFacebook_Params;
	memset(&RegisterUserFacebook_Params, 0, sizeof(RegisterUserFacebook_Params));
	memcpy(&RegisterUserFacebook_Params.FacebookId, &FacebookId, sizeof(FacebookId));
	memcpy(&RegisterUserFacebook_Params.FacebookAuthToken, &FacebookAuthToken, sizeof(FacebookAuthToken));

	this->ProcessEvent(uFnRegisterUserFacebook, &RegisterUserFacebook_Params, nullptr);
}

// Function IpDrv.McpUserManager.RegisterUserGenerated
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UMcpUserManager::RegisterUserGenerated()
{
	static UFunction* uFnRegisterUserGenerated = nullptr;

	if (!uFnRegisterUserGenerated)
	{
		uFnRegisterUserGenerated = UFunction::FindFunction("Function IpDrv.McpUserManager.RegisterUserGenerated");
	}

	UMcpUserManager_execRegisterUserGenerated_Params RegisterUserGenerated_Params;
	memset(&RegisterUserGenerated_Params, 0, sizeof(RegisterUserGenerated_Params));

	this->ProcessEvent(uFnRegisterUserGenerated, &RegisterUserGenerated_Params, nullptr);
}

// Function IpDrv.WebConnection.IsHanging
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool AWebConnection::IsHanging()
{
	static UFunction* uFnIsHanging = nullptr;

	if (!uFnIsHanging)
	{
		uFnIsHanging = UFunction::FindFunction("Function IpDrv.WebConnection.IsHanging");
	}

	AWebConnection_execIsHanging_Params IsHanging_Params;
	memset(&IsHanging_Params, 0, sizeof(IsHanging_Params));

	this->ProcessEvent(uFnIsHanging, &IsHanging_Params, nullptr);

	return IsHanging_Params.ReturnValue;
}

// Function IpDrv.WebConnection.Cleanup
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void AWebConnection::Cleanup()
{
	static UFunction* uFnCleanup = nullptr;

	if (!uFnCleanup)
	{
		uFnCleanup = UFunction::FindFunction("Function IpDrv.WebConnection.Cleanup");
	}

	AWebConnection_execCleanup_Params Cleanup_Params;
	memset(&Cleanup_Params, 0, sizeof(Cleanup_Params));

	this->ProcessEvent(uFnCleanup, &Cleanup_Params, nullptr);
}

// Function IpDrv.WebConnection.CheckRawBytes
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void AWebConnection::CheckRawBytes()
{
	static UFunction* uFnCheckRawBytes = nullptr;

	if (!uFnCheckRawBytes)
	{
		uFnCheckRawBytes = UFunction::FindFunction("Function IpDrv.WebConnection.CheckRawBytes");
	}

	AWebConnection_execCheckRawBytes_Params CheckRawBytes_Params;
	memset(&CheckRawBytes_Params, 0, sizeof(CheckRawBytes_Params));

	this->ProcessEvent(uFnCheckRawBytes, &CheckRawBytes_Params, nullptr);
}

// Function IpDrv.WebConnection.EndOfHeaders
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void AWebConnection::EndOfHeaders()
{
	static UFunction* uFnEndOfHeaders = nullptr;

	if (!uFnEndOfHeaders)
	{
		uFnEndOfHeaders = UFunction::FindFunction("Function IpDrv.WebConnection.EndOfHeaders");
	}

	AWebConnection_execEndOfHeaders_Params EndOfHeaders_Params;
	memset(&EndOfHeaders_Params, 0, sizeof(EndOfHeaders_Params));

	this->ProcessEvent(uFnEndOfHeaders, &EndOfHeaders_Params, nullptr);
}

// Function IpDrv.WebConnection.CreateResponseObject
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void AWebConnection::CreateResponseObject()
{
	static UFunction* uFnCreateResponseObject = nullptr;

	if (!uFnCreateResponseObject)
	{
		uFnCreateResponseObject = UFunction::FindFunction("Function IpDrv.WebConnection.CreateResponseObject");
	}

	AWebConnection_execCreateResponseObject_Params CreateResponseObject_Params;
	memset(&CreateResponseObject_Params, 0, sizeof(CreateResponseObject_Params));

	this->ProcessEvent(uFnCreateResponseObject, &CreateResponseObject_Params, nullptr);
}

// Function IpDrv.WebConnection.ProcessPost
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  S                              (CPF_Parm | CPF_NeedCtorLink)

void AWebConnection::ProcessPost(const class FString& S)
{
	static UFunction* uFnProcessPost = nullptr;

	if (!uFnProcessPost)
	{
		uFnProcessPost = UFunction::FindFunction("Function IpDrv.WebConnection.ProcessPost");
	}

	AWebConnection_execProcessPost_Params ProcessPost_Params;
	memset(&ProcessPost_Params, 0, sizeof(ProcessPost_Params));
	memcpy(&ProcessPost_Params.S, &S, sizeof(S));

	this->ProcessEvent(uFnProcessPost, &ProcessPost_Params, nullptr);
}

// Function IpDrv.WebConnection.ProcessGet
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  S                              (CPF_Parm | CPF_NeedCtorLink)

void AWebConnection::ProcessGet(const class FString& S)
{
	static UFunction* uFnProcessGet = nullptr;

	if (!uFnProcessGet)
	{
		uFnProcessGet = UFunction::FindFunction("Function IpDrv.WebConnection.ProcessGet");
	}

	AWebConnection_execProcessGet_Params ProcessGet_Params;
	memset(&ProcessGet_Params, 0, sizeof(ProcessGet_Params));
	memcpy(&ProcessGet_Params.S, &S, sizeof(S));

	this->ProcessEvent(uFnProcessGet, &ProcessGet_Params, nullptr);
}

// Function IpDrv.WebConnection.ProcessHead
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  S                              (CPF_Parm | CPF_NeedCtorLink)

void AWebConnection::ProcessHead(const class FString& S)
{
	static UFunction* uFnProcessHead = nullptr;

	if (!uFnProcessHead)
	{
		uFnProcessHead = UFunction::FindFunction("Function IpDrv.WebConnection.ProcessHead");
	}

	AWebConnection_execProcessHead_Params ProcessHead_Params;
	memset(&ProcessHead_Params, 0, sizeof(ProcessHead_Params));
	memcpy(&ProcessHead_Params.S, &S, sizeof(S));

	this->ProcessEvent(uFnProcessHead, &ProcessHead_Params, nullptr);
}

// Function IpDrv.WebConnection.ReceivedLine
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  S                              (CPF_Parm | CPF_NeedCtorLink)

void AWebConnection::ReceivedLine(const class FString& S)
{
	static UFunction* uFnReceivedLine = nullptr;

	if (!uFnReceivedLine)
	{
		uFnReceivedLine = UFunction::FindFunction("Function IpDrv.WebConnection.ReceivedLine");
	}

	AWebConnection_execReceivedLine_Params ReceivedLine_Params;
	memset(&ReceivedLine_Params, 0, sizeof(ReceivedLine_Params));
	memcpy(&ReceivedLine_Params.S, &S, sizeof(S));

	this->ProcessEvent(uFnReceivedLine, &ReceivedLine_Params, nullptr);
}

// Function IpDrv.WebConnection.ReceivedText
// [0x400020802] (FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  Text                           (CPF_Parm | CPF_NeedCtorLink)

void AWebConnection::eventReceivedText(const class FString& Text)
{
	static UFunction* uFnReceivedText = nullptr;

	if (!uFnReceivedText)
	{
		uFnReceivedText = UFunction::FindFunction("Function IpDrv.WebConnection.ReceivedText");
	}

	AWebConnection_eventReceivedText_Params ReceivedText_Params;
	memset(&ReceivedText_Params, 0, sizeof(ReceivedText_Params));
	memcpy(&ReceivedText_Params.Text, &Text, sizeof(Text));

	this->ProcessEvent(uFnReceivedText, &ReceivedText_Params, nullptr);
}

// Function IpDrv.WebConnection.Timer
// [0x400020802] (FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void AWebConnection::eventTimer()
{
	static UFunction* uFnTimer = nullptr;

	if (!uFnTimer)
	{
		uFnTimer = UFunction::FindFunction("Function IpDrv.WebConnection.Timer");
	}

	AWebConnection_eventTimer_Params Timer_Params;
	memset(&Timer_Params, 0, sizeof(Timer_Params));

	this->ProcessEvent(uFnTimer, &Timer_Params, nullptr);
}

// Function IpDrv.WebConnection.Closed
// [0x400020802] (FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void AWebConnection::eventClosed()
{
	static UFunction* uFnClosed = nullptr;

	if (!uFnClosed)
	{
		uFnClosed = UFunction::FindFunction("Function IpDrv.WebConnection.Closed");
	}

	AWebConnection_eventClosed_Params Closed_Params;
	memset(&Closed_Params, 0, sizeof(Closed_Params));

	this->ProcessEvent(uFnClosed, &Closed_Params, nullptr);
}

// Function IpDrv.WebConnection.Accepted
// [0x400020802] (FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void AWebConnection::eventAccepted()
{
	static UFunction* uFnAccepted = nullptr;

	if (!uFnAccepted)
	{
		uFnAccepted = UFunction::FindFunction("Function IpDrv.WebConnection.Accepted");
	}

	AWebConnection_eventAccepted_Params Accepted_Params;
	memset(&Accepted_Params, 0, sizeof(Accepted_Params));

	this->ProcessEvent(uFnAccepted, &Accepted_Params, nullptr);
}

/*
# ========================================================================================= #
#
# ========================================================================================= #
*/

#ifdef _MSC_VER
#pragma pack(pop)
#endif
