/*
#############################################################################################
# Rocket League (RLSDK) SDK Steam-Latest
# Generated with the CodeRedGenerator v1.2.1
# ========================================================================================= #
# File: OnlineSubsystemSteamworks_classes.cpp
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

// Function OnlineSubsystemSteamworks.OnlineAuthInterfaceSteamworks.RequestAuthTicket
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// struct FScriptDelegate         Callback                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineAuthInterfaceSteamworks::RequestAuthTicket(const struct FUniqueNetId& PlayerID, const struct FScriptDelegate& Callback)
{
	static UFunction* uFnRequestAuthTicket = nullptr;

	if (!uFnRequestAuthTicket)
	{
		uFnRequestAuthTicket = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineAuthInterfaceSteamworks.RequestAuthTicket");
	}

	UOnlineAuthInterfaceSteamworks_execRequestAuthTicket_Params RequestAuthTicket_Params;
	memset(&RequestAuthTicket_Params, 0, sizeof(RequestAuthTicket_Params));
	memcpy(&RequestAuthTicket_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	memcpy(&RequestAuthTicket_Params.Callback, &Callback, sizeof(Callback));

	uFnRequestAuthTicket->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnRequestAuthTicket, &RequestAuthTicket_Params, nullptr);
	uFnRequestAuthTicket->FunctionFlags |= 0x400;

	return RequestAuthTicket_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineAuthInterfaceSteamworks.RequiresAuthTicket
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineAuthInterfaceSteamworks::RequiresAuthTicket()
{
	static UFunction* uFnRequiresAuthTicket = nullptr;

	if (!uFnRequiresAuthTicket)
	{
		uFnRequiresAuthTicket = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineAuthInterfaceSteamworks.RequiresAuthTicket");
	}

	UOnlineAuthInterfaceSteamworks_execRequiresAuthTicket_Params RequiresAuthTicket_Params;
	memset(&RequiresAuthTicket_Params, 0, sizeof(RequiresAuthTicket_Params));

	this->ProcessEvent(uFnRequiresAuthTicket, &RequiresAuthTicket_Params, nullptr);

	return RequiresAuthTicket_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineAuthInterfaceSteamworks.GetServerAddr
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FIpAddr                 OutServerIP                    (CPF_Parm | CPF_OutParm)
// int32_t                        OutServerPort                  (CPF_Parm | CPF_OutParm)

bool UOnlineAuthInterfaceSteamworks::GetServerAddr(struct FIpAddr& outOutServerIP, int32_t& outOutServerPort)
{
	static UFunction* uFnGetServerAddr = nullptr;

	if (!uFnGetServerAddr)
	{
		uFnGetServerAddr = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineAuthInterfaceSteamworks.GetServerAddr");
	}

	UOnlineAuthInterfaceSteamworks_execGetServerAddr_Params GetServerAddr_Params;
	memset(&GetServerAddr_Params, 0, sizeof(GetServerAddr_Params));
	memcpy(&GetServerAddr_Params.OutServerIP, &outOutServerIP, sizeof(outOutServerIP));
	GetServerAddr_Params.OutServerPort = outOutServerPort;

	uFnGetServerAddr->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetServerAddr, &GetServerAddr_Params, nullptr);
	uFnGetServerAddr->FunctionFlags |= 0x400;

	memcpy(&outOutServerIP, &GetServerAddr_Params.OutServerIP, sizeof(GetServerAddr_Params.OutServerIP));
	outOutServerPort = GetServerAddr_Params.OutServerPort;

	return GetServerAddr_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineAuthInterfaceSteamworks.GetServerUniqueId
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            OutServerUID                   (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineAuthInterfaceSteamworks::GetServerUniqueId(struct FUniqueNetId& outOutServerUID)
{
	static UFunction* uFnGetServerUniqueId = nullptr;

	if (!uFnGetServerUniqueId)
	{
		uFnGetServerUniqueId = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineAuthInterfaceSteamworks.GetServerUniqueId");
	}

	UOnlineAuthInterfaceSteamworks_execGetServerUniqueId_Params GetServerUniqueId_Params;
	memset(&GetServerUniqueId_Params, 0, sizeof(GetServerUniqueId_Params));
	memcpy(&GetServerUniqueId_Params.OutServerUID, &outOutServerUID, sizeof(outOutServerUID));

	uFnGetServerUniqueId->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetServerUniqueId, &GetServerUniqueId_Params, nullptr);
	uFnGetServerUniqueId->FunctionFlags |= 0x400;

	memcpy(&outOutServerUID, &GetServerUniqueId_Params.OutServerUID, sizeof(GetServerUniqueId_Params.OutServerUID));

	return GetServerUniqueId_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineAuthInterfaceSteamworks.VerifyServerAuthSession
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            ServerUID                      (CPF_Parm | CPF_NeedCtorLink)
// struct FIpAddr                 ServerIP                       (CPF_Parm)
// int32_t                        AuthTicketUID                  (CPF_Parm)

bool UOnlineAuthInterfaceSteamworks::VerifyServerAuthSession(const struct FUniqueNetId& ServerUID, const struct FIpAddr& ServerIP, int32_t AuthTicketUID)
{
	static UFunction* uFnVerifyServerAuthSession = nullptr;

	if (!uFnVerifyServerAuthSession)
	{
		uFnVerifyServerAuthSession = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineAuthInterfaceSteamworks.VerifyServerAuthSession");
	}

	UOnlineAuthInterfaceSteamworks_execVerifyServerAuthSession_Params VerifyServerAuthSession_Params;
	memset(&VerifyServerAuthSession_Params, 0, sizeof(VerifyServerAuthSession_Params));
	memcpy(&VerifyServerAuthSession_Params.ServerUID, &ServerUID, sizeof(ServerUID));
	memcpy(&VerifyServerAuthSession_Params.ServerIP, &ServerIP, sizeof(ServerIP));
	VerifyServerAuthSession_Params.AuthTicketUID = AuthTicketUID;

	uFnVerifyServerAuthSession->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnVerifyServerAuthSession, &VerifyServerAuthSession_Params, nullptr);
	uFnVerifyServerAuthSession->FunctionFlags |= 0x400;

	return VerifyServerAuthSession_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineAuthInterfaceSteamworks.CreateServerAuthSession
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            ClientUID                      (CPF_Parm | CPF_NeedCtorLink)
// struct FIpAddr                 ClientIP                       (CPF_Parm)
// int32_t                        ClientPort                     (CPF_Parm)
// int32_t                        OutAuthTicketUID               (CPF_Parm | CPF_OutParm)

bool UOnlineAuthInterfaceSteamworks::CreateServerAuthSession(const struct FUniqueNetId& ClientUID, const struct FIpAddr& ClientIP, int32_t ClientPort, int32_t& outOutAuthTicketUID)
{
	static UFunction* uFnCreateServerAuthSession = nullptr;

	if (!uFnCreateServerAuthSession)
	{
		uFnCreateServerAuthSession = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineAuthInterfaceSteamworks.CreateServerAuthSession");
	}

	UOnlineAuthInterfaceSteamworks_execCreateServerAuthSession_Params CreateServerAuthSession_Params;
	memset(&CreateServerAuthSession_Params, 0, sizeof(CreateServerAuthSession_Params));
	memcpy(&CreateServerAuthSession_Params.ClientUID, &ClientUID, sizeof(ClientUID));
	memcpy(&CreateServerAuthSession_Params.ClientIP, &ClientIP, sizeof(ClientIP));
	CreateServerAuthSession_Params.ClientPort = ClientPort;
	CreateServerAuthSession_Params.OutAuthTicketUID = outOutAuthTicketUID;

	uFnCreateServerAuthSession->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnCreateServerAuthSession, &CreateServerAuthSession_Params, nullptr);
	uFnCreateServerAuthSession->FunctionFlags |= 0x400;

	outOutAuthTicketUID = CreateServerAuthSession_Params.OutAuthTicketUID;

	return CreateServerAuthSession_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineAuthInterfaceSteamworks.VerifyClientAuthSession
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            ClientUID                      (CPF_Parm | CPF_NeedCtorLink)
// struct FIpAddr                 ClientIP                       (CPF_Parm)
// int32_t                        ClientPort                     (CPF_Parm)
// int32_t                        AuthTicketUID                  (CPF_Parm)

bool UOnlineAuthInterfaceSteamworks::VerifyClientAuthSession(const struct FUniqueNetId& ClientUID, const struct FIpAddr& ClientIP, int32_t ClientPort, int32_t AuthTicketUID)
{
	static UFunction* uFnVerifyClientAuthSession = nullptr;

	if (!uFnVerifyClientAuthSession)
	{
		uFnVerifyClientAuthSession = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineAuthInterfaceSteamworks.VerifyClientAuthSession");
	}

	UOnlineAuthInterfaceSteamworks_execVerifyClientAuthSession_Params VerifyClientAuthSession_Params;
	memset(&VerifyClientAuthSession_Params, 0, sizeof(VerifyClientAuthSession_Params));
	memcpy(&VerifyClientAuthSession_Params.ClientUID, &ClientUID, sizeof(ClientUID));
	memcpy(&VerifyClientAuthSession_Params.ClientIP, &ClientIP, sizeof(ClientIP));
	VerifyClientAuthSession_Params.ClientPort = ClientPort;
	VerifyClientAuthSession_Params.AuthTicketUID = AuthTicketUID;

	uFnVerifyClientAuthSession->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnVerifyClientAuthSession, &VerifyClientAuthSession_Params, nullptr);
	uFnVerifyClientAuthSession->FunctionFlags |= 0x400;

	return VerifyClientAuthSession_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineAuthInterfaceSteamworks.CreateClientAuthSession
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            ServerUID                      (CPF_Parm | CPF_NeedCtorLink)
// struct FIpAddr                 ServerIP                       (CPF_Parm)
// int32_t                        ServerPort                     (CPF_Parm)
// uint32_t                       bSecure                        (CPF_Parm)
// int32_t                        OutAuthTicketUID               (CPF_Parm | CPF_OutParm)

bool UOnlineAuthInterfaceSteamworks::CreateClientAuthSession(const struct FUniqueNetId& ServerUID, const struct FIpAddr& ServerIP, int32_t ServerPort, bool bSecure, int32_t& outOutAuthTicketUID)
{
	static UFunction* uFnCreateClientAuthSession = nullptr;

	if (!uFnCreateClientAuthSession)
	{
		uFnCreateClientAuthSession = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineAuthInterfaceSteamworks.CreateClientAuthSession");
	}

	UOnlineAuthInterfaceSteamworks_execCreateClientAuthSession_Params CreateClientAuthSession_Params;
	memset(&CreateClientAuthSession_Params, 0, sizeof(CreateClientAuthSession_Params));
	memcpy(&CreateClientAuthSession_Params.ServerUID, &ServerUID, sizeof(ServerUID));
	memcpy(&CreateClientAuthSession_Params.ServerIP, &ServerIP, sizeof(ServerIP));
	CreateClientAuthSession_Params.ServerPort = ServerPort;
	CreateClientAuthSession_Params.bSecure = bSecure;
	CreateClientAuthSession_Params.OutAuthTicketUID = outOutAuthTicketUID;

	uFnCreateClientAuthSession->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnCreateClientAuthSession, &CreateClientAuthSession_Params, nullptr);
	uFnCreateClientAuthSession->FunctionFlags |= 0x400;

	outOutAuthTicketUID = CreateClientAuthSession_Params.OutAuthTicketUID;

	return CreateClientAuthSession_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineAuthInterfaceSteamworks.SendServerAuthRequest
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            ServerUID                      (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineAuthInterfaceSteamworks::SendServerAuthRequest(const struct FUniqueNetId& ServerUID)
{
	static UFunction* uFnSendServerAuthRequest = nullptr;

	if (!uFnSendServerAuthRequest)
	{
		uFnSendServerAuthRequest = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineAuthInterfaceSteamworks.SendServerAuthRequest");
	}

	UOnlineAuthInterfaceSteamworks_execSendServerAuthRequest_Params SendServerAuthRequest_Params;
	memset(&SendServerAuthRequest_Params, 0, sizeof(SendServerAuthRequest_Params));
	memcpy(&SendServerAuthRequest_Params.ServerUID, &ServerUID, sizeof(ServerUID));

	uFnSendServerAuthRequest->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSendServerAuthRequest, &SendServerAuthRequest_Params, nullptr);
	uFnSendServerAuthRequest->FunctionFlags |= 0x400;

	return SendServerAuthRequest_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineAuthInterfaceSteamworks.SendClientAuthRequest
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class UPlayer*                 ClientConnection               (CPF_Parm)
// struct FUniqueNetId            ClientUID                      (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineAuthInterfaceSteamworks::SendClientAuthRequest(class UPlayer* ClientConnection, const struct FUniqueNetId& ClientUID)
{
	static UFunction* uFnSendClientAuthRequest = nullptr;

	if (!uFnSendClientAuthRequest)
	{
		uFnSendClientAuthRequest = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineAuthInterfaceSteamworks.SendClientAuthRequest");
	}

	UOnlineAuthInterfaceSteamworks_execSendClientAuthRequest_Params SendClientAuthRequest_Params;
	memset(&SendClientAuthRequest_Params, 0, sizeof(SendClientAuthRequest_Params));
	SendClientAuthRequest_Params.ClientConnection = ClientConnection;
	memcpy(&SendClientAuthRequest_Params.ClientUID, &ClientUID, sizeof(ClientUID));

	uFnSendClientAuthRequest->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSendClientAuthRequest, &SendClientAuthRequest_Params, nullptr);
	uFnSendClientAuthRequest->FunctionFlags |= 0x400;

	return SendClientAuthRequest_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.UpdateWorkshopItemUploadProgress
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineCommunityContentInterfaceSteamworks::UpdateWorkshopItemUploadProgress()
{
	static UFunction* uFnUpdateWorkshopItemUploadProgress = nullptr;

	if (!uFnUpdateWorkshopItemUploadProgress)
	{
		uFnUpdateWorkshopItemUploadProgress = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.UpdateWorkshopItemUploadProgress");
	}

	UOnlineCommunityContentInterfaceSteamworks_execUpdateWorkshopItemUploadProgress_Params UpdateWorkshopItemUploadProgress_Params;
	memset(&UpdateWorkshopItemUploadProgress_Params, 0, sizeof(UpdateWorkshopItemUploadProgress_Params));

	uFnUpdateWorkshopItemUploadProgress->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnUpdateWorkshopItemUploadProgress, &UpdateWorkshopItemUploadProgress_Params, nullptr);
	uFnUpdateWorkshopItemUploadProgress->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.DownloadAllWorkshopData
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         Callback                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineCommunityContentInterfaceSteamworks::DownloadAllWorkshopData(const struct FScriptDelegate& Callback)
{
	static UFunction* uFnDownloadAllWorkshopData = nullptr;

	if (!uFnDownloadAllWorkshopData)
	{
		uFnDownloadAllWorkshopData = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.DownloadAllWorkshopData");
	}

	UOnlineCommunityContentInterfaceSteamworks_execDownloadAllWorkshopData_Params DownloadAllWorkshopData_Params;
	memset(&DownloadAllWorkshopData_Params, 0, sizeof(DownloadAllWorkshopData_Params));
	memcpy(&DownloadAllWorkshopData_Params.Callback, &Callback, sizeof(Callback));

	uFnDownloadAllWorkshopData->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnDownloadAllWorkshopData, &DownloadAllWorkshopData_Params, nullptr);
	uFnDownloadAllWorkshopData->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.CreateWorkshopItem
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineCommunityContentInterfaceSteamworks::CreateWorkshopItem()
{
	static UFunction* uFnCreateWorkshopItem = nullptr;

	if (!uFnCreateWorkshopItem)
	{
		uFnCreateWorkshopItem = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.CreateWorkshopItem");
	}

	UOnlineCommunityContentInterfaceSteamworks_execCreateWorkshopItem_Params CreateWorkshopItem_Params;
	memset(&CreateWorkshopItem_Params, 0, sizeof(CreateWorkshopItem_Params));

	uFnCreateWorkshopItem->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnCreateWorkshopItem, &CreateWorkshopItem_Params, nullptr);
	uFnCreateWorkshopItem->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.RateContent
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        PlayerNum                      (CPF_Parm)
// int32_t                        NewRating                      (CPF_Parm)
// struct FCommunityContentFile   FileToRate                     (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineCommunityContentInterfaceSteamworks::RateContent(uint8_t PlayerNum, int32_t NewRating, struct FCommunityContentFile& outFileToRate)
{
	static UFunction* uFnRateContent = nullptr;

	if (!uFnRateContent)
	{
		uFnRateContent = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.RateContent");
	}

	UOnlineCommunityContentInterfaceSteamworks_execRateContent_Params RateContent_Params;
	memset(&RateContent_Params, 0, sizeof(RateContent_Params));
	RateContent_Params.PlayerNum = static_cast<uint8_t>(PlayerNum);
	RateContent_Params.NewRating = NewRating;
	memcpy(&RateContent_Params.FileToRate, &outFileToRate, sizeof(outFileToRate));

	this->ProcessEvent(uFnRateContent, &RateContent_Params, nullptr);

	memcpy(&outFileToRate, &RateContent_Params.FileToRate, sizeof(RateContent_Params.FileToRate));
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.ClearGetContentPayloadCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         GetContentPayloadCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineCommunityContentInterfaceSteamworks::ClearGetContentPayloadCompleteDelegate(const struct FScriptDelegate& GetContentPayloadCompleteDelegate)
{
	static UFunction* uFnClearGetContentPayloadCompleteDelegate = nullptr;

	if (!uFnClearGetContentPayloadCompleteDelegate)
	{
		uFnClearGetContentPayloadCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.ClearGetContentPayloadCompleteDelegate");
	}

	UOnlineCommunityContentInterfaceSteamworks_execClearGetContentPayloadCompleteDelegate_Params ClearGetContentPayloadCompleteDelegate_Params;
	memset(&ClearGetContentPayloadCompleteDelegate_Params, 0, sizeof(ClearGetContentPayloadCompleteDelegate_Params));
	memcpy(&ClearGetContentPayloadCompleteDelegate_Params.GetContentPayloadCompleteDelegate, &GetContentPayloadCompleteDelegate, sizeof(GetContentPayloadCompleteDelegate));

	this->ProcessEvent(uFnClearGetContentPayloadCompleteDelegate, &ClearGetContentPayloadCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.AddGetContentPayloadCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         GetContentPayloadCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineCommunityContentInterfaceSteamworks::AddGetContentPayloadCompleteDelegate(const struct FScriptDelegate& GetContentPayloadCompleteDelegate)
{
	static UFunction* uFnAddGetContentPayloadCompleteDelegate = nullptr;

	if (!uFnAddGetContentPayloadCompleteDelegate)
	{
		uFnAddGetContentPayloadCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.AddGetContentPayloadCompleteDelegate");
	}

	UOnlineCommunityContentInterfaceSteamworks_execAddGetContentPayloadCompleteDelegate_Params AddGetContentPayloadCompleteDelegate_Params;
	memset(&AddGetContentPayloadCompleteDelegate_Params, 0, sizeof(AddGetContentPayloadCompleteDelegate_Params));
	memcpy(&AddGetContentPayloadCompleteDelegate_Params.GetContentPayloadCompleteDelegate, &GetContentPayloadCompleteDelegate, sizeof(GetContentPayloadCompleteDelegate));

	this->ProcessEvent(uFnAddGetContentPayloadCompleteDelegate, &AddGetContentPayloadCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.OnGetContentPayloadComplete
// [0x00520001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// struct FCommunityContentFile   FileDownloaded                 (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          Payload                        (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineCommunityContentInterfaceSteamworks::OnGetContentPayloadComplete(bool bWasSuccessful, const struct FCommunityContentFile& FileDownloaded, class TArray<uint8_t>& outPayload)
{
	static UFunction* uFnOnGetContentPayloadComplete = nullptr;

	if (!uFnOnGetContentPayloadComplete)
	{
		uFnOnGetContentPayloadComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.OnGetContentPayloadComplete");
	}

	UOnlineCommunityContentInterfaceSteamworks_execOnGetContentPayloadComplete_Params OnGetContentPayloadComplete_Params;
	memset(&OnGetContentPayloadComplete_Params, 0, sizeof(OnGetContentPayloadComplete_Params));
	OnGetContentPayloadComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnGetContentPayloadComplete_Params.FileDownloaded, &FileDownloaded, sizeof(FileDownloaded));
	memcpy(&OnGetContentPayloadComplete_Params.Payload, &outPayload, sizeof(outPayload));

	this->ProcessEvent(uFnOnGetContentPayloadComplete, &OnGetContentPayloadComplete_Params, nullptr);

	memcpy(&outPayload, &OnGetContentPayloadComplete_Params.Payload, sizeof(OnGetContentPayloadComplete_Params.Payload));
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.GetContentPayload
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        PlayerNum                      (CPF_Parm)
// struct FCommunityContentFile   FileDownloaded                 (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineCommunityContentInterfaceSteamworks::GetContentPayload(uint8_t PlayerNum, struct FCommunityContentFile& outFileDownloaded)
{
	static UFunction* uFnGetContentPayload = nullptr;

	if (!uFnGetContentPayload)
	{
		uFnGetContentPayload = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.GetContentPayload");
	}

	UOnlineCommunityContentInterfaceSteamworks_execGetContentPayload_Params GetContentPayload_Params;
	memset(&GetContentPayload_Params, 0, sizeof(GetContentPayload_Params));
	GetContentPayload_Params.PlayerNum = static_cast<uint8_t>(PlayerNum);
	memcpy(&GetContentPayload_Params.FileDownloaded, &outFileDownloaded, sizeof(outFileDownloaded));

	this->ProcessEvent(uFnGetContentPayload, &GetContentPayload_Params, nullptr);

	memcpy(&outFileDownloaded, &GetContentPayload_Params.FileDownloaded, sizeof(GetContentPayload_Params.FileDownloaded));

	return GetContentPayload_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.ClearDownloadContentCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         DownloadContentCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineCommunityContentInterfaceSteamworks::ClearDownloadContentCompleteDelegate(const struct FScriptDelegate& DownloadContentCompleteDelegate)
{
	static UFunction* uFnClearDownloadContentCompleteDelegate = nullptr;

	if (!uFnClearDownloadContentCompleteDelegate)
	{
		uFnClearDownloadContentCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.ClearDownloadContentCompleteDelegate");
	}

	UOnlineCommunityContentInterfaceSteamworks_execClearDownloadContentCompleteDelegate_Params ClearDownloadContentCompleteDelegate_Params;
	memset(&ClearDownloadContentCompleteDelegate_Params, 0, sizeof(ClearDownloadContentCompleteDelegate_Params));
	memcpy(&ClearDownloadContentCompleteDelegate_Params.DownloadContentCompleteDelegate, &DownloadContentCompleteDelegate, sizeof(DownloadContentCompleteDelegate));

	this->ProcessEvent(uFnClearDownloadContentCompleteDelegate, &ClearDownloadContentCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.AddDownloadContentCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         DownloadContentCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineCommunityContentInterfaceSteamworks::AddDownloadContentCompleteDelegate(const struct FScriptDelegate& DownloadContentCompleteDelegate)
{
	static UFunction* uFnAddDownloadContentCompleteDelegate = nullptr;

	if (!uFnAddDownloadContentCompleteDelegate)
	{
		uFnAddDownloadContentCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.AddDownloadContentCompleteDelegate");
	}

	UOnlineCommunityContentInterfaceSteamworks_execAddDownloadContentCompleteDelegate_Params AddDownloadContentCompleteDelegate_Params;
	memset(&AddDownloadContentCompleteDelegate_Params, 0, sizeof(AddDownloadContentCompleteDelegate_Params));
	memcpy(&AddDownloadContentCompleteDelegate_Params.DownloadContentCompleteDelegate, &DownloadContentCompleteDelegate, sizeof(DownloadContentCompleteDelegate));

	this->ProcessEvent(uFnAddDownloadContentCompleteDelegate, &AddDownloadContentCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.OnDownloadContentComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// struct FCommunityContentFile   FileDownloaded                 (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          Payload                        (CPF_Parm | CPF_NeedCtorLink)

void UOnlineCommunityContentInterfaceSteamworks::OnDownloadContentComplete(bool bWasSuccessful, const struct FCommunityContentFile& FileDownloaded, const class TArray<uint8_t>& Payload)
{
	static UFunction* uFnOnDownloadContentComplete = nullptr;

	if (!uFnOnDownloadContentComplete)
	{
		uFnOnDownloadContentComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.OnDownloadContentComplete");
	}

	UOnlineCommunityContentInterfaceSteamworks_execOnDownloadContentComplete_Params OnDownloadContentComplete_Params;
	memset(&OnDownloadContentComplete_Params, 0, sizeof(OnDownloadContentComplete_Params));
	OnDownloadContentComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnDownloadContentComplete_Params.FileDownloaded, &FileDownloaded, sizeof(FileDownloaded));
	memcpy(&OnDownloadContentComplete_Params.Payload, &Payload, sizeof(Payload));

	this->ProcessEvent(uFnOnDownloadContentComplete, &OnDownloadContentComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.DownloadContent
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        PlayerNum                      (CPF_Parm)
// struct FCommunityContentFile   FileToDownload                 (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineCommunityContentInterfaceSteamworks::DownloadContent(uint8_t PlayerNum, struct FCommunityContentFile& outFileToDownload)
{
	static UFunction* uFnDownloadContent = nullptr;

	if (!uFnDownloadContent)
	{
		uFnDownloadContent = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.DownloadContent");
	}

	UOnlineCommunityContentInterfaceSteamworks_execDownloadContent_Params DownloadContent_Params;
	memset(&DownloadContent_Params, 0, sizeof(DownloadContent_Params));
	DownloadContent_Params.PlayerNum = static_cast<uint8_t>(PlayerNum);
	memcpy(&DownloadContent_Params.FileToDownload, &outFileToDownload, sizeof(outFileToDownload));

	this->ProcessEvent(uFnDownloadContent, &DownloadContent_Params, nullptr);

	memcpy(&outFileToDownload, &DownloadContent_Params.FileToDownload, sizeof(DownloadContent_Params.FileToDownload));

	return DownloadContent_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.ClearUploadContentCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UploadContentCompleteDelegate  (CPF_Parm | CPF_NeedCtorLink)

void UOnlineCommunityContentInterfaceSteamworks::ClearUploadContentCompleteDelegate(const struct FScriptDelegate& UploadContentCompleteDelegate)
{
	static UFunction* uFnClearUploadContentCompleteDelegate = nullptr;

	if (!uFnClearUploadContentCompleteDelegate)
	{
		uFnClearUploadContentCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.ClearUploadContentCompleteDelegate");
	}

	UOnlineCommunityContentInterfaceSteamworks_execClearUploadContentCompleteDelegate_Params ClearUploadContentCompleteDelegate_Params;
	memset(&ClearUploadContentCompleteDelegate_Params, 0, sizeof(ClearUploadContentCompleteDelegate_Params));
	memcpy(&ClearUploadContentCompleteDelegate_Params.UploadContentCompleteDelegate, &UploadContentCompleteDelegate, sizeof(UploadContentCompleteDelegate));

	this->ProcessEvent(uFnClearUploadContentCompleteDelegate, &ClearUploadContentCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.AddUploadContentCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UploadContentCompleteDelegate  (CPF_Parm | CPF_NeedCtorLink)

void UOnlineCommunityContentInterfaceSteamworks::AddUploadContentCompleteDelegate(const struct FScriptDelegate& UploadContentCompleteDelegate)
{
	static UFunction* uFnAddUploadContentCompleteDelegate = nullptr;

	if (!uFnAddUploadContentCompleteDelegate)
	{
		uFnAddUploadContentCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.AddUploadContentCompleteDelegate");
	}

	UOnlineCommunityContentInterfaceSteamworks_execAddUploadContentCompleteDelegate_Params AddUploadContentCompleteDelegate_Params;
	memset(&AddUploadContentCompleteDelegate_Params, 0, sizeof(AddUploadContentCompleteDelegate_Params));
	memcpy(&AddUploadContentCompleteDelegate_Params.UploadContentCompleteDelegate, &UploadContentCompleteDelegate, sizeof(UploadContentCompleteDelegate));

	this->ProcessEvent(uFnAddUploadContentCompleteDelegate, &AddUploadContentCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.OnUploadContentComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// struct FCommunityContentFile   UploadedFile                   (CPF_Parm | CPF_NeedCtorLink)

void UOnlineCommunityContentInterfaceSteamworks::OnUploadContentComplete(bool bWasSuccessful, const struct FCommunityContentFile& UploadedFile)
{
	static UFunction* uFnOnUploadContentComplete = nullptr;

	if (!uFnOnUploadContentComplete)
	{
		uFnOnUploadContentComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.OnUploadContentComplete");
	}

	UOnlineCommunityContentInterfaceSteamworks_execOnUploadContentComplete_Params OnUploadContentComplete_Params;
	memset(&OnUploadContentComplete_Params, 0, sizeof(OnUploadContentComplete_Params));
	OnUploadContentComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnUploadContentComplete_Params.UploadedFile, &UploadedFile, sizeof(UploadedFile));

	this->ProcessEvent(uFnOnUploadContentComplete, &OnUploadContentComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.UploadContent
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        PlayerNum                      (CPF_Parm)
// class TArray<uint8_t>          Payload                        (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// struct FCommunityContentMetadata MetaData                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineCommunityContentInterfaceSteamworks::UploadContent(uint8_t PlayerNum, class TArray<uint8_t>& outPayload, struct FCommunityContentMetadata& outMetaData)
{
	static UFunction* uFnUploadContent = nullptr;

	if (!uFnUploadContent)
	{
		uFnUploadContent = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.UploadContent");
	}

	UOnlineCommunityContentInterfaceSteamworks_execUploadContent_Params UploadContent_Params;
	memset(&UploadContent_Params, 0, sizeof(UploadContent_Params));
	UploadContent_Params.PlayerNum = static_cast<uint8_t>(PlayerNum);
	memcpy(&UploadContent_Params.Payload, &outPayload, sizeof(outPayload));
	memcpy(&UploadContent_Params.MetaData, &outMetaData, sizeof(outMetaData));

	this->ProcessEvent(uFnUploadContent, &UploadContent_Params, nullptr);

	memcpy(&outPayload, &UploadContent_Params.Payload, sizeof(UploadContent_Params.Payload));
	memcpy(&outMetaData, &UploadContent_Params.MetaData, sizeof(UploadContent_Params.MetaData));

	return UploadContent_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.GetFriendsContentList
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        PlayerNum                      (CPF_Parm)
// struct FOnlineFriend           Friend                         (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class TArray<struct FCommunityContentFile> ContentFiles                   (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineCommunityContentInterfaceSteamworks::GetFriendsContentList(uint8_t PlayerNum, struct FOnlineFriend& outFriend, class TArray<struct FCommunityContentFile>& outContentFiles)
{
	static UFunction* uFnGetFriendsContentList = nullptr;

	if (!uFnGetFriendsContentList)
	{
		uFnGetFriendsContentList = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.GetFriendsContentList");
	}

	UOnlineCommunityContentInterfaceSteamworks_execGetFriendsContentList_Params GetFriendsContentList_Params;
	memset(&GetFriendsContentList_Params, 0, sizeof(GetFriendsContentList_Params));
	GetFriendsContentList_Params.PlayerNum = static_cast<uint8_t>(PlayerNum);
	memcpy(&GetFriendsContentList_Params.Friend, &outFriend, sizeof(outFriend));
	memcpy(&GetFriendsContentList_Params.ContentFiles, &outContentFiles, sizeof(outContentFiles));

	this->ProcessEvent(uFnGetFriendsContentList, &GetFriendsContentList_Params, nullptr);

	memcpy(&outFriend, &GetFriendsContentList_Params.Friend, sizeof(GetFriendsContentList_Params.Friend));
	memcpy(&outContentFiles, &GetFriendsContentList_Params.ContentFiles, sizeof(GetFriendsContentList_Params.ContentFiles));

	return GetFriendsContentList_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.ClearReadFriendsContentListCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadFriendsContentListCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineCommunityContentInterfaceSteamworks::ClearReadFriendsContentListCompleteDelegate(const struct FScriptDelegate& ReadFriendsContentListCompleteDelegate)
{
	static UFunction* uFnClearReadFriendsContentListCompleteDelegate = nullptr;

	if (!uFnClearReadFriendsContentListCompleteDelegate)
	{
		uFnClearReadFriendsContentListCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.ClearReadFriendsContentListCompleteDelegate");
	}

	UOnlineCommunityContentInterfaceSteamworks_execClearReadFriendsContentListCompleteDelegate_Params ClearReadFriendsContentListCompleteDelegate_Params;
	memset(&ClearReadFriendsContentListCompleteDelegate_Params, 0, sizeof(ClearReadFriendsContentListCompleteDelegate_Params));
	memcpy(&ClearReadFriendsContentListCompleteDelegate_Params.ReadFriendsContentListCompleteDelegate, &ReadFriendsContentListCompleteDelegate, sizeof(ReadFriendsContentListCompleteDelegate));

	this->ProcessEvent(uFnClearReadFriendsContentListCompleteDelegate, &ClearReadFriendsContentListCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.AddReadFriendsContentListCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadFriendsContentListCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineCommunityContentInterfaceSteamworks::AddReadFriendsContentListCompleteDelegate(const struct FScriptDelegate& ReadFriendsContentListCompleteDelegate)
{
	static UFunction* uFnAddReadFriendsContentListCompleteDelegate = nullptr;

	if (!uFnAddReadFriendsContentListCompleteDelegate)
	{
		uFnAddReadFriendsContentListCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.AddReadFriendsContentListCompleteDelegate");
	}

	UOnlineCommunityContentInterfaceSteamworks_execAddReadFriendsContentListCompleteDelegate_Params AddReadFriendsContentListCompleteDelegate_Params;
	memset(&AddReadFriendsContentListCompleteDelegate_Params, 0, sizeof(AddReadFriendsContentListCompleteDelegate_Params));
	memcpy(&AddReadFriendsContentListCompleteDelegate_Params.ReadFriendsContentListCompleteDelegate, &ReadFriendsContentListCompleteDelegate, sizeof(ReadFriendsContentListCompleteDelegate));

	this->ProcessEvent(uFnAddReadFriendsContentListCompleteDelegate, &AddReadFriendsContentListCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.OnReadFriendsContentListComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineCommunityContentInterfaceSteamworks::OnReadFriendsContentListComplete(bool bWasSuccessful)
{
	static UFunction* uFnOnReadFriendsContentListComplete = nullptr;

	if (!uFnOnReadFriendsContentListComplete)
	{
		uFnOnReadFriendsContentListComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.OnReadFriendsContentListComplete");
	}

	UOnlineCommunityContentInterfaceSteamworks_execOnReadFriendsContentListComplete_Params OnReadFriendsContentListComplete_Params;
	memset(&OnReadFriendsContentListComplete_Params, 0, sizeof(OnReadFriendsContentListComplete_Params));
	OnReadFriendsContentListComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnReadFriendsContentListComplete, &OnReadFriendsContentListComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.ReadFriendsContentList
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        PlayerNum                      (CPF_Parm)
// int32_t                        StartAt                        (CPF_OptionalParm | CPF_Parm)
// int32_t                        NumToRead                      (CPF_OptionalParm | CPF_Parm)
// class TArray<struct FOnlineFriend> Friends                        (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineCommunityContentInterfaceSteamworks::ReadFriendsContentList(uint8_t PlayerNum, int32_t optionalStartAt, int32_t optionalNumToRead, class TArray<struct FOnlineFriend>& outFriends)
{
	static UFunction* uFnReadFriendsContentList = nullptr;

	if (!uFnReadFriendsContentList)
	{
		uFnReadFriendsContentList = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.ReadFriendsContentList");
	}

	UOnlineCommunityContentInterfaceSteamworks_execReadFriendsContentList_Params ReadFriendsContentList_Params;
	memset(&ReadFriendsContentList_Params, 0, sizeof(ReadFriendsContentList_Params));
	ReadFriendsContentList_Params.PlayerNum = static_cast<uint8_t>(PlayerNum);
	ReadFriendsContentList_Params.StartAt = optionalStartAt;
	ReadFriendsContentList_Params.NumToRead = optionalNumToRead;
	memcpy(&ReadFriendsContentList_Params.Friends, &outFriends, sizeof(outFriends));

	this->ProcessEvent(uFnReadFriendsContentList, &ReadFriendsContentList_Params, nullptr);

	memcpy(&outFriends, &ReadFriendsContentList_Params.Friends, sizeof(ReadFriendsContentList_Params.Friends));

	return ReadFriendsContentList_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.GetContentList
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        PlayerNum                      (CPF_Parm)
// class TArray<struct FCommunityContentFile> ContentFiles                   (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineCommunityContentInterfaceSteamworks::GetContentList(uint8_t PlayerNum, class TArray<struct FCommunityContentFile>& outContentFiles)
{
	static UFunction* uFnGetContentList = nullptr;

	if (!uFnGetContentList)
	{
		uFnGetContentList = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.GetContentList");
	}

	UOnlineCommunityContentInterfaceSteamworks_execGetContentList_Params GetContentList_Params;
	memset(&GetContentList_Params, 0, sizeof(GetContentList_Params));
	GetContentList_Params.PlayerNum = static_cast<uint8_t>(PlayerNum);
	memcpy(&GetContentList_Params.ContentFiles, &outContentFiles, sizeof(outContentFiles));

	this->ProcessEvent(uFnGetContentList, &GetContentList_Params, nullptr);

	memcpy(&outContentFiles, &GetContentList_Params.ContentFiles, sizeof(GetContentList_Params.ContentFiles));

	return GetContentList_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.ClearReadContentListCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadContentListCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineCommunityContentInterfaceSteamworks::ClearReadContentListCompleteDelegate(const struct FScriptDelegate& ReadContentListCompleteDelegate)
{
	static UFunction* uFnClearReadContentListCompleteDelegate = nullptr;

	if (!uFnClearReadContentListCompleteDelegate)
	{
		uFnClearReadContentListCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.ClearReadContentListCompleteDelegate");
	}

	UOnlineCommunityContentInterfaceSteamworks_execClearReadContentListCompleteDelegate_Params ClearReadContentListCompleteDelegate_Params;
	memset(&ClearReadContentListCompleteDelegate_Params, 0, sizeof(ClearReadContentListCompleteDelegate_Params));
	memcpy(&ClearReadContentListCompleteDelegate_Params.ReadContentListCompleteDelegate, &ReadContentListCompleteDelegate, sizeof(ReadContentListCompleteDelegate));

	this->ProcessEvent(uFnClearReadContentListCompleteDelegate, &ClearReadContentListCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.AddReadContentListCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadContentListCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineCommunityContentInterfaceSteamworks::AddReadContentListCompleteDelegate(const struct FScriptDelegate& ReadContentListCompleteDelegate)
{
	static UFunction* uFnAddReadContentListCompleteDelegate = nullptr;

	if (!uFnAddReadContentListCompleteDelegate)
	{
		uFnAddReadContentListCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.AddReadContentListCompleteDelegate");
	}

	UOnlineCommunityContentInterfaceSteamworks_execAddReadContentListCompleteDelegate_Params AddReadContentListCompleteDelegate_Params;
	memset(&AddReadContentListCompleteDelegate_Params, 0, sizeof(AddReadContentListCompleteDelegate_Params));
	memcpy(&AddReadContentListCompleteDelegate_Params.ReadContentListCompleteDelegate, &ReadContentListCompleteDelegate, sizeof(ReadContentListCompleteDelegate));

	this->ProcessEvent(uFnAddReadContentListCompleteDelegate, &AddReadContentListCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.OnReadContentListComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class TArray<struct FCommunityContentFile> ContentFiles                   (CPF_Parm | CPF_NeedCtorLink)

void UOnlineCommunityContentInterfaceSteamworks::OnReadContentListComplete(bool bWasSuccessful, const class TArray<struct FCommunityContentFile>& ContentFiles)
{
	static UFunction* uFnOnReadContentListComplete = nullptr;

	if (!uFnOnReadContentListComplete)
	{
		uFnOnReadContentListComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.OnReadContentListComplete");
	}

	UOnlineCommunityContentInterfaceSteamworks_execOnReadContentListComplete_Params OnReadContentListComplete_Params;
	memset(&OnReadContentListComplete_Params, 0, sizeof(OnReadContentListComplete_Params));
	OnReadContentListComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnReadContentListComplete_Params.ContentFiles, &ContentFiles, sizeof(ContentFiles));

	this->ProcessEvent(uFnOnReadContentListComplete, &OnReadContentListComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.ReadContentList
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        PlayerNum                      (CPF_Parm)
// struct FUniqueNetId            NetId                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Path                           (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// int32_t                        StartAt                        (CPF_OptionalParm | CPF_Parm)
// int32_t                        NumToRead                      (CPF_OptionalParm | CPF_Parm)

bool UOnlineCommunityContentInterfaceSteamworks::ReadContentList(uint8_t PlayerNum, const struct FUniqueNetId& NetId, const class FString& optionalPath, int32_t optionalStartAt, int32_t optionalNumToRead)
{
	static UFunction* uFnReadContentList = nullptr;

	if (!uFnReadContentList)
	{
		uFnReadContentList = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.ReadContentList");
	}

	UOnlineCommunityContentInterfaceSteamworks_execReadContentList_Params ReadContentList_Params;
	memset(&ReadContentList_Params, 0, sizeof(ReadContentList_Params));
	ReadContentList_Params.PlayerNum = static_cast<uint8_t>(PlayerNum);
	memcpy(&ReadContentList_Params.NetId, &NetId, sizeof(NetId));
	memcpy(&ReadContentList_Params.Path, &optionalPath, sizeof(optionalPath));
	ReadContentList_Params.StartAt = optionalStartAt;
	ReadContentList_Params.NumToRead = optionalNumToRead;

	this->ProcessEvent(uFnReadContentList, &ReadContentList_Params, nullptr);

	return ReadContentList_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.Exit
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineCommunityContentInterfaceSteamworks::Exit()
{
	static UFunction* uFnExit = nullptr;

	if (!uFnExit)
	{
		uFnExit = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.Exit");
	}

	UOnlineCommunityContentInterfaceSteamworks_execExit_Params Exit_Params;
	memset(&Exit_Params, 0, sizeof(Exit_Params));

	uFnExit->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnExit, &Exit_Params, nullptr);
	uFnExit->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.Init
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineCommunityContentInterfaceSteamworks::Init()
{
	static UFunction* uFnInit = nullptr;

	if (!uFnInit)
	{
		uFnInit = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.Init");
	}

	UOnlineCommunityContentInterfaceSteamworks_execInit_Params Init_Params;
	memset(&Init_Params, 0, sizeof(Init_Params));

	uFnInit->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnInit, &Init_Params, nullptr);
	uFnInit->FunctionFlags |= 0x400;

	return Init_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.OnDownloadedWorkshopData
// [0x00520001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bSuccess                       (CPF_Parm)
// class TArray<struct FDownloadedWorkshopData> Items                          (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineCommunityContentInterfaceSteamworks::OnDownloadedWorkshopData(bool bSuccess, class TArray<struct FDownloadedWorkshopData>& outItems)
{
	static UFunction* uFnOnDownloadedWorkshopData = nullptr;

	if (!uFnOnDownloadedWorkshopData)
	{
		uFnOnDownloadedWorkshopData = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineCommunityContentInterfaceSteamworks.OnDownloadedWorkshopData");
	}

	UOnlineCommunityContentInterfaceSteamworks_execOnDownloadedWorkshopData_Params OnDownloadedWorkshopData_Params;
	memset(&OnDownloadedWorkshopData_Params, 0, sizeof(OnDownloadedWorkshopData_Params));
	OnDownloadedWorkshopData_Params.bSuccess = bSuccess;
	memcpy(&OnDownloadedWorkshopData_Params.Items, &outItems, sizeof(outItems));

	this->ProcessEvent(uFnOnDownloadedWorkshopData, &OnDownloadedWorkshopData_Params, nullptr);

	memcpy(&outItems, &OnDownloadedWorkshopData_Params.Items, sizeof(OnDownloadedWorkshopData_Params.Items));
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.PrintDebugInfoNative
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UDebugDrawer*            Drawer                         (CPF_Parm)

void UOnlineGameInterfaceSteamworks::PrintDebugInfoNative(class UDebugDrawer* Drawer)
{
	static UFunction* uFnPrintDebugInfoNative = nullptr;

	if (!uFnPrintDebugInfoNative)
	{
		uFnPrintDebugInfoNative = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.PrintDebugInfoNative");
	}

	UOnlineGameInterfaceSteamworks_execPrintDebugInfoNative_Params PrintDebugInfoNative_Params;
	memset(&PrintDebugInfoNative_Params, 0, sizeof(PrintDebugInfoNative_Params));
	PrintDebugInfoNative_Params.Drawer = Drawer;

	uFnPrintDebugInfoNative->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnPrintDebugInfoNative, &PrintDebugInfoNative_Params, nullptr);
	uFnPrintDebugInfoNative->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.PrintDebugInfo
// [0x400020102] (FUNC_Defined | FUNC_Simulated | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UDebugDrawer*            Drawer                         (CPF_Parm)

void UOnlineGameInterfaceSteamworks::PrintDebugInfo(class UDebugDrawer* Drawer)
{
	static UFunction* uFnPrintDebugInfo = nullptr;

	if (!uFnPrintDebugInfo)
	{
		uFnPrintDebugInfo = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.PrintDebugInfo");
	}

	UOnlineGameInterfaceSteamworks_execPrintDebugInfo_Params PrintDebugInfo_Params;
	memset(&PrintDebugInfo_Params, 0, sizeof(PrintDebugInfo_Params));
	PrintDebugInfo_Params.Drawer = Drawer;

	this->ProcessEvent(uFnPrintDebugInfo, &PrintDebugInfo_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.QueryNonAdvertisedData
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        StartAt                        (CPF_Parm)
// int32_t                        NumberToQuery                  (CPF_Parm)

bool UOnlineGameInterfaceSteamworks::QueryNonAdvertisedData(int32_t StartAt, int32_t NumberToQuery)
{
	static UFunction* uFnQueryNonAdvertisedData = nullptr;

	if (!uFnQueryNonAdvertisedData)
	{
		uFnQueryNonAdvertisedData = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.QueryNonAdvertisedData");
	}

	UOnlineGameInterfaceSteamworks_execQueryNonAdvertisedData_Params QueryNonAdvertisedData_Params;
	memset(&QueryNonAdvertisedData_Params, 0, sizeof(QueryNonAdvertisedData_Params));
	QueryNonAdvertisedData_Params.StartAt = StartAt;
	QueryNonAdvertisedData_Params.NumberToQuery = NumberToQuery;

	this->ProcessEvent(uFnQueryNonAdvertisedData, &QueryNonAdvertisedData_Params, nullptr);

	return QueryNonAdvertisedData_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.ClearUnregisterPlayerCompleteDelegate
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UnregisterPlayerCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceSteamworks::ClearUnregisterPlayerCompleteDelegate(const struct FScriptDelegate& UnregisterPlayerCompleteDelegate)
{
	static UFunction* uFnClearUnregisterPlayerCompleteDelegate = nullptr;

	if (!uFnClearUnregisterPlayerCompleteDelegate)
	{
		uFnClearUnregisterPlayerCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.ClearUnregisterPlayerCompleteDelegate");
	}

	UOnlineGameInterfaceSteamworks_execClearUnregisterPlayerCompleteDelegate_Params ClearUnregisterPlayerCompleteDelegate_Params;
	memset(&ClearUnregisterPlayerCompleteDelegate_Params, 0, sizeof(ClearUnregisterPlayerCompleteDelegate_Params));
	memcpy(&ClearUnregisterPlayerCompleteDelegate_Params.UnregisterPlayerCompleteDelegate, &UnregisterPlayerCompleteDelegate, sizeof(UnregisterPlayerCompleteDelegate));

	this->ProcessEvent(uFnClearUnregisterPlayerCompleteDelegate, &ClearUnregisterPlayerCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.AddUnregisterPlayerCompleteDelegate
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UnregisterPlayerCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceSteamworks::AddUnregisterPlayerCompleteDelegate(const struct FScriptDelegate& UnregisterPlayerCompleteDelegate)
{
	static UFunction* uFnAddUnregisterPlayerCompleteDelegate = nullptr;

	if (!uFnAddUnregisterPlayerCompleteDelegate)
	{
		uFnAddUnregisterPlayerCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.AddUnregisterPlayerCompleteDelegate");
	}

	UOnlineGameInterfaceSteamworks_execAddUnregisterPlayerCompleteDelegate_Params AddUnregisterPlayerCompleteDelegate_Params;
	memset(&AddUnregisterPlayerCompleteDelegate_Params, 0, sizeof(AddUnregisterPlayerCompleteDelegate_Params));
	memcpy(&AddUnregisterPlayerCompleteDelegate_Params.UnregisterPlayerCompleteDelegate, &UnregisterPlayerCompleteDelegate, sizeof(UnregisterPlayerCompleteDelegate));

	this->ProcessEvent(uFnAddUnregisterPlayerCompleteDelegate, &AddUnregisterPlayerCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.OnUnregisterPlayerComplete
// [0x400120000] (FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineGameInterfaceSteamworks::OnUnregisterPlayerComplete(const class FName& SessionName, const struct FUniqueNetId& PlayerID, bool bWasSuccessful)
{
	static UFunction* uFnOnUnregisterPlayerComplete = nullptr;

	if (!uFnOnUnregisterPlayerComplete)
	{
		uFnOnUnregisterPlayerComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.OnUnregisterPlayerComplete");
	}

	UOnlineGameInterfaceSteamworks_execOnUnregisterPlayerComplete_Params OnUnregisterPlayerComplete_Params;
	memset(&OnUnregisterPlayerComplete_Params, 0, sizeof(OnUnregisterPlayerComplete_Params));
	memcpy(&OnUnregisterPlayerComplete_Params.SessionName, &SessionName, sizeof(SessionName));
	memcpy(&OnUnregisterPlayerComplete_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	OnUnregisterPlayerComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnUnregisterPlayerComplete, &OnUnregisterPlayerComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.UnregisterPlayer
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineGameInterfaceSteamworks::UnregisterPlayer(const class FName& SessionName, const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnUnregisterPlayer = nullptr;

	if (!uFnUnregisterPlayer)
	{
		uFnUnregisterPlayer = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.UnregisterPlayer");
	}

	UOnlineGameInterfaceSteamworks_execUnregisterPlayer_Params UnregisterPlayer_Params;
	memset(&UnregisterPlayer_Params, 0, sizeof(UnregisterPlayer_Params));
	memcpy(&UnregisterPlayer_Params.SessionName, &SessionName, sizeof(SessionName));
	memcpy(&UnregisterPlayer_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	uFnUnregisterPlayer->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnUnregisterPlayer, &UnregisterPlayer_Params, nullptr);
	uFnUnregisterPlayer->FunctionFlags |= 0x400;

	return UnregisterPlayer_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.ClearRegisterPlayerCompleteDelegate
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         RegisterPlayerCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceSteamworks::ClearRegisterPlayerCompleteDelegate(const struct FScriptDelegate& RegisterPlayerCompleteDelegate)
{
	static UFunction* uFnClearRegisterPlayerCompleteDelegate = nullptr;

	if (!uFnClearRegisterPlayerCompleteDelegate)
	{
		uFnClearRegisterPlayerCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.ClearRegisterPlayerCompleteDelegate");
	}

	UOnlineGameInterfaceSteamworks_execClearRegisterPlayerCompleteDelegate_Params ClearRegisterPlayerCompleteDelegate_Params;
	memset(&ClearRegisterPlayerCompleteDelegate_Params, 0, sizeof(ClearRegisterPlayerCompleteDelegate_Params));
	memcpy(&ClearRegisterPlayerCompleteDelegate_Params.RegisterPlayerCompleteDelegate, &RegisterPlayerCompleteDelegate, sizeof(RegisterPlayerCompleteDelegate));

	this->ProcessEvent(uFnClearRegisterPlayerCompleteDelegate, &ClearRegisterPlayerCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.AddRegisterPlayerCompleteDelegate
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         RegisterPlayerCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceSteamworks::AddRegisterPlayerCompleteDelegate(const struct FScriptDelegate& RegisterPlayerCompleteDelegate)
{
	static UFunction* uFnAddRegisterPlayerCompleteDelegate = nullptr;

	if (!uFnAddRegisterPlayerCompleteDelegate)
	{
		uFnAddRegisterPlayerCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.AddRegisterPlayerCompleteDelegate");
	}

	UOnlineGameInterfaceSteamworks_execAddRegisterPlayerCompleteDelegate_Params AddRegisterPlayerCompleteDelegate_Params;
	memset(&AddRegisterPlayerCompleteDelegate_Params, 0, sizeof(AddRegisterPlayerCompleteDelegate_Params));
	memcpy(&AddRegisterPlayerCompleteDelegate_Params.RegisterPlayerCompleteDelegate, &RegisterPlayerCompleteDelegate, sizeof(RegisterPlayerCompleteDelegate));

	this->ProcessEvent(uFnAddRegisterPlayerCompleteDelegate, &AddRegisterPlayerCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.OnRegisterPlayerComplete
// [0x400120000] (FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineGameInterfaceSteamworks::OnRegisterPlayerComplete(const class FName& SessionName, const struct FUniqueNetId& PlayerID, bool bWasSuccessful)
{
	static UFunction* uFnOnRegisterPlayerComplete = nullptr;

	if (!uFnOnRegisterPlayerComplete)
	{
		uFnOnRegisterPlayerComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.OnRegisterPlayerComplete");
	}

	UOnlineGameInterfaceSteamworks_execOnRegisterPlayerComplete_Params OnRegisterPlayerComplete_Params;
	memset(&OnRegisterPlayerComplete_Params, 0, sizeof(OnRegisterPlayerComplete_Params));
	memcpy(&OnRegisterPlayerComplete_Params.SessionName, &SessionName, sizeof(SessionName));
	memcpy(&OnRegisterPlayerComplete_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	OnRegisterPlayerComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnRegisterPlayerComplete, &OnRegisterPlayerComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.RegisterPlayer
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasInvited                    (CPF_Parm)

bool UOnlineGameInterfaceSteamworks::RegisterPlayer(const class FName& SessionName, const struct FUniqueNetId& PlayerID, bool bWasInvited)
{
	static UFunction* uFnRegisterPlayer = nullptr;

	if (!uFnRegisterPlayer)
	{
		uFnRegisterPlayer = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.RegisterPlayer");
	}

	UOnlineGameInterfaceSteamworks_execRegisterPlayer_Params RegisterPlayer_Params;
	memset(&RegisterPlayer_Params, 0, sizeof(RegisterPlayer_Params));
	memcpy(&RegisterPlayer_Params.SessionName, &SessionName, sizeof(SessionName));
	memcpy(&RegisterPlayer_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	RegisterPlayer_Params.bWasInvited = bWasInvited;

	uFnRegisterPlayer->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnRegisterPlayer, &RegisterPlayer_Params, nullptr);
	uFnRegisterPlayer->FunctionFlags |= 0x400;

	return RegisterPlayer_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.AcceptGameInvite
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FName                    SessionName                    (CPF_Parm)

bool UOnlineGameInterfaceSteamworks::AcceptGameInvite(uint8_t LocalUserNum, const class FName& SessionName)
{
	static UFunction* uFnAcceptGameInvite = nullptr;

	if (!uFnAcceptGameInvite)
	{
		uFnAcceptGameInvite = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.AcceptGameInvite");
	}

	UOnlineGameInterfaceSteamworks_execAcceptGameInvite_Params AcceptGameInvite_Params;
	memset(&AcceptGameInvite_Params, 0, sizeof(AcceptGameInvite_Params));
	AcceptGameInvite_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AcceptGameInvite_Params.SessionName, &SessionName, sizeof(SessionName));

	uFnAcceptGameInvite->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAcceptGameInvite, &AcceptGameInvite_Params, nullptr);
	uFnAcceptGameInvite->FunctionFlags |= 0x400;

	return AcceptGameInvite_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.OnGameInviteAccepted
// [0x400520000] (FUNC_Public | FUNC_Delegate | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  ErrorString                    (CPF_Parm | CPF_NeedCtorLink)
// struct FOnlineGameSearchResult InviteResult                   (CPF_Const | CPF_Parm | CPF_OutParm)

void UOnlineGameInterfaceSteamworks::OnGameInviteAccepted(const class FString& ErrorString, struct FOnlineGameSearchResult& outInviteResult)
{
	static UFunction* uFnOnGameInviteAccepted = nullptr;

	if (!uFnOnGameInviteAccepted)
	{
		uFnOnGameInviteAccepted = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.OnGameInviteAccepted");
	}

	UOnlineGameInterfaceSteamworks_execOnGameInviteAccepted_Params OnGameInviteAccepted_Params;
	memset(&OnGameInviteAccepted_Params, 0, sizeof(OnGameInviteAccepted_Params));
	memcpy(&OnGameInviteAccepted_Params.ErrorString, &ErrorString, sizeof(ErrorString));
	memcpy(&OnGameInviteAccepted_Params.InviteResult, &outInviteResult, sizeof(outInviteResult));

	this->ProcessEvent(uFnOnGameInviteAccepted, &OnGameInviteAccepted_Params, nullptr);

	memcpy(&outInviteResult, &OnGameInviteAccepted_Params.InviteResult, sizeof(OnGameInviteAccepted_Params.InviteResult));
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.UpdateOnlineGame
// [0x400024400] (FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)
// class UOnlineGameSettings*     UpdatedGameSettings            (CPF_Parm)
// uint32_t                       bShouldRefreshOnlineData       (CPF_OptionalParm | CPF_Parm)

bool UOnlineGameInterfaceSteamworks::UpdateOnlineGame(const class FName& SessionName, class UOnlineGameSettings* UpdatedGameSettings, bool optionalBShouldRefreshOnlineData)
{
	static UFunction* uFnUpdateOnlineGame = nullptr;

	if (!uFnUpdateOnlineGame)
	{
		uFnUpdateOnlineGame = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks.UpdateOnlineGame");
	}

	UOnlineGameInterfaceSteamworks_execUpdateOnlineGame_Params UpdateOnlineGame_Params;
	memset(&UpdateOnlineGame_Params, 0, sizeof(UpdateOnlineGame_Params));
	memcpy(&UpdateOnlineGame_Params.SessionName, &SessionName, sizeof(SessionName));
	UpdateOnlineGame_Params.UpdatedGameSettings = UpdatedGameSettings;
	UpdateOnlineGame_Params.bShouldRefreshOnlineData = optionalBShouldRefreshOnlineData;

	uFnUpdateOnlineGame->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnUpdateOnlineGame, &UpdateOnlineGame_Params, nullptr);
	uFnUpdateOnlineGame->FunctionFlags |= 0x400;

	return UpdateOnlineGame_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.ClearUnregisterPlayerCompleteDelegate
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UnregisterPlayerCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceSteamworks_PsyNet::ClearUnregisterPlayerCompleteDelegate(const struct FScriptDelegate& UnregisterPlayerCompleteDelegate)
{
	static UFunction* uFnClearUnregisterPlayerCompleteDelegate = nullptr;

	if (!uFnClearUnregisterPlayerCompleteDelegate)
	{
		uFnClearUnregisterPlayerCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.ClearUnregisterPlayerCompleteDelegate");
	}

	UOnlineGameInterfaceSteamworks_PsyNet_execClearUnregisterPlayerCompleteDelegate_Params ClearUnregisterPlayerCompleteDelegate_Params;
	memset(&ClearUnregisterPlayerCompleteDelegate_Params, 0, sizeof(ClearUnregisterPlayerCompleteDelegate_Params));
	memcpy(&ClearUnregisterPlayerCompleteDelegate_Params.UnregisterPlayerCompleteDelegate, &UnregisterPlayerCompleteDelegate, sizeof(UnregisterPlayerCompleteDelegate));

	this->ProcessEvent(uFnClearUnregisterPlayerCompleteDelegate, &ClearUnregisterPlayerCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.AddUnregisterPlayerCompleteDelegate
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UnregisterPlayerCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceSteamworks_PsyNet::AddUnregisterPlayerCompleteDelegate(const struct FScriptDelegate& UnregisterPlayerCompleteDelegate)
{
	static UFunction* uFnAddUnregisterPlayerCompleteDelegate = nullptr;

	if (!uFnAddUnregisterPlayerCompleteDelegate)
	{
		uFnAddUnregisterPlayerCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.AddUnregisterPlayerCompleteDelegate");
	}

	UOnlineGameInterfaceSteamworks_PsyNet_execAddUnregisterPlayerCompleteDelegate_Params AddUnregisterPlayerCompleteDelegate_Params;
	memset(&AddUnregisterPlayerCompleteDelegate_Params, 0, sizeof(AddUnregisterPlayerCompleteDelegate_Params));
	memcpy(&AddUnregisterPlayerCompleteDelegate_Params.UnregisterPlayerCompleteDelegate, &UnregisterPlayerCompleteDelegate, sizeof(UnregisterPlayerCompleteDelegate));

	this->ProcessEvent(uFnAddUnregisterPlayerCompleteDelegate, &AddUnregisterPlayerCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.OnUnregisterPlayerComplete
// [0x400120000] (FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineGameInterfaceSteamworks_PsyNet::OnUnregisterPlayerComplete(const class FName& SessionName, const struct FUniqueNetId& PlayerID, bool bWasSuccessful)
{
	static UFunction* uFnOnUnregisterPlayerComplete = nullptr;

	if (!uFnOnUnregisterPlayerComplete)
	{
		uFnOnUnregisterPlayerComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.OnUnregisterPlayerComplete");
	}

	UOnlineGameInterfaceSteamworks_PsyNet_execOnUnregisterPlayerComplete_Params OnUnregisterPlayerComplete_Params;
	memset(&OnUnregisterPlayerComplete_Params, 0, sizeof(OnUnregisterPlayerComplete_Params));
	memcpy(&OnUnregisterPlayerComplete_Params.SessionName, &SessionName, sizeof(SessionName));
	memcpy(&OnUnregisterPlayerComplete_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	OnUnregisterPlayerComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnUnregisterPlayerComplete, &OnUnregisterPlayerComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.UnregisterPlayer
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineGameInterfaceSteamworks_PsyNet::UnregisterPlayer(const class FName& SessionName, const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnUnregisterPlayer = nullptr;

	if (!uFnUnregisterPlayer)
	{
		uFnUnregisterPlayer = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.UnregisterPlayer");
	}

	UOnlineGameInterfaceSteamworks_PsyNet_execUnregisterPlayer_Params UnregisterPlayer_Params;
	memset(&UnregisterPlayer_Params, 0, sizeof(UnregisterPlayer_Params));
	memcpy(&UnregisterPlayer_Params.SessionName, &SessionName, sizeof(SessionName));
	memcpy(&UnregisterPlayer_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	uFnUnregisterPlayer->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnUnregisterPlayer, &UnregisterPlayer_Params, nullptr);
	uFnUnregisterPlayer->FunctionFlags |= 0x400;

	return UnregisterPlayer_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.ClearRegisterPlayerCompleteDelegate
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         RegisterPlayerCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceSteamworks_PsyNet::ClearRegisterPlayerCompleteDelegate(const struct FScriptDelegate& RegisterPlayerCompleteDelegate)
{
	static UFunction* uFnClearRegisterPlayerCompleteDelegate = nullptr;

	if (!uFnClearRegisterPlayerCompleteDelegate)
	{
		uFnClearRegisterPlayerCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.ClearRegisterPlayerCompleteDelegate");
	}

	UOnlineGameInterfaceSteamworks_PsyNet_execClearRegisterPlayerCompleteDelegate_Params ClearRegisterPlayerCompleteDelegate_Params;
	memset(&ClearRegisterPlayerCompleteDelegate_Params, 0, sizeof(ClearRegisterPlayerCompleteDelegate_Params));
	memcpy(&ClearRegisterPlayerCompleteDelegate_Params.RegisterPlayerCompleteDelegate, &RegisterPlayerCompleteDelegate, sizeof(RegisterPlayerCompleteDelegate));

	this->ProcessEvent(uFnClearRegisterPlayerCompleteDelegate, &ClearRegisterPlayerCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.AddRegisterPlayerCompleteDelegate
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         RegisterPlayerCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineGameInterfaceSteamworks_PsyNet::AddRegisterPlayerCompleteDelegate(const struct FScriptDelegate& RegisterPlayerCompleteDelegate)
{
	static UFunction* uFnAddRegisterPlayerCompleteDelegate = nullptr;

	if (!uFnAddRegisterPlayerCompleteDelegate)
	{
		uFnAddRegisterPlayerCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.AddRegisterPlayerCompleteDelegate");
	}

	UOnlineGameInterfaceSteamworks_PsyNet_execAddRegisterPlayerCompleteDelegate_Params AddRegisterPlayerCompleteDelegate_Params;
	memset(&AddRegisterPlayerCompleteDelegate_Params, 0, sizeof(AddRegisterPlayerCompleteDelegate_Params));
	memcpy(&AddRegisterPlayerCompleteDelegate_Params.RegisterPlayerCompleteDelegate, &RegisterPlayerCompleteDelegate, sizeof(RegisterPlayerCompleteDelegate));

	this->ProcessEvent(uFnAddRegisterPlayerCompleteDelegate, &AddRegisterPlayerCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.OnRegisterPlayerComplete
// [0x400120000] (FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineGameInterfaceSteamworks_PsyNet::OnRegisterPlayerComplete(const class FName& SessionName, const struct FUniqueNetId& PlayerID, bool bWasSuccessful)
{
	static UFunction* uFnOnRegisterPlayerComplete = nullptr;

	if (!uFnOnRegisterPlayerComplete)
	{
		uFnOnRegisterPlayerComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.OnRegisterPlayerComplete");
	}

	UOnlineGameInterfaceSteamworks_PsyNet_execOnRegisterPlayerComplete_Params OnRegisterPlayerComplete_Params;
	memset(&OnRegisterPlayerComplete_Params, 0, sizeof(OnRegisterPlayerComplete_Params));
	memcpy(&OnRegisterPlayerComplete_Params.SessionName, &SessionName, sizeof(SessionName));
	memcpy(&OnRegisterPlayerComplete_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	OnRegisterPlayerComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnRegisterPlayerComplete, &OnRegisterPlayerComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.RegisterPlayer
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasInvited                    (CPF_Parm)

bool UOnlineGameInterfaceSteamworks_PsyNet::RegisterPlayer(const class FName& SessionName, const struct FUniqueNetId& PlayerID, bool bWasInvited)
{
	static UFunction* uFnRegisterPlayer = nullptr;

	if (!uFnRegisterPlayer)
	{
		uFnRegisterPlayer = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.RegisterPlayer");
	}

	UOnlineGameInterfaceSteamworks_PsyNet_execRegisterPlayer_Params RegisterPlayer_Params;
	memset(&RegisterPlayer_Params, 0, sizeof(RegisterPlayer_Params));
	memcpy(&RegisterPlayer_Params.SessionName, &SessionName, sizeof(SessionName));
	memcpy(&RegisterPlayer_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	RegisterPlayer_Params.bWasInvited = bWasInvited;

	uFnRegisterPlayer->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnRegisterPlayer, &RegisterPlayer_Params, nullptr);
	uFnRegisterPlayer->FunctionFlags |= 0x400;

	return RegisterPlayer_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.QueryNonAdvertisedData
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        StartAt                        (CPF_Parm)
// int32_t                        NumberToQuery                  (CPF_Parm)

bool UOnlineGameInterfaceSteamworks_PsyNet::QueryNonAdvertisedData(int32_t StartAt, int32_t NumberToQuery)
{
	static UFunction* uFnQueryNonAdvertisedData = nullptr;

	if (!uFnQueryNonAdvertisedData)
	{
		uFnQueryNonAdvertisedData = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.QueryNonAdvertisedData");
	}

	UOnlineGameInterfaceSteamworks_PsyNet_execQueryNonAdvertisedData_Params QueryNonAdvertisedData_Params;
	memset(&QueryNonAdvertisedData_Params, 0, sizeof(QueryNonAdvertisedData_Params));
	QueryNonAdvertisedData_Params.StartAt = StartAt;
	QueryNonAdvertisedData_Params.NumberToQuery = NumberToQuery;

	this->ProcessEvent(uFnQueryNonAdvertisedData, &QueryNonAdvertisedData_Params, nullptr);

	return QueryNonAdvertisedData_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.AcceptGameInvite
// [0x400020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FName                    SessionName                    (CPF_Parm)

bool UOnlineGameInterfaceSteamworks_PsyNet::AcceptGameInvite(uint8_t LocalUserNum, const class FName& SessionName)
{
	static UFunction* uFnAcceptGameInvite = nullptr;

	if (!uFnAcceptGameInvite)
	{
		uFnAcceptGameInvite = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.AcceptGameInvite");
	}

	UOnlineGameInterfaceSteamworks_PsyNet_execAcceptGameInvite_Params AcceptGameInvite_Params;
	memset(&AcceptGameInvite_Params, 0, sizeof(AcceptGameInvite_Params));
	AcceptGameInvite_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AcceptGameInvite_Params.SessionName, &SessionName, sizeof(SessionName));

	this->ProcessEvent(uFnAcceptGameInvite, &AcceptGameInvite_Params, nullptr);

	return AcceptGameInvite_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.UpdateOnlineGame
// [0x400024000] (FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)
// class UOnlineGameSettings*     UpdatedGameSettings            (CPF_Parm)
// uint32_t                       bShouldRefreshOnlineData       (CPF_OptionalParm | CPF_Parm)

bool UOnlineGameInterfaceSteamworks_PsyNet::UpdateOnlineGame(const class FName& SessionName, class UOnlineGameSettings* UpdatedGameSettings, bool optionalBShouldRefreshOnlineData)
{
	static UFunction* uFnUpdateOnlineGame = nullptr;

	if (!uFnUpdateOnlineGame)
	{
		uFnUpdateOnlineGame = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.UpdateOnlineGame");
	}

	UOnlineGameInterfaceSteamworks_PsyNet_execUpdateOnlineGame_Params UpdateOnlineGame_Params;
	memset(&UpdateOnlineGame_Params, 0, sizeof(UpdateOnlineGame_Params));
	memcpy(&UpdateOnlineGame_Params.SessionName, &SessionName, sizeof(SessionName));
	UpdateOnlineGame_Params.UpdatedGameSettings = UpdatedGameSettings;
	UpdateOnlineGame_Params.bShouldRefreshOnlineData = optionalBShouldRefreshOnlineData;

	this->ProcessEvent(uFnUpdateOnlineGame, &UpdateOnlineGame_Params, nullptr);

	return UpdateOnlineGame_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.SetFriendJoinLocation
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            JoinablePlayerID               (CPF_Parm | CPF_NeedCtorLink)
// class FString                  ServerAddress                  (CPF_Parm | CPF_NeedCtorLink)
// ELobbyVisibility               Visibility                     (CPF_Parm)

void UOnlineGameInterfaceSteamworks_PsyNet::SetFriendJoinLocation(const struct FUniqueNetId& JoinablePlayerID, const class FString& ServerAddress, ELobbyVisibility Visibility)
{
	static UFunction* uFnSetFriendJoinLocation = nullptr;

	if (!uFnSetFriendJoinLocation)
	{
		uFnSetFriendJoinLocation = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineGameInterfaceSteamworks_PsyNet.SetFriendJoinLocation");
	}

	UOnlineGameInterfaceSteamworks_PsyNet_execSetFriendJoinLocation_Params SetFriendJoinLocation_Params;
	memset(&SetFriendJoinLocation_Params, 0, sizeof(SetFriendJoinLocation_Params));
	memcpy(&SetFriendJoinLocation_Params.JoinablePlayerID, &JoinablePlayerID, sizeof(JoinablePlayerID));
	memcpy(&SetFriendJoinLocation_Params.ServerAddress, &ServerAddress, sizeof(ServerAddress));
	SetFriendJoinLocation_Params.Visibility = static_cast<uint8_t>(Visibility);

	uFnSetFriendJoinLocation->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetFriendJoinLocation, &SetFriendJoinLocation_Params, nullptr);
	uFnSetFriendJoinLocation->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.KickPlayer
// [0x400420002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// ELobbyKickReason               Reason                         (CPF_Parm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)
// struct FUniqueNetId            PlayerID                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineLobbyInterfaceSteamworks::KickPlayer(ELobbyKickReason Reason, struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outPlayerID)
{
	static UFunction* uFnKickPlayer = nullptr;

	if (!uFnKickPlayer)
	{
		uFnKickPlayer = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.KickPlayer");
	}

	UOnlineLobbyInterfaceSteamworks_execKickPlayer_Params KickPlayer_Params;
	memset(&KickPlayer_Params, 0, sizeof(KickPlayer_Params));
	KickPlayer_Params.Reason = static_cast<uint8_t>(Reason);
	memcpy(&KickPlayer_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));
	memcpy(&KickPlayer_Params.PlayerID, &outPlayerID, sizeof(outPlayerID));

	this->ProcessEvent(uFnKickPlayer, &KickPlayer_Params, nullptr);

	memcpy(&outLobbyId, &KickPlayer_Params.LobbyId, sizeof(KickPlayer_Params.LobbyId));
	memcpy(&outPlayerID, &KickPlayer_Params.PlayerID, sizeof(KickPlayer_Params.PlayerID));

	return KickPlayer_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.GetLobbyFromCommandline
// [0x00424401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint32_t                       bMarkAsJoined                  (CPF_OptionalParm | CPF_Parm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Parm | CPF_OutParm)

bool UOnlineLobbyInterfaceSteamworks::GetLobbyFromCommandline(bool optionalBMarkAsJoined, struct FUniqueLobbyId& outLobbyId)
{
	static UFunction* uFnGetLobbyFromCommandline = nullptr;

	if (!uFnGetLobbyFromCommandline)
	{
		uFnGetLobbyFromCommandline = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.GetLobbyFromCommandline");
	}

	UOnlineLobbyInterfaceSteamworks_execGetLobbyFromCommandline_Params GetLobbyFromCommandline_Params;
	memset(&GetLobbyFromCommandline_Params, 0, sizeof(GetLobbyFromCommandline_Params));
	GetLobbyFromCommandline_Params.bMarkAsJoined = optionalBMarkAsJoined;
	memcpy(&GetLobbyFromCommandline_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));

	uFnGetLobbyFromCommandline->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetLobbyFromCommandline, &GetLobbyFromCommandline_Params, nullptr);
	uFnGetLobbyFromCommandline->FunctionFlags |= 0x400;

	memcpy(&outLobbyId, &GetLobbyFromCommandline_Params.LobbyId, sizeof(GetLobbyFromCommandline_Params.LobbyId));

	return GetLobbyFromCommandline_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.ShowInviteUI
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Const | CPF_Parm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)

bool UOnlineLobbyInterfaceSteamworks::ShowInviteUI(uint8_t LocalUserNum, struct FUniqueLobbyId& outLobbyId)
{
	static UFunction* uFnShowInviteUI = nullptr;

	if (!uFnShowInviteUI)
	{
		uFnShowInviteUI = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.ShowInviteUI");
	}

	UOnlineLobbyInterfaceSteamworks_execShowInviteUI_Params ShowInviteUI_Params;
	memset(&ShowInviteUI_Params, 0, sizeof(ShowInviteUI_Params));
	ShowInviteUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ShowInviteUI_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));

	uFnShowInviteUI->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnShowInviteUI, &ShowInviteUI_Params, nullptr);
	uFnShowInviteUI->FunctionFlags |= 0x400;

	memcpy(&outLobbyId, &ShowInviteUI_Params.LobbyId, sizeof(ShowInviteUI_Params.LobbyId));

	return ShowInviteUI_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.InviteToLobby
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)
// struct FUniqueNetId            PlayerID                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineLobbyInterfaceSteamworks::InviteToLobby(struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outPlayerID)
{
	static UFunction* uFnInviteToLobby = nullptr;

	if (!uFnInviteToLobby)
	{
		uFnInviteToLobby = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.InviteToLobby");
	}

	UOnlineLobbyInterfaceSteamworks_execInviteToLobby_Params InviteToLobby_Params;
	memset(&InviteToLobby_Params, 0, sizeof(InviteToLobby_Params));
	memcpy(&InviteToLobby_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));
	memcpy(&InviteToLobby_Params.PlayerID, &outPlayerID, sizeof(outPlayerID));

	uFnInviteToLobby->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnInviteToLobby, &InviteToLobby_Params, nullptr);
	uFnInviteToLobby->FunctionFlags |= 0x400;

	memcpy(&outLobbyId, &InviteToLobby_Params.LobbyId, sizeof(InviteToLobby_Params.LobbyId));
	memcpy(&outPlayerID, &InviteToLobby_Params.PlayerID, sizeof(InviteToLobby_Params.PlayerID));

	return InviteToLobby_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.CanInviteToLobby
// [0x400420002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)
// struct FUniqueNetId            PlayerID                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineLobbyInterfaceSteamworks::CanInviteToLobby(struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outPlayerID)
{
	static UFunction* uFnCanInviteToLobby = nullptr;

	if (!uFnCanInviteToLobby)
	{
		uFnCanInviteToLobby = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.CanInviteToLobby");
	}

	UOnlineLobbyInterfaceSteamworks_execCanInviteToLobby_Params CanInviteToLobby_Params;
	memset(&CanInviteToLobby_Params, 0, sizeof(CanInviteToLobby_Params));
	memcpy(&CanInviteToLobby_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));
	memcpy(&CanInviteToLobby_Params.PlayerID, &outPlayerID, sizeof(outPlayerID));

	this->ProcessEvent(uFnCanInviteToLobby, &CanInviteToLobby_Params, nullptr);

	memcpy(&outLobbyId, &CanInviteToLobby_Params.LobbyId, sizeof(CanInviteToLobby_Params.LobbyId));
	memcpy(&outPlayerID, &CanInviteToLobby_Params.PlayerID, sizeof(CanInviteToLobby_Params.PlayerID));

	return CanInviteToLobby_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.SetLobbyOwner
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)
// struct FUniqueNetId            NewOwner                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineLobbyInterfaceSteamworks::SetLobbyOwner(struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outNewOwner)
{
	static UFunction* uFnSetLobbyOwner = nullptr;

	if (!uFnSetLobbyOwner)
	{
		uFnSetLobbyOwner = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.SetLobbyOwner");
	}

	UOnlineLobbyInterfaceSteamworks_execSetLobbyOwner_Params SetLobbyOwner_Params;
	memset(&SetLobbyOwner_Params, 0, sizeof(SetLobbyOwner_Params));
	memcpy(&SetLobbyOwner_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));
	memcpy(&SetLobbyOwner_Params.NewOwner, &outNewOwner, sizeof(outNewOwner));

	uFnSetLobbyOwner->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetLobbyOwner, &SetLobbyOwner_Params, nullptr);
	uFnSetLobbyOwner->FunctionFlags |= 0x400;

	memcpy(&outLobbyId, &SetLobbyOwner_Params.LobbyId, sizeof(SetLobbyOwner_Params.LobbyId));
	memcpy(&outNewOwner, &SetLobbyOwner_Params.NewOwner, sizeof(SetLobbyOwner_Params.NewOwner));

	return SetLobbyOwner_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.SetLobbyLock
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint32_t                       bLocked                        (CPF_Parm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)

bool UOnlineLobbyInterfaceSteamworks::SetLobbyLock(bool bLocked, struct FUniqueLobbyId& outLobbyId)
{
	static UFunction* uFnSetLobbyLock = nullptr;

	if (!uFnSetLobbyLock)
	{
		uFnSetLobbyLock = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.SetLobbyLock");
	}

	UOnlineLobbyInterfaceSteamworks_execSetLobbyLock_Params SetLobbyLock_Params;
	memset(&SetLobbyLock_Params, 0, sizeof(SetLobbyLock_Params));
	SetLobbyLock_Params.bLocked = bLocked;
	memcpy(&SetLobbyLock_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));

	uFnSetLobbyLock->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetLobbyLock, &SetLobbyLock_Params, nullptr);
	uFnSetLobbyLock->FunctionFlags |= 0x400;

	memcpy(&outLobbyId, &SetLobbyLock_Params.LobbyId, sizeof(SetLobbyLock_Params.LobbyId));

	return SetLobbyLock_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.SetLobbyType
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// ELobbyVisibility               Type                           (CPF_Parm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)

bool UOnlineLobbyInterfaceSteamworks::SetLobbyType(ELobbyVisibility Type, struct FUniqueLobbyId& outLobbyId)
{
	static UFunction* uFnSetLobbyType = nullptr;

	if (!uFnSetLobbyType)
	{
		uFnSetLobbyType = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.SetLobbyType");
	}

	UOnlineLobbyInterfaceSteamworks_execSetLobbyType_Params SetLobbyType_Params;
	memset(&SetLobbyType_Params, 0, sizeof(SetLobbyType_Params));
	SetLobbyType_Params.Type = static_cast<uint8_t>(Type);
	memcpy(&SetLobbyType_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));

	uFnSetLobbyType->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetLobbyType, &SetLobbyType_Params, nullptr);
	uFnSetLobbyType->FunctionFlags |= 0x400;

	memcpy(&outLobbyId, &SetLobbyType_Params.LobbyId, sizeof(SetLobbyType_Params.LobbyId));

	return SetLobbyType_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.SetLobbyServer
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  ServerIP                       (CPF_Parm | CPF_NeedCtorLink)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)
// struct FUniqueNetId            ServerUID                      (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineLobbyInterfaceSteamworks::SetLobbyServer(const class FString& ServerIP, struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outServerUID)
{
	static UFunction* uFnSetLobbyServer = nullptr;

	if (!uFnSetLobbyServer)
	{
		uFnSetLobbyServer = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.SetLobbyServer");
	}

	UOnlineLobbyInterfaceSteamworks_execSetLobbyServer_Params SetLobbyServer_Params;
	memset(&SetLobbyServer_Params, 0, sizeof(SetLobbyServer_Params));
	memcpy(&SetLobbyServer_Params.ServerIP, &ServerIP, sizeof(ServerIP));
	memcpy(&SetLobbyServer_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));
	memcpy(&SetLobbyServer_Params.ServerUID, &outServerUID, sizeof(outServerUID));

	uFnSetLobbyServer->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetLobbyServer, &SetLobbyServer_Params, nullptr);
	uFnSetLobbyServer->FunctionFlags |= 0x400;

	memcpy(&outLobbyId, &SetLobbyServer_Params.LobbyId, sizeof(SetLobbyServer_Params.LobbyId));
	memcpy(&outServerUID, &SetLobbyServer_Params.ServerUID, sizeof(SetLobbyServer_Params.ServerUID));

	return SetLobbyServer_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.RemoveLobbySetting
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Key                            (CPF_Parm | CPF_NeedCtorLink)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)

bool UOnlineLobbyInterfaceSteamworks::RemoveLobbySetting(const class FString& Key, struct FUniqueLobbyId& outLobbyId)
{
	static UFunction* uFnRemoveLobbySetting = nullptr;

	if (!uFnRemoveLobbySetting)
	{
		uFnRemoveLobbySetting = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.RemoveLobbySetting");
	}

	UOnlineLobbyInterfaceSteamworks_execRemoveLobbySetting_Params RemoveLobbySetting_Params;
	memset(&RemoveLobbySetting_Params, 0, sizeof(RemoveLobbySetting_Params));
	memcpy(&RemoveLobbySetting_Params.Key, &Key, sizeof(Key));
	memcpy(&RemoveLobbySetting_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));

	uFnRemoveLobbySetting->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnRemoveLobbySetting, &RemoveLobbySetting_Params, nullptr);
	uFnRemoveLobbySetting->FunctionFlags |= 0x400;

	memcpy(&outLobbyId, &RemoveLobbySetting_Params.LobbyId, sizeof(RemoveLobbySetting_Params.LobbyId));

	return RemoveLobbySetting_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.SetLobbySetting
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Key                            (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Value                          (CPF_Parm | CPF_NeedCtorLink)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)

bool UOnlineLobbyInterfaceSteamworks::SetLobbySetting(const class FString& Key, const class FString& Value, struct FUniqueLobbyId& outLobbyId)
{
	static UFunction* uFnSetLobbySetting = nullptr;

	if (!uFnSetLobbySetting)
	{
		uFnSetLobbySetting = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.SetLobbySetting");
	}

	UOnlineLobbyInterfaceSteamworks_execSetLobbySetting_Params SetLobbySetting_Params;
	memset(&SetLobbySetting_Params, 0, sizeof(SetLobbySetting_Params));
	memcpy(&SetLobbySetting_Params.Key, &Key, sizeof(Key));
	memcpy(&SetLobbySetting_Params.Value, &Value, sizeof(Value));
	memcpy(&SetLobbySetting_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));

	uFnSetLobbySetting->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetLobbySetting, &SetLobbySetting_Params, nullptr);
	uFnSetLobbySetting->FunctionFlags |= 0x400;

	memcpy(&outLobbyId, &SetLobbySetting_Params.LobbyId, sizeof(SetLobbySetting_Params.LobbyId));

	return SetLobbySetting_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.GetLobbyAdmin
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)
// struct FUniqueNetId            AdminId                        (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineLobbyInterfaceSteamworks::GetLobbyAdmin(struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outAdminId)
{
	static UFunction* uFnGetLobbyAdmin = nullptr;

	if (!uFnGetLobbyAdmin)
	{
		uFnGetLobbyAdmin = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.GetLobbyAdmin");
	}

	UOnlineLobbyInterfaceSteamworks_execGetLobbyAdmin_Params GetLobbyAdmin_Params;
	memset(&GetLobbyAdmin_Params, 0, sizeof(GetLobbyAdmin_Params));
	memcpy(&GetLobbyAdmin_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));
	memcpy(&GetLobbyAdmin_Params.AdminId, &outAdminId, sizeof(outAdminId));

	uFnGetLobbyAdmin->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetLobbyAdmin, &GetLobbyAdmin_Params, nullptr);
	uFnGetLobbyAdmin->FunctionFlags |= 0x400;

	memcpy(&outLobbyId, &GetLobbyAdmin_Params.LobbyId, sizeof(GetLobbyAdmin_Params.LobbyId));
	memcpy(&outAdminId, &GetLobbyAdmin_Params.AdminId, sizeof(GetLobbyAdmin_Params.AdminId));

	return GetLobbyAdmin_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.OnLobbyKicked
// [0x00520001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// int32_t                        AdminIndex                     (CPF_Parm)
// struct FActiveLobbyInfo        Lobby                          (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineLobbyInterfaceSteamworks::OnLobbyKicked(int32_t AdminIndex, struct FActiveLobbyInfo& outLobby)
{
	static UFunction* uFnOnLobbyKicked = nullptr;

	if (!uFnOnLobbyKicked)
	{
		uFnOnLobbyKicked = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.OnLobbyKicked");
	}

	UOnlineLobbyInterfaceSteamworks_execOnLobbyKicked_Params OnLobbyKicked_Params;
	memset(&OnLobbyKicked_Params, 0, sizeof(OnLobbyKicked_Params));
	OnLobbyKicked_Params.AdminIndex = AdminIndex;
	memcpy(&OnLobbyKicked_Params.Lobby, &outLobby, sizeof(outLobby));

	this->ProcessEvent(uFnOnLobbyKicked, &OnLobbyKicked_Params, nullptr);

	memcpy(&outLobby, &OnLobbyKicked_Params.Lobby, sizeof(OnLobbyKicked_Params.Lobby));
}

// Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.SendLobbyBinaryData
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)
// class TArray<uint8_t>          Data                           (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineLobbyInterfaceSteamworks::SendLobbyBinaryData(struct FUniqueLobbyId& outLobbyId, class TArray<uint8_t>& outData)
{
	static UFunction* uFnSendLobbyBinaryData = nullptr;

	if (!uFnSendLobbyBinaryData)
	{
		uFnSendLobbyBinaryData = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.SendLobbyBinaryData");
	}

	UOnlineLobbyInterfaceSteamworks_execSendLobbyBinaryData_Params SendLobbyBinaryData_Params;
	memset(&SendLobbyBinaryData_Params, 0, sizeof(SendLobbyBinaryData_Params));
	memcpy(&SendLobbyBinaryData_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));
	memcpy(&SendLobbyBinaryData_Params.Data, &outData, sizeof(outData));

	uFnSendLobbyBinaryData->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSendLobbyBinaryData, &SendLobbyBinaryData_Params, nullptr);
	uFnSendLobbyBinaryData->FunctionFlags |= 0x400;

	memcpy(&outLobbyId, &SendLobbyBinaryData_Params.LobbyId, sizeof(SendLobbyBinaryData_Params.LobbyId));
	memcpy(&outData, &SendLobbyBinaryData_Params.Data, sizeof(SendLobbyBinaryData_Params.Data));

	return SendLobbyBinaryData_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.SetLobbyUserSetting
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Key                            (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Value                          (CPF_Parm | CPF_NeedCtorLink)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)

bool UOnlineLobbyInterfaceSteamworks::SetLobbyUserSetting(const class FString& Key, const class FString& Value, struct FUniqueLobbyId& outLobbyId)
{
	static UFunction* uFnSetLobbyUserSetting = nullptr;

	if (!uFnSetLobbyUserSetting)
	{
		uFnSetLobbyUserSetting = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.SetLobbyUserSetting");
	}

	UOnlineLobbyInterfaceSteamworks_execSetLobbyUserSetting_Params SetLobbyUserSetting_Params;
	memset(&SetLobbyUserSetting_Params, 0, sizeof(SetLobbyUserSetting_Params));
	memcpy(&SetLobbyUserSetting_Params.Key, &Key, sizeof(Key));
	memcpy(&SetLobbyUserSetting_Params.Value, &Value, sizeof(Value));
	memcpy(&SetLobbyUserSetting_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));

	uFnSetLobbyUserSetting->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetLobbyUserSetting, &SetLobbyUserSetting_Params, nullptr);
	uFnSetLobbyUserSetting->FunctionFlags |= 0x400;

	memcpy(&outLobbyId, &SetLobbyUserSetting_Params.LobbyId, sizeof(SetLobbyUserSetting_Params.LobbyId));

	return SetLobbyUserSetting_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.LeaveLobby
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)

bool UOnlineLobbyInterfaceSteamworks::LeaveLobby(struct FUniqueLobbyId& outLobbyId)
{
	static UFunction* uFnLeaveLobby = nullptr;

	if (!uFnLeaveLobby)
	{
		uFnLeaveLobby = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.LeaveLobby");
	}

	UOnlineLobbyInterfaceSteamworks_execLeaveLobby_Params LeaveLobby_Params;
	memset(&LeaveLobby_Params, 0, sizeof(LeaveLobby_Params));
	memcpy(&LeaveLobby_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));

	uFnLeaveLobby->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnLeaveLobby, &LeaveLobby_Params, nullptr);
	uFnLeaveLobby->FunctionFlags |= 0x400;

	memcpy(&outLobbyId, &LeaveLobby_Params.LobbyId, sizeof(LeaveLobby_Params.LobbyId));

	return LeaveLobby_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.JoinLobby
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        LocalPlayerNum                 (CPF_Parm)
// struct FUniqueLobbyId          LobbyId                        (CPF_Const | CPF_Parm | CPF_OutParm)

bool UOnlineLobbyInterfaceSteamworks::JoinLobby(int32_t LocalPlayerNum, struct FUniqueLobbyId& outLobbyId)
{
	static UFunction* uFnJoinLobby = nullptr;

	if (!uFnJoinLobby)
	{
		uFnJoinLobby = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.JoinLobby");
	}

	UOnlineLobbyInterfaceSteamworks_execJoinLobby_Params JoinLobby_Params;
	memset(&JoinLobby_Params, 0, sizeof(JoinLobby_Params));
	JoinLobby_Params.LocalPlayerNum = LocalPlayerNum;
	memcpy(&JoinLobby_Params.LobbyId, &outLobbyId, sizeof(outLobbyId));

	uFnJoinLobby->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnJoinLobby, &JoinLobby_Params, nullptr);
	uFnJoinLobby->FunctionFlags |= 0x400;

	memcpy(&outLobbyId, &JoinLobby_Params.LobbyId, sizeof(JoinLobby_Params.LobbyId));

	return JoinLobby_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.UpdateFoundLobbies
// [0x400024400] (FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueLobbyId          LobbyId                        (CPF_OptionalParm | CPF_Parm)

bool UOnlineLobbyInterfaceSteamworks::UpdateFoundLobbies(const struct FUniqueLobbyId& optionalLobbyId)
{
	static UFunction* uFnUpdateFoundLobbies = nullptr;

	if (!uFnUpdateFoundLobbies)
	{
		uFnUpdateFoundLobbies = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.UpdateFoundLobbies");
	}

	UOnlineLobbyInterfaceSteamworks_execUpdateFoundLobbies_Params UpdateFoundLobbies_Params;
	memset(&UpdateFoundLobbies_Params, 0, sizeof(UpdateFoundLobbies_Params));
	memcpy(&UpdateFoundLobbies_Params.LobbyId, &optionalLobbyId, sizeof(optionalLobbyId));

	uFnUpdateFoundLobbies->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnUpdateFoundLobbies, &UpdateFoundLobbies_Params, nullptr);
	uFnUpdateFoundLobbies->FunctionFlags |= 0x400;

	return UpdateFoundLobbies_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.FindLobbies
// [0x400024400] (FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        MaxResults                     (CPF_OptionalParm | CPF_Parm)
// class TArray<struct FLobbyFilter> Filters                        (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FLobbySortFilter> SortFilters                    (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// int32_t                        MinSlots                       (CPF_OptionalParm | CPF_Parm)
// ELobbyDistance                 Distance                       (CPF_OptionalParm | CPF_Parm)

bool UOnlineLobbyInterfaceSteamworks::FindLobbies(int32_t optionalMaxResults, const class TArray<struct FLobbyFilter>& optionalFilters, const class TArray<struct FLobbySortFilter>& optionalSortFilters, int32_t optionalMinSlots, ELobbyDistance optionalDistance)
{
	static UFunction* uFnFindLobbies = nullptr;

	if (!uFnFindLobbies)
	{
		uFnFindLobbies = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.FindLobbies");
	}

	UOnlineLobbyInterfaceSteamworks_execFindLobbies_Params FindLobbies_Params;
	memset(&FindLobbies_Params, 0, sizeof(FindLobbies_Params));
	FindLobbies_Params.MaxResults = optionalMaxResults;
	memcpy(&FindLobbies_Params.Filters, &optionalFilters, sizeof(optionalFilters));
	memcpy(&FindLobbies_Params.SortFilters, &optionalSortFilters, sizeof(optionalSortFilters));
	FindLobbies_Params.MinSlots = optionalMinSlots;
	FindLobbies_Params.Distance = static_cast<uint8_t>(optionalDistance);

	uFnFindLobbies->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnFindLobbies, &FindLobbies_Params, nullptr);
	uFnFindLobbies->FunctionFlags |= 0x400;

	return FindLobbies_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.CreateLobby
// [0x400024400] (FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        LocalPlayerNum                 (CPF_Parm)
// int32_t                        MaxPlayers                     (CPF_Parm)
// ELobbyVisibility               Type                           (CPF_OptionalParm | CPF_Parm)
// class TArray<struct FLobbyMetaData> InitialSettings                (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

bool UOnlineLobbyInterfaceSteamworks::CreateLobby(int32_t LocalPlayerNum, int32_t MaxPlayers, ELobbyVisibility optionalType, const class TArray<struct FLobbyMetaData>& optionalInitialSettings)
{
	static UFunction* uFnCreateLobby = nullptr;

	if (!uFnCreateLobby)
	{
		uFnCreateLobby = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineLobbyInterfaceSteamworks.CreateLobby");
	}

	UOnlineLobbyInterfaceSteamworks_execCreateLobby_Params CreateLobby_Params;
	memset(&CreateLobby_Params, 0, sizeof(CreateLobby_Params));
	CreateLobby_Params.LocalPlayerNum = LocalPlayerNum;
	CreateLobby_Params.MaxPlayers = MaxPlayers;
	CreateLobby_Params.Type = static_cast<uint8_t>(optionalType);
	memcpy(&CreateLobby_Params.InitialSettings, &optionalInitialSettings, sizeof(optionalInitialSettings));

	uFnCreateLobby->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnCreateLobby, &CreateLobby_Params, nullptr);
	uFnCreateLobby->FunctionFlags |= 0x400;

	return CreateLobby_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearCaptureAvailabilityChangeDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         CaptureAvailabilityDelegate    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearCaptureAvailabilityChangeDelegate(const struct FScriptDelegate& CaptureAvailabilityDelegate)
{
	static UFunction* uFnClearCaptureAvailabilityChangeDelegate = nullptr;

	if (!uFnClearCaptureAvailabilityChangeDelegate)
	{
		uFnClearCaptureAvailabilityChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearCaptureAvailabilityChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execClearCaptureAvailabilityChangeDelegate_Params ClearCaptureAvailabilityChangeDelegate_Params;
	memset(&ClearCaptureAvailabilityChangeDelegate_Params, 0, sizeof(ClearCaptureAvailabilityChangeDelegate_Params));
	memcpy(&ClearCaptureAvailabilityChangeDelegate_Params.CaptureAvailabilityDelegate, &CaptureAvailabilityDelegate, sizeof(CaptureAvailabilityDelegate));

	this->ProcessEvent(uFnClearCaptureAvailabilityChangeDelegate, &ClearCaptureAvailabilityChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddCaptureAvailabilityChangeDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         CaptureAvailabilityDelegate    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddCaptureAvailabilityChangeDelegate(const struct FScriptDelegate& CaptureAvailabilityDelegate)
{
	static UFunction* uFnAddCaptureAvailabilityChangeDelegate = nullptr;

	if (!uFnAddCaptureAvailabilityChangeDelegate)
	{
		uFnAddCaptureAvailabilityChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddCaptureAvailabilityChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execAddCaptureAvailabilityChangeDelegate_Params AddCaptureAvailabilityChangeDelegate_Params;
	memset(&AddCaptureAvailabilityChangeDelegate_Params, 0, sizeof(AddCaptureAvailabilityChangeDelegate_Params));
	memcpy(&AddCaptureAvailabilityChangeDelegate_Params.CaptureAvailabilityDelegate, &CaptureAvailabilityDelegate, sizeof(CaptureAvailabilityDelegate));

	this->ProcessEvent(uFnAddCaptureAvailabilityChangeDelegate, &AddCaptureAvailabilityChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnCaptureAvailabilityChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bCaptureAllowed                (CPF_Parm)

void UOnlineSubsystemSteamworks::OnCaptureAvailabilityChange(bool bCaptureAllowed)
{
	static UFunction* uFnOnCaptureAvailabilityChange = nullptr;

	if (!uFnOnCaptureAvailabilityChange)
	{
		uFnOnCaptureAvailabilityChange = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnCaptureAvailabilityChange");
	}

	UOnlineSubsystemSteamworks_execOnCaptureAvailabilityChange_Params OnCaptureAvailabilityChange_Params;
	memset(&OnCaptureAvailabilityChange_Params, 0, sizeof(OnCaptureAvailabilityChange_Params));
	OnCaptureAvailabilityChange_Params.bCaptureAllowed = bCaptureAllowed;

	this->ProcessEvent(uFnOnCaptureAvailabilityChange, &OnCaptureAvailabilityChange_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadBlockList
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineSubsystemSteamworks::ReadBlockList(uint8_t LocalUserNum)
{
	static UFunction* uFnReadBlockList = nullptr;

	if (!uFnReadBlockList)
	{
		uFnReadBlockList = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadBlockList");
	}

	UOnlineSubsystemSteamworks_execReadBlockList_Params ReadBlockList_Params;
	memset(&ReadBlockList_Params, 0, sizeof(ReadBlockList_Params));
	ReadBlockList_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnReadBlockList, &ReadBlockList_Params, nullptr);

	return ReadBlockList_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetBlockList
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class TArray<struct FOnlineFriend> OutBlockList                   (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::GetBlockList(uint8_t LocalUserNum, class TArray<struct FOnlineFriend>& outOutBlockList)
{
	static UFunction* uFnGetBlockList = nullptr;

	if (!uFnGetBlockList)
	{
		uFnGetBlockList = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetBlockList");
	}

	UOnlineSubsystemSteamworks_execGetBlockList_Params GetBlockList_Params;
	memset(&GetBlockList_Params, 0, sizeof(GetBlockList_Params));
	GetBlockList_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&GetBlockList_Params.OutBlockList, &outOutBlockList, sizeof(outOutBlockList));

	this->ProcessEvent(uFnGetBlockList, &GetBlockList_Params, nullptr);

	memcpy(&outOutBlockList, &GetBlockList_Params.OutBlockList, sizeof(GetBlockList_Params.OutBlockList));
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddPlayerUnblockedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         Delegate                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddPlayerUnblockedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& Delegate)
{
	static UFunction* uFnAddPlayerUnblockedDelegate = nullptr;

	if (!uFnAddPlayerUnblockedDelegate)
	{
		uFnAddPlayerUnblockedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddPlayerUnblockedDelegate");
	}

	UOnlineSubsystemSteamworks_execAddPlayerUnblockedDelegate_Params AddPlayerUnblockedDelegate_Params;
	memset(&AddPlayerUnblockedDelegate_Params, 0, sizeof(AddPlayerUnblockedDelegate_Params));
	AddPlayerUnblockedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddPlayerUnblockedDelegate_Params.Delegate, &Delegate, sizeof(Delegate));

	this->ProcessEvent(uFnAddPlayerUnblockedDelegate, &AddPlayerUnblockedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnPlayerUnblocked
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// class UError*                  Error                          (CPF_Parm)

void UOnlineSubsystemSteamworks::OnPlayerUnblocked(uint8_t LocalUserNum, const struct FUniqueNetId& PlayerID, class UError* Error)
{
	static UFunction* uFnOnPlayerUnblocked = nullptr;

	if (!uFnOnPlayerUnblocked)
	{
		uFnOnPlayerUnblocked = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnPlayerUnblocked");
	}

	UOnlineSubsystemSteamworks_execOnPlayerUnblocked_Params OnPlayerUnblocked_Params;
	memset(&OnPlayerUnblocked_Params, 0, sizeof(OnPlayerUnblocked_Params));
	OnPlayerUnblocked_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&OnPlayerUnblocked_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	OnPlayerUnblocked_Params.Error = Error;

	this->ProcessEvent(uFnOnPlayerUnblocked, &OnPlayerUnblocked_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddPlayerBlockedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         Delegate                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddPlayerBlockedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& Delegate)
{
	static UFunction* uFnAddPlayerBlockedDelegate = nullptr;

	if (!uFnAddPlayerBlockedDelegate)
	{
		uFnAddPlayerBlockedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddPlayerBlockedDelegate");
	}

	UOnlineSubsystemSteamworks_execAddPlayerBlockedDelegate_Params AddPlayerBlockedDelegate_Params;
	memset(&AddPlayerBlockedDelegate_Params, 0, sizeof(AddPlayerBlockedDelegate_Params));
	AddPlayerBlockedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddPlayerBlockedDelegate_Params.Delegate, &Delegate, sizeof(Delegate));

	this->ProcessEvent(uFnAddPlayerBlockedDelegate, &AddPlayerBlockedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnPlayerBlocked
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// class UError*                  Error                          (CPF_Parm)

void UOnlineSubsystemSteamworks::OnPlayerBlocked(uint8_t LocalUserNum, const struct FUniqueNetId& PlayerID, class UError* Error)
{
	static UFunction* uFnOnPlayerBlocked = nullptr;

	if (!uFnOnPlayerBlocked)
	{
		uFnOnPlayerBlocked = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnPlayerBlocked");
	}

	UOnlineSubsystemSteamworks_execOnPlayerBlocked_Params OnPlayerBlocked_Params;
	memset(&OnPlayerBlocked_Params, 0, sizeof(OnPlayerBlocked_Params));
	OnPlayerBlocked_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&OnPlayerBlocked_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	OnPlayerBlocked_Params.Error = Error;

	this->ProcessEvent(uFnOnPlayerBlocked, &OnPlayerBlocked_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddBlockListUpdatedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         Delegate                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddBlockListUpdatedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& Delegate)
{
	static UFunction* uFnAddBlockListUpdatedDelegate = nullptr;

	if (!uFnAddBlockListUpdatedDelegate)
	{
		uFnAddBlockListUpdatedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddBlockListUpdatedDelegate");
	}

	UOnlineSubsystemSteamworks_execAddBlockListUpdatedDelegate_Params AddBlockListUpdatedDelegate_Params;
	memset(&AddBlockListUpdatedDelegate_Params, 0, sizeof(AddBlockListUpdatedDelegate_Params));
	AddBlockListUpdatedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddBlockListUpdatedDelegate_Params.Delegate, &Delegate, sizeof(Delegate));

	this->ProcessEvent(uFnAddBlockListUpdatedDelegate, &AddBlockListUpdatedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnBlockListUpdated
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlineSubsystemSteamworks::OnBlockListUpdated(uint8_t LocalUserNum)
{
	static UFunction* uFnOnBlockListUpdated = nullptr;

	if (!uFnOnBlockListUpdated)
	{
		uFnOnBlockListUpdated = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnBlockListUpdated");
	}

	UOnlineSubsystemSteamworks_execOnBlockListUpdated_Params OnBlockListUpdated_Params;
	memset(&OnBlockListUpdated_Params, 0, sizeof(OnBlockListUpdated_Params));
	OnBlockListUpdated_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnOnBlockListUpdated, &OnBlockListUpdated_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.EpicIDToPlatformID
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            EpicAccountId                  (CPF_Parm | CPF_NeedCtorLink)
// EOnlinePlatform                TargetPlatform                 (CPF_Parm)
// struct FScriptDelegate         Callback                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::EpicIDToPlatformID(const struct FUniqueNetId& EpicAccountId, EOnlinePlatform TargetPlatform, const struct FScriptDelegate& Callback)
{
	static UFunction* uFnEpicIDToPlatformID = nullptr;

	if (!uFnEpicIDToPlatformID)
	{
		uFnEpicIDToPlatformID = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.EpicIDToPlatformID");
	}

	UOnlineSubsystemSteamworks_execEpicIDToPlatformID_Params EpicIDToPlatformID_Params;
	memset(&EpicIDToPlatformID_Params, 0, sizeof(EpicIDToPlatformID_Params));
	memcpy(&EpicIDToPlatformID_Params.EpicAccountId, &EpicAccountId, sizeof(EpicAccountId));
	EpicIDToPlatformID_Params.TargetPlatform = static_cast<uint8_t>(TargetPlatform);
	memcpy(&EpicIDToPlatformID_Params.Callback, &Callback, sizeof(Callback));

	this->ProcessEvent(uFnEpicIDToPlatformID, &EpicIDToPlatformID_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.EpicIDToPlatformIDCallback
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            PlatformAccountId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::EpicIDToPlatformIDCallback(const struct FUniqueNetId& PlatformAccountId, const class FString& Error)
{
	static UFunction* uFnEpicIDToPlatformIDCallback = nullptr;

	if (!uFnEpicIDToPlatformIDCallback)
	{
		uFnEpicIDToPlatformIDCallback = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.EpicIDToPlatformIDCallback");
	}

	UOnlineSubsystemSteamworks_execEpicIDToPlatformIDCallback_Params EpicIDToPlatformIDCallback_Params;
	memset(&EpicIDToPlatformIDCallback_Params, 0, sizeof(EpicIDToPlatformIDCallback_Params));
	memcpy(&EpicIDToPlatformIDCallback_Params.PlatformAccountId, &PlatformAccountId, sizeof(PlatformAccountId));
	memcpy(&EpicIDToPlatformIDCallback_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnEpicIDToPlatformIDCallback, &EpicIDToPlatformIDCallback_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetEpicAccountId
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// struct FUniqueNetId            PlatformId                     (CPF_Parm | CPF_NeedCtorLink)

struct FUniqueNetId UOnlineSubsystemSteamworks::GetEpicAccountId(const struct FUniqueNetId& PlatformId)
{
	static UFunction* uFnGetEpicAccountId = nullptr;

	if (!uFnGetEpicAccountId)
	{
		uFnGetEpicAccountId = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetEpicAccountId");
	}

	UOnlineSubsystemSteamworks_execGetEpicAccountId_Params GetEpicAccountId_Params;
	memset(&GetEpicAccountId_Params, 0, sizeof(GetEpicAccountId_Params));
	memcpy(&GetEpicAccountId_Params.PlatformId, &PlatformId, sizeof(PlatformId));

	this->ProcessEvent(uFnGetEpicAccountId, &GetEpicAccountId_Params, nullptr);

	return GetEpicAccountId_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearPlayerSigningOutDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearPlayerSigningOutDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnClearPlayerSigningOutDelegate = nullptr;

	if (!uFnClearPlayerSigningOutDelegate)
	{
		uFnClearPlayerSigningOutDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearPlayerSigningOutDelegate");
	}

	UOnlineSubsystemSteamworks_execClearPlayerSigningOutDelegate_Params ClearPlayerSigningOutDelegate_Params;
	memset(&ClearPlayerSigningOutDelegate_Params, 0, sizeof(ClearPlayerSigningOutDelegate_Params));
	memcpy(&ClearPlayerSigningOutDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnClearPlayerSigningOutDelegate, &ClearPlayerSigningOutDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddPlayerSigningOutDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddPlayerSigningOutDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnAddPlayerSigningOutDelegate = nullptr;

	if (!uFnAddPlayerSigningOutDelegate)
	{
		uFnAddPlayerSigningOutDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddPlayerSigningOutDelegate");
	}

	UOnlineSubsystemSteamworks_execAddPlayerSigningOutDelegate_Params AddPlayerSigningOutDelegate_Params;
	memset(&AddPlayerSigningOutDelegate_Params, 0, sizeof(AddPlayerSigningOutDelegate_Params));
	memcpy(&AddPlayerSigningOutDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnAddPlayerSigningOutDelegate, &AddPlayerSigningOutDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnPlayerSigningOut
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlineSubsystemSteamworks::OnPlayerSigningOut(uint8_t LocalUserNum)
{
	static UFunction* uFnOnPlayerSigningOut = nullptr;

	if (!uFnOnPlayerSigningOut)
	{
		uFnOnPlayerSigningOut = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnPlayerSigningOut");
	}

	UOnlineSubsystemSteamworks_execOnPlayerSigningOut_Params OnPlayerSigningOut_Params;
	memset(&OnPlayerSigningOut_Params, 0, sizeof(OnPlayerSigningOut_Params));
	OnPlayerSigningOut_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnOnPlayerSigningOut, &OnPlayerSigningOut_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RefreshNetworkErrorToggle
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemSteamworks::RefreshNetworkErrorToggle()
{
	static UFunction* uFnRefreshNetworkErrorToggle = nullptr;

	if (!uFnRefreshNetworkErrorToggle)
	{
		uFnRefreshNetworkErrorToggle = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RefreshNetworkErrorToggle");
	}

	UOnlineSubsystemSteamworks_execRefreshNetworkErrorToggle_Params RefreshNetworkErrorToggle_Params;
	memset(&RefreshNetworkErrorToggle_Params, 0, sizeof(RefreshNetworkErrorToggle_Params));

	this->ProcessEvent(uFnRefreshNetworkErrorToggle, &RefreshNetworkErrorToggle_Params, nullptr);

	return RefreshNetworkErrorToggle_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.TriggerScreenshot
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemSteamworks::TriggerScreenshot()
{
	static UFunction* uFnTriggerScreenshot = nullptr;

	if (!uFnTriggerScreenshot)
	{
		uFnTriggerScreenshot = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.TriggerScreenshot");
	}

	UOnlineSubsystemSteamworks_execTriggerScreenshot_Params TriggerScreenshot_Params;
	memset(&TriggerScreenshot_Params, 0, sizeof(TriggerScreenshot_Params));

	uFnTriggerScreenshot->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnTriggerScreenshot, &TriggerScreenshot_Params, nullptr);
	uFnTriggerScreenshot->FunctionFlags |= 0x400;

	return TriggerScreenshot_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnControllerConnectionStatusChanged
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LocalPlayerNum                 (CPF_Parm)
// uint32_t                       bConnected                     (CPF_Parm)

void UOnlineSubsystemSteamworks::OnControllerConnectionStatusChanged(int32_t LocalPlayerNum, bool bConnected)
{
	static UFunction* uFnOnControllerConnectionStatusChanged = nullptr;

	if (!uFnOnControllerConnectionStatusChanged)
	{
		uFnOnControllerConnectionStatusChanged = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnControllerConnectionStatusChanged");
	}

	UOnlineSubsystemSteamworks_execOnControllerConnectionStatusChanged_Params OnControllerConnectionStatusChanged_Params;
	memset(&OnControllerConnectionStatusChanged_Params, 0, sizeof(OnControllerConnectionStatusChanged_Params));
	OnControllerConnectionStatusChanged_Params.LocalPlayerNum = LocalPlayerNum;
	OnControllerConnectionStatusChanged_Params.bConnected = bConnected;

	uFnOnControllerConnectionStatusChanged->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnOnControllerConnectionStatusChanged, &OnControllerConnectionStatusChanged_Params, nullptr);
	uFnOnControllerConnectionStatusChanged->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnControllerInputAPIChanged
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LocalPlayerNum                 (CPF_Parm)
// EInputAPI                      InputAPI                       (CPF_Parm)

void UOnlineSubsystemSteamworks::OnControllerInputAPIChanged(int32_t LocalPlayerNum, EInputAPI InputAPI)
{
	static UFunction* uFnOnControllerInputAPIChanged = nullptr;

	if (!uFnOnControllerInputAPIChanged)
	{
		uFnOnControllerInputAPIChanged = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnControllerInputAPIChanged");
	}

	UOnlineSubsystemSteamworks_execOnControllerInputAPIChanged_Params OnControllerInputAPIChanged_Params;
	memset(&OnControllerInputAPIChanged_Params, 0, sizeof(OnControllerInputAPIChanged_Params));
	OnControllerInputAPIChanged_Params.LocalPlayerNum = LocalPlayerNum;
	OnControllerInputAPIChanged_Params.InputAPI = static_cast<uint8_t>(InputAPI);

	uFnOnControllerInputAPIChanged->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnOnControllerInputAPIChanged, &OnControllerInputAPIChanged_Params, nullptr);
	uFnOnControllerInputAPIChanged->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetControllerPlatform
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// EInputPlatformType             ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        LocalPlayerNum                 (CPF_Parm)

EInputPlatformType UOnlineSubsystemSteamworks::GetControllerPlatform(int32_t LocalPlayerNum)
{
	static UFunction* uFnGetControllerPlatform = nullptr;

	if (!uFnGetControllerPlatform)
	{
		uFnGetControllerPlatform = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetControllerPlatform");
	}

	UOnlineSubsystemSteamworks_execGetControllerPlatform_Params GetControllerPlatform_Params;
	memset(&GetControllerPlatform_Params, 0, sizeof(GetControllerPlatform_Params));
	GetControllerPlatform_Params.LocalPlayerNum = LocalPlayerNum;

	uFnGetControllerPlatform->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetControllerPlatform, &GetControllerPlatform_Params, nullptr);
	uFnGetControllerPlatform->FunctionFlags |= 0x400;

	return static_cast<EInputPlatformType>(GetControllerPlatform_Params.ReturnValue);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetControllerID
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        LocalPlayerNum                 (CPF_Parm)

int32_t UOnlineSubsystemSteamworks::GetControllerID(int32_t LocalPlayerNum)
{
	static UFunction* uFnGetControllerID = nullptr;

	if (!uFnGetControllerID)
	{
		uFnGetControllerID = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetControllerID");
	}

	UOnlineSubsystemSteamworks_execGetControllerID_Params GetControllerID_Params;
	memset(&GetControllerID_Params, 0, sizeof(GetControllerID_Params));
	GetControllerID_Params.LocalPlayerNum = LocalPlayerNum;

	uFnGetControllerID->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetControllerID, &GetControllerID_Params, nullptr);
	uFnGetControllerID->FunctionFlags |= 0x400;

	return GetControllerID_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetConnectedControllerNames
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class TArray<class FName>      ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class TArray<class FName> UOnlineSubsystemSteamworks::GetConnectedControllerNames()
{
	static UFunction* uFnGetConnectedControllerNames = nullptr;

	if (!uFnGetConnectedControllerNames)
	{
		uFnGetConnectedControllerNames = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetConnectedControllerNames");
	}

	UOnlineSubsystemSteamworks_execGetConnectedControllerNames_Params GetConnectedControllerNames_Params;
	memset(&GetConnectedControllerNames_Params, 0, sizeof(GetConnectedControllerNames_Params));

	uFnGetConnectedControllerNames->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetConnectedControllerNames, &GetConnectedControllerNames_Params, nullptr);
	uFnGetConnectedControllerNames->FunctionFlags |= 0x400;

	return GetConnectedControllerNames_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnLocalPlayerRemoved
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LocalPlayerNum                 (CPF_Parm)

void UOnlineSubsystemSteamworks::OnLocalPlayerRemoved(int32_t LocalPlayerNum)
{
	static UFunction* uFnOnLocalPlayerRemoved = nullptr;

	if (!uFnOnLocalPlayerRemoved)
	{
		uFnOnLocalPlayerRemoved = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnLocalPlayerRemoved");
	}

	UOnlineSubsystemSteamworks_execOnLocalPlayerRemoved_Params OnLocalPlayerRemoved_Params;
	memset(&OnLocalPlayerRemoved_Params, 0, sizeof(OnLocalPlayerRemoved_Params));
	OnLocalPlayerRemoved_Params.LocalPlayerNum = LocalPlayerNum;

	uFnOnLocalPlayerRemoved->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnOnLocalPlayerRemoved, &OnLocalPlayerRemoved_Params, nullptr);
	uFnOnLocalPlayerRemoved->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UnregisterController
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LocalPlayerNum                 (CPF_Parm)

void UOnlineSubsystemSteamworks::UnregisterController(int32_t LocalPlayerNum)
{
	static UFunction* uFnUnregisterController = nullptr;

	if (!uFnUnregisterController)
	{
		uFnUnregisterController = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UnregisterController");
	}

	UOnlineSubsystemSteamworks_execUnregisterController_Params UnregisterController_Params;
	memset(&UnregisterController_Params, 0, sizeof(UnregisterController_Params));
	UnregisterController_Params.LocalPlayerNum = LocalPlayerNum;

	uFnUnregisterController->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnUnregisterController, &UnregisterController_Params, nullptr);
	uFnUnregisterController->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RegisterController
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LocalPlayerNum                 (CPF_Parm)
// int32_t                        ControllerId                   (CPF_OptionalParm | CPF_Parm)

void UOnlineSubsystemSteamworks::RegisterController(int32_t LocalPlayerNum, int32_t optionalControllerId)
{
	static UFunction* uFnRegisterController = nullptr;

	if (!uFnRegisterController)
	{
		uFnRegisterController = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RegisterController");
	}

	UOnlineSubsystemSteamworks_execRegisterController_Params RegisterController_Params;
	memset(&RegisterController_Params, 0, sizeof(RegisterController_Params));
	RegisterController_Params.LocalPlayerNum = LocalPlayerNum;
	RegisterController_Params.ControllerId = optionalControllerId;

	uFnRegisterController->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnRegisterController, &RegisterController_Params, nullptr);
	uFnRegisterController->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanRegisterController
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        LocalPlayerNum                 (CPF_Parm)

bool UOnlineSubsystemSteamworks::CanRegisterController(int32_t LocalPlayerNum)
{
	static UFunction* uFnCanRegisterController = nullptr;

	if (!uFnCanRegisterController)
	{
		uFnCanRegisterController = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanRegisterController");
	}

	UOnlineSubsystemSteamworks_execCanRegisterController_Params CanRegisterController_Params;
	memset(&CanRegisterController_Params, 0, sizeof(CanRegisterController_Params));
	CanRegisterController_Params.LocalPlayerNum = LocalPlayerNum;

	uFnCanRegisterController->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnCanRegisterController, &CanRegisterController_Params, nullptr);
	uFnCanRegisterController->FunctionFlags |= 0x400;

	return CanRegisterController_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowBindings
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        ControllerId                   (CPF_Parm)

bool UOnlineSubsystemSteamworks::ShowBindings(int32_t ControllerId)
{
	static UFunction* uFnShowBindings = nullptr;

	if (!uFnShowBindings)
	{
		uFnShowBindings = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowBindings");
	}

	UOnlineSubsystemSteamworks_execShowBindings_Params ShowBindings_Params;
	memset(&ShowBindings_Params, 0, sizeof(ShowBindings_Params));
	ShowBindings_Params.ControllerId = ControllerId;

	uFnShowBindings->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnShowBindings, &ShowBindings_Params, nullptr);
	uFnShowBindings->FunctionFlags |= 0x400;

	return ShowBindings_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetControllerLayout
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ControllerId                   (CPF_Parm)
// class FName                    LayoutName                     (CPF_Parm)

void UOnlineSubsystemSteamworks::SetControllerLayout(int32_t ControllerId, const class FName& LayoutName)
{
	static UFunction* uFnSetControllerLayout = nullptr;

	if (!uFnSetControllerLayout)
	{
		uFnSetControllerLayout = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetControllerLayout");
	}

	UOnlineSubsystemSteamworks_execSetControllerLayout_Params SetControllerLayout_Params;
	memset(&SetControllerLayout_Params, 0, sizeof(SetControllerLayout_Params));
	SetControllerLayout_Params.ControllerId = ControllerId;
	memcpy(&SetControllerLayout_Params.LayoutName, &LayoutName, sizeof(LayoutName));

	uFnSetControllerLayout->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetControllerLayout, &SetControllerLayout_Params, nullptr);
	uFnSetControllerLayout->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetInputAPI
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// EInputAPI                      TargetAPI                      (CPF_Parm)

void UOnlineSubsystemSteamworks::SetInputAPI(EInputAPI TargetAPI)
{
	static UFunction* uFnSetInputAPI = nullptr;

	if (!uFnSetInputAPI)
	{
		uFnSetInputAPI = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetInputAPI");
	}

	UOnlineSubsystemSteamworks_execSetInputAPI_Params SetInputAPI_Params;
	memset(&SetInputAPI_Params, 0, sizeof(SetInputAPI_Params));
	SetInputAPI_Params.TargetAPI = static_cast<uint8_t>(TargetAPI);

	uFnSetInputAPI->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetInputAPI, &SetInputAPI_Params, nullptr);
	uFnSetInputAPI->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetActiveDiscDLC
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class TArray<class FName>      ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class TArray<class FName> UOnlineSubsystemSteamworks::GetActiveDiscDLC()
{
	static UFunction* uFnGetActiveDiscDLC = nullptr;

	if (!uFnGetActiveDiscDLC)
	{
		uFnGetActiveDiscDLC = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetActiveDiscDLC");
	}

	UOnlineSubsystemSteamworks_execGetActiveDiscDLC_Params GetActiveDiscDLC_Params;
	memset(&GetActiveDiscDLC_Params, 0, sizeof(GetActiveDiscDLC_Params));

	this->ProcessEvent(uFnGetActiveDiscDLC, &GetActiveDiscDLC_Params, nullptr);

	return GetActiveDiscDLC_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetOnlineSubscriptionRequirement
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bRequiresOnlineSubscription    (CPF_Parm)

void UOnlineSubsystemSteamworks::SetOnlineSubscriptionRequirement(bool bRequiresOnlineSubscription)
{
	static UFunction* uFnSetOnlineSubscriptionRequirement = nullptr;

	if (!uFnSetOnlineSubscriptionRequirement)
	{
		uFnSetOnlineSubscriptionRequirement = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetOnlineSubscriptionRequirement");
	}

	UOnlineSubsystemSteamworks_execSetOnlineSubscriptionRequirement_Params SetOnlineSubscriptionRequirement_Params;
	memset(&SetOnlineSubscriptionRequirement_Params, 0, sizeof(SetOnlineSubscriptionRequirement_Params));
	SetOnlineSubscriptionRequirement_Params.bRequiresOnlineSubscription = bRequiresOnlineSubscription;

	this->ProcessEvent(uFnSetOnlineSubscriptionRequirement, &SetOnlineSubscriptionRequirement_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.HandleGamepadConnectionStatusChanged
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UGameViewportClient*     GVC                            (CPF_Parm)
// int32_t                        LocalPlayerNum                 (CPF_Parm)
// uint32_t                       bConnected                     (CPF_Parm)

void UOnlineSubsystemSteamworks::HandleGamepadConnectionStatusChanged(class UGameViewportClient* GVC, int32_t LocalPlayerNum, bool bConnected)
{
	static UFunction* uFnHandleGamepadConnectionStatusChanged = nullptr;

	if (!uFnHandleGamepadConnectionStatusChanged)
	{
		uFnHandleGamepadConnectionStatusChanged = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.HandleGamepadConnectionStatusChanged");
	}

	UOnlineSubsystemSteamworks_execHandleGamepadConnectionStatusChanged_Params HandleGamepadConnectionStatusChanged_Params;
	memset(&HandleGamepadConnectionStatusChanged_Params, 0, sizeof(HandleGamepadConnectionStatusChanged_Params));
	HandleGamepadConnectionStatusChanged_Params.GVC = GVC;
	HandleGamepadConnectionStatusChanged_Params.LocalPlayerNum = LocalPlayerNum;
	HandleGamepadConnectionStatusChanged_Params.bConnected = bConnected;

	this->ProcessEvent(uFnHandleGamepadConnectionStatusChanged, &HandleGamepadConnectionStatusChanged_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.HandleGamepadInputAPIChanged
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UGameViewportClient*     GVC                            (CPF_Parm)
// int32_t                        LocalPlayerNum                 (CPF_Parm)
// EInputAPI                      InputAPI                       (CPF_Parm)

void UOnlineSubsystemSteamworks::HandleGamepadInputAPIChanged(class UGameViewportClient* GVC, int32_t LocalPlayerNum, EInputAPI InputAPI)
{
	static UFunction* uFnHandleGamepadInputAPIChanged = nullptr;

	if (!uFnHandleGamepadInputAPIChanged)
	{
		uFnHandleGamepadInputAPIChanged = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.HandleGamepadInputAPIChanged");
	}

	UOnlineSubsystemSteamworks_execHandleGamepadInputAPIChanged_Params HandleGamepadInputAPIChanged_Params;
	memset(&HandleGamepadInputAPIChanged_Params, 0, sizeof(HandleGamepadInputAPIChanged_Params));
	HandleGamepadInputAPIChanged_Params.GVC = GVC;
	HandleGamepadInputAPIChanged_Params.LocalPlayerNum = LocalPlayerNum;
	HandleGamepadInputAPIChanged_Params.InputAPI = static_cast<uint8_t>(InputAPI);

	this->ProcessEvent(uFnHandleGamepadInputAPIChanged, &HandleGamepadInputAPIChanged_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearInputAPIChangedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InputAPIChangedDelegate        (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearInputAPIChangedDelegate(const struct FScriptDelegate& InputAPIChangedDelegate)
{
	static UFunction* uFnClearInputAPIChangedDelegate = nullptr;

	if (!uFnClearInputAPIChangedDelegate)
	{
		uFnClearInputAPIChangedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearInputAPIChangedDelegate");
	}

	UOnlineSubsystemSteamworks_execClearInputAPIChangedDelegate_Params ClearInputAPIChangedDelegate_Params;
	memset(&ClearInputAPIChangedDelegate_Params, 0, sizeof(ClearInputAPIChangedDelegate_Params));
	memcpy(&ClearInputAPIChangedDelegate_Params.InputAPIChangedDelegate, &InputAPIChangedDelegate, sizeof(InputAPIChangedDelegate));

	this->ProcessEvent(uFnClearInputAPIChangedDelegate, &ClearInputAPIChangedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddInputAPIChangedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InputAPIChangedDelegate        (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddInputAPIChangedDelegate(const struct FScriptDelegate& InputAPIChangedDelegate)
{
	static UFunction* uFnAddInputAPIChangedDelegate = nullptr;

	if (!uFnAddInputAPIChangedDelegate)
	{
		uFnAddInputAPIChangedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddInputAPIChangedDelegate");
	}

	UOnlineSubsystemSteamworks_execAddInputAPIChangedDelegate_Params AddInputAPIChangedDelegate_Params;
	memset(&AddInputAPIChangedDelegate_Params, 0, sizeof(AddInputAPIChangedDelegate_Params));
	memcpy(&AddInputAPIChangedDelegate_Params.InputAPIChangedDelegate, &InputAPIChangedDelegate, sizeof(InputAPIChangedDelegate));

	this->ProcessEvent(uFnAddInputAPIChangedDelegate, &AddInputAPIChangedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearUnregisteredControllerDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UnregisteredControllerDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearUnregisteredControllerDelegate(const struct FScriptDelegate& UnregisteredControllerDelegate)
{
	static UFunction* uFnClearUnregisteredControllerDelegate = nullptr;

	if (!uFnClearUnregisteredControllerDelegate)
	{
		uFnClearUnregisteredControllerDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearUnregisteredControllerDelegate");
	}

	UOnlineSubsystemSteamworks_execClearUnregisteredControllerDelegate_Params ClearUnregisteredControllerDelegate_Params;
	memset(&ClearUnregisteredControllerDelegate_Params, 0, sizeof(ClearUnregisteredControllerDelegate_Params));
	memcpy(&ClearUnregisteredControllerDelegate_Params.UnregisteredControllerDelegate, &UnregisteredControllerDelegate, sizeof(UnregisteredControllerDelegate));

	this->ProcessEvent(uFnClearUnregisteredControllerDelegate, &ClearUnregisteredControllerDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearRegisteredControllerDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         RegisteredControllerDelegate   (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearRegisteredControllerDelegate(const struct FScriptDelegate& RegisteredControllerDelegate)
{
	static UFunction* uFnClearRegisteredControllerDelegate = nullptr;

	if (!uFnClearRegisteredControllerDelegate)
	{
		uFnClearRegisteredControllerDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearRegisteredControllerDelegate");
	}

	UOnlineSubsystemSteamworks_execClearRegisteredControllerDelegate_Params ClearRegisteredControllerDelegate_Params;
	memset(&ClearRegisteredControllerDelegate_Params, 0, sizeof(ClearRegisteredControllerDelegate_Params));
	memcpy(&ClearRegisteredControllerDelegate_Params.RegisteredControllerDelegate, &RegisteredControllerDelegate, sizeof(RegisteredControllerDelegate));

	this->ProcessEvent(uFnClearRegisteredControllerDelegate, &ClearRegisteredControllerDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddUnregisteredControllerDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UnregisteredControllerDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddUnregisteredControllerDelegate(const struct FScriptDelegate& UnregisteredControllerDelegate)
{
	static UFunction* uFnAddUnregisteredControllerDelegate = nullptr;

	if (!uFnAddUnregisteredControllerDelegate)
	{
		uFnAddUnregisteredControllerDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddUnregisteredControllerDelegate");
	}

	UOnlineSubsystemSteamworks_execAddUnregisteredControllerDelegate_Params AddUnregisteredControllerDelegate_Params;
	memset(&AddUnregisteredControllerDelegate_Params, 0, sizeof(AddUnregisteredControllerDelegate_Params));
	memcpy(&AddUnregisteredControllerDelegate_Params.UnregisteredControllerDelegate, &UnregisteredControllerDelegate, sizeof(UnregisteredControllerDelegate));

	this->ProcessEvent(uFnAddUnregisteredControllerDelegate, &AddUnregisteredControllerDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddRegisteredControllerDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         RegisteredControllerDelegate   (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddRegisteredControllerDelegate(const struct FScriptDelegate& RegisteredControllerDelegate)
{
	static UFunction* uFnAddRegisteredControllerDelegate = nullptr;

	if (!uFnAddRegisteredControllerDelegate)
	{
		uFnAddRegisteredControllerDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddRegisteredControllerDelegate");
	}

	UOnlineSubsystemSteamworks_execAddRegisteredControllerDelegate_Params AddRegisteredControllerDelegate_Params;
	memset(&AddRegisteredControllerDelegate_Params, 0, sizeof(AddRegisteredControllerDelegate_Params));
	memcpy(&AddRegisteredControllerDelegate_Params.RegisteredControllerDelegate, &RegisteredControllerDelegate, sizeof(RegisteredControllerDelegate));

	this->ProcessEvent(uFnAddRegisteredControllerDelegate, &AddRegisteredControllerDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnInputAPIChanged
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// EInputAPI                      TargetAPI                      (CPF_Parm)

void UOnlineSubsystemSteamworks::OnInputAPIChanged(EInputAPI TargetAPI)
{
	static UFunction* uFnOnInputAPIChanged = nullptr;

	if (!uFnOnInputAPIChanged)
	{
		uFnOnInputAPIChanged = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnInputAPIChanged");
	}

	UOnlineSubsystemSteamworks_execOnInputAPIChanged_Params OnInputAPIChanged_Params;
	memset(&OnInputAPIChanged_Params, 0, sizeof(OnInputAPIChanged_Params));
	OnInputAPIChanged_Params.TargetAPI = static_cast<uint8_t>(TargetAPI);

	this->ProcessEvent(uFnOnInputAPIChanged, &OnInputAPIChanged_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnUnregisteredController
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LocalPlayerNum                 (CPF_Parm)

void UOnlineSubsystemSteamworks::OnUnregisteredController(int32_t LocalPlayerNum)
{
	static UFunction* uFnOnUnregisteredController = nullptr;

	if (!uFnOnUnregisteredController)
	{
		uFnOnUnregisteredController = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnUnregisteredController");
	}

	UOnlineSubsystemSteamworks_execOnUnregisteredController_Params OnUnregisteredController_Params;
	memset(&OnUnregisteredController_Params, 0, sizeof(OnUnregisteredController_Params));
	OnUnregisteredController_Params.LocalPlayerNum = LocalPlayerNum;

	this->ProcessEvent(uFnOnUnregisteredController, &OnUnregisteredController_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnRegisteredController
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LocalPlayerNum                 (CPF_Parm)
// int32_t                        ControllerId                   (CPF_Parm)

void UOnlineSubsystemSteamworks::OnRegisteredController(int32_t LocalPlayerNum, int32_t ControllerId)
{
	static UFunction* uFnOnRegisteredController = nullptr;

	if (!uFnOnRegisteredController)
	{
		uFnOnRegisteredController = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnRegisteredController");
	}

	UOnlineSubsystemSteamworks_execOnRegisteredController_Params OnRegisteredController_Params;
	memset(&OnRegisteredController_Params, 0, sizeof(OnRegisteredController_Params));
	OnRegisteredController_Params.LocalPlayerNum = LocalPlayerNum;
	OnRegisteredController_Params.ControllerId = ControllerId;

	this->ProcessEvent(uFnOnRegisteredController, &OnRegisteredController_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.HasIncomingFriendInvite
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            InviteFrom                     (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::HasIncomingFriendInvite(uint8_t LocalUserNum, const struct FUniqueNetId& InviteFrom)
{
	static UFunction* uFnHasIncomingFriendInvite = nullptr;

	if (!uFnHasIncomingFriendInvite)
	{
		uFnHasIncomingFriendInvite = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.HasIncomingFriendInvite");
	}

	UOnlineSubsystemSteamworks_execHasIncomingFriendInvite_Params HasIncomingFriendInvite_Params;
	memset(&HasIncomingFriendInvite_Params, 0, sizeof(HasIncomingFriendInvite_Params));
	HasIncomingFriendInvite_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&HasIncomingFriendInvite_Params.InviteFrom, &InviteFrom, sizeof(InviteFrom));

	this->ProcessEvent(uFnHasIncomingFriendInvite, &HasIncomingFriendInvite_Params, nullptr);

	return HasIncomingFriendInvite_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.HasFriendsFunctionality
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemSteamworks::HasFriendsFunctionality()
{
	static UFunction* uFnHasFriendsFunctionality = nullptr;

	if (!uFnHasFriendsFunctionality)
	{
		uFnHasFriendsFunctionality = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.HasFriendsFunctionality");
	}

	UOnlineSubsystemSteamworks_execHasFriendsFunctionality_Params HasFriendsFunctionality_Params;
	memset(&HasFriendsFunctionality_Params, 0, sizeof(HasFriendsFunctionality_Params));

	this->ProcessEvent(uFnHasFriendsFunctionality, &HasFriendsFunctionality_Params, nullptr);

	return HasFriendsFunctionality_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanSendOfflinePartyInvite
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::CanSendOfflinePartyInvite(const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnCanSendOfflinePartyInvite = nullptr;

	if (!uFnCanSendOfflinePartyInvite)
	{
		uFnCanSendOfflinePartyInvite = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanSendOfflinePartyInvite");
	}

	UOnlineSubsystemSteamworks_execCanSendOfflinePartyInvite_Params CanSendOfflinePartyInvite_Params;
	memset(&CanSendOfflinePartyInvite_Params, 0, sizeof(CanSendOfflinePartyInvite_Params));
	memcpy(&CanSendOfflinePartyInvite_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	this->ProcessEvent(uFnCanSendOfflinePartyInvite, &CanSendOfflinePartyInvite_Params, nullptr);

	return CanSendOfflinePartyInvite_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CheckParentalControlInfo
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint32_t                       bShowUi                        (CPF_Parm)

bool UOnlineSubsystemSteamworks::CheckParentalControlInfo(bool bShowUi)
{
	static UFunction* uFnCheckParentalControlInfo = nullptr;

	if (!uFnCheckParentalControlInfo)
	{
		uFnCheckParentalControlInfo = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CheckParentalControlInfo");
	}

	UOnlineSubsystemSteamworks_execCheckParentalControlInfo_Params CheckParentalControlInfo_Params;
	memset(&CheckParentalControlInfo_Params, 0, sizeof(CheckParentalControlInfo_Params));
	CheckParentalControlInfo_Params.bShowUi = bShowUi;

	this->ProcessEvent(uFnCheckParentalControlInfo, &CheckParentalControlInfo_Params, nullptr);

	return CheckParentalControlInfo_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RecordPlayersRecentlyMetKeys
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class TArray<struct FFriendHistoryKey> PlayerKeys                     (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::RecordPlayersRecentlyMetKeys(uint8_t LocalUserNum, class TArray<struct FFriendHistoryKey>& outPlayerKeys)
{
	static UFunction* uFnRecordPlayersRecentlyMetKeys = nullptr;

	if (!uFnRecordPlayersRecentlyMetKeys)
	{
		uFnRecordPlayersRecentlyMetKeys = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RecordPlayersRecentlyMetKeys");
	}

	UOnlineSubsystemSteamworks_execRecordPlayersRecentlyMetKeys_Params RecordPlayersRecentlyMetKeys_Params;
	memset(&RecordPlayersRecentlyMetKeys_Params, 0, sizeof(RecordPlayersRecentlyMetKeys_Params));
	RecordPlayersRecentlyMetKeys_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&RecordPlayersRecentlyMetKeys_Params.PlayerKeys, &outPlayerKeys, sizeof(outPlayerKeys));

	this->ProcessEvent(uFnRecordPlayersRecentlyMetKeys, &RecordPlayersRecentlyMetKeys_Params, nullptr);

	memcpy(&outPlayerKeys, &RecordPlayersRecentlyMetKeys_Params.PlayerKeys, sizeof(RecordPlayersRecentlyMetKeys_Params.PlayerKeys));

	return RecordPlayersRecentlyMetKeys_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetPlayHistoryRegistrationKey
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class TArray<uint8_t>          Key                            (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::GetPlayHistoryRegistrationKey(class TArray<uint8_t>& outKey)
{
	static UFunction* uFnGetPlayHistoryRegistrationKey = nullptr;

	if (!uFnGetPlayHistoryRegistrationKey)
	{
		uFnGetPlayHistoryRegistrationKey = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetPlayHistoryRegistrationKey");
	}

	UOnlineSubsystemSteamworks_execGetPlayHistoryRegistrationKey_Params GetPlayHistoryRegistrationKey_Params;
	memset(&GetPlayHistoryRegistrationKey_Params, 0, sizeof(GetPlayHistoryRegistrationKey_Params));
	memcpy(&GetPlayHistoryRegistrationKey_Params.Key, &outKey, sizeof(outKey));

	this->ProcessEvent(uFnGetPlayHistoryRegistrationKey, &GetPlayHistoryRegistrationKey_Params, nullptr);

	memcpy(&outKey, &GetPlayHistoryRegistrationKey_Params.Key, sizeof(GetPlayHistoryRegistrationKey_Params.Key));

	return GetPlayHistoryRegistrationKey_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsOriginalAppOwner
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemSteamworks::IsOriginalAppOwner()
{
	static UFunction* uFnIsOriginalAppOwner = nullptr;

	if (!uFnIsOriginalAppOwner)
	{
		uFnIsOriginalAppOwner = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsOriginalAppOwner");
	}

	UOnlineSubsystemSteamworks_execIsOriginalAppOwner_Params IsOriginalAppOwner_Params;
	memset(&IsOriginalAppOwner_Params, 0, sizeof(IsOriginalAppOwner_Params));

	uFnIsOriginalAppOwner->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnIsOriginalAppOwner, &IsOriginalAppOwner_Params, nullptr);
	uFnIsOriginalAppOwner->FunctionFlags |= 0x400;

	return IsOriginalAppOwner_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UpdateSessionStatusFromPlayers
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        CurrentPlayerCount             (CPF_Parm)
// int32_t                        numBotPlayers                  (CPF_Parm)

void UOnlineSubsystemSteamworks::UpdateSessionStatusFromPlayers(int32_t CurrentPlayerCount, int32_t numBotPlayers)
{
	static UFunction* uFnUpdateSessionStatusFromPlayers = nullptr;

	if (!uFnUpdateSessionStatusFromPlayers)
	{
		uFnUpdateSessionStatusFromPlayers = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UpdateSessionStatusFromPlayers");
	}

	UOnlineSubsystemSteamworks_execUpdateSessionStatusFromPlayers_Params UpdateSessionStatusFromPlayers_Params;
	memset(&UpdateSessionStatusFromPlayers_Params, 0, sizeof(UpdateSessionStatusFromPlayers_Params));
	UpdateSessionStatusFromPlayers_Params.CurrentPlayerCount = CurrentPlayerCount;
	UpdateSessionStatusFromPlayers_Params.numBotPlayers = numBotPlayers;

	this->ProcessEvent(uFnUpdateSessionStatusFromPlayers, &UpdateSessionStatusFromPlayers_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsAchievementUnlocked
// [0x400020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        AchievementId                  (CPF_Parm)

bool UOnlineSubsystemSteamworks::IsAchievementUnlocked(uint8_t LocalUserNum, int32_t AchievementId)
{
	static UFunction* uFnIsAchievementUnlocked = nullptr;

	if (!uFnIsAchievementUnlocked)
	{
		uFnIsAchievementUnlocked = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsAchievementUnlocked");
	}

	UOnlineSubsystemSteamworks_execIsAchievementUnlocked_Params IsAchievementUnlocked_Params;
	memset(&IsAchievementUnlocked_Params, 0, sizeof(IsAchievementUnlocked_Params));
	IsAchievementUnlocked_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	IsAchievementUnlocked_Params.AchievementId = AchievementId;

	this->ProcessEvent(uFnIsAchievementUnlocked, &IsAchievementUnlocked_Params, nullptr);

	return IsAchievementUnlocked_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UpdateGameProgress
// [0x400020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalPlayerNum                 (CPF_Parm)
// float                          Progress                       (CPF_Parm)

void UOnlineSubsystemSteamworks::UpdateGameProgress(uint8_t LocalPlayerNum, float Progress)
{
	static UFunction* uFnUpdateGameProgress = nullptr;

	if (!uFnUpdateGameProgress)
	{
		uFnUpdateGameProgress = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UpdateGameProgress");
	}

	UOnlineSubsystemSteamworks_execUpdateGameProgress_Params UpdateGameProgress_Params;
	memset(&UpdateGameProgress_Params, 0, sizeof(UpdateGameProgress_Params));
	UpdateGameProgress_Params.LocalPlayerNum = static_cast<uint8_t>(LocalPlayerNum);
	UpdateGameProgress_Params.Progress = Progress;

	this->ProcessEvent(uFnUpdateGameProgress, &UpdateGameProgress_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.FinishOnlineGameSession
// [0x400020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ServerId                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::FinishOnlineGameSession(const class FString& ServerId)
{
	static UFunction* uFnFinishOnlineGameSession = nullptr;

	if (!uFnFinishOnlineGameSession)
	{
		uFnFinishOnlineGameSession = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.FinishOnlineGameSession");
	}

	UOnlineSubsystemSteamworks_execFinishOnlineGameSession_Params FinishOnlineGameSession_Params;
	memset(&FinishOnlineGameSession_Params, 0, sizeof(FinishOnlineGameSession_Params));
	memcpy(&FinishOnlineGameSession_Params.ServerId, &ServerId, sizeof(ServerId));

	this->ProcessEvent(uFnFinishOnlineGameSession, &FinishOnlineGameSession_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.StartOnlineGameSession
// [0x400020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ServerId                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::StartOnlineGameSession(const class FString& ServerId)
{
	static UFunction* uFnStartOnlineGameSession = nullptr;

	if (!uFnStartOnlineGameSession)
	{
		uFnStartOnlineGameSession = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.StartOnlineGameSession");
	}

	UOnlineSubsystemSteamworks_execStartOnlineGameSession_Params StartOnlineGameSession_Params;
	memset(&StartOnlineGameSession_Params, 0, sizeof(StartOnlineGameSession_Params));
	memcpy(&StartOnlineGameSession_Params.ServerId, &ServerId, sizeof(ServerId));

	this->ProcessEvent(uFnStartOnlineGameSession, &StartOnlineGameSession_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearSystemUserControllerPairingChangedDelegate
// [0x400020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         PairingChangeDelegate          (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearSystemUserControllerPairingChangedDelegate(const struct FScriptDelegate& PairingChangeDelegate)
{
	static UFunction* uFnClearSystemUserControllerPairingChangedDelegate = nullptr;

	if (!uFnClearSystemUserControllerPairingChangedDelegate)
	{
		uFnClearSystemUserControllerPairingChangedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearSystemUserControllerPairingChangedDelegate");
	}

	UOnlineSubsystemSteamworks_execClearSystemUserControllerPairingChangedDelegate_Params ClearSystemUserControllerPairingChangedDelegate_Params;
	memset(&ClearSystemUserControllerPairingChangedDelegate_Params, 0, sizeof(ClearSystemUserControllerPairingChangedDelegate_Params));
	memcpy(&ClearSystemUserControllerPairingChangedDelegate_Params.PairingChangeDelegate, &PairingChangeDelegate, sizeof(PairingChangeDelegate));

	this->ProcessEvent(uFnClearSystemUserControllerPairingChangedDelegate, &ClearSystemUserControllerPairingChangedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddSystemUserControllerPairingChangedDelegate
// [0x400020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         PairingChangeDelegate          (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddSystemUserControllerPairingChangedDelegate(const struct FScriptDelegate& PairingChangeDelegate)
{
	static UFunction* uFnAddSystemUserControllerPairingChangedDelegate = nullptr;

	if (!uFnAddSystemUserControllerPairingChangedDelegate)
	{
		uFnAddSystemUserControllerPairingChangedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddSystemUserControllerPairingChangedDelegate");
	}

	UOnlineSubsystemSteamworks_execAddSystemUserControllerPairingChangedDelegate_Params AddSystemUserControllerPairingChangedDelegate_Params;
	memset(&AddSystemUserControllerPairingChangedDelegate_Params, 0, sizeof(AddSystemUserControllerPairingChangedDelegate_Params));
	memcpy(&AddSystemUserControllerPairingChangedDelegate_Params.PairingChangeDelegate, &PairingChangeDelegate, sizeof(PairingChangeDelegate));

	this->ProcessEvent(uFnAddSystemUserControllerPairingChangedDelegate, &AddSystemUserControllerPairingChangedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnSystemUserControllerPairingChanged
// [0x400120000] (FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// int32_t                        NewLocalUserNum                (CPF_Parm)
// int32_t                        PreviousLocalUserNum           (CPF_Parm)

void UOnlineSubsystemSteamworks::OnSystemUserControllerPairingChanged(int32_t NewLocalUserNum, int32_t PreviousLocalUserNum)
{
	static UFunction* uFnOnSystemUserControllerPairingChanged = nullptr;

	if (!uFnOnSystemUserControllerPairingChanged)
	{
		uFnOnSystemUserControllerPairingChanged = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnSystemUserControllerPairingChanged");
	}

	UOnlineSubsystemSteamworks_execOnSystemUserControllerPairingChanged_Params OnSystemUserControllerPairingChanged_Params;
	memset(&OnSystemUserControllerPairingChanged_Params, 0, sizeof(OnSystemUserControllerPairingChanged_Params));
	OnSystemUserControllerPairingChanged_Params.NewLocalUserNum = NewLocalUserNum;
	OnSystemUserControllerPairingChanged_Params.PreviousLocalUserNum = PreviousLocalUserNum;

	this->ProcessEvent(uFnOnSystemUserControllerPairingChanged, &OnSystemUserControllerPairingChanged_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearAccountPickerInput
// [0x400020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemSteamworks::ClearAccountPickerInput()
{
	static UFunction* uFnClearAccountPickerInput = nullptr;

	if (!uFnClearAccountPickerInput)
	{
		uFnClearAccountPickerInput = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearAccountPickerInput");
	}

	UOnlineSubsystemSteamworks_execClearAccountPickerInput_Params ClearAccountPickerInput_Params;
	memset(&ClearAccountPickerInput_Params, 0, sizeof(ClearAccountPickerInput_Params));

	this->ProcessEvent(uFnClearAccountPickerInput, &ClearAccountPickerInput_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.LookForAccountPickerInput
// [0x400020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemSteamworks::LookForAccountPickerInput()
{
	static UFunction* uFnLookForAccountPickerInput = nullptr;

	if (!uFnLookForAccountPickerInput)
	{
		uFnLookForAccountPickerInput = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.LookForAccountPickerInput");
	}

	UOnlineSubsystemSteamworks_execLookForAccountPickerInput_Params LookForAccountPickerInput_Params;
	memset(&LookForAccountPickerInput_Params, 0, sizeof(LookForAccountPickerInput_Params));

	this->ProcessEvent(uFnLookForAccountPickerInput, &LookForAccountPickerInput_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddPlayerToSession
// [0x400020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        ControllerId                   (CPF_Parm)

void UOnlineSubsystemSteamworks::AddPlayerToSession(uint8_t ControllerId)
{
	static UFunction* uFnAddPlayerToSession = nullptr;

	if (!uFnAddPlayerToSession)
	{
		uFnAddPlayerToSession = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddPlayerToSession");
	}

	UOnlineSubsystemSteamworks_execAddPlayerToSession_Params AddPlayerToSession_Params;
	memset(&AddPlayerToSession_Params, 0, sizeof(AddPlayerToSession_Params));
	AddPlayerToSession_Params.ControllerId = static_cast<uint8_t>(ControllerId);

	this->ProcessEvent(uFnAddPlayerToSession, &AddPlayerToSession_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearPrimaryPlayer
// [0x400020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemSteamworks::ClearPrimaryPlayer()
{
	static UFunction* uFnClearPrimaryPlayer = nullptr;

	if (!uFnClearPrimaryPlayer)
	{
		uFnClearPrimaryPlayer = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearPrimaryPlayer");
	}

	UOnlineSubsystemSteamworks_execClearPrimaryPlayer_Params ClearPrimaryPlayer_Params;
	memset(&ClearPrimaryPlayer_Params, 0, sizeof(ClearPrimaryPlayer_Params));

	this->ProcessEvent(uFnClearPrimaryPlayer, &ClearPrimaryPlayer_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RemoveUserAssociation
// [0x400020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        ControllerId                   (CPF_Parm)

void UOnlineSubsystemSteamworks::RemoveUserAssociation(uint8_t ControllerId)
{
	static UFunction* uFnRemoveUserAssociation = nullptr;

	if (!uFnRemoveUserAssociation)
	{
		uFnRemoveUserAssociation = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RemoveUserAssociation");
	}

	UOnlineSubsystemSteamworks_execRemoveUserAssociation_Params RemoveUserAssociation_Params;
	memset(&RemoveUserAssociation_Params, 0, sizeof(RemoveUserAssociation_Params));
	RemoveUserAssociation_Params.ControllerId = static_cast<uint8_t>(ControllerId);

	this->ProcessEvent(uFnRemoveUserAssociation, &RemoveUserAssociation_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.MapEnd
// [0x400020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemSteamworks::MapEnd()
{
	static UFunction* uFnMapEnd = nullptr;

	if (!uFnMapEnd)
	{
		uFnMapEnd = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.MapEnd");
	}

	UOnlineSubsystemSteamworks_execMapEnd_Params MapEnd_Params;
	memset(&MapEnd_Params, 0, sizeof(MapEnd_Params));

	this->ProcessEvent(uFnMapEnd, &MapEnd_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.MapStart
// [0x400020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemSteamworks::MapStart()
{
	static UFunction* uFnMapStart = nullptr;

	if (!uFnMapStart)
	{
		uFnMapStart = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.MapStart");
	}

	UOnlineSubsystemSteamworks_execMapStart_Params MapStart_Params;
	memset(&MapStart_Params, 0, sizeof(MapStart_Params));

	this->ProcessEvent(uFnMapStart, &MapStart_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnlineMatchEnd
// [0x400020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemSteamworks::OnlineMatchEnd()
{
	static UFunction* uFnOnlineMatchEnd = nullptr;

	if (!uFnOnlineMatchEnd)
	{
		uFnOnlineMatchEnd = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnlineMatchEnd");
	}

	UOnlineSubsystemSteamworks_execOnlineMatchEnd_Params OnlineMatchEnd_Params;
	memset(&OnlineMatchEnd_Params, 0, sizeof(OnlineMatchEnd_Params));

	this->ProcessEvent(uFnOnlineMatchEnd, &OnlineMatchEnd_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnlineMatchStart
// [0x400020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  MapName                        (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::OnlineMatchStart(const class FString& MapName)
{
	static UFunction* uFnOnlineMatchStart = nullptr;

	if (!uFnOnlineMatchStart)
	{
		uFnOnlineMatchStart = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnlineMatchStart");
	}

	UOnlineSubsystemSteamworks_execOnlineMatchStart_Params OnlineMatchStart_Params;
	memset(&OnlineMatchStart_Params, 0, sizeof(OnlineMatchStart_Params));
	memcpy(&OnlineMatchStart_Params.MapName, &MapName, sizeof(MapName));

	this->ProcessEvent(uFnOnlineMatchStart, &OnlineMatchStart_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetSessionDifficultyLevel
// [0x400020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        DifficultyLevel                (CPF_Parm)

void UOnlineSubsystemSteamworks::SetSessionDifficultyLevel(int32_t DifficultyLevel)
{
	static UFunction* uFnSetSessionDifficultyLevel = nullptr;

	if (!uFnSetSessionDifficultyLevel)
	{
		uFnSetSessionDifficultyLevel = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetSessionDifficultyLevel");
	}

	UOnlineSubsystemSteamworks_execSetSessionDifficultyLevel_Params SetSessionDifficultyLevel_Params;
	memset(&SetSessionDifficultyLevel_Params, 0, sizeof(SetSessionDifficultyLevel_Params));
	SetSessionDifficultyLevel_Params.DifficultyLevel = DifficultyLevel;

	this->ProcessEvent(uFnSetSessionDifficultyLevel, &SetSessionDifficultyLevel_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetSessionGameplayModeName
// [0x400020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FName                    GameplayModeName               (CPF_Parm)

void UOnlineSubsystemSteamworks::SetSessionGameplayModeName(const class FName& GameplayModeName)
{
	static UFunction* uFnSetSessionGameplayModeName = nullptr;

	if (!uFnSetSessionGameplayModeName)
	{
		uFnSetSessionGameplayModeName = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetSessionGameplayModeName");
	}

	UOnlineSubsystemSteamworks_execSetSessionGameplayModeName_Params SetSessionGameplayModeName_Params;
	memset(&SetSessionGameplayModeName_Params, 0, sizeof(SetSessionGameplayModeName_Params));
	memcpy(&SetSessionGameplayModeName_Params.GameplayModeName, &GameplayModeName, sizeof(GameplayModeName));

	this->ProcessEvent(uFnSetSessionGameplayModeName, &SetSessionGameplayModeName_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetSessionGameplayMode
// [0x400020000] (FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        GameplayMode                   (CPF_Parm)

void UOnlineSubsystemSteamworks::SetSessionGameplayMode(int32_t GameplayMode)
{
	static UFunction* uFnSetSessionGameplayMode = nullptr;

	if (!uFnSetSessionGameplayMode)
	{
		uFnSetSessionGameplayMode = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetSessionGameplayMode");
	}

	UOnlineSubsystemSteamworks_execSetSessionGameplayMode_Params SetSessionGameplayMode_Params;
	memset(&SetSessionGameplayMode_Params, 0, sizeof(SetSessionGameplayMode_Params));
	SetSessionGameplayMode_Params.GameplayMode = GameplayMode;

	this->ProcessEvent(uFnSetSessionGameplayMode, &SetSessionGameplayMode_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetSyncedAchievements
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class TArray<uint32_t>         ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// uint8_t                        LocalUserNum                   (CPF_Parm)

class TArray<uint32_t> UOnlineSubsystemSteamworks::GetSyncedAchievements(uint8_t LocalUserNum)
{
	static UFunction* uFnGetSyncedAchievements = nullptr;

	if (!uFnGetSyncedAchievements)
	{
		uFnGetSyncedAchievements = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetSyncedAchievements");
	}

	UOnlineSubsystemSteamworks_execGetSyncedAchievements_Params GetSyncedAchievements_Params;
	memset(&GetSyncedAchievements_Params, 0, sizeof(GetSyncedAchievements_Params));
	GetSyncedAchievements_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnGetSyncedAchievements, &GetSyncedAchievements_Params, nullptr);

	return GetSyncedAchievements_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetPlayedWith
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            PlayerNetId                    (CPF_Const | CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::SetPlayedWith(const struct FUniqueNetId& PlayerNetId)
{
	static UFunction* uFnSetPlayedWith = nullptr;

	if (!uFnSetPlayedWith)
	{
		uFnSetPlayedWith = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetPlayedWith");
	}

	UOnlineSubsystemSteamworks_execSetPlayedWith_Params SetPlayedWith_Params;
	memset(&SetPlayedWith_Params, 0, sizeof(SetPlayedWith_Params));
	memcpy(&SetPlayedWith_Params.PlayerNetId, &PlayerNetId, sizeof(PlayerNetId));

	uFnSetPlayedWith->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetPlayedWith, &SetPlayedWith_Params, nullptr);
	uFnSetPlayedWith->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.HandleBootMessage
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemSteamworks::HandleBootMessage()
{
	static UFunction* uFnHandleBootMessage = nullptr;

	if (!uFnHandleBootMessage)
	{
		uFnHandleBootMessage = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.HandleBootMessage");
	}

	UOnlineSubsystemSteamworks_execHandleBootMessage_Params HandleBootMessage_Params;
	memset(&HandleBootMessage_Params, 0, sizeof(HandleBootMessage_Params));

	uFnHandleBootMessage->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnHandleBootMessage, &HandleBootMessage_Params, nullptr);
	uFnHandleBootMessage->FunctionFlags |= 0x400;

	return HandleBootMessage_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearErrorDialogClosedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearErrorDialogClosedDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnClearErrorDialogClosedDelegate = nullptr;

	if (!uFnClearErrorDialogClosedDelegate)
	{
		uFnClearErrorDialogClosedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearErrorDialogClosedDelegate");
	}

	UOnlineSubsystemSteamworks_execClearErrorDialogClosedDelegate_Params ClearErrorDialogClosedDelegate_Params;
	memset(&ClearErrorDialogClosedDelegate_Params, 0, sizeof(ClearErrorDialogClosedDelegate_Params));
	memcpy(&ClearErrorDialogClosedDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnClearErrorDialogClosedDelegate, &ClearErrorDialogClosedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddErrorDialogClosedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddErrorDialogClosedDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnAddErrorDialogClosedDelegate = nullptr;

	if (!uFnAddErrorDialogClosedDelegate)
	{
		uFnAddErrorDialogClosedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddErrorDialogClosedDelegate");
	}

	UOnlineSubsystemSteamworks_execAddErrorDialogClosedDelegate_Params AddErrorDialogClosedDelegate_Params;
	memset(&AddErrorDialogClosedDelegate_Params, 0, sizeof(AddErrorDialogClosedDelegate_Params));
	memcpy(&AddErrorDialogClosedDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnAddErrorDialogClosedDelegate, &AddErrorDialogClosedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnErrorDialogClosed
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LocalUserNum                   (CPF_Parm)

void UOnlineSubsystemSteamworks::OnErrorDialogClosed(int32_t LocalUserNum)
{
	static UFunction* uFnOnErrorDialogClosed = nullptr;

	if (!uFnOnErrorDialogClosed)
	{
		uFnOnErrorDialogClosed = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnErrorDialogClosed");
	}

	UOnlineSubsystemSteamworks_execOnErrorDialogClosed_Params OnErrorDialogClosed_Params;
	memset(&OnErrorDialogClosed_Params, 0, sizeof(OnErrorDialogClosed_Params));
	OnErrorDialogClosed_Params.LocalUserNum = LocalUserNum;

	this->ProcessEvent(uFnOnErrorDialogClosed, &OnErrorDialogClosed_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearCloseKickPlayerDialogDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearCloseKickPlayerDialogDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnClearCloseKickPlayerDialogDelegate = nullptr;

	if (!uFnClearCloseKickPlayerDialogDelegate)
	{
		uFnClearCloseKickPlayerDialogDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearCloseKickPlayerDialogDelegate");
	}

	UOnlineSubsystemSteamworks_execClearCloseKickPlayerDialogDelegate_Params ClearCloseKickPlayerDialogDelegate_Params;
	memset(&ClearCloseKickPlayerDialogDelegate_Params, 0, sizeof(ClearCloseKickPlayerDialogDelegate_Params));
	memcpy(&ClearCloseKickPlayerDialogDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnClearCloseKickPlayerDialogDelegate, &ClearCloseKickPlayerDialogDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddCloseKickPlayerDialogDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddCloseKickPlayerDialogDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnAddCloseKickPlayerDialogDelegate = nullptr;

	if (!uFnAddCloseKickPlayerDialogDelegate)
	{
		uFnAddCloseKickPlayerDialogDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddCloseKickPlayerDialogDelegate");
	}

	UOnlineSubsystemSteamworks_execAddCloseKickPlayerDialogDelegate_Params AddCloseKickPlayerDialogDelegate_Params;
	memset(&AddCloseKickPlayerDialogDelegate_Params, 0, sizeof(AddCloseKickPlayerDialogDelegate_Params));
	memcpy(&AddCloseKickPlayerDialogDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnAddCloseKickPlayerDialogDelegate, &AddCloseKickPlayerDialogDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnCloseKickPlayerDialog
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemSteamworks::OnCloseKickPlayerDialog()
{
	static UFunction* uFnOnCloseKickPlayerDialog = nullptr;

	if (!uFnOnCloseKickPlayerDialog)
	{
		uFnOnCloseKickPlayerDialog = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnCloseKickPlayerDialog");
	}

	UOnlineSubsystemSteamworks_execOnCloseKickPlayerDialog_Params OnCloseKickPlayerDialog_Params;
	memset(&OnCloseKickPlayerDialog_Params, 0, sizeof(OnCloseKickPlayerDialog_Params));

	this->ProcessEvent(uFnOnCloseKickPlayerDialog, &OnCloseKickPlayerDialog_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearCommerceDialogClosedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearCommerceDialogClosedDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnClearCommerceDialogClosedDelegate = nullptr;

	if (!uFnClearCommerceDialogClosedDelegate)
	{
		uFnClearCommerceDialogClosedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearCommerceDialogClosedDelegate");
	}

	UOnlineSubsystemSteamworks_execClearCommerceDialogClosedDelegate_Params ClearCommerceDialogClosedDelegate_Params;
	memset(&ClearCommerceDialogClosedDelegate_Params, 0, sizeof(ClearCommerceDialogClosedDelegate_Params));
	memcpy(&ClearCommerceDialogClosedDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnClearCommerceDialogClosedDelegate, &ClearCommerceDialogClosedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddCommerceDialogClosedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddCommerceDialogClosedDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnAddCommerceDialogClosedDelegate = nullptr;

	if (!uFnAddCommerceDialogClosedDelegate)
	{
		uFnAddCommerceDialogClosedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddCommerceDialogClosedDelegate");
	}

	UOnlineSubsystemSteamworks_execAddCommerceDialogClosedDelegate_Params AddCommerceDialogClosedDelegate_Params;
	memset(&AddCommerceDialogClosedDelegate_Params, 0, sizeof(AddCommerceDialogClosedDelegate_Params));
	memcpy(&AddCommerceDialogClosedDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnAddCommerceDialogClosedDelegate, &AddCommerceDialogClosedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnCommerceDialogClosed
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemSteamworks::OnCommerceDialogClosed()
{
	static UFunction* uFnOnCommerceDialogClosed = nullptr;

	if (!uFnOnCommerceDialogClosed)
	{
		uFnOnCommerceDialogClosed = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnCommerceDialogClosed");
	}

	UOnlineSubsystemSteamworks_execOnCommerceDialogClosed_Params OnCommerceDialogClosed_Params;
	memset(&OnCommerceDialogClosed_Params, 0, sizeof(OnCommerceDialogClosed_Params));

	this->ProcessEvent(uFnOnCommerceDialogClosed, &OnCommerceDialogClosed_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.WordFilterSanitizeString
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Comment                        (CPF_Const | CPF_Parm | CPF_NeedCtorLink)
// struct FScriptDelegate         SanitizeDelegate               (CPF_Parm | CPF_NeedCtorLink)
// struct FUniqueNetId            PlayerID                       (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::WordFilterSanitizeString(const class FString& Comment, const struct FScriptDelegate& SanitizeDelegate, const struct FUniqueNetId& optionalPlayerID)
{
	static UFunction* uFnWordFilterSanitizeString = nullptr;

	if (!uFnWordFilterSanitizeString)
	{
		uFnWordFilterSanitizeString = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.WordFilterSanitizeString");
	}

	UOnlineSubsystemSteamworks_execWordFilterSanitizeString_Params WordFilterSanitizeString_Params;
	memset(&WordFilterSanitizeString_Params, 0, sizeof(WordFilterSanitizeString_Params));
	memcpy(&WordFilterSanitizeString_Params.Comment, &Comment, sizeof(Comment));
	memcpy(&WordFilterSanitizeString_Params.SanitizeDelegate, &SanitizeDelegate, sizeof(SanitizeDelegate));
	memcpy(&WordFilterSanitizeString_Params.PlayerID, &optionalPlayerID, sizeof(optionalPlayerID));

	this->ProcessEvent(uFnWordFilterSanitizeString, &WordFilterSanitizeString_Params, nullptr);

	return WordFilterSanitizeString_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RemoveCanPlayOnlineChangedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         Callback                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::RemoveCanPlayOnlineChangedDelegate(const struct FScriptDelegate& Callback)
{
	static UFunction* uFnRemoveCanPlayOnlineChangedDelegate = nullptr;

	if (!uFnRemoveCanPlayOnlineChangedDelegate)
	{
		uFnRemoveCanPlayOnlineChangedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RemoveCanPlayOnlineChangedDelegate");
	}

	UOnlineSubsystemSteamworks_execRemoveCanPlayOnlineChangedDelegate_Params RemoveCanPlayOnlineChangedDelegate_Params;
	memset(&RemoveCanPlayOnlineChangedDelegate_Params, 0, sizeof(RemoveCanPlayOnlineChangedDelegate_Params));
	memcpy(&RemoveCanPlayOnlineChangedDelegate_Params.Callback, &Callback, sizeof(Callback));

	this->ProcessEvent(uFnRemoveCanPlayOnlineChangedDelegate, &RemoveCanPlayOnlineChangedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddCanPlayOnlineChangedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         Callback                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddCanPlayOnlineChangedDelegate(const struct FScriptDelegate& Callback)
{
	static UFunction* uFnAddCanPlayOnlineChangedDelegate = nullptr;

	if (!uFnAddCanPlayOnlineChangedDelegate)
	{
		uFnAddCanPlayOnlineChangedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddCanPlayOnlineChangedDelegate");
	}

	UOnlineSubsystemSteamworks_execAddCanPlayOnlineChangedDelegate_Params AddCanPlayOnlineChangedDelegate_Params;
	memset(&AddCanPlayOnlineChangedDelegate_Params, 0, sizeof(AddCanPlayOnlineChangedDelegate_Params));
	memcpy(&AddCanPlayOnlineChangedDelegate_Params.Callback, &Callback, sizeof(Callback));

	this->ProcessEvent(uFnAddCanPlayOnlineChangedDelegate, &AddCanPlayOnlineChangedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RecordPlayersRecentlyMet
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  GameDescription                (CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FUniqueNetId> Players                        (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::RecordPlayersRecentlyMet(uint8_t LocalUserNum, const class FString& GameDescription, class TArray<struct FUniqueNetId>& outPlayers)
{
	static UFunction* uFnRecordPlayersRecentlyMet = nullptr;

	if (!uFnRecordPlayersRecentlyMet)
	{
		uFnRecordPlayersRecentlyMet = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RecordPlayersRecentlyMet");
	}

	UOnlineSubsystemSteamworks_execRecordPlayersRecentlyMet_Params RecordPlayersRecentlyMet_Params;
	memset(&RecordPlayersRecentlyMet_Params, 0, sizeof(RecordPlayersRecentlyMet_Params));
	RecordPlayersRecentlyMet_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&RecordPlayersRecentlyMet_Params.GameDescription, &GameDescription, sizeof(GameDescription));
	memcpy(&RecordPlayersRecentlyMet_Params.Players, &outPlayers, sizeof(outPlayers));

	this->ProcessEvent(uFnRecordPlayersRecentlyMet, &RecordPlayersRecentlyMet_Params, nullptr);

	memcpy(&outPlayers, &RecordPlayersRecentlyMet_Params.Players, sizeof(RecordPlayersRecentlyMet_Params.Players));

	return RecordPlayersRecentlyMet_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearSaveDataNoSpaceDialogCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         DeviceDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearSaveDataNoSpaceDialogCompleteDelegate(const struct FScriptDelegate& DeviceDelegate)
{
	static UFunction* uFnClearSaveDataNoSpaceDialogCompleteDelegate = nullptr;

	if (!uFnClearSaveDataNoSpaceDialogCompleteDelegate)
	{
		uFnClearSaveDataNoSpaceDialogCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearSaveDataNoSpaceDialogCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearSaveDataNoSpaceDialogCompleteDelegate_Params ClearSaveDataNoSpaceDialogCompleteDelegate_Params;
	memset(&ClearSaveDataNoSpaceDialogCompleteDelegate_Params, 0, sizeof(ClearSaveDataNoSpaceDialogCompleteDelegate_Params));
	memcpy(&ClearSaveDataNoSpaceDialogCompleteDelegate_Params.DeviceDelegate, &DeviceDelegate, sizeof(DeviceDelegate));

	this->ProcessEvent(uFnClearSaveDataNoSpaceDialogCompleteDelegate, &ClearSaveDataNoSpaceDialogCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddSaveDataNoSpaceDialogCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         DeviceDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddSaveDataNoSpaceDialogCompleteDelegate(const struct FScriptDelegate& DeviceDelegate)
{
	static UFunction* uFnAddSaveDataNoSpaceDialogCompleteDelegate = nullptr;

	if (!uFnAddSaveDataNoSpaceDialogCompleteDelegate)
	{
		uFnAddSaveDataNoSpaceDialogCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddSaveDataNoSpaceDialogCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddSaveDataNoSpaceDialogCompleteDelegate_Params AddSaveDataNoSpaceDialogCompleteDelegate_Params;
	memset(&AddSaveDataNoSpaceDialogCompleteDelegate_Params, 0, sizeof(AddSaveDataNoSpaceDialogCompleteDelegate_Params));
	memcpy(&AddSaveDataNoSpaceDialogCompleteDelegate_Params.DeviceDelegate, &DeviceDelegate, sizeof(DeviceDelegate));

	this->ProcessEvent(uFnAddSaveDataNoSpaceDialogCompleteDelegate, &AddSaveDataNoSpaceDialogCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnSaveDataNoSpaceDialogComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bContinueWithoutSave           (CPF_Parm)

void UOnlineSubsystemSteamworks::OnSaveDataNoSpaceDialogComplete(bool bContinueWithoutSave)
{
	static UFunction* uFnOnSaveDataNoSpaceDialogComplete = nullptr;

	if (!uFnOnSaveDataNoSpaceDialogComplete)
	{
		uFnOnSaveDataNoSpaceDialogComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnSaveDataNoSpaceDialogComplete");
	}

	UOnlineSubsystemSteamworks_execOnSaveDataNoSpaceDialogComplete_Params OnSaveDataNoSpaceDialogComplete_Params;
	memset(&OnSaveDataNoSpaceDialogComplete_Params, 0, sizeof(OnSaveDataNoSpaceDialogComplete_Params));
	OnSaveDataNoSpaceDialogComplete_Params.bContinueWithoutSave = bContinueWithoutSave;

	this->ProcessEvent(uFnOnSaveDataNoSpaceDialogComplete, &OnSaveDataNoSpaceDialogComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearUnlockedDLCChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearUnlockedDLCChangeDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnClearUnlockedDLCChangeDelegate = nullptr;

	if (!uFnClearUnlockedDLCChangeDelegate)
	{
		uFnClearUnlockedDLCChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearUnlockedDLCChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execClearUnlockedDLCChangeDelegate_Params ClearUnlockedDLCChangeDelegate_Params;
	memset(&ClearUnlockedDLCChangeDelegate_Params, 0, sizeof(ClearUnlockedDLCChangeDelegate_Params));
	memcpy(&ClearUnlockedDLCChangeDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnClearUnlockedDLCChangeDelegate, &ClearUnlockedDLCChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddUnlockedDLCChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddUnlockedDLCChangeDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnAddUnlockedDLCChangeDelegate = nullptr;

	if (!uFnAddUnlockedDLCChangeDelegate)
	{
		uFnAddUnlockedDLCChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddUnlockedDLCChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execAddUnlockedDLCChangeDelegate_Params AddUnlockedDLCChangeDelegate_Params;
	memset(&AddUnlockedDLCChangeDelegate_Params, 0, sizeof(AddUnlockedDLCChangeDelegate_Params));
	memcpy(&AddUnlockedDLCChangeDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnAddUnlockedDLCChangeDelegate, &AddUnlockedDLCChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetUnlockedDLC
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class TArray<class FName>      ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class TArray<class FName> UOnlineSubsystemSteamworks::GetUnlockedDLC()
{
	static UFunction* uFnGetUnlockedDLC = nullptr;

	if (!uFnGetUnlockedDLC)
	{
		uFnGetUnlockedDLC = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetUnlockedDLC");
	}

	UOnlineSubsystemSteamworks_execGetUnlockedDLC_Params GetUnlockedDLC_Params;
	memset(&GetUnlockedDLC_Params, 0, sizeof(GetUnlockedDLC_Params));

	this->ProcessEvent(uFnGetUnlockedDLC, &GetUnlockedDLC_Params, nullptr);

	return GetUnlockedDLC_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnUnlockedDLCChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemSteamworks::OnUnlockedDLCChange()
{
	static UFunction* uFnOnUnlockedDLCChange = nullptr;

	if (!uFnOnUnlockedDLCChange)
	{
		uFnOnUnlockedDLCChange = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnUnlockedDLCChange");
	}

	UOnlineSubsystemSteamworks_execOnUnlockedDLCChange_Params OnUnlockedDLCChange_Params;
	memset(&OnUnlockedDLCChange_Params, 0, sizeof(OnUnlockedDLCChange_Params));

	this->ProcessEvent(uFnOnUnlockedDLCChange, &OnUnlockedDLCChange_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetOverlayEnabled
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemSteamworks::GetOverlayEnabled()
{
	static UFunction* uFnGetOverlayEnabled = nullptr;

	if (!uFnGetOverlayEnabled)
	{
		uFnGetOverlayEnabled = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetOverlayEnabled");
	}

	UOnlineSubsystemSteamworks_execGetOverlayEnabled_Params GetOverlayEnabled_Params;
	memset(&GetOverlayEnabled_Params, 0, sizeof(GetOverlayEnabled_Params));

	uFnGetOverlayEnabled->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetOverlayEnabled, &GetOverlayEnabled_Params, nullptr);
	uFnGetOverlayEnabled->FunctionFlags |= 0x400;

	return GetOverlayEnabled_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetDLCPurchaseTime
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    AppName                        (CPF_Parm)

int32_t UOnlineSubsystemSteamworks::GetDLCPurchaseTime(const class FName& AppName)
{
	static UFunction* uFnGetDLCPurchaseTime = nullptr;

	if (!uFnGetDLCPurchaseTime)
	{
		uFnGetDLCPurchaseTime = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetDLCPurchaseTime");
	}

	UOnlineSubsystemSteamworks_execGetDLCPurchaseTime_Params GetDLCPurchaseTime_Params;
	memset(&GetDLCPurchaseTime_Params, 0, sizeof(GetDLCPurchaseTime_Params));
	memcpy(&GetDLCPurchaseTime_Params.AppName, &AppName, sizeof(AppName));

	uFnGetDLCPurchaseTime->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetDLCPurchaseTime, &GetDLCPurchaseTime_Params, nullptr);
	uFnGetDLCPurchaseTime->FunctionFlags |= 0x400;

	return GetDLCPurchaseTime_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetPlayerCountry
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// uint8_t                        LocalUserNum                   (CPF_Parm)

class FString UOnlineSubsystemSteamworks::GetPlayerCountry(uint8_t LocalUserNum)
{
	static UFunction* uFnGetPlayerCountry = nullptr;

	if (!uFnGetPlayerCountry)
	{
		uFnGetPlayerCountry = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetPlayerCountry");
	}

	UOnlineSubsystemSteamworks_execGetPlayerCountry_Params GetPlayerCountry_Params;
	memset(&GetPlayerCountry_Params, 0, sizeof(GetPlayerCountry_Params));
	GetPlayerCountry_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnGetPlayerCountry, &GetPlayerCountry_Params, nullptr);

	return GetPlayerCountry_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetPlayerLanguage
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// uint8_t                        LocalUserNum                   (CPF_Parm)

class FString UOnlineSubsystemSteamworks::GetPlayerLanguage(uint8_t LocalUserNum)
{
	static UFunction* uFnGetPlayerLanguage = nullptr;

	if (!uFnGetPlayerLanguage)
	{
		uFnGetPlayerLanguage = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetPlayerLanguage");
	}

	UOnlineSubsystemSteamworks_execGetPlayerLanguage_Params GetPlayerLanguage_Params;
	memset(&GetPlayerLanguage_Params, 0, sizeof(GetPlayerLanguage_Params));
	GetPlayerLanguage_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnGetPlayerLanguage->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetPlayerLanguage, &GetPlayerLanguage_Params, nullptr);
	uFnGetPlayerLanguage->FunctionFlags |= 0x400;

	return GetPlayerLanguage_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AnyPlayerChatRestricted
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemSteamworks::AnyPlayerChatRestricted()
{
	static UFunction* uFnAnyPlayerChatRestricted = nullptr;

	if (!uFnAnyPlayerChatRestricted)
	{
		uFnAnyPlayerChatRestricted = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AnyPlayerChatRestricted");
	}

	UOnlineSubsystemSteamworks_execAnyPlayerChatRestricted_Params AnyPlayerChatRestricted_Params;
	memset(&AnyPlayerChatRestricted_Params, 0, sizeof(AnyPlayerChatRestricted_Params));

	uFnAnyPlayerChatRestricted->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAnyPlayerChatRestricted, &AnyPlayerChatRestricted_Params, nullptr);
	uFnAnyPlayerChatRestricted->FunctionFlags |= 0x400;

	return AnyPlayerChatRestricted_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.InitializeTrophyAPI
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemSteamworks::InitializeTrophyAPI()
{
	static UFunction* uFnInitializeTrophyAPI = nullptr;

	if (!uFnInitializeTrophyAPI)
	{
		uFnInitializeTrophyAPI = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.InitializeTrophyAPI");
	}

	UOnlineSubsystemSteamworks_execInitializeTrophyAPI_Params InitializeTrophyAPI_Params;
	memset(&InitializeTrophyAPI_Params, 0, sizeof(InitializeTrophyAPI_Params));

	this->ProcessEvent(uFnInitializeTrophyAPI, &InitializeTrophyAPI_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OpenStoreForItems
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class TArray<class FString>    Targets                        (CPF_Parm | CPF_NeedCtorLink)
// struct FScriptDelegate         OnStorePurchaseCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::OpenStoreForItems(uint8_t LocalUserNum, const class TArray<class FString>& Targets, const struct FScriptDelegate& OnStorePurchaseCompleteDelegate)
{
	static UFunction* uFnOpenStoreForItems = nullptr;

	if (!uFnOpenStoreForItems)
	{
		uFnOpenStoreForItems = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OpenStoreForItems");
	}

	UOnlineSubsystemSteamworks_execOpenStoreForItems_Params OpenStoreForItems_Params;
	memset(&OpenStoreForItems_Params, 0, sizeof(OpenStoreForItems_Params));
	OpenStoreForItems_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&OpenStoreForItems_Params.Targets, &Targets, sizeof(Targets));
	memcpy(&OpenStoreForItems_Params.OnStorePurchaseCompleteDelegate, &OnStorePurchaseCompleteDelegate, sizeof(OnStorePurchaseCompleteDelegate));

	uFnOpenStoreForItems->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnOpenStoreForItems, &OpenStoreForItems_Params, nullptr);
	uFnOpenStoreForItems->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OpenStoreForDLC
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FName                    DLC                            (CPF_Parm)

void UOnlineSubsystemSteamworks::OpenStoreForDLC(uint8_t LocalUserNum, const class FName& DLC)
{
	static UFunction* uFnOpenStoreForDLC = nullptr;

	if (!uFnOpenStoreForDLC)
	{
		uFnOpenStoreForDLC = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OpenStoreForDLC");
	}

	UOnlineSubsystemSteamworks_execOpenStoreForDLC_Params OpenStoreForDLC_Params;
	memset(&OpenStoreForDLC_Params, 0, sizeof(OpenStoreForDLC_Params));
	OpenStoreForDLC_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&OpenStoreForDLC_Params.DLC, &DLC, sizeof(DLC));

	uFnOpenStoreForDLC->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnOpenStoreForDLC, &OpenStoreForDLC_Params, nullptr);
	uFnOpenStoreForDLC->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OpenStoreForItemsAsync
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class TArray<class FString>    Targets                        (CPF_Parm | CPF_NeedCtorLink)
// struct FScriptDelegate         OnStorePurchaseCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::OpenStoreForItemsAsync(uint8_t LocalUserNum, const class TArray<class FString>& Targets, const struct FScriptDelegate& OnStorePurchaseCompleteDelegate)
{
	static UFunction* uFnOpenStoreForItemsAsync = nullptr;

	if (!uFnOpenStoreForItemsAsync)
	{
		uFnOpenStoreForItemsAsync = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OpenStoreForItemsAsync");
	}

	UOnlineSubsystemSteamworks_execOpenStoreForItemsAsync_Params OpenStoreForItemsAsync_Params;
	memset(&OpenStoreForItemsAsync_Params, 0, sizeof(OpenStoreForItemsAsync_Params));
	OpenStoreForItemsAsync_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&OpenStoreForItemsAsync_Params.Targets, &Targets, sizeof(Targets));
	memcpy(&OpenStoreForItemsAsync_Params.OnStorePurchaseCompleteDelegate, &OnStorePurchaseCompleteDelegate, sizeof(OnStorePurchaseCompleteDelegate));

	this->ProcessEvent(uFnOpenStoreForItemsAsync, &OpenStoreForItemsAsync_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnStorePurchaseCompleteDelegate
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemSteamworks::OnStorePurchaseCompleteDelegate()
{
	static UFunction* uFnOnStorePurchaseCompleteDelegate = nullptr;

	if (!uFnOnStorePurchaseCompleteDelegate)
	{
		uFnOnStorePurchaseCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnStorePurchaseCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execOnStorePurchaseCompleteDelegate_Params OnStorePurchaseCompleteDelegate_Params;
	memset(&OnStorePurchaseCompleteDelegate_Params, 0, sizeof(OnStorePurchaseCompleteDelegate_Params));

	this->ProcessEvent(uFnOnStorePurchaseCompleteDelegate, &OnStorePurchaseCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OpenErrorDialog
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// EPS4ErrorDialog                ErrorCode                      (CPF_Parm)

void UOnlineSubsystemSteamworks::OpenErrorDialog(uint8_t LocalUserNum, EPS4ErrorDialog ErrorCode)
{
	static UFunction* uFnOpenErrorDialog = nullptr;

	if (!uFnOpenErrorDialog)
	{
		uFnOpenErrorDialog = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OpenErrorDialog");
	}

	UOnlineSubsystemSteamworks_execOpenErrorDialog_Params OpenErrorDialog_Params;
	memset(&OpenErrorDialog_Params, 0, sizeof(OpenErrorDialog_Params));
	OpenErrorDialog_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	OpenErrorDialog_Params.ErrorCode = static_cast<uint8_t>(ErrorCode);

	this->ProcessEvent(uFnOpenErrorDialog, &OpenErrorDialog_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OpenPS4DisplayMode
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// EPS4DisplayMode                DisplayMode                    (CPF_Parm)
// class TArray<class FString>    Targets                        (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// int32_t                        ServiceLabel                   (CPF_OptionalParm | CPF_Parm)

void UOnlineSubsystemSteamworks::OpenPS4DisplayMode(uint8_t LocalUserNum, EPS4DisplayMode DisplayMode, const class TArray<class FString>& optionalTargets, int32_t optionalServiceLabel)
{
	static UFunction* uFnOpenPS4DisplayMode = nullptr;

	if (!uFnOpenPS4DisplayMode)
	{
		uFnOpenPS4DisplayMode = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OpenPS4DisplayMode");
	}

	UOnlineSubsystemSteamworks_execOpenPS4DisplayMode_Params OpenPS4DisplayMode_Params;
	memset(&OpenPS4DisplayMode_Params, 0, sizeof(OpenPS4DisplayMode_Params));
	OpenPS4DisplayMode_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	OpenPS4DisplayMode_Params.DisplayMode = static_cast<uint8_t>(DisplayMode);
	memcpy(&OpenPS4DisplayMode_Params.Targets, &optionalTargets, sizeof(optionalTargets));
	OpenPS4DisplayMode_Params.ServiceLabel = optionalServiceLabel;

	this->ProcessEvent(uFnOpenPS4DisplayMode, &OpenPS4DisplayMode_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ResetControllerColor
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ControllerId                   (CPF_Parm)

void UOnlineSubsystemSteamworks::ResetControllerColor(int32_t ControllerId)
{
	static UFunction* uFnResetControllerColor = nullptr;

	if (!uFnResetControllerColor)
	{
		uFnResetControllerColor = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ResetControllerColor");
	}

	UOnlineSubsystemSteamworks_execResetControllerColor_Params ResetControllerColor_Params;
	memset(&ResetControllerColor_Params, 0, sizeof(ResetControllerColor_Params));
	ResetControllerColor_Params.ControllerId = ControllerId;

	this->ProcessEvent(uFnResetControllerColor, &ResetControllerColor_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetControllerColor
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ControllerId                   (CPF_Parm)
// struct FColor                  NewColor                       (CPF_Parm)

void UOnlineSubsystemSteamworks::SetControllerColor(int32_t ControllerId, const struct FColor& NewColor)
{
	static UFunction* uFnSetControllerColor = nullptr;

	if (!uFnSetControllerColor)
	{
		uFnSetControllerColor = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetControllerColor");
	}

	UOnlineSubsystemSteamworks_execSetControllerColor_Params SetControllerColor_Params;
	memset(&SetControllerColor_Params, 0, sizeof(SetControllerColor_Params));
	SetControllerColor_Params.ControllerId = ControllerId;
	memcpy(&SetControllerColor_Params.NewColor, &NewColor, sizeof(NewColor));

	this->ProcessEvent(uFnSetControllerColor, &SetControllerColor_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddInGamePost
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  InPostID                       (CPF_Parm | CPF_NeedCtorLink)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class TArray<class FString>    StringReplaceList              (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::AddInGamePost(const class FString& InPostID, uint8_t LocalUserNum, const class TArray<class FString>& StringReplaceList)
{
	static UFunction* uFnAddInGamePost = nullptr;

	if (!uFnAddInGamePost)
	{
		uFnAddInGamePost = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddInGamePost");
	}

	UOnlineSubsystemSteamworks_execAddInGamePost_Params AddInGamePost_Params;
	memset(&AddInGamePost_Params, 0, sizeof(AddInGamePost_Params));
	memcpy(&AddInGamePost_Params.InPostID, &InPostID, sizeof(InPostID));
	AddInGamePost_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddInGamePost_Params.StringReplaceList, &StringReplaceList, sizeof(StringReplaceList));

	this->ProcessEvent(uFnAddInGamePost, &AddInGamePost_Params, nullptr);

	return AddInGamePost_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsEnabled
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemSteamworks::IsEnabled()
{
	static UFunction* uFnIsEnabled = nullptr;

	if (!uFnIsEnabled)
	{
		uFnIsEnabled = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsEnabled");
	}

	UOnlineSubsystemSteamworks_execIsEnabled_Params IsEnabled_Params;
	memset(&IsEnabled_Params, 0, sizeof(IsEnabled_Params));

	uFnIsEnabled->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnIsEnabled, &IsEnabled_Params, nullptr);
	uFnIsEnabled->FunctionFlags |= 0x400;

	return IsEnabled_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetRichPresence
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  PresenceString                 (CPF_Parm | CPF_NeedCtorLink)
// class FString                  GameDataString                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::SetRichPresence(uint8_t LocalUserNum, const class FString& PresenceString, const class FString& GameDataString)
{
	static UFunction* uFnSetRichPresence = nullptr;

	if (!uFnSetRichPresence)
	{
		uFnSetRichPresence = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetRichPresence");
	}

	UOnlineSubsystemSteamworks_execSetRichPresence_Params SetRichPresence_Params;
	memset(&SetRichPresence_Params, 0, sizeof(SetRichPresence_Params));
	SetRichPresence_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&SetRichPresence_Params.PresenceString, &PresenceString, sizeof(PresenceString));
	memcpy(&SetRichPresence_Params.GameDataString, &GameDataString, sizeof(GameDataString));

	uFnSetRichPresence->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetRichPresence, &SetRichPresence_Params, nullptr);
	uFnSetRichPresence->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearAllDelegates
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemSteamworks::ClearAllDelegates()
{
	static UFunction* uFnClearAllDelegates = nullptr;

	if (!uFnClearAllDelegates)
	{
		uFnClearAllDelegates = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearAllDelegates");
	}

	UOnlineSubsystemSteamworks_execClearAllDelegates_Params ClearAllDelegates_Params;
	memset(&ClearAllDelegates_Params, 0, sizeof(ClearAllDelegates_Params));

	this->ProcessEvent(uFnClearAllDelegates, &ClearAllDelegates_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearWriteSharedFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         WriteSharedFileCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearWriteSharedFileCompleteDelegate(const struct FScriptDelegate& WriteSharedFileCompleteDelegate)
{
	static UFunction* uFnClearWriteSharedFileCompleteDelegate = nullptr;

	if (!uFnClearWriteSharedFileCompleteDelegate)
	{
		uFnClearWriteSharedFileCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearWriteSharedFileCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearWriteSharedFileCompleteDelegate_Params ClearWriteSharedFileCompleteDelegate_Params;
	memset(&ClearWriteSharedFileCompleteDelegate_Params, 0, sizeof(ClearWriteSharedFileCompleteDelegate_Params));
	memcpy(&ClearWriteSharedFileCompleteDelegate_Params.WriteSharedFileCompleteDelegate, &WriteSharedFileCompleteDelegate, sizeof(WriteSharedFileCompleteDelegate));

	this->ProcessEvent(uFnClearWriteSharedFileCompleteDelegate, &ClearWriteSharedFileCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddWriteSharedFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         WriteSharedFileCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddWriteSharedFileCompleteDelegate(const struct FScriptDelegate& WriteSharedFileCompleteDelegate)
{
	static UFunction* uFnAddWriteSharedFileCompleteDelegate = nullptr;

	if (!uFnAddWriteSharedFileCompleteDelegate)
	{
		uFnAddWriteSharedFileCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddWriteSharedFileCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddWriteSharedFileCompleteDelegate_Params AddWriteSharedFileCompleteDelegate_Params;
	memset(&AddWriteSharedFileCompleteDelegate_Params, 0, sizeof(AddWriteSharedFileCompleteDelegate_Params));
	memcpy(&AddWriteSharedFileCompleteDelegate_Params.WriteSharedFileCompleteDelegate, &WriteSharedFileCompleteDelegate, sizeof(WriteSharedFileCompleteDelegate));

	this->ProcessEvent(uFnAddWriteSharedFileCompleteDelegate, &AddWriteSharedFileCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.WriteSharedFile
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          Contents                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::WriteSharedFile(const class FString& UserId, const class FString& Filename, class TArray<uint8_t>& outContents)
{
	static UFunction* uFnWriteSharedFile = nullptr;

	if (!uFnWriteSharedFile)
	{
		uFnWriteSharedFile = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.WriteSharedFile");
	}

	UOnlineSubsystemSteamworks_execWriteSharedFile_Params WriteSharedFile_Params;
	memset(&WriteSharedFile_Params, 0, sizeof(WriteSharedFile_Params));
	memcpy(&WriteSharedFile_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&WriteSharedFile_Params.Filename, &Filename, sizeof(Filename));
	memcpy(&WriteSharedFile_Params.Contents, &outContents, sizeof(outContents));

	uFnWriteSharedFile->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnWriteSharedFile, &WriteSharedFile_Params, nullptr);
	uFnWriteSharedFile->FunctionFlags |= 0x400;

	memcpy(&outContents, &WriteSharedFile_Params.Contents, sizeof(WriteSharedFile_Params.Contents));

	return WriteSharedFile_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnWriteSharedFileComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SharedHandle                   (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::OnWriteSharedFileComplete(bool bWasSuccessful, const class FString& UserId, const class FString& Filename, const class FString& SharedHandle)
{
	static UFunction* uFnOnWriteSharedFileComplete = nullptr;

	if (!uFnOnWriteSharedFileComplete)
	{
		uFnOnWriteSharedFileComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnWriteSharedFileComplete");
	}

	UOnlineSubsystemSteamworks_execOnWriteSharedFileComplete_Params OnWriteSharedFileComplete_Params;
	memset(&OnWriteSharedFileComplete_Params, 0, sizeof(OnWriteSharedFileComplete_Params));
	OnWriteSharedFileComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnWriteSharedFileComplete_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&OnWriteSharedFileComplete_Params.Filename, &Filename, sizeof(Filename));
	memcpy(&OnWriteSharedFileComplete_Params.SharedHandle, &SharedHandle, sizeof(SharedHandle));

	this->ProcessEvent(uFnOnWriteSharedFileComplete, &OnWriteSharedFileComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearReadSharedFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadSharedFileCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearReadSharedFileCompleteDelegate(const struct FScriptDelegate& ReadSharedFileCompleteDelegate)
{
	static UFunction* uFnClearReadSharedFileCompleteDelegate = nullptr;

	if (!uFnClearReadSharedFileCompleteDelegate)
	{
		uFnClearReadSharedFileCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearReadSharedFileCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearReadSharedFileCompleteDelegate_Params ClearReadSharedFileCompleteDelegate_Params;
	memset(&ClearReadSharedFileCompleteDelegate_Params, 0, sizeof(ClearReadSharedFileCompleteDelegate_Params));
	memcpy(&ClearReadSharedFileCompleteDelegate_Params.ReadSharedFileCompleteDelegate, &ReadSharedFileCompleteDelegate, sizeof(ReadSharedFileCompleteDelegate));

	this->ProcessEvent(uFnClearReadSharedFileCompleteDelegate, &ClearReadSharedFileCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddReadSharedFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadSharedFileCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddReadSharedFileCompleteDelegate(const struct FScriptDelegate& ReadSharedFileCompleteDelegate)
{
	static UFunction* uFnAddReadSharedFileCompleteDelegate = nullptr;

	if (!uFnAddReadSharedFileCompleteDelegate)
	{
		uFnAddReadSharedFileCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddReadSharedFileCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddReadSharedFileCompleteDelegate_Params AddReadSharedFileCompleteDelegate_Params;
	memset(&AddReadSharedFileCompleteDelegate_Params, 0, sizeof(AddReadSharedFileCompleteDelegate_Params));
	memcpy(&AddReadSharedFileCompleteDelegate_Params.ReadSharedFileCompleteDelegate, &ReadSharedFileCompleteDelegate, sizeof(ReadSharedFileCompleteDelegate));

	this->ProcessEvent(uFnAddReadSharedFileCompleteDelegate, &AddReadSharedFileCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadSharedFile
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  SharedHandle                   (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::ReadSharedFile(const class FString& SharedHandle)
{
	static UFunction* uFnReadSharedFile = nullptr;

	if (!uFnReadSharedFile)
	{
		uFnReadSharedFile = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadSharedFile");
	}

	UOnlineSubsystemSteamworks_execReadSharedFile_Params ReadSharedFile_Params;
	memset(&ReadSharedFile_Params, 0, sizeof(ReadSharedFile_Params));
	memcpy(&ReadSharedFile_Params.SharedHandle, &SharedHandle, sizeof(SharedHandle));

	uFnReadSharedFile->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReadSharedFile, &ReadSharedFile_Params, nullptr);
	uFnReadSharedFile->FunctionFlags |= 0x400;

	return ReadSharedFile_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnReadSharedFileComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  SharedHandle                   (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::OnReadSharedFileComplete(bool bWasSuccessful, const class FString& SharedHandle)
{
	static UFunction* uFnOnReadSharedFileComplete = nullptr;

	if (!uFnOnReadSharedFileComplete)
	{
		uFnOnReadSharedFileComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnReadSharedFileComplete");
	}

	UOnlineSubsystemSteamworks_execOnReadSharedFileComplete_Params OnReadSharedFileComplete_Params;
	memset(&OnReadSharedFileComplete_Params, 0, sizeof(OnReadSharedFileComplete_Params));
	OnReadSharedFileComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnReadSharedFileComplete_Params.SharedHandle, &SharedHandle, sizeof(SharedHandle));

	this->ProcessEvent(uFnOnReadSharedFileComplete, &OnReadSharedFileComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearSharedFile
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  SharedHandle                   (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::ClearSharedFile(const class FString& SharedHandle)
{
	static UFunction* uFnClearSharedFile = nullptr;

	if (!uFnClearSharedFile)
	{
		uFnClearSharedFile = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearSharedFile");
	}

	UOnlineSubsystemSteamworks_execClearSharedFile_Params ClearSharedFile_Params;
	memset(&ClearSharedFile_Params, 0, sizeof(ClearSharedFile_Params));
	memcpy(&ClearSharedFile_Params.SharedHandle, &SharedHandle, sizeof(SharedHandle));

	uFnClearSharedFile->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClearSharedFile, &ClearSharedFile_Params, nullptr);
	uFnClearSharedFile->FunctionFlags |= 0x400;

	return ClearSharedFile_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearSharedFiles
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemSteamworks::ClearSharedFiles()
{
	static UFunction* uFnClearSharedFiles = nullptr;

	if (!uFnClearSharedFiles)
	{
		uFnClearSharedFiles = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearSharedFiles");
	}

	UOnlineSubsystemSteamworks_execClearSharedFiles_Params ClearSharedFiles_Params;
	memset(&ClearSharedFiles_Params, 0, sizeof(ClearSharedFiles_Params));

	uFnClearSharedFiles->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClearSharedFiles, &ClearSharedFiles_Params, nullptr);
	uFnClearSharedFiles->FunctionFlags |= 0x400;

	return ClearSharedFiles_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetSharedFileContents
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  SharedHandle                   (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          FileContents                   (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::GetSharedFileContents(const class FString& SharedHandle, class TArray<uint8_t>& outFileContents)
{
	static UFunction* uFnGetSharedFileContents = nullptr;

	if (!uFnGetSharedFileContents)
	{
		uFnGetSharedFileContents = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetSharedFileContents");
	}

	UOnlineSubsystemSteamworks_execGetSharedFileContents_Params GetSharedFileContents_Params;
	memset(&GetSharedFileContents_Params, 0, sizeof(GetSharedFileContents_Params));
	memcpy(&GetSharedFileContents_Params.SharedHandle, &SharedHandle, sizeof(SharedHandle));
	memcpy(&GetSharedFileContents_Params.FileContents, &outFileContents, sizeof(outFileContents));

	uFnGetSharedFileContents->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetSharedFileContents, &GetSharedFileContents_Params, nullptr);
	uFnGetSharedFileContents->FunctionFlags |= 0x400;

	memcpy(&outFileContents, &GetSharedFileContents_Params.FileContents, sizeof(GetSharedFileContents_Params.FileContents));

	return GetSharedFileContents_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearDeleteUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         DeleteUserFileCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearDeleteUserFileCompleteDelegate(const struct FScriptDelegate& DeleteUserFileCompleteDelegate)
{
	static UFunction* uFnClearDeleteUserFileCompleteDelegate = nullptr;

	if (!uFnClearDeleteUserFileCompleteDelegate)
	{
		uFnClearDeleteUserFileCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearDeleteUserFileCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearDeleteUserFileCompleteDelegate_Params ClearDeleteUserFileCompleteDelegate_Params;
	memset(&ClearDeleteUserFileCompleteDelegate_Params, 0, sizeof(ClearDeleteUserFileCompleteDelegate_Params));
	memcpy(&ClearDeleteUserFileCompleteDelegate_Params.DeleteUserFileCompleteDelegate, &DeleteUserFileCompleteDelegate, sizeof(DeleteUserFileCompleteDelegate));

	this->ProcessEvent(uFnClearDeleteUserFileCompleteDelegate, &ClearDeleteUserFileCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddDeleteUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         DeleteUserFileCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddDeleteUserFileCompleteDelegate(const struct FScriptDelegate& DeleteUserFileCompleteDelegate)
{
	static UFunction* uFnAddDeleteUserFileCompleteDelegate = nullptr;

	if (!uFnAddDeleteUserFileCompleteDelegate)
	{
		uFnAddDeleteUserFileCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddDeleteUserFileCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddDeleteUserFileCompleteDelegate_Params AddDeleteUserFileCompleteDelegate_Params;
	memset(&AddDeleteUserFileCompleteDelegate_Params, 0, sizeof(AddDeleteUserFileCompleteDelegate_Params));
	memcpy(&AddDeleteUserFileCompleteDelegate_Params.DeleteUserFileCompleteDelegate, &DeleteUserFileCompleteDelegate, sizeof(DeleteUserFileCompleteDelegate));

	this->ProcessEvent(uFnAddDeleteUserFileCompleteDelegate, &AddDeleteUserFileCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.DeleteUserFile
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bShouldCloudDelete             (CPF_Parm)
// uint32_t                       bShouldLocallyDelete           (CPF_Parm)

bool UOnlineSubsystemSteamworks::DeleteUserFile(const class FString& UserId, const class FString& Filename, bool bShouldCloudDelete, bool bShouldLocallyDelete)
{
	static UFunction* uFnDeleteUserFile = nullptr;

	if (!uFnDeleteUserFile)
	{
		uFnDeleteUserFile = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.DeleteUserFile");
	}

	UOnlineSubsystemSteamworks_execDeleteUserFile_Params DeleteUserFile_Params;
	memset(&DeleteUserFile_Params, 0, sizeof(DeleteUserFile_Params));
	memcpy(&DeleteUserFile_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&DeleteUserFile_Params.Filename, &Filename, sizeof(Filename));
	DeleteUserFile_Params.bShouldCloudDelete = bShouldCloudDelete;
	DeleteUserFile_Params.bShouldLocallyDelete = bShouldLocallyDelete;

	uFnDeleteUserFile->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnDeleteUserFile, &DeleteUserFile_Params, nullptr);
	uFnDeleteUserFile->FunctionFlags |= 0x400;

	return DeleteUserFile_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnDeleteUserFileComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::OnDeleteUserFileComplete(bool bWasSuccessful, const class FString& UserId, const class FString& Filename)
{
	static UFunction* uFnOnDeleteUserFileComplete = nullptr;

	if (!uFnOnDeleteUserFileComplete)
	{
		uFnOnDeleteUserFileComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnDeleteUserFileComplete");
	}

	UOnlineSubsystemSteamworks_execOnDeleteUserFileComplete_Params OnDeleteUserFileComplete_Params;
	memset(&OnDeleteUserFileComplete_Params, 0, sizeof(OnDeleteUserFileComplete_Params));
	OnDeleteUserFileComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnDeleteUserFileComplete_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&OnDeleteUserFileComplete_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnOnDeleteUserFileComplete, &OnDeleteUserFileComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearWriteUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         WriteUserFileCompleteDelegate  (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearWriteUserFileCompleteDelegate(const struct FScriptDelegate& WriteUserFileCompleteDelegate)
{
	static UFunction* uFnClearWriteUserFileCompleteDelegate = nullptr;

	if (!uFnClearWriteUserFileCompleteDelegate)
	{
		uFnClearWriteUserFileCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearWriteUserFileCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearWriteUserFileCompleteDelegate_Params ClearWriteUserFileCompleteDelegate_Params;
	memset(&ClearWriteUserFileCompleteDelegate_Params, 0, sizeof(ClearWriteUserFileCompleteDelegate_Params));
	memcpy(&ClearWriteUserFileCompleteDelegate_Params.WriteUserFileCompleteDelegate, &WriteUserFileCompleteDelegate, sizeof(WriteUserFileCompleteDelegate));

	this->ProcessEvent(uFnClearWriteUserFileCompleteDelegate, &ClearWriteUserFileCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddWriteUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         WriteUserFileCompleteDelegate  (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddWriteUserFileCompleteDelegate(const struct FScriptDelegate& WriteUserFileCompleteDelegate)
{
	static UFunction* uFnAddWriteUserFileCompleteDelegate = nullptr;

	if (!uFnAddWriteUserFileCompleteDelegate)
	{
		uFnAddWriteUserFileCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddWriteUserFileCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddWriteUserFileCompleteDelegate_Params AddWriteUserFileCompleteDelegate_Params;
	memset(&AddWriteUserFileCompleteDelegate_Params, 0, sizeof(AddWriteUserFileCompleteDelegate_Params));
	memcpy(&AddWriteUserFileCompleteDelegate_Params.WriteUserFileCompleteDelegate, &WriteUserFileCompleteDelegate, sizeof(WriteUserFileCompleteDelegate));

	this->ProcessEvent(uFnAddWriteUserFileCompleteDelegate, &AddWriteUserFileCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.WriteUserFile
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          FileContents                   (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::WriteUserFile(const class FString& UserId, const class FString& Filename, class TArray<uint8_t>& outFileContents)
{
	static UFunction* uFnWriteUserFile = nullptr;

	if (!uFnWriteUserFile)
	{
		uFnWriteUserFile = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.WriteUserFile");
	}

	UOnlineSubsystemSteamworks_execWriteUserFile_Params WriteUserFile_Params;
	memset(&WriteUserFile_Params, 0, sizeof(WriteUserFile_Params));
	memcpy(&WriteUserFile_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&WriteUserFile_Params.Filename, &Filename, sizeof(Filename));
	memcpy(&WriteUserFile_Params.FileContents, &outFileContents, sizeof(outFileContents));

	uFnWriteUserFile->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnWriteUserFile, &WriteUserFile_Params, nullptr);
	uFnWriteUserFile->FunctionFlags |= 0x400;

	memcpy(&outFileContents, &WriteUserFile_Params.FileContents, sizeof(WriteUserFile_Params.FileContents));

	return WriteUserFile_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnWriteUserFileComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::OnWriteUserFileComplete(bool bWasSuccessful, const class FString& UserId, const class FString& Filename)
{
	static UFunction* uFnOnWriteUserFileComplete = nullptr;

	if (!uFnOnWriteUserFileComplete)
	{
		uFnOnWriteUserFileComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnWriteUserFileComplete");
	}

	UOnlineSubsystemSteamworks_execOnWriteUserFileComplete_Params OnWriteUserFileComplete_Params;
	memset(&OnWriteUserFileComplete_Params, 0, sizeof(OnWriteUserFileComplete_Params));
	OnWriteUserFileComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnWriteUserFileComplete_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&OnWriteUserFileComplete_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnOnWriteUserFileComplete, &OnWriteUserFileComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearReadUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadUserFileCompleteDelegate   (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearReadUserFileCompleteDelegate(const struct FScriptDelegate& ReadUserFileCompleteDelegate)
{
	static UFunction* uFnClearReadUserFileCompleteDelegate = nullptr;

	if (!uFnClearReadUserFileCompleteDelegate)
	{
		uFnClearReadUserFileCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearReadUserFileCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearReadUserFileCompleteDelegate_Params ClearReadUserFileCompleteDelegate_Params;
	memset(&ClearReadUserFileCompleteDelegate_Params, 0, sizeof(ClearReadUserFileCompleteDelegate_Params));
	memcpy(&ClearReadUserFileCompleteDelegate_Params.ReadUserFileCompleteDelegate, &ReadUserFileCompleteDelegate, sizeof(ReadUserFileCompleteDelegate));

	this->ProcessEvent(uFnClearReadUserFileCompleteDelegate, &ClearReadUserFileCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddReadUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadUserFileCompleteDelegate   (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddReadUserFileCompleteDelegate(const struct FScriptDelegate& ReadUserFileCompleteDelegate)
{
	static UFunction* uFnAddReadUserFileCompleteDelegate = nullptr;

	if (!uFnAddReadUserFileCompleteDelegate)
	{
		uFnAddReadUserFileCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddReadUserFileCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddReadUserFileCompleteDelegate_Params AddReadUserFileCompleteDelegate_Params;
	memset(&AddReadUserFileCompleteDelegate_Params, 0, sizeof(AddReadUserFileCompleteDelegate_Params));
	memcpy(&AddReadUserFileCompleteDelegate_Params.ReadUserFileCompleteDelegate, &ReadUserFileCompleteDelegate, sizeof(ReadUserFileCompleteDelegate));

	this->ProcessEvent(uFnAddReadUserFileCompleteDelegate, &AddReadUserFileCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadUserFile
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::ReadUserFile(const class FString& UserId, const class FString& Filename)
{
	static UFunction* uFnReadUserFile = nullptr;

	if (!uFnReadUserFile)
	{
		uFnReadUserFile = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadUserFile");
	}

	UOnlineSubsystemSteamworks_execReadUserFile_Params ReadUserFile_Params;
	memset(&ReadUserFile_Params, 0, sizeof(ReadUserFile_Params));
	memcpy(&ReadUserFile_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&ReadUserFile_Params.Filename, &Filename, sizeof(Filename));

	uFnReadUserFile->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReadUserFile, &ReadUserFile_Params, nullptr);
	uFnReadUserFile->FunctionFlags |= 0x400;

	return ReadUserFile_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnReadUserFileComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::OnReadUserFileComplete(bool bWasSuccessful, const class FString& UserId, const class FString& Filename)
{
	static UFunction* uFnOnReadUserFileComplete = nullptr;

	if (!uFnOnReadUserFileComplete)
	{
		uFnOnReadUserFileComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnReadUserFileComplete");
	}

	UOnlineSubsystemSteamworks_execOnReadUserFileComplete_Params OnReadUserFileComplete_Params;
	memset(&OnReadUserFileComplete_Params, 0, sizeof(OnReadUserFileComplete_Params));
	OnReadUserFileComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnReadUserFileComplete_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&OnReadUserFileComplete_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnOnReadUserFileComplete, &OnReadUserFileComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetUserFileList
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FEmsFile>  UserFiles                      (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::GetUserFileList(const class FString& UserId, class TArray<struct FEmsFile>& outUserFiles)
{
	static UFunction* uFnGetUserFileList = nullptr;

	if (!uFnGetUserFileList)
	{
		uFnGetUserFileList = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetUserFileList");
	}

	UOnlineSubsystemSteamworks_execGetUserFileList_Params GetUserFileList_Params;
	memset(&GetUserFileList_Params, 0, sizeof(GetUserFileList_Params));
	memcpy(&GetUserFileList_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&GetUserFileList_Params.UserFiles, &outUserFiles, sizeof(outUserFiles));

	uFnGetUserFileList->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetUserFileList, &GetUserFileList_Params, nullptr);
	uFnGetUserFileList->FunctionFlags |= 0x400;

	memcpy(&outUserFiles, &GetUserFileList_Params.UserFiles, sizeof(GetUserFileList_Params.UserFiles));
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearEnumerateUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         EnumerateUserFileCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearEnumerateUserFileCompleteDelegate(const struct FScriptDelegate& EnumerateUserFileCompleteDelegate)
{
	static UFunction* uFnClearEnumerateUserFileCompleteDelegate = nullptr;

	if (!uFnClearEnumerateUserFileCompleteDelegate)
	{
		uFnClearEnumerateUserFileCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearEnumerateUserFileCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearEnumerateUserFileCompleteDelegate_Params ClearEnumerateUserFileCompleteDelegate_Params;
	memset(&ClearEnumerateUserFileCompleteDelegate_Params, 0, sizeof(ClearEnumerateUserFileCompleteDelegate_Params));
	memcpy(&ClearEnumerateUserFileCompleteDelegate_Params.EnumerateUserFileCompleteDelegate, &EnumerateUserFileCompleteDelegate, sizeof(EnumerateUserFileCompleteDelegate));

	this->ProcessEvent(uFnClearEnumerateUserFileCompleteDelegate, &ClearEnumerateUserFileCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddEnumerateUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         EnumerateUserFileCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddEnumerateUserFileCompleteDelegate(const struct FScriptDelegate& EnumerateUserFileCompleteDelegate)
{
	static UFunction* uFnAddEnumerateUserFileCompleteDelegate = nullptr;

	if (!uFnAddEnumerateUserFileCompleteDelegate)
	{
		uFnAddEnumerateUserFileCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddEnumerateUserFileCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddEnumerateUserFileCompleteDelegate_Params AddEnumerateUserFileCompleteDelegate_Params;
	memset(&AddEnumerateUserFileCompleteDelegate_Params, 0, sizeof(AddEnumerateUserFileCompleteDelegate_Params));
	memcpy(&AddEnumerateUserFileCompleteDelegate_Params.EnumerateUserFileCompleteDelegate, &EnumerateUserFileCompleteDelegate, sizeof(EnumerateUserFileCompleteDelegate));

	this->ProcessEvent(uFnAddEnumerateUserFileCompleteDelegate, &AddEnumerateUserFileCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.EnumerateUserFiles
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::EnumerateUserFiles(const class FString& UserId)
{
	static UFunction* uFnEnumerateUserFiles = nullptr;

	if (!uFnEnumerateUserFiles)
	{
		uFnEnumerateUserFiles = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.EnumerateUserFiles");
	}

	UOnlineSubsystemSteamworks_execEnumerateUserFiles_Params EnumerateUserFiles_Params;
	memset(&EnumerateUserFiles_Params, 0, sizeof(EnumerateUserFiles_Params));
	memcpy(&EnumerateUserFiles_Params.UserId, &UserId, sizeof(UserId));

	uFnEnumerateUserFiles->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnEnumerateUserFiles, &EnumerateUserFiles_Params, nullptr);
	uFnEnumerateUserFiles->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnEnumerateUserFilesComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::OnEnumerateUserFilesComplete(bool bWasSuccessful, const class FString& UserId)
{
	static UFunction* uFnOnEnumerateUserFilesComplete = nullptr;

	if (!uFnOnEnumerateUserFilesComplete)
	{
		uFnOnEnumerateUserFilesComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnEnumerateUserFilesComplete");
	}

	UOnlineSubsystemSteamworks_execOnEnumerateUserFilesComplete_Params OnEnumerateUserFilesComplete_Params;
	memset(&OnEnumerateUserFilesComplete_Params, 0, sizeof(OnEnumerateUserFilesComplete_Params));
	OnEnumerateUserFilesComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnEnumerateUserFilesComplete_Params.UserId, &UserId, sizeof(UserId));

	this->ProcessEvent(uFnOnEnumerateUserFilesComplete, &OnEnumerateUserFilesComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearFile
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::ClearFile(const class FString& UserId, const class FString& Filename)
{
	static UFunction* uFnClearFile = nullptr;

	if (!uFnClearFile)
	{
		uFnClearFile = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearFile");
	}

	UOnlineSubsystemSteamworks_execClearFile_Params ClearFile_Params;
	memset(&ClearFile_Params, 0, sizeof(ClearFile_Params));
	memcpy(&ClearFile_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&ClearFile_Params.Filename, &Filename, sizeof(Filename));

	uFnClearFile->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClearFile, &ClearFile_Params, nullptr);
	uFnClearFile->FunctionFlags |= 0x400;

	return ClearFile_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearFiles
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::ClearFiles(const class FString& UserId)
{
	static UFunction* uFnClearFiles = nullptr;

	if (!uFnClearFiles)
	{
		uFnClearFiles = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearFiles");
	}

	UOnlineSubsystemSteamworks_execClearFiles_Params ClearFiles_Params;
	memset(&ClearFiles_Params, 0, sizeof(ClearFiles_Params));
	memcpy(&ClearFiles_Params.UserId, &UserId, sizeof(UserId));

	uFnClearFiles->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClearFiles, &ClearFiles_Params, nullptr);
	uFnClearFiles->FunctionFlags |= 0x400;

	return ClearFiles_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetFileContents
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          FileContents                   (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::GetFileContents(const class FString& UserId, const class FString& Filename, class TArray<uint8_t>& outFileContents)
{
	static UFunction* uFnGetFileContents = nullptr;

	if (!uFnGetFileContents)
	{
		uFnGetFileContents = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetFileContents");
	}

	UOnlineSubsystemSteamworks_execGetFileContents_Params GetFileContents_Params;
	memset(&GetFileContents_Params, 0, sizeof(GetFileContents_Params));
	memcpy(&GetFileContents_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&GetFileContents_Params.Filename, &Filename, sizeof(Filename));
	memcpy(&GetFileContents_Params.FileContents, &outFileContents, sizeof(outFileContents));

	uFnGetFileContents->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetFileContents, &GetFileContents_Params, nullptr);
	uFnGetFileContents->FunctionFlags |= 0x400;

	memcpy(&outFileContents, &GetFileContents_Params.FileContents, sizeof(GetFileContents_Params.FileContents));

	return GetFileContents_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.WriteUserFileInternal
// [0x00440401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          FileContents                   (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::WriteUserFileInternal(const class FString& UserId, const class FString& Filename, class TArray<uint8_t>& outFileContents)
{
	static UFunction* uFnWriteUserFileInternal = nullptr;

	if (!uFnWriteUserFileInternal)
	{
		uFnWriteUserFileInternal = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.WriteUserFileInternal");
	}

	UOnlineSubsystemSteamworks_execWriteUserFileInternal_Params WriteUserFileInternal_Params;
	memset(&WriteUserFileInternal_Params, 0, sizeof(WriteUserFileInternal_Params));
	memcpy(&WriteUserFileInternal_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&WriteUserFileInternal_Params.Filename, &Filename, sizeof(Filename));
	memcpy(&WriteUserFileInternal_Params.FileContents, &outFileContents, sizeof(outFileContents));

	uFnWriteUserFileInternal->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnWriteUserFileInternal, &WriteUserFileInternal_Params, nullptr);
	uFnWriteUserFileInternal->FunctionFlags |= 0x400;

	memcpy(&outFileContents, &WriteUserFileInternal_Params.FileContents, sizeof(WriteUserFileInternal_Params.FileContents));

	return WriteUserFileInternal_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetVoiceReceiveVolume
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// float                          VoiceVolume                    (CPF_Parm)

bool UOnlineSubsystemSteamworks::SetVoiceReceiveVolume(float VoiceVolume)
{
	static UFunction* uFnSetVoiceReceiveVolume = nullptr;

	if (!uFnSetVoiceReceiveVolume)
	{
		uFnSetVoiceReceiveVolume = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetVoiceReceiveVolume");
	}

	UOnlineSubsystemSteamworks_execSetVoiceReceiveVolume_Params SetVoiceReceiveVolume_Params;
	memset(&SetVoiceReceiveVolume_Params, 0, sizeof(SetVoiceReceiveVolume_Params));
	SetVoiceReceiveVolume_Params.VoiceVolume = VoiceVolume;

	uFnSetVoiceReceiveVolume->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetVoiceReceiveVolume, &SetVoiceReceiveVolume_Params, nullptr);
	uFnSetVoiceReceiveVolume->FunctionFlags |= 0x400;

	return SetVoiceReceiveVolume_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetFriendJoinURL
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            FriendUID                      (CPF_Parm | CPF_NeedCtorLink)
// class FString                  ServerURL                      (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class FString                  ServerUID                      (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::GetFriendJoinURL(const struct FUniqueNetId& FriendUID, class FString& outServerURL, class FString& outServerUID)
{
	static UFunction* uFnGetFriendJoinURL = nullptr;

	if (!uFnGetFriendJoinURL)
	{
		uFnGetFriendJoinURL = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetFriendJoinURL");
	}

	UOnlineSubsystemSteamworks_execGetFriendJoinURL_Params GetFriendJoinURL_Params;
	memset(&GetFriendJoinURL_Params, 0, sizeof(GetFriendJoinURL_Params));
	memcpy(&GetFriendJoinURL_Params.FriendUID, &FriendUID, sizeof(FriendUID));
	memcpy(&GetFriendJoinURL_Params.ServerURL, &outServerURL, sizeof(outServerURL));
	memcpy(&GetFriendJoinURL_Params.ServerUID, &outServerUID, sizeof(outServerUID));

	uFnGetFriendJoinURL->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetFriendJoinURL, &GetFriendJoinURL_Params, nullptr);
	uFnGetFriendJoinURL->FunctionFlags |= 0x400;

	memcpy(&outServerURL, &GetFriendJoinURL_Params.ServerURL, sizeof(GetFriendJoinURL_Params.ServerURL));
	memcpy(&outServerUID, &GetFriendJoinURL_Params.ServerUID, sizeof(GetFriendJoinURL_Params.ServerUID));

	return GetFriendJoinURL_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetCommandlineJoinURL
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint32_t                       bMarkAsJoined                  (CPF_Parm)
// class FString                  ServerURL                      (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class FString                  ServerUID                      (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::GetCommandlineJoinURL(bool bMarkAsJoined, class FString& outServerURL, class FString& outServerUID)
{
	static UFunction* uFnGetCommandlineJoinURL = nullptr;

	if (!uFnGetCommandlineJoinURL)
	{
		uFnGetCommandlineJoinURL = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetCommandlineJoinURL");
	}

	UOnlineSubsystemSteamworks_execGetCommandlineJoinURL_Params GetCommandlineJoinURL_Params;
	memset(&GetCommandlineJoinURL_Params, 0, sizeof(GetCommandlineJoinURL_Params));
	GetCommandlineJoinURL_Params.bMarkAsJoined = bMarkAsJoined;
	memcpy(&GetCommandlineJoinURL_Params.ServerURL, &outServerURL, sizeof(outServerURL));
	memcpy(&GetCommandlineJoinURL_Params.ServerUID, &outServerUID, sizeof(outServerUID));

	uFnGetCommandlineJoinURL->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetCommandlineJoinURL, &GetCommandlineJoinURL_Params, nullptr);
	uFnGetCommandlineJoinURL->FunctionFlags |= 0x400;

	memcpy(&outServerURL, &GetCommandlineJoinURL_Params.ServerURL, sizeof(GetCommandlineJoinURL_Params.ServerURL));
	memcpy(&outServerUID, &GetCommandlineJoinURL_Params.ServerUID, sizeof(GetCommandlineJoinURL_Params.ServerUID));

	return GetCommandlineJoinURL_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.Int64ToUniqueNetId
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  UIDString                      (CPF_Parm | CPF_NeedCtorLink)
// struct FUniqueNetId            OutUID                         (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::Int64ToUniqueNetId(const class FString& UIDString, struct FUniqueNetId& outOutUID)
{
	static UFunction* uFnInt64ToUniqueNetId = nullptr;

	if (!uFnInt64ToUniqueNetId)
	{
		uFnInt64ToUniqueNetId = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.Int64ToUniqueNetId");
	}

	UOnlineSubsystemSteamworks_execInt64ToUniqueNetId_Params Int64ToUniqueNetId_Params;
	memset(&Int64ToUniqueNetId_Params, 0, sizeof(Int64ToUniqueNetId_Params));
	memcpy(&Int64ToUniqueNetId_Params.UIDString, &UIDString, sizeof(UIDString));
	memcpy(&Int64ToUniqueNetId_Params.OutUID, &outOutUID, sizeof(outOutUID));

	uFnInt64ToUniqueNetId->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnInt64ToUniqueNetId, &Int64ToUniqueNetId_Params, nullptr);
	uFnInt64ToUniqueNetId->FunctionFlags |= 0x400;

	memcpy(&outOutUID, &Int64ToUniqueNetId_Params.OutUID, sizeof(Int64ToUniqueNetId_Params.OutUID));

	return Int64ToUniqueNetId_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UniqueNetIdToInt64
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// struct FUniqueNetId            Uid                            (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

class FString UOnlineSubsystemSteamworks::UniqueNetIdToInt64(struct FUniqueNetId& outUid)
{
	static UFunction* uFnUniqueNetIdToInt64 = nullptr;

	if (!uFnUniqueNetIdToInt64)
	{
		uFnUniqueNetIdToInt64 = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UniqueNetIdToInt64");
	}

	UOnlineSubsystemSteamworks_execUniqueNetIdToInt64_Params UniqueNetIdToInt64_Params;
	memset(&UniqueNetIdToInt64_Params, 0, sizeof(UniqueNetIdToInt64_Params));
	memcpy(&UniqueNetIdToInt64_Params.Uid, &outUid, sizeof(outUid));

	uFnUniqueNetIdToInt64->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnUniqueNetIdToInt64, &UniqueNetIdToInt64_Params, nullptr);
	uFnUniqueNetIdToInt64->FunctionFlags |= 0x400;

	memcpy(&outUid, &UniqueNetIdToInt64_Params.Uid, sizeof(UniqueNetIdToInt64_Params.Uid));

	return UniqueNetIdToInt64_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.NotifyVOIPPlaybackFinished
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UAudioComponent*         VOIPAudioComponent             (CPF_Parm | CPF_EditInline)

void UOnlineSubsystemSteamworks::NotifyVOIPPlaybackFinished(class UAudioComponent* VOIPAudioComponent)
{
	static UFunction* uFnNotifyVOIPPlaybackFinished = nullptr;

	if (!uFnNotifyVOIPPlaybackFinished)
	{
		uFnNotifyVOIPPlaybackFinished = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.NotifyVOIPPlaybackFinished");
	}

	UOnlineSubsystemSteamworks_execNotifyVOIPPlaybackFinished_Params NotifyVOIPPlaybackFinished_Params;
	memset(&NotifyVOIPPlaybackFinished_Params, 0, sizeof(NotifyVOIPPlaybackFinished_Params));
	NotifyVOIPPlaybackFinished_Params.VOIPAudioComponent = VOIPAudioComponent;

	uFnNotifyVOIPPlaybackFinished->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnNotifyVOIPPlaybackFinished, &NotifyVOIPPlaybackFinished_Params, nullptr);
	uFnNotifyVOIPPlaybackFinished->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnVOIPPlaybackFinished
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UAudioComponent*         AC                             (CPF_Parm | CPF_EditInline)

void UOnlineSubsystemSteamworks::OnVOIPPlaybackFinished(class UAudioComponent* AC)
{
	static UFunction* uFnOnVOIPPlaybackFinished = nullptr;

	if (!uFnOnVOIPPlaybackFinished)
	{
		uFnOnVOIPPlaybackFinished = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnVOIPPlaybackFinished");
	}

	UOnlineSubsystemSteamworks_execOnVOIPPlaybackFinished_Params OnVOIPPlaybackFinished_Params;
	memset(&OnVOIPPlaybackFinished_Params, 0, sizeof(OnVOIPPlaybackFinished_Params));
	OnVOIPPlaybackFinished_Params.AC = AC;

	this->ProcessEvent(uFnOnVOIPPlaybackFinished, &OnVOIPPlaybackFinished_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowProfileUI
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  SubURL                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// struct FUniqueNetId            PlayerUID                      (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::ShowProfileUI(uint8_t LocalUserNum, const class FString& optionalSubURL, const struct FUniqueNetId& optionalPlayerUID)
{
	static UFunction* uFnShowProfileUI = nullptr;

	if (!uFnShowProfileUI)
	{
		uFnShowProfileUI = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowProfileUI");
	}

	UOnlineSubsystemSteamworks_execShowProfileUI_Params ShowProfileUI_Params;
	memset(&ShowProfileUI_Params, 0, sizeof(ShowProfileUI_Params));
	ShowProfileUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ShowProfileUI_Params.SubURL, &optionalSubURL, sizeof(optionalSubURL));
	memcpy(&ShowProfileUI_Params.PlayerUID, &optionalPlayerUID, sizeof(optionalPlayerUID));

	uFnShowProfileUI->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnShowProfileUI, &ShowProfileUI_Params, nullptr);
	uFnShowProfileUI->FunctionFlags |= 0x400;

	return ShowProfileUI_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UniqueNetIdToPlayerName
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// struct FUniqueNetId            Uid                            (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

class FString UOnlineSubsystemSteamworks::UniqueNetIdToPlayerName(struct FUniqueNetId& outUid)
{
	static UFunction* uFnUniqueNetIdToPlayerName = nullptr;

	if (!uFnUniqueNetIdToPlayerName)
	{
		uFnUniqueNetIdToPlayerName = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UniqueNetIdToPlayerName");
	}

	UOnlineSubsystemSteamworks_execUniqueNetIdToPlayerName_Params UniqueNetIdToPlayerName_Params;
	memset(&UniqueNetIdToPlayerName_Params, 0, sizeof(UniqueNetIdToPlayerName_Params));
	memcpy(&UniqueNetIdToPlayerName_Params.Uid, &outUid, sizeof(outUid));

	uFnUniqueNetIdToPlayerName->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnUniqueNetIdToPlayerName, &UniqueNetIdToPlayerName_Params, nullptr);
	uFnUniqueNetIdToPlayerName->FunctionFlags |= 0x400;

	memcpy(&outUid, &UniqueNetIdToPlayerName_Params.Uid, sizeof(UniqueNetIdToPlayerName_Params.Uid));

	return UniqueNetIdToPlayerName_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.DisplayAchievementProgress
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        AchievementId                  (CPF_Parm)
// int32_t                        ProgressCount                  (CPF_Parm)
// int32_t                        MaxProgress                    (CPF_Parm)

bool UOnlineSubsystemSteamworks::DisplayAchievementProgress(int32_t AchievementId, int32_t ProgressCount, int32_t MaxProgress)
{
	static UFunction* uFnDisplayAchievementProgress = nullptr;

	if (!uFnDisplayAchievementProgress)
	{
		uFnDisplayAchievementProgress = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.DisplayAchievementProgress");
	}

	UOnlineSubsystemSteamworks_execDisplayAchievementProgress_Params DisplayAchievementProgress_Params;
	memset(&DisplayAchievementProgress_Params, 0, sizeof(DisplayAchievementProgress_Params));
	DisplayAchievementProgress_Params.AchievementId = AchievementId;
	DisplayAchievementProgress_Params.ProgressCount = ProgressCount;
	DisplayAchievementProgress_Params.MaxProgress = MaxProgress;

	uFnDisplayAchievementProgress->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnDisplayAchievementProgress, &DisplayAchievementProgress_Params, nullptr);
	uFnDisplayAchievementProgress->FunctionFlags |= 0x400;

	return DisplayAchievementProgress_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CreateLeaderboard
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  LeaderboardName                (CPF_Parm | CPF_NeedCtorLink)
// ELeaderboardSortType           SortType                       (CPF_Parm)
// ELeaderboardFormat             DisplayFormat                  (CPF_Parm)

bool UOnlineSubsystemSteamworks::CreateLeaderboard(const class FString& LeaderboardName, ELeaderboardSortType SortType, ELeaderboardFormat DisplayFormat)
{
	static UFunction* uFnCreateLeaderboard = nullptr;

	if (!uFnCreateLeaderboard)
	{
		uFnCreateLeaderboard = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CreateLeaderboard");
	}

	UOnlineSubsystemSteamworks_execCreateLeaderboard_Params CreateLeaderboard_Params;
	memset(&CreateLeaderboard_Params, 0, sizeof(CreateLeaderboard_Params));
	memcpy(&CreateLeaderboard_Params.LeaderboardName, &LeaderboardName, sizeof(LeaderboardName));
	CreateLeaderboard_Params.SortType = static_cast<uint8_t>(SortType);
	CreateLeaderboard_Params.DisplayFormat = static_cast<uint8_t>(DisplayFormat);

	uFnCreateLeaderboard->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnCreateLeaderboard, &CreateLeaderboard_Params, nullptr);
	uFnCreateLeaderboard->FunctionFlags |= 0x400;

	return CreateLeaderboard_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ResetStats
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint32_t                       bResetAchievements             (CPF_Parm)

bool UOnlineSubsystemSteamworks::ResetStats(bool bResetAchievements)
{
	static UFunction* uFnResetStats = nullptr;

	if (!uFnResetStats)
	{
		uFnResetStats = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ResetStats");
	}

	UOnlineSubsystemSteamworks_execResetStats_Params ResetStats_Params;
	memset(&ResetStats_Params, 0, sizeof(ResetStats_Params));
	ResetStats_Params.bResetAchievements = bResetAchievements;

	uFnResetStats->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnResetStats, &ResetStats_Params, nullptr);
	uFnResetStats->FunctionFlags |= 0x400;

	return ResetStats_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowCustomMessageUI
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  MessageTitle                   (CPF_Parm | CPF_NeedCtorLink)
// class FString                  NonEditableMessage             (CPF_Parm | CPF_NeedCtorLink)
// class FString                  EditableMessage                (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FUniqueNetId> Recipients                     (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::ShowCustomMessageUI(uint8_t LocalUserNum, const class FString& MessageTitle, const class FString& NonEditableMessage, const class FString& optionalEditableMessage, class TArray<struct FUniqueNetId>& outRecipients)
{
	static UFunction* uFnShowCustomMessageUI = nullptr;

	if (!uFnShowCustomMessageUI)
	{
		uFnShowCustomMessageUI = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowCustomMessageUI");
	}

	UOnlineSubsystemSteamworks_execShowCustomMessageUI_Params ShowCustomMessageUI_Params;
	memset(&ShowCustomMessageUI_Params, 0, sizeof(ShowCustomMessageUI_Params));
	ShowCustomMessageUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ShowCustomMessageUI_Params.MessageTitle, &MessageTitle, sizeof(MessageTitle));
	memcpy(&ShowCustomMessageUI_Params.NonEditableMessage, &NonEditableMessage, sizeof(NonEditableMessage));
	memcpy(&ShowCustomMessageUI_Params.EditableMessage, &optionalEditableMessage, sizeof(optionalEditableMessage));
	memcpy(&ShowCustomMessageUI_Params.Recipients, &outRecipients, sizeof(outRecipients));

	this->ProcessEvent(uFnShowCustomMessageUI, &ShowCustomMessageUI_Params, nullptr);

	memcpy(&outRecipients, &ShowCustomMessageUI_Params.Recipients, sizeof(ShowCustomMessageUI_Params.Recipients));

	return ShowCustomMessageUI_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearCrossTitleProfileSettings
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        TitleId                        (CPF_Parm)

void UOnlineSubsystemSteamworks::ClearCrossTitleProfileSettings(uint8_t LocalUserNum, int32_t TitleId)
{
	static UFunction* uFnClearCrossTitleProfileSettings = nullptr;

	if (!uFnClearCrossTitleProfileSettings)
	{
		uFnClearCrossTitleProfileSettings = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearCrossTitleProfileSettings");
	}

	UOnlineSubsystemSteamworks_execClearCrossTitleProfileSettings_Params ClearCrossTitleProfileSettings_Params;
	memset(&ClearCrossTitleProfileSettings_Params, 0, sizeof(ClearCrossTitleProfileSettings_Params));
	ClearCrossTitleProfileSettings_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ClearCrossTitleProfileSettings_Params.TitleId = TitleId;

	this->ProcessEvent(uFnClearCrossTitleProfileSettings, &ClearCrossTitleProfileSettings_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetCrossTitleProfileSettings
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UOnlineProfileSettings*  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        TitleId                        (CPF_Parm)

class UOnlineProfileSettings* UOnlineSubsystemSteamworks::GetCrossTitleProfileSettings(uint8_t LocalUserNum, int32_t TitleId)
{
	static UFunction* uFnGetCrossTitleProfileSettings = nullptr;

	if (!uFnGetCrossTitleProfileSettings)
	{
		uFnGetCrossTitleProfileSettings = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetCrossTitleProfileSettings");
	}

	UOnlineSubsystemSteamworks_execGetCrossTitleProfileSettings_Params GetCrossTitleProfileSettings_Params;
	memset(&GetCrossTitleProfileSettings_Params, 0, sizeof(GetCrossTitleProfileSettings_Params));
	GetCrossTitleProfileSettings_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	GetCrossTitleProfileSettings_Params.TitleId = TitleId;

	this->ProcessEvent(uFnGetCrossTitleProfileSettings, &GetCrossTitleProfileSettings_Params, nullptr);

	return GetCrossTitleProfileSettings_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearReadCrossTitleProfileSettingsCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         ReadProfileSettingsCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearReadCrossTitleProfileSettingsCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& ReadProfileSettingsCompleteDelegate)
{
	static UFunction* uFnClearReadCrossTitleProfileSettingsCompleteDelegate = nullptr;

	if (!uFnClearReadCrossTitleProfileSettingsCompleteDelegate)
	{
		uFnClearReadCrossTitleProfileSettingsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearReadCrossTitleProfileSettingsCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearReadCrossTitleProfileSettingsCompleteDelegate_Params ClearReadCrossTitleProfileSettingsCompleteDelegate_Params;
	memset(&ClearReadCrossTitleProfileSettingsCompleteDelegate_Params, 0, sizeof(ClearReadCrossTitleProfileSettingsCompleteDelegate_Params));
	ClearReadCrossTitleProfileSettingsCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearReadCrossTitleProfileSettingsCompleteDelegate_Params.ReadProfileSettingsCompleteDelegate, &ReadProfileSettingsCompleteDelegate, sizeof(ReadProfileSettingsCompleteDelegate));

	this->ProcessEvent(uFnClearReadCrossTitleProfileSettingsCompleteDelegate, &ClearReadCrossTitleProfileSettingsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddReadCrossTitleProfileSettingsCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         ReadProfileSettingsCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddReadCrossTitleProfileSettingsCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& ReadProfileSettingsCompleteDelegate)
{
	static UFunction* uFnAddReadCrossTitleProfileSettingsCompleteDelegate = nullptr;

	if (!uFnAddReadCrossTitleProfileSettingsCompleteDelegate)
	{
		uFnAddReadCrossTitleProfileSettingsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddReadCrossTitleProfileSettingsCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddReadCrossTitleProfileSettingsCompleteDelegate_Params AddReadCrossTitleProfileSettingsCompleteDelegate_Params;
	memset(&AddReadCrossTitleProfileSettingsCompleteDelegate_Params, 0, sizeof(AddReadCrossTitleProfileSettingsCompleteDelegate_Params));
	AddReadCrossTitleProfileSettingsCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddReadCrossTitleProfileSettingsCompleteDelegate_Params.ReadProfileSettingsCompleteDelegate, &ReadProfileSettingsCompleteDelegate, sizeof(ReadProfileSettingsCompleteDelegate));

	this->ProcessEvent(uFnAddReadCrossTitleProfileSettingsCompleteDelegate, &AddReadCrossTitleProfileSettingsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnReadCrossTitleProfileSettingsComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        TitleId                        (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineSubsystemSteamworks::OnReadCrossTitleProfileSettingsComplete(uint8_t LocalUserNum, int32_t TitleId, bool bWasSuccessful)
{
	static UFunction* uFnOnReadCrossTitleProfileSettingsComplete = nullptr;

	if (!uFnOnReadCrossTitleProfileSettingsComplete)
	{
		uFnOnReadCrossTitleProfileSettingsComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnReadCrossTitleProfileSettingsComplete");
	}

	UOnlineSubsystemSteamworks_execOnReadCrossTitleProfileSettingsComplete_Params OnReadCrossTitleProfileSettingsComplete_Params;
	memset(&OnReadCrossTitleProfileSettingsComplete_Params, 0, sizeof(OnReadCrossTitleProfileSettingsComplete_Params));
	OnReadCrossTitleProfileSettingsComplete_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	OnReadCrossTitleProfileSettingsComplete_Params.TitleId = TitleId;
	OnReadCrossTitleProfileSettingsComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnReadCrossTitleProfileSettingsComplete, &OnReadCrossTitleProfileSettingsComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadCrossTitleProfileSettings
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        TitleId                        (CPF_Parm)
// class UOnlineProfileSettings*  ProfileSettings                (CPF_Parm)

bool UOnlineSubsystemSteamworks::ReadCrossTitleProfileSettings(uint8_t LocalUserNum, int32_t TitleId, class UOnlineProfileSettings* ProfileSettings)
{
	static UFunction* uFnReadCrossTitleProfileSettings = nullptr;

	if (!uFnReadCrossTitleProfileSettings)
	{
		uFnReadCrossTitleProfileSettings = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadCrossTitleProfileSettings");
	}

	UOnlineSubsystemSteamworks_execReadCrossTitleProfileSettings_Params ReadCrossTitleProfileSettings_Params;
	memset(&ReadCrossTitleProfileSettings_Params, 0, sizeof(ReadCrossTitleProfileSettings_Params));
	ReadCrossTitleProfileSettings_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ReadCrossTitleProfileSettings_Params.TitleId = TitleId;
	ReadCrossTitleProfileSettings_Params.ProfileSettings = ProfileSettings;

	this->ProcessEvent(uFnReadCrossTitleProfileSettings, &ReadCrossTitleProfileSettings_Params, nullptr);

	return ReadCrossTitleProfileSettings_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetSteamClanData
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class TArray<struct FSteamPlayerClanData> Results                        (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::GetSteamClanData(class TArray<struct FSteamPlayerClanData>& outResults)
{
	static UFunction* uFnGetSteamClanData = nullptr;

	if (!uFnGetSteamClanData)
	{
		uFnGetSteamClanData = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetSteamClanData");
	}

	UOnlineSubsystemSteamworks_execGetSteamClanData_Params GetSteamClanData_Params;
	memset(&GetSteamClanData_Params, 0, sizeof(GetSteamClanData_Params));
	memcpy(&GetSteamClanData_Params.Results, &outResults, sizeof(outResults));

	uFnGetSteamClanData->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetSteamClanData, &GetSteamClanData_Params, nullptr);
	uFnGetSteamClanData->FunctionFlags |= 0x400;

	memcpy(&outResults, &GetSteamClanData_Params.Results, sizeof(GetSteamClanData_Params.Results));
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearGetNumberOfCurrentPlayersCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         GetNumberOfCurrentPlayersCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearGetNumberOfCurrentPlayersCompleteDelegate(const struct FScriptDelegate& GetNumberOfCurrentPlayersCompleteDelegate)
{
	static UFunction* uFnClearGetNumberOfCurrentPlayersCompleteDelegate = nullptr;

	if (!uFnClearGetNumberOfCurrentPlayersCompleteDelegate)
	{
		uFnClearGetNumberOfCurrentPlayersCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearGetNumberOfCurrentPlayersCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearGetNumberOfCurrentPlayersCompleteDelegate_Params ClearGetNumberOfCurrentPlayersCompleteDelegate_Params;
	memset(&ClearGetNumberOfCurrentPlayersCompleteDelegate_Params, 0, sizeof(ClearGetNumberOfCurrentPlayersCompleteDelegate_Params));
	memcpy(&ClearGetNumberOfCurrentPlayersCompleteDelegate_Params.GetNumberOfCurrentPlayersCompleteDelegate, &GetNumberOfCurrentPlayersCompleteDelegate, sizeof(GetNumberOfCurrentPlayersCompleteDelegate));

	this->ProcessEvent(uFnClearGetNumberOfCurrentPlayersCompleteDelegate, &ClearGetNumberOfCurrentPlayersCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddGetNumberOfCurrentPlayersCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         GetNumberOfCurrentPlayersCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddGetNumberOfCurrentPlayersCompleteDelegate(const struct FScriptDelegate& GetNumberOfCurrentPlayersCompleteDelegate)
{
	static UFunction* uFnAddGetNumberOfCurrentPlayersCompleteDelegate = nullptr;

	if (!uFnAddGetNumberOfCurrentPlayersCompleteDelegate)
	{
		uFnAddGetNumberOfCurrentPlayersCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddGetNumberOfCurrentPlayersCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddGetNumberOfCurrentPlayersCompleteDelegate_Params AddGetNumberOfCurrentPlayersCompleteDelegate_Params;
	memset(&AddGetNumberOfCurrentPlayersCompleteDelegate_Params, 0, sizeof(AddGetNumberOfCurrentPlayersCompleteDelegate_Params));
	memcpy(&AddGetNumberOfCurrentPlayersCompleteDelegate_Params.GetNumberOfCurrentPlayersCompleteDelegate, &GetNumberOfCurrentPlayersCompleteDelegate, sizeof(GetNumberOfCurrentPlayersCompleteDelegate));

	this->ProcessEvent(uFnAddGetNumberOfCurrentPlayersCompleteDelegate, &AddGetNumberOfCurrentPlayersCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnGetNumberOfCurrentPlayersComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// int32_t                        TotalPlayers                   (CPF_Parm)

void UOnlineSubsystemSteamworks::OnGetNumberOfCurrentPlayersComplete(int32_t TotalPlayers)
{
	static UFunction* uFnOnGetNumberOfCurrentPlayersComplete = nullptr;

	if (!uFnOnGetNumberOfCurrentPlayersComplete)
	{
		uFnOnGetNumberOfCurrentPlayersComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnGetNumberOfCurrentPlayersComplete");
	}

	UOnlineSubsystemSteamworks_execOnGetNumberOfCurrentPlayersComplete_Params OnGetNumberOfCurrentPlayersComplete_Params;
	memset(&OnGetNumberOfCurrentPlayersComplete_Params, 0, sizeof(OnGetNumberOfCurrentPlayersComplete_Params));
	OnGetNumberOfCurrentPlayersComplete_Params.TotalPlayers = TotalPlayers;

	this->ProcessEvent(uFnOnGetNumberOfCurrentPlayersComplete, &OnGetNumberOfCurrentPlayersComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetNumberOfCurrentPlayers
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemSteamworks::GetNumberOfCurrentPlayers()
{
	static UFunction* uFnGetNumberOfCurrentPlayers = nullptr;

	if (!uFnGetNumberOfCurrentPlayers)
	{
		uFnGetNumberOfCurrentPlayers = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetNumberOfCurrentPlayers");
	}

	UOnlineSubsystemSteamworks_execGetNumberOfCurrentPlayers_Params GetNumberOfCurrentPlayers_Params;
	memset(&GetNumberOfCurrentPlayers_Params, 0, sizeof(GetNumberOfCurrentPlayers_Params));

	uFnGetNumberOfCurrentPlayers->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetNumberOfCurrentPlayers, &GetNumberOfCurrentPlayers_Params, nullptr);
	uFnGetNumberOfCurrentPlayers->FunctionFlags |= 0x400;

	return GetNumberOfCurrentPlayers_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadOnlineAvatars
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// EAvatarSize                    Size                           (CPF_Parm)
// struct FScriptDelegate         ReadOnlineAvatarCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FUniqueNetId> PlayerNetIds                   (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ReadOnlineAvatars(EAvatarSize Size, const struct FScriptDelegate& ReadOnlineAvatarCompleteDelegate, class TArray<struct FUniqueNetId>& outPlayerNetIds)
{
	static UFunction* uFnReadOnlineAvatars = nullptr;

	if (!uFnReadOnlineAvatars)
	{
		uFnReadOnlineAvatars = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadOnlineAvatars");
	}

	UOnlineSubsystemSteamworks_execReadOnlineAvatars_Params ReadOnlineAvatars_Params;
	memset(&ReadOnlineAvatars_Params, 0, sizeof(ReadOnlineAvatars_Params));
	ReadOnlineAvatars_Params.Size = static_cast<uint8_t>(Size);
	memcpy(&ReadOnlineAvatars_Params.ReadOnlineAvatarCompleteDelegate, &ReadOnlineAvatarCompleteDelegate, sizeof(ReadOnlineAvatarCompleteDelegate));
	memcpy(&ReadOnlineAvatars_Params.PlayerNetIds, &outPlayerNetIds, sizeof(outPlayerNetIds));

	uFnReadOnlineAvatars->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReadOnlineAvatars, &ReadOnlineAvatars_Params, nullptr);
	uFnReadOnlineAvatars->FunctionFlags |= 0x400;

	memcpy(&outPlayerNetIds, &ReadOnlineAvatars_Params.PlayerNetIds, sizeof(ReadOnlineAvatars_Params.PlayerNetIds));
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowCustomPlayersUI
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  Title                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Description                    (CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FUniqueNetId> Players                        (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::ShowCustomPlayersUI(uint8_t LocalUserNum, const class FString& Title, const class FString& Description, class TArray<struct FUniqueNetId>& outPlayers)
{
	static UFunction* uFnShowCustomPlayersUI = nullptr;

	if (!uFnShowCustomPlayersUI)
	{
		uFnShowCustomPlayersUI = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowCustomPlayersUI");
	}

	UOnlineSubsystemSteamworks_execShowCustomPlayersUI_Params ShowCustomPlayersUI_Params;
	memset(&ShowCustomPlayersUI_Params, 0, sizeof(ShowCustomPlayersUI_Params));
	ShowCustomPlayersUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ShowCustomPlayersUI_Params.Title, &Title, sizeof(Title));
	memcpy(&ShowCustomPlayersUI_Params.Description, &Description, sizeof(Description));
	memcpy(&ShowCustomPlayersUI_Params.Players, &outPlayers, sizeof(outPlayers));

	uFnShowCustomPlayersUI->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnShowCustomPlayersUI, &ShowCustomPlayersUI_Params, nullptr);
	uFnShowCustomPlayersUI->FunctionFlags |= 0x400;

	memcpy(&outPlayers, &ShowCustomPlayersUI_Params.Players, sizeof(ShowCustomPlayersUI_Params.Players));

	return ShowCustomPlayersUI_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetAchievements
// [0x00424401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// EOnlineEnumerationReadState    ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        TitleId                        (CPF_OptionalParm | CPF_Parm)
// class TArray<struct FAchievementDetails> Achievements                   (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

EOnlineEnumerationReadState UOnlineSubsystemSteamworks::GetAchievements(uint8_t LocalUserNum, int32_t optionalTitleId, class TArray<struct FAchievementDetails>& outAchievements)
{
	static UFunction* uFnGetAchievements = nullptr;

	if (!uFnGetAchievements)
	{
		uFnGetAchievements = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetAchievements");
	}

	UOnlineSubsystemSteamworks_execGetAchievements_Params GetAchievements_Params;
	memset(&GetAchievements_Params, 0, sizeof(GetAchievements_Params));
	GetAchievements_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	GetAchievements_Params.TitleId = optionalTitleId;
	memcpy(&GetAchievements_Params.Achievements, &outAchievements, sizeof(outAchievements));

	uFnGetAchievements->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetAchievements, &GetAchievements_Params, nullptr);
	uFnGetAchievements->FunctionFlags |= 0x400;

	memcpy(&outAchievements, &GetAchievements_Params.Achievements, sizeof(GetAchievements_Params.Achievements));

	return static_cast<EOnlineEnumerationReadState>(GetAchievements_Params.ReturnValue);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearReadAchievementsCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         ReadAchievementsCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearReadAchievementsCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& ReadAchievementsCompleteDelegate)
{
	static UFunction* uFnClearReadAchievementsCompleteDelegate = nullptr;

	if (!uFnClearReadAchievementsCompleteDelegate)
	{
		uFnClearReadAchievementsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearReadAchievementsCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearReadAchievementsCompleteDelegate_Params ClearReadAchievementsCompleteDelegate_Params;
	memset(&ClearReadAchievementsCompleteDelegate_Params, 0, sizeof(ClearReadAchievementsCompleteDelegate_Params));
	ClearReadAchievementsCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearReadAchievementsCompleteDelegate_Params.ReadAchievementsCompleteDelegate, &ReadAchievementsCompleteDelegate, sizeof(ReadAchievementsCompleteDelegate));

	this->ProcessEvent(uFnClearReadAchievementsCompleteDelegate, &ClearReadAchievementsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddReadAchievementsCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         ReadAchievementsCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddReadAchievementsCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& ReadAchievementsCompleteDelegate)
{
	static UFunction* uFnAddReadAchievementsCompleteDelegate = nullptr;

	if (!uFnAddReadAchievementsCompleteDelegate)
	{
		uFnAddReadAchievementsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddReadAchievementsCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddReadAchievementsCompleteDelegate_Params AddReadAchievementsCompleteDelegate_Params;
	memset(&AddReadAchievementsCompleteDelegate_Params, 0, sizeof(AddReadAchievementsCompleteDelegate_Params));
	AddReadAchievementsCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddReadAchievementsCompleteDelegate_Params.ReadAchievementsCompleteDelegate, &ReadAchievementsCompleteDelegate, sizeof(ReadAchievementsCompleteDelegate));

	this->ProcessEvent(uFnAddReadAchievementsCompleteDelegate, &AddReadAchievementsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnReadAchievementsComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// int32_t                        TitleId                        (CPF_Parm)

void UOnlineSubsystemSteamworks::OnReadAchievementsComplete(int32_t TitleId)
{
	static UFunction* uFnOnReadAchievementsComplete = nullptr;

	if (!uFnOnReadAchievementsComplete)
	{
		uFnOnReadAchievementsComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnReadAchievementsComplete");
	}

	UOnlineSubsystemSteamworks_execOnReadAchievementsComplete_Params OnReadAchievementsComplete_Params;
	memset(&OnReadAchievementsComplete_Params, 0, sizeof(OnReadAchievementsComplete_Params));
	OnReadAchievementsComplete_Params.TitleId = TitleId;

	this->ProcessEvent(uFnOnReadAchievementsComplete, &OnReadAchievementsComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadAchievements
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        TitleId                        (CPF_OptionalParm | CPF_Parm)
// uint32_t                       bShouldReadText                (CPF_OptionalParm | CPF_Parm)
// uint32_t                       bShouldReadImages              (CPF_OptionalParm | CPF_Parm)

bool UOnlineSubsystemSteamworks::ReadAchievements(uint8_t LocalUserNum, int32_t optionalTitleId, bool optionalBShouldReadText, bool optionalBShouldReadImages)
{
	static UFunction* uFnReadAchievements = nullptr;

	if (!uFnReadAchievements)
	{
		uFnReadAchievements = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadAchievements");
	}

	UOnlineSubsystemSteamworks_execReadAchievements_Params ReadAchievements_Params;
	memset(&ReadAchievements_Params, 0, sizeof(ReadAchievements_Params));
	ReadAchievements_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ReadAchievements_Params.TitleId = optionalTitleId;
	ReadAchievements_Params.bShouldReadText = optionalBShouldReadText;
	ReadAchievements_Params.bShouldReadImages = optionalBShouldReadImages;

	uFnReadAchievements->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReadAchievements, &ReadAchievements_Params, nullptr);
	uFnReadAchievements->FunctionFlags |= 0x400;

	return ReadAchievements_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowPlayersUI
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineSubsystemSteamworks::ShowPlayersUI(uint8_t LocalUserNum)
{
	static UFunction* uFnShowPlayersUI = nullptr;

	if (!uFnShowPlayersUI)
	{
		uFnShowPlayersUI = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowPlayersUI");
	}

	UOnlineSubsystemSteamworks_execShowPlayersUI_Params ShowPlayersUI_Params;
	memset(&ShowPlayersUI_Params, 0, sizeof(ShowPlayersUI_Params));
	ShowPlayersUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnShowPlayersUI->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnShowPlayersUI, &ShowPlayersUI_Params, nullptr);
	uFnShowPlayersUI->FunctionFlags |= 0x400;

	return ShowPlayersUI_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowFriendsInviteUI
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::ShowFriendsInviteUI(uint8_t LocalUserNum, const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnShowFriendsInviteUI = nullptr;

	if (!uFnShowFriendsInviteUI)
	{
		uFnShowFriendsInviteUI = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowFriendsInviteUI");
	}

	UOnlineSubsystemSteamworks_execShowFriendsInviteUI_Params ShowFriendsInviteUI_Params;
	memset(&ShowFriendsInviteUI_Params, 0, sizeof(ShowFriendsInviteUI_Params));
	ShowFriendsInviteUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ShowFriendsInviteUI_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	uFnShowFriendsInviteUI->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnShowFriendsInviteUI, &ShowFriendsInviteUI_Params, nullptr);
	uFnShowFriendsInviteUI->FunctionFlags |= 0x400;

	return ShowFriendsInviteUI_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowFriendsUI
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineSubsystemSteamworks::ShowFriendsUI(uint8_t LocalUserNum)
{
	static UFunction* uFnShowFriendsUI = nullptr;

	if (!uFnShowFriendsUI)
	{
		uFnShowFriendsUI = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowFriendsUI");
	}

	UOnlineSubsystemSteamworks_execShowFriendsUI_Params ShowFriendsUI_Params;
	memset(&ShowFriendsUI_Params, 0, sizeof(ShowFriendsUI_Params));
	ShowFriendsUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnShowFriendsUI->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnShowFriendsUI, &ShowFriendsUI_Params, nullptr);
	uFnShowFriendsUI->FunctionFlags |= 0x400;

	return ShowFriendsUI_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearProfileDataChangedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         ProfileDataChangedDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearProfileDataChangedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& ProfileDataChangedDelegate)
{
	static UFunction* uFnClearProfileDataChangedDelegate = nullptr;

	if (!uFnClearProfileDataChangedDelegate)
	{
		uFnClearProfileDataChangedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearProfileDataChangedDelegate");
	}

	UOnlineSubsystemSteamworks_execClearProfileDataChangedDelegate_Params ClearProfileDataChangedDelegate_Params;
	memset(&ClearProfileDataChangedDelegate_Params, 0, sizeof(ClearProfileDataChangedDelegate_Params));
	ClearProfileDataChangedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearProfileDataChangedDelegate_Params.ProfileDataChangedDelegate, &ProfileDataChangedDelegate, sizeof(ProfileDataChangedDelegate));

	this->ProcessEvent(uFnClearProfileDataChangedDelegate, &ClearProfileDataChangedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddProfileDataChangedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         ProfileDataChangedDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddProfileDataChangedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& ProfileDataChangedDelegate)
{
	static UFunction* uFnAddProfileDataChangedDelegate = nullptr;

	if (!uFnAddProfileDataChangedDelegate)
	{
		uFnAddProfileDataChangedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddProfileDataChangedDelegate");
	}

	UOnlineSubsystemSteamworks_execAddProfileDataChangedDelegate_Params AddProfileDataChangedDelegate_Params;
	memset(&AddProfileDataChangedDelegate_Params, 0, sizeof(AddProfileDataChangedDelegate_Params));
	AddProfileDataChangedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddProfileDataChangedDelegate_Params.ProfileDataChangedDelegate, &ProfileDataChangedDelegate, sizeof(ProfileDataChangedDelegate));

	this->ProcessEvent(uFnAddProfileDataChangedDelegate, &AddProfileDataChangedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnProfileDataChanged
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemSteamworks::OnProfileDataChanged()
{
	static UFunction* uFnOnProfileDataChanged = nullptr;

	if (!uFnOnProfileDataChanged)
	{
		uFnOnProfileDataChanged = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnProfileDataChanged");
	}

	UOnlineSubsystemSteamworks_execOnProfileDataChanged_Params OnProfileDataChanged_Params;
	memset(&OnProfileDataChanged_Params, 0, sizeof(OnProfileDataChanged_Params));

	this->ProcessEvent(uFnOnProfileDataChanged, &OnProfileDataChanged_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UnlockGamerPicture
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        PictureId                      (CPF_Parm)

bool UOnlineSubsystemSteamworks::UnlockGamerPicture(uint8_t LocalUserNum, int32_t PictureId)
{
	static UFunction* uFnUnlockGamerPicture = nullptr;

	if (!uFnUnlockGamerPicture)
	{
		uFnUnlockGamerPicture = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UnlockGamerPicture");
	}

	UOnlineSubsystemSteamworks_execUnlockGamerPicture_Params UnlockGamerPicture_Params;
	memset(&UnlockGamerPicture_Params, 0, sizeof(UnlockGamerPicture_Params));
	UnlockGamerPicture_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	UnlockGamerPicture_Params.PictureId = PictureId;

	this->ProcessEvent(uFnUnlockGamerPicture, &UnlockGamerPicture_Params, nullptr);

	return UnlockGamerPicture_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearUnlockAchievementCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         UnlockAchievementCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearUnlockAchievementCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& UnlockAchievementCompleteDelegate)
{
	static UFunction* uFnClearUnlockAchievementCompleteDelegate = nullptr;

	if (!uFnClearUnlockAchievementCompleteDelegate)
	{
		uFnClearUnlockAchievementCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearUnlockAchievementCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearUnlockAchievementCompleteDelegate_Params ClearUnlockAchievementCompleteDelegate_Params;
	memset(&ClearUnlockAchievementCompleteDelegate_Params, 0, sizeof(ClearUnlockAchievementCompleteDelegate_Params));
	ClearUnlockAchievementCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearUnlockAchievementCompleteDelegate_Params.UnlockAchievementCompleteDelegate, &UnlockAchievementCompleteDelegate, sizeof(UnlockAchievementCompleteDelegate));

	this->ProcessEvent(uFnClearUnlockAchievementCompleteDelegate, &ClearUnlockAchievementCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddUnlockAchievementCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         UnlockAchievementCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddUnlockAchievementCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& UnlockAchievementCompleteDelegate)
{
	static UFunction* uFnAddUnlockAchievementCompleteDelegate = nullptr;

	if (!uFnAddUnlockAchievementCompleteDelegate)
	{
		uFnAddUnlockAchievementCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddUnlockAchievementCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddUnlockAchievementCompleteDelegate_Params AddUnlockAchievementCompleteDelegate_Params;
	memset(&AddUnlockAchievementCompleteDelegate_Params, 0, sizeof(AddUnlockAchievementCompleteDelegate_Params));
	AddUnlockAchievementCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddUnlockAchievementCompleteDelegate_Params.UnlockAchievementCompleteDelegate, &UnlockAchievementCompleteDelegate, sizeof(UnlockAchievementCompleteDelegate));

	this->ProcessEvent(uFnAddUnlockAchievementCompleteDelegate, &AddUnlockAchievementCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnUnlockAchievementComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineSubsystemSteamworks::OnUnlockAchievementComplete(bool bWasSuccessful)
{
	static UFunction* uFnOnUnlockAchievementComplete = nullptr;

	if (!uFnOnUnlockAchievementComplete)
	{
		uFnOnUnlockAchievementComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnUnlockAchievementComplete");
	}

	UOnlineSubsystemSteamworks_execOnUnlockAchievementComplete_Params OnUnlockAchievementComplete_Params;
	memset(&OnUnlockAchievementComplete_Params, 0, sizeof(OnUnlockAchievementComplete_Params));
	OnUnlockAchievementComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnUnlockAchievementComplete, &OnUnlockAchievementComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UnlockAchievement
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        AchievementId                  (CPF_Parm)
// float                          PercentComplete                (CPF_OptionalParm | CPF_Parm)

bool UOnlineSubsystemSteamworks::UnlockAchievement(uint8_t LocalUserNum, int32_t AchievementId, float optionalPercentComplete)
{
	static UFunction* uFnUnlockAchievement = nullptr;

	if (!uFnUnlockAchievement)
	{
		uFnUnlockAchievement = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UnlockAchievement");
	}

	UOnlineSubsystemSteamworks_execUnlockAchievement_Params UnlockAchievement_Params;
	memset(&UnlockAchievement_Params, 0, sizeof(UnlockAchievement_Params));
	UnlockAchievement_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	UnlockAchievement_Params.AchievementId = AchievementId;
	UnlockAchievement_Params.PercentComplete = optionalPercentComplete;

	uFnUnlockAchievement->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnUnlockAchievement, &UnlockAchievement_Params, nullptr);
	uFnUnlockAchievement->FunctionFlags |= 0x400;

	return UnlockAchievement_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UpdateStat
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FName                    StatName                       (CPF_Parm)
// int32_t                        Points                         (CPF_Parm)

bool UOnlineSubsystemSteamworks::UpdateStat(uint8_t LocalUserNum, const class FName& StatName, int32_t Points)
{
	static UFunction* uFnUpdateStat = nullptr;

	if (!uFnUpdateStat)
	{
		uFnUpdateStat = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UpdateStat");
	}

	UOnlineSubsystemSteamworks_execUpdateStat_Params UpdateStat_Params;
	memset(&UpdateStat_Params, 0, sizeof(UpdateStat_Params));
	UpdateStat_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&UpdateStat_Params.StatName, &StatName, sizeof(StatName));
	UpdateStat_Params.Points = Points;

	this->ProcessEvent(uFnUpdateStat, &UpdateStat_Params, nullptr);

	return UpdateStat_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsDeviceValid
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        DeviceID                       (CPF_Parm)
// int32_t                        SizeNeeded                     (CPF_OptionalParm | CPF_Parm)

bool UOnlineSubsystemSteamworks::IsDeviceValid(int32_t DeviceID, int32_t optionalSizeNeeded)
{
	static UFunction* uFnIsDeviceValid = nullptr;

	if (!uFnIsDeviceValid)
	{
		uFnIsDeviceValid = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsDeviceValid");
	}

	UOnlineSubsystemSteamworks_execIsDeviceValid_Params IsDeviceValid_Params;
	memset(&IsDeviceValid_Params, 0, sizeof(IsDeviceValid_Params));
	IsDeviceValid_Params.DeviceID = DeviceID;
	IsDeviceValid_Params.SizeNeeded = optionalSizeNeeded;

	this->ProcessEvent(uFnIsDeviceValid, &IsDeviceValid_Params, nullptr);

	return IsDeviceValid_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetDeviceSelectionResults
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  DeviceName                     (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

int32_t UOnlineSubsystemSteamworks::GetDeviceSelectionResults(uint8_t LocalUserNum, class FString& outDeviceName)
{
	static UFunction* uFnGetDeviceSelectionResults = nullptr;

	if (!uFnGetDeviceSelectionResults)
	{
		uFnGetDeviceSelectionResults = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetDeviceSelectionResults");
	}

	UOnlineSubsystemSteamworks_execGetDeviceSelectionResults_Params GetDeviceSelectionResults_Params;
	memset(&GetDeviceSelectionResults_Params, 0, sizeof(GetDeviceSelectionResults_Params));
	GetDeviceSelectionResults_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&GetDeviceSelectionResults_Params.DeviceName, &outDeviceName, sizeof(outDeviceName));

	this->ProcessEvent(uFnGetDeviceSelectionResults, &GetDeviceSelectionResults_Params, nullptr);

	memcpy(&outDeviceName, &GetDeviceSelectionResults_Params.DeviceName, sizeof(GetDeviceSelectionResults_Params.DeviceName));

	return GetDeviceSelectionResults_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearDeviceSelectionDoneDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         DeviceDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearDeviceSelectionDoneDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& DeviceDelegate)
{
	static UFunction* uFnClearDeviceSelectionDoneDelegate = nullptr;

	if (!uFnClearDeviceSelectionDoneDelegate)
	{
		uFnClearDeviceSelectionDoneDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearDeviceSelectionDoneDelegate");
	}

	UOnlineSubsystemSteamworks_execClearDeviceSelectionDoneDelegate_Params ClearDeviceSelectionDoneDelegate_Params;
	memset(&ClearDeviceSelectionDoneDelegate_Params, 0, sizeof(ClearDeviceSelectionDoneDelegate_Params));
	ClearDeviceSelectionDoneDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearDeviceSelectionDoneDelegate_Params.DeviceDelegate, &DeviceDelegate, sizeof(DeviceDelegate));

	this->ProcessEvent(uFnClearDeviceSelectionDoneDelegate, &ClearDeviceSelectionDoneDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddDeviceSelectionDoneDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         DeviceDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddDeviceSelectionDoneDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& DeviceDelegate)
{
	static UFunction* uFnAddDeviceSelectionDoneDelegate = nullptr;

	if (!uFnAddDeviceSelectionDoneDelegate)
	{
		uFnAddDeviceSelectionDoneDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddDeviceSelectionDoneDelegate");
	}

	UOnlineSubsystemSteamworks_execAddDeviceSelectionDoneDelegate_Params AddDeviceSelectionDoneDelegate_Params;
	memset(&AddDeviceSelectionDoneDelegate_Params, 0, sizeof(AddDeviceSelectionDoneDelegate_Params));
	AddDeviceSelectionDoneDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddDeviceSelectionDoneDelegate_Params.DeviceDelegate, &DeviceDelegate, sizeof(DeviceDelegate));

	this->ProcessEvent(uFnAddDeviceSelectionDoneDelegate, &AddDeviceSelectionDoneDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnDeviceSelectionComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineSubsystemSteamworks::OnDeviceSelectionComplete(bool bWasSuccessful)
{
	static UFunction* uFnOnDeviceSelectionComplete = nullptr;

	if (!uFnOnDeviceSelectionComplete)
	{
		uFnOnDeviceSelectionComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnDeviceSelectionComplete");
	}

	UOnlineSubsystemSteamworks_execOnDeviceSelectionComplete_Params OnDeviceSelectionComplete_Params;
	memset(&OnDeviceSelectionComplete_Params, 0, sizeof(OnDeviceSelectionComplete_Params));
	OnDeviceSelectionComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnDeviceSelectionComplete, &OnDeviceSelectionComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowDeviceSelectionUI
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        SizeNeeded                     (CPF_Parm)
// uint32_t                       bManageStorage                 (CPF_OptionalParm | CPF_Parm)

bool UOnlineSubsystemSteamworks::ShowDeviceSelectionUI(uint8_t LocalUserNum, int32_t SizeNeeded, bool optionalBManageStorage)
{
	static UFunction* uFnShowDeviceSelectionUI = nullptr;

	if (!uFnShowDeviceSelectionUI)
	{
		uFnShowDeviceSelectionUI = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowDeviceSelectionUI");
	}

	UOnlineSubsystemSteamworks_execShowDeviceSelectionUI_Params ShowDeviceSelectionUI_Params;
	memset(&ShowDeviceSelectionUI_Params, 0, sizeof(ShowDeviceSelectionUI_Params));
	ShowDeviceSelectionUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ShowDeviceSelectionUI_Params.SizeNeeded = SizeNeeded;
	ShowDeviceSelectionUI_Params.bManageStorage = optionalBManageStorage;

	this->ProcessEvent(uFnShowDeviceSelectionUI, &ShowDeviceSelectionUI_Params, nullptr);

	return ShowDeviceSelectionUI_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowContentMarketplaceUI
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        CategoryMask                   (CPF_OptionalParm | CPF_Parm)
// int32_t                        OfferId                        (CPF_OptionalParm | CPF_Parm)

bool UOnlineSubsystemSteamworks::ShowContentMarketplaceUI(uint8_t LocalUserNum, int32_t optionalCategoryMask, int32_t optionalOfferId)
{
	static UFunction* uFnShowContentMarketplaceUI = nullptr;

	if (!uFnShowContentMarketplaceUI)
	{
		uFnShowContentMarketplaceUI = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowContentMarketplaceUI");
	}

	UOnlineSubsystemSteamworks_execShowContentMarketplaceUI_Params ShowContentMarketplaceUI_Params;
	memset(&ShowContentMarketplaceUI_Params, 0, sizeof(ShowContentMarketplaceUI_Params));
	ShowContentMarketplaceUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ShowContentMarketplaceUI_Params.CategoryMask = optionalCategoryMask;
	ShowContentMarketplaceUI_Params.OfferId = optionalOfferId;

	uFnShowContentMarketplaceUI->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnShowContentMarketplaceUI, &ShowContentMarketplaceUI_Params, nullptr);
	uFnShowContentMarketplaceUI->FunctionFlags |= 0x400;

	return ShowContentMarketplaceUI_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowInviteUI
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  InviteText                     (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::ShowInviteUI(uint8_t LocalUserNum, const class FString& optionalInviteText)
{
	static UFunction* uFnShowInviteUI = nullptr;

	if (!uFnShowInviteUI)
	{
		uFnShowInviteUI = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowInviteUI");
	}

	UOnlineSubsystemSteamworks_execShowInviteUI_Params ShowInviteUI_Params;
	memset(&ShowInviteUI_Params, 0, sizeof(ShowInviteUI_Params));
	ShowInviteUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ShowInviteUI_Params.InviteText, &optionalInviteText, sizeof(optionalInviteText));

	uFnShowInviteUI->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnShowInviteUI, &ShowInviteUI_Params, nullptr);
	uFnShowInviteUI->FunctionFlags |= 0x400;

	return ShowInviteUI_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowAchievementsUI
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineSubsystemSteamworks::ShowAchievementsUI(uint8_t LocalUserNum)
{
	static UFunction* uFnShowAchievementsUI = nullptr;

	if (!uFnShowAchievementsUI)
	{
		uFnShowAchievementsUI = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowAchievementsUI");
	}

	UOnlineSubsystemSteamworks_execShowAchievementsUI_Params ShowAchievementsUI_Params;
	memset(&ShowAchievementsUI_Params, 0, sizeof(ShowAchievementsUI_Params));
	ShowAchievementsUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnShowAchievementsUI->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnShowAchievementsUI, &ShowAchievementsUI_Params, nullptr);
	uFnShowAchievementsUI->FunctionFlags |= 0x400;

	return ShowAchievementsUI_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowMessagesUI
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineSubsystemSteamworks::ShowMessagesUI(uint8_t LocalUserNum)
{
	static UFunction* uFnShowMessagesUI = nullptr;

	if (!uFnShowMessagesUI)
	{
		uFnShowMessagesUI = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowMessagesUI");
	}

	UOnlineSubsystemSteamworks_execShowMessagesUI_Params ShowMessagesUI_Params;
	memset(&ShowMessagesUI_Params, 0, sizeof(ShowMessagesUI_Params));
	ShowMessagesUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnShowMessagesUI->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnShowMessagesUI, &ShowMessagesUI_Params, nullptr);
	uFnShowMessagesUI->FunctionFlags |= 0x400;

	return ShowMessagesUI_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowGamerCardUI
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            UniqueId                       (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// class FString                  PlayerName                     (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::ShowGamerCardUI(uint8_t LocalUserNum, const struct FUniqueNetId& optionalUniqueId, const class FString& optionalPlayerName)
{
	static UFunction* uFnShowGamerCardUI = nullptr;

	if (!uFnShowGamerCardUI)
	{
		uFnShowGamerCardUI = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowGamerCardUI");
	}

	UOnlineSubsystemSteamworks_execShowGamerCardUI_Params ShowGamerCardUI_Params;
	memset(&ShowGamerCardUI_Params, 0, sizeof(ShowGamerCardUI_Params));
	ShowGamerCardUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ShowGamerCardUI_Params.UniqueId, &optionalUniqueId, sizeof(optionalUniqueId));
	memcpy(&ShowGamerCardUI_Params.PlayerName, &optionalPlayerName, sizeof(optionalPlayerName));

	uFnShowGamerCardUI->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnShowGamerCardUI, &ShowGamerCardUI_Params, nullptr);
	uFnShowGamerCardUI->FunctionFlags |= 0x400;

	return ShowGamerCardUI_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowFeedbackUI
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::ShowFeedbackUI(uint8_t LocalUserNum, const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnShowFeedbackUI = nullptr;

	if (!uFnShowFeedbackUI)
	{
		uFnShowFeedbackUI = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowFeedbackUI");
	}

	UOnlineSubsystemSteamworks_execShowFeedbackUI_Params ShowFeedbackUI_Params;
	memset(&ShowFeedbackUI_Params, 0, sizeof(ShowFeedbackUI_Params));
	ShowFeedbackUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ShowFeedbackUI_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	uFnShowFeedbackUI->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnShowFeedbackUI, &ShowFeedbackUI_Params, nullptr);
	uFnShowFeedbackUI->FunctionFlags |= 0x400;

	return ShowFeedbackUI_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.DeleteMessage
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        MessageIndex                   (CPF_Parm)

bool UOnlineSubsystemSteamworks::DeleteMessage(uint8_t LocalUserNum, int32_t MessageIndex)
{
	static UFunction* uFnDeleteMessage = nullptr;

	if (!uFnDeleteMessage)
	{
		uFnDeleteMessage = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.DeleteMessage");
	}

	UOnlineSubsystemSteamworks_execDeleteMessage_Params DeleteMessage_Params;
	memset(&DeleteMessage_Params, 0, sizeof(DeleteMessage_Params));
	DeleteMessage_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	DeleteMessage_Params.MessageIndex = MessageIndex;

	this->ProcessEvent(uFnDeleteMessage, &DeleteMessage_Params, nullptr);

	return DeleteMessage_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UnmuteAll
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineSubsystemSteamworks::UnmuteAll(uint8_t LocalUserNum)
{
	static UFunction* uFnUnmuteAll = nullptr;

	if (!uFnUnmuteAll)
	{
		uFnUnmuteAll = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UnmuteAll");
	}

	UOnlineSubsystemSteamworks_execUnmuteAll_Params UnmuteAll_Params;
	memset(&UnmuteAll_Params, 0, sizeof(UnmuteAll_Params));
	UnmuteAll_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnUnmuteAll, &UnmuteAll_Params, nullptr);

	return UnmuteAll_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.MuteAll
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAllowFriends                  (CPF_Parm)

bool UOnlineSubsystemSteamworks::MuteAll(uint8_t LocalUserNum, bool bAllowFriends)
{
	static UFunction* uFnMuteAll = nullptr;

	if (!uFnMuteAll)
	{
		uFnMuteAll = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.MuteAll");
	}

	UOnlineSubsystemSteamworks_execMuteAll_Params MuteAll_Params;
	memset(&MuteAll_Params, 0, sizeof(MuteAll_Params));
	MuteAll_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	MuteAll_Params.bAllowFriends = bAllowFriends;

	this->ProcessEvent(uFnMuteAll, &MuteAll_Params, nullptr);

	return MuteAll_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RegisterStatGuid
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// class FString                  ClientStatGuid                 (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::RegisterStatGuid(const struct FUniqueNetId& PlayerID, class FString& outClientStatGuid)
{
	static UFunction* uFnRegisterStatGuid = nullptr;

	if (!uFnRegisterStatGuid)
	{
		uFnRegisterStatGuid = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RegisterStatGuid");
	}

	UOnlineSubsystemSteamworks_execRegisterStatGuid_Params RegisterStatGuid_Params;
	memset(&RegisterStatGuid_Params, 0, sizeof(RegisterStatGuid_Params));
	memcpy(&RegisterStatGuid_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	memcpy(&RegisterStatGuid_Params.ClientStatGuid, &outClientStatGuid, sizeof(outClientStatGuid));

	this->ProcessEvent(uFnRegisterStatGuid, &RegisterStatGuid_Params, nullptr);

	memcpy(&outClientStatGuid, &RegisterStatGuid_Params.ClientStatGuid, sizeof(RegisterStatGuid_Params.ClientStatGuid));

	return RegisterStatGuid_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetClientStatGuid
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class FString UOnlineSubsystemSteamworks::GetClientStatGuid()
{
	static UFunction* uFnGetClientStatGuid = nullptr;

	if (!uFnGetClientStatGuid)
	{
		uFnGetClientStatGuid = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetClientStatGuid");
	}

	UOnlineSubsystemSteamworks_execGetClientStatGuid_Params GetClientStatGuid_Params;
	memset(&GetClientStatGuid_Params, 0, sizeof(GetClientStatGuid_Params));

	this->ProcessEvent(uFnGetClientStatGuid, &GetClientStatGuid_Params, nullptr);

	return GetClientStatGuid_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearRegisterHostStatGuidCompleteDelegateDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         RegisterHostStatGuidCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearRegisterHostStatGuidCompleteDelegateDelegate(const struct FScriptDelegate& RegisterHostStatGuidCompleteDelegate)
{
	static UFunction* uFnClearRegisterHostStatGuidCompleteDelegateDelegate = nullptr;

	if (!uFnClearRegisterHostStatGuidCompleteDelegateDelegate)
	{
		uFnClearRegisterHostStatGuidCompleteDelegateDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearRegisterHostStatGuidCompleteDelegateDelegate");
	}

	UOnlineSubsystemSteamworks_execClearRegisterHostStatGuidCompleteDelegateDelegate_Params ClearRegisterHostStatGuidCompleteDelegateDelegate_Params;
	memset(&ClearRegisterHostStatGuidCompleteDelegateDelegate_Params, 0, sizeof(ClearRegisterHostStatGuidCompleteDelegateDelegate_Params));
	memcpy(&ClearRegisterHostStatGuidCompleteDelegateDelegate_Params.RegisterHostStatGuidCompleteDelegate, &RegisterHostStatGuidCompleteDelegate, sizeof(RegisterHostStatGuidCompleteDelegate));

	this->ProcessEvent(uFnClearRegisterHostStatGuidCompleteDelegateDelegate, &ClearRegisterHostStatGuidCompleteDelegateDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddRegisterHostStatGuidCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         RegisterHostStatGuidCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddRegisterHostStatGuidCompleteDelegate(const struct FScriptDelegate& RegisterHostStatGuidCompleteDelegate)
{
	static UFunction* uFnAddRegisterHostStatGuidCompleteDelegate = nullptr;

	if (!uFnAddRegisterHostStatGuidCompleteDelegate)
	{
		uFnAddRegisterHostStatGuidCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddRegisterHostStatGuidCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddRegisterHostStatGuidCompleteDelegate_Params AddRegisterHostStatGuidCompleteDelegate_Params;
	memset(&AddRegisterHostStatGuidCompleteDelegate_Params, 0, sizeof(AddRegisterHostStatGuidCompleteDelegate_Params));
	memcpy(&AddRegisterHostStatGuidCompleteDelegate_Params.RegisterHostStatGuidCompleteDelegate, &RegisterHostStatGuidCompleteDelegate, sizeof(RegisterHostStatGuidCompleteDelegate));

	this->ProcessEvent(uFnAddRegisterHostStatGuidCompleteDelegate, &AddRegisterHostStatGuidCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnRegisterHostStatGuidComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineSubsystemSteamworks::OnRegisterHostStatGuidComplete(bool bWasSuccessful)
{
	static UFunction* uFnOnRegisterHostStatGuidComplete = nullptr;

	if (!uFnOnRegisterHostStatGuidComplete)
	{
		uFnOnRegisterHostStatGuidComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnRegisterHostStatGuidComplete");
	}

	UOnlineSubsystemSteamworks_execOnRegisterHostStatGuidComplete_Params OnRegisterHostStatGuidComplete_Params;
	memset(&OnRegisterHostStatGuidComplete_Params, 0, sizeof(OnRegisterHostStatGuidComplete_Params));
	OnRegisterHostStatGuidComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnRegisterHostStatGuidComplete, &OnRegisterHostStatGuidComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RegisterHostStatGuid
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  HostStatGuid                   (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::RegisterHostStatGuid(class FString& outHostStatGuid)
{
	static UFunction* uFnRegisterHostStatGuid = nullptr;

	if (!uFnRegisterHostStatGuid)
	{
		uFnRegisterHostStatGuid = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RegisterHostStatGuid");
	}

	UOnlineSubsystemSteamworks_execRegisterHostStatGuid_Params RegisterHostStatGuid_Params;
	memset(&RegisterHostStatGuid_Params, 0, sizeof(RegisterHostStatGuid_Params));
	memcpy(&RegisterHostStatGuid_Params.HostStatGuid, &outHostStatGuid, sizeof(outHostStatGuid));

	this->ProcessEvent(uFnRegisterHostStatGuid, &RegisterHostStatGuid_Params, nullptr);

	memcpy(&outHostStatGuid, &RegisterHostStatGuid_Params.HostStatGuid, sizeof(RegisterHostStatGuid_Params.HostStatGuid));

	return RegisterHostStatGuid_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetHostStatGuid
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class FString UOnlineSubsystemSteamworks::GetHostStatGuid()
{
	static UFunction* uFnGetHostStatGuid = nullptr;

	if (!uFnGetHostStatGuid)
	{
		uFnGetHostStatGuid = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetHostStatGuid");
	}

	UOnlineSubsystemSteamworks_execGetHostStatGuid_Params GetHostStatGuid_Params;
	memset(&GetHostStatGuid_Params, 0, sizeof(GetHostStatGuid_Params));

	this->ProcessEvent(uFnGetHostStatGuid, &GetHostStatGuid_Params, nullptr);

	return GetHostStatGuid_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearFriendMessageReceivedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         MessageDelegate                (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearFriendMessageReceivedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& MessageDelegate)
{
	static UFunction* uFnClearFriendMessageReceivedDelegate = nullptr;

	if (!uFnClearFriendMessageReceivedDelegate)
	{
		uFnClearFriendMessageReceivedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearFriendMessageReceivedDelegate");
	}

	UOnlineSubsystemSteamworks_execClearFriendMessageReceivedDelegate_Params ClearFriendMessageReceivedDelegate_Params;
	memset(&ClearFriendMessageReceivedDelegate_Params, 0, sizeof(ClearFriendMessageReceivedDelegate_Params));
	ClearFriendMessageReceivedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearFriendMessageReceivedDelegate_Params.MessageDelegate, &MessageDelegate, sizeof(MessageDelegate));

	this->ProcessEvent(uFnClearFriendMessageReceivedDelegate, &ClearFriendMessageReceivedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddFriendMessageReceivedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         MessageDelegate                (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddFriendMessageReceivedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& MessageDelegate)
{
	static UFunction* uFnAddFriendMessageReceivedDelegate = nullptr;

	if (!uFnAddFriendMessageReceivedDelegate)
	{
		uFnAddFriendMessageReceivedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddFriendMessageReceivedDelegate");
	}

	UOnlineSubsystemSteamworks_execAddFriendMessageReceivedDelegate_Params AddFriendMessageReceivedDelegate_Params;
	memset(&AddFriendMessageReceivedDelegate_Params, 0, sizeof(AddFriendMessageReceivedDelegate_Params));
	AddFriendMessageReceivedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddFriendMessageReceivedDelegate_Params.MessageDelegate, &MessageDelegate, sizeof(MessageDelegate));

	this->ProcessEvent(uFnAddFriendMessageReceivedDelegate, &AddFriendMessageReceivedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnFriendMessageReceived
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            SendingPlayer                  (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SendingNick                    (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Message                        (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::OnFriendMessageReceived(uint8_t LocalUserNum, const struct FUniqueNetId& SendingPlayer, const class FString& SendingNick, const class FString& Message)
{
	static UFunction* uFnOnFriendMessageReceived = nullptr;

	if (!uFnOnFriendMessageReceived)
	{
		uFnOnFriendMessageReceived = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnFriendMessageReceived");
	}

	UOnlineSubsystemSteamworks_execOnFriendMessageReceived_Params OnFriendMessageReceived_Params;
	memset(&OnFriendMessageReceived_Params, 0, sizeof(OnFriendMessageReceived_Params));
	OnFriendMessageReceived_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&OnFriendMessageReceived_Params.SendingPlayer, &SendingPlayer, sizeof(SendingPlayer));
	memcpy(&OnFriendMessageReceived_Params.SendingNick, &SendingNick, sizeof(SendingNick));
	memcpy(&OnFriendMessageReceived_Params.Message, &Message, sizeof(Message));

	this->ProcessEvent(uFnOnFriendMessageReceived, &OnFriendMessageReceived_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetFriendMessages
// [0x00420003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class TArray<struct FOnlineFriendMessage> FriendMessages                 (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::GetFriendMessages(uint8_t LocalUserNum, class TArray<struct FOnlineFriendMessage>& outFriendMessages)
{
	static UFunction* uFnGetFriendMessages = nullptr;

	if (!uFnGetFriendMessages)
	{
		uFnGetFriendMessages = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetFriendMessages");
	}

	UOnlineSubsystemSteamworks_execGetFriendMessages_Params GetFriendMessages_Params;
	memset(&GetFriendMessages_Params, 0, sizeof(GetFriendMessages_Params));
	GetFriendMessages_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&GetFriendMessages_Params.FriendMessages, &outFriendMessages, sizeof(outFriendMessages));

	this->ProcessEvent(uFnGetFriendMessages, &GetFriendMessages_Params, nullptr);

	memcpy(&outFriendMessages, &GetFriendMessages_Params.FriendMessages, sizeof(GetFriendMessages_Params.FriendMessages));
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearJoinFriendGameCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         JoinFriendGameCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearJoinFriendGameCompleteDelegate(const struct FScriptDelegate& JoinFriendGameCompleteDelegate)
{
	static UFunction* uFnClearJoinFriendGameCompleteDelegate = nullptr;

	if (!uFnClearJoinFriendGameCompleteDelegate)
	{
		uFnClearJoinFriendGameCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearJoinFriendGameCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearJoinFriendGameCompleteDelegate_Params ClearJoinFriendGameCompleteDelegate_Params;
	memset(&ClearJoinFriendGameCompleteDelegate_Params, 0, sizeof(ClearJoinFriendGameCompleteDelegate_Params));
	memcpy(&ClearJoinFriendGameCompleteDelegate_Params.JoinFriendGameCompleteDelegate, &JoinFriendGameCompleteDelegate, sizeof(JoinFriendGameCompleteDelegate));

	this->ProcessEvent(uFnClearJoinFriendGameCompleteDelegate, &ClearJoinFriendGameCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddJoinFriendGameCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         JoinFriendGameCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddJoinFriendGameCompleteDelegate(const struct FScriptDelegate& JoinFriendGameCompleteDelegate)
{
	static UFunction* uFnAddJoinFriendGameCompleteDelegate = nullptr;

	if (!uFnAddJoinFriendGameCompleteDelegate)
	{
		uFnAddJoinFriendGameCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddJoinFriendGameCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddJoinFriendGameCompleteDelegate_Params AddJoinFriendGameCompleteDelegate_Params;
	memset(&AddJoinFriendGameCompleteDelegate_Params, 0, sizeof(AddJoinFriendGameCompleteDelegate_Params));
	memcpy(&AddJoinFriendGameCompleteDelegate_Params.JoinFriendGameCompleteDelegate, &JoinFriendGameCompleteDelegate, sizeof(JoinFriendGameCompleteDelegate));

	this->ProcessEvent(uFnAddJoinFriendGameCompleteDelegate, &AddJoinFriendGameCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnJoinFriendGameComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineSubsystemSteamworks::OnJoinFriendGameComplete(bool bWasSuccessful)
{
	static UFunction* uFnOnJoinFriendGameComplete = nullptr;

	if (!uFnOnJoinFriendGameComplete)
	{
		uFnOnJoinFriendGameComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnJoinFriendGameComplete");
	}

	UOnlineSubsystemSteamworks_execOnJoinFriendGameComplete_Params OnJoinFriendGameComplete_Params;
	memset(&OnJoinFriendGameComplete_Params, 0, sizeof(OnJoinFriendGameComplete_Params));
	OnJoinFriendGameComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnJoinFriendGameComplete, &OnJoinFriendGameComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.JoinFriendGame
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            Friend                         (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::JoinFriendGame(uint8_t LocalUserNum, const struct FUniqueNetId& Friend)
{
	static UFunction* uFnJoinFriendGame = nullptr;

	if (!uFnJoinFriendGame)
	{
		uFnJoinFriendGame = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.JoinFriendGame");
	}

	UOnlineSubsystemSteamworks_execJoinFriendGame_Params JoinFriendGame_Params;
	memset(&JoinFriendGame_Params, 0, sizeof(JoinFriendGame_Params));
	JoinFriendGame_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&JoinFriendGame_Params.Friend, &Friend, sizeof(Friend));

	uFnJoinFriendGame->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnJoinFriendGame, &JoinFriendGame_Params, nullptr);
	uFnJoinFriendGame->FunctionFlags |= 0x400;

	return JoinFriendGame_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearReceivedGameInviteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         ReceivedGameInviteDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearReceivedGameInviteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& ReceivedGameInviteDelegate)
{
	static UFunction* uFnClearReceivedGameInviteDelegate = nullptr;

	if (!uFnClearReceivedGameInviteDelegate)
	{
		uFnClearReceivedGameInviteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearReceivedGameInviteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearReceivedGameInviteDelegate_Params ClearReceivedGameInviteDelegate_Params;
	memset(&ClearReceivedGameInviteDelegate_Params, 0, sizeof(ClearReceivedGameInviteDelegate_Params));
	ClearReceivedGameInviteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearReceivedGameInviteDelegate_Params.ReceivedGameInviteDelegate, &ReceivedGameInviteDelegate, sizeof(ReceivedGameInviteDelegate));

	this->ProcessEvent(uFnClearReceivedGameInviteDelegate, &ClearReceivedGameInviteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddReceivedGameInviteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         ReceivedGameInviteDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddReceivedGameInviteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& ReceivedGameInviteDelegate)
{
	static UFunction* uFnAddReceivedGameInviteDelegate = nullptr;

	if (!uFnAddReceivedGameInviteDelegate)
	{
		uFnAddReceivedGameInviteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddReceivedGameInviteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddReceivedGameInviteDelegate_Params AddReceivedGameInviteDelegate_Params;
	memset(&AddReceivedGameInviteDelegate_Params, 0, sizeof(AddReceivedGameInviteDelegate_Params));
	AddReceivedGameInviteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddReceivedGameInviteDelegate_Params.ReceivedGameInviteDelegate, &ReceivedGameInviteDelegate, sizeof(ReceivedGameInviteDelegate));

	this->ProcessEvent(uFnAddReceivedGameInviteDelegate, &AddReceivedGameInviteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnReceivedGameInvite
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  InviterName                    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::OnReceivedGameInvite(uint8_t LocalUserNum, const class FString& InviterName)
{
	static UFunction* uFnOnReceivedGameInvite = nullptr;

	if (!uFnOnReceivedGameInvite)
	{
		uFnOnReceivedGameInvite = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnReceivedGameInvite");
	}

	UOnlineSubsystemSteamworks_execOnReceivedGameInvite_Params OnReceivedGameInvite_Params;
	memset(&OnReceivedGameInvite_Params, 0, sizeof(OnReceivedGameInvite_Params));
	OnReceivedGameInvite_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&OnReceivedGameInvite_Params.InviterName, &InviterName, sizeof(InviterName));

	this->ProcessEvent(uFnOnReceivedGameInvite, &OnReceivedGameInvite_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SendGameInviteToFriends
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class TArray<struct FUniqueNetId> Friends                        (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Text                           (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::SendGameInviteToFriends(uint8_t LocalUserNum, const class TArray<struct FUniqueNetId>& Friends, const class FString& optionalText)
{
	static UFunction* uFnSendGameInviteToFriends = nullptr;

	if (!uFnSendGameInviteToFriends)
	{
		uFnSendGameInviteToFriends = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SendGameInviteToFriends");
	}

	UOnlineSubsystemSteamworks_execSendGameInviteToFriends_Params SendGameInviteToFriends_Params;
	memset(&SendGameInviteToFriends_Params, 0, sizeof(SendGameInviteToFriends_Params));
	SendGameInviteToFriends_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&SendGameInviteToFriends_Params.Friends, &Friends, sizeof(Friends));
	memcpy(&SendGameInviteToFriends_Params.Text, &optionalText, sizeof(optionalText));

	uFnSendGameInviteToFriends->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSendGameInviteToFriends, &SendGameInviteToFriends_Params, nullptr);
	uFnSendGameInviteToFriends->FunctionFlags |= 0x400;

	return SendGameInviteToFriends_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SendGameInviteToFriend
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            Friend                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Text                           (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::SendGameInviteToFriend(uint8_t LocalUserNum, const struct FUniqueNetId& Friend, const class FString& optionalText)
{
	static UFunction* uFnSendGameInviteToFriend = nullptr;

	if (!uFnSendGameInviteToFriend)
	{
		uFnSendGameInviteToFriend = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SendGameInviteToFriend");
	}

	UOnlineSubsystemSteamworks_execSendGameInviteToFriend_Params SendGameInviteToFriend_Params;
	memset(&SendGameInviteToFriend_Params, 0, sizeof(SendGameInviteToFriend_Params));
	SendGameInviteToFriend_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&SendGameInviteToFriend_Params.Friend, &Friend, sizeof(Friend));
	memcpy(&SendGameInviteToFriend_Params.Text, &optionalText, sizeof(optionalText));

	uFnSendGameInviteToFriend->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSendGameInviteToFriend, &SendGameInviteToFriend_Params, nullptr);
	uFnSendGameInviteToFriend->FunctionFlags |= 0x400;

	return SendGameInviteToFriend_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SendMessageToFriend
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            Friend                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Message                        (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::SendMessageToFriendWin(uint8_t LocalUserNum, const struct FUniqueNetId& Friend, const class FString& Message)
{
	static UFunction* uFnSendMessageToFriendWin = nullptr;

	if (!uFnSendMessageToFriendWin)
	{
		uFnSendMessageToFriendWin = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SendMessageToFriend");
	}

	UOnlineSubsystemSteamworks_execSendMessageToFriendWin_Params SendMessageToFriendWin_Params;
	memset(&SendMessageToFriendWin_Params, 0, sizeof(SendMessageToFriendWin_Params));
	SendMessageToFriendWin_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&SendMessageToFriendWin_Params.Friend, &Friend, sizeof(Friend));
	memcpy(&SendMessageToFriendWin_Params.Message, &Message, sizeof(Message));

	uFnSendMessageToFriendWin->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSendMessageToFriendWin, &SendMessageToFriendWin_Params, nullptr);
	uFnSendMessageToFriendWin->FunctionFlags |= 0x400;

	return SendMessageToFriendWin_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearFriendInviteCanceledDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         InviteDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearFriendInviteCanceledDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& InviteDelegate)
{
	static UFunction* uFnClearFriendInviteCanceledDelegate = nullptr;

	if (!uFnClearFriendInviteCanceledDelegate)
	{
		uFnClearFriendInviteCanceledDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearFriendInviteCanceledDelegate");
	}

	UOnlineSubsystemSteamworks_execClearFriendInviteCanceledDelegate_Params ClearFriendInviteCanceledDelegate_Params;
	memset(&ClearFriendInviteCanceledDelegate_Params, 0, sizeof(ClearFriendInviteCanceledDelegate_Params));
	ClearFriendInviteCanceledDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearFriendInviteCanceledDelegate_Params.InviteDelegate, &InviteDelegate, sizeof(InviteDelegate));

	this->ProcessEvent(uFnClearFriendInviteCanceledDelegate, &ClearFriendInviteCanceledDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddFriendInviteCanceledDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         InviteDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddFriendInviteCanceledDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& InviteDelegate)
{
	static UFunction* uFnAddFriendInviteCanceledDelegate = nullptr;

	if (!uFnAddFriendInviteCanceledDelegate)
	{
		uFnAddFriendInviteCanceledDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddFriendInviteCanceledDelegate");
	}

	UOnlineSubsystemSteamworks_execAddFriendInviteCanceledDelegate_Params AddFriendInviteCanceledDelegate_Params;
	memset(&AddFriendInviteCanceledDelegate_Params, 0, sizeof(AddFriendInviteCanceledDelegate_Params));
	AddFriendInviteCanceledDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddFriendInviteCanceledDelegate_Params.InviteDelegate, &InviteDelegate, sizeof(InviteDelegate));

	this->ProcessEvent(uFnAddFriendInviteCanceledDelegate, &AddFriendInviteCanceledDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnFriendInviteCanceled
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            CanceledUserId                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::OnFriendInviteCanceled(uint8_t LocalUserNum, const struct FUniqueNetId& CanceledUserId)
{
	static UFunction* uFnOnFriendInviteCanceled = nullptr;

	if (!uFnOnFriendInviteCanceled)
	{
		uFnOnFriendInviteCanceled = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnFriendInviteCanceled");
	}

	UOnlineSubsystemSteamworks_execOnFriendInviteCanceled_Params OnFriendInviteCanceled_Params;
	memset(&OnFriendInviteCanceled_Params, 0, sizeof(OnFriendInviteCanceled_Params));
	OnFriendInviteCanceled_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&OnFriendInviteCanceled_Params.CanceledUserId, &CanceledUserId, sizeof(CanceledUserId));

	this->ProcessEvent(uFnOnFriendInviteCanceled, &OnFriendInviteCanceled_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearFriendInviteReceivedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         InviteDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearFriendInviteReceivedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& InviteDelegate)
{
	static UFunction* uFnClearFriendInviteReceivedDelegate = nullptr;

	if (!uFnClearFriendInviteReceivedDelegate)
	{
		uFnClearFriendInviteReceivedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearFriendInviteReceivedDelegate");
	}

	UOnlineSubsystemSteamworks_execClearFriendInviteReceivedDelegate_Params ClearFriendInviteReceivedDelegate_Params;
	memset(&ClearFriendInviteReceivedDelegate_Params, 0, sizeof(ClearFriendInviteReceivedDelegate_Params));
	ClearFriendInviteReceivedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearFriendInviteReceivedDelegate_Params.InviteDelegate, &InviteDelegate, sizeof(InviteDelegate));

	this->ProcessEvent(uFnClearFriendInviteReceivedDelegate, &ClearFriendInviteReceivedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddFriendInviteReceivedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         InviteDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddFriendInviteReceivedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& InviteDelegate)
{
	static UFunction* uFnAddFriendInviteReceivedDelegate = nullptr;

	if (!uFnAddFriendInviteReceivedDelegate)
	{
		uFnAddFriendInviteReceivedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddFriendInviteReceivedDelegate");
	}

	UOnlineSubsystemSteamworks_execAddFriendInviteReceivedDelegate_Params AddFriendInviteReceivedDelegate_Params;
	memset(&AddFriendInviteReceivedDelegate_Params, 0, sizeof(AddFriendInviteReceivedDelegate_Params));
	AddFriendInviteReceivedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddFriendInviteReceivedDelegate_Params.InviteDelegate, &InviteDelegate, sizeof(InviteDelegate));

	this->ProcessEvent(uFnAddFriendInviteReceivedDelegate, &AddFriendInviteReceivedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnFriendInviteReceived
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            RequestingPlayer               (CPF_Parm | CPF_NeedCtorLink)
// class FString                  RequestingNick                 (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Message                        (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::OnFriendInviteReceived(uint8_t LocalUserNum, const struct FUniqueNetId& RequestingPlayer, const class FString& RequestingNick, const class FString& Message)
{
	static UFunction* uFnOnFriendInviteReceived = nullptr;

	if (!uFnOnFriendInviteReceived)
	{
		uFnOnFriendInviteReceived = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnFriendInviteReceived");
	}

	UOnlineSubsystemSteamworks_execOnFriendInviteReceived_Params OnFriendInviteReceived_Params;
	memset(&OnFriendInviteReceived_Params, 0, sizeof(OnFriendInviteReceived_Params));
	OnFriendInviteReceived_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&OnFriendInviteReceived_Params.RequestingPlayer, &RequestingPlayer, sizeof(RequestingPlayer));
	memcpy(&OnFriendInviteReceived_Params.RequestingNick, &RequestingNick, sizeof(RequestingNick));
	memcpy(&OnFriendInviteReceived_Params.Message, &Message, sizeof(Message));

	this->ProcessEvent(uFnOnFriendInviteReceived, &OnFriendInviteReceived_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.DenyFriendInvite
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            RequestingPlayer               (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::DenyFriendInvite(uint8_t LocalUserNum, const struct FUniqueNetId& RequestingPlayer)
{
	static UFunction* uFnDenyFriendInvite = nullptr;

	if (!uFnDenyFriendInvite)
	{
		uFnDenyFriendInvite = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.DenyFriendInvite");
	}

	UOnlineSubsystemSteamworks_execDenyFriendInvite_Params DenyFriendInvite_Params;
	memset(&DenyFriendInvite_Params, 0, sizeof(DenyFriendInvite_Params));
	DenyFriendInvite_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&DenyFriendInvite_Params.RequestingPlayer, &RequestingPlayer, sizeof(RequestingPlayer));

	uFnDenyFriendInvite->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnDenyFriendInvite, &DenyFriendInvite_Params, nullptr);
	uFnDenyFriendInvite->FunctionFlags |= 0x400;

	return DenyFriendInvite_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearDenyFriendInviteCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         FriendDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearDenyFriendInviteCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& FriendDelegate)
{
	static UFunction* uFnClearDenyFriendInviteCompleteDelegate = nullptr;

	if (!uFnClearDenyFriendInviteCompleteDelegate)
	{
		uFnClearDenyFriendInviteCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearDenyFriendInviteCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearDenyFriendInviteCompleteDelegate_Params ClearDenyFriendInviteCompleteDelegate_Params;
	memset(&ClearDenyFriendInviteCompleteDelegate_Params, 0, sizeof(ClearDenyFriendInviteCompleteDelegate_Params));
	ClearDenyFriendInviteCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearDenyFriendInviteCompleteDelegate_Params.FriendDelegate, &FriendDelegate, sizeof(FriendDelegate));

	this->ProcessEvent(uFnClearDenyFriendInviteCompleteDelegate, &ClearDenyFriendInviteCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddDenyFriendInviteCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         FriendDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddDenyFriendInviteCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& FriendDelegate)
{
	static UFunction* uFnAddDenyFriendInviteCompleteDelegate = nullptr;

	if (!uFnAddDenyFriendInviteCompleteDelegate)
	{
		uFnAddDenyFriendInviteCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddDenyFriendInviteCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddDenyFriendInviteCompleteDelegate_Params AddDenyFriendInviteCompleteDelegate_Params;
	memset(&AddDenyFriendInviteCompleteDelegate_Params, 0, sizeof(AddDenyFriendInviteCompleteDelegate_Params));
	AddDenyFriendInviteCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddDenyFriendInviteCompleteDelegate_Params.FriendDelegate, &FriendDelegate, sizeof(FriendDelegate));

	this->ProcessEvent(uFnAddDenyFriendInviteCompleteDelegate, &AddDenyFriendInviteCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnDenyFriendInviteComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            FriendId                       (CPF_Parm | CPF_NeedCtorLink)
// class UError*                  Error                          (CPF_Const | CPF_Parm)

void UOnlineSubsystemSteamworks::OnDenyFriendInviteComplete(const struct FUniqueNetId& FriendId, class UError* Error)
{
	static UFunction* uFnOnDenyFriendInviteComplete = nullptr;

	if (!uFnOnDenyFriendInviteComplete)
	{
		uFnOnDenyFriendInviteComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnDenyFriendInviteComplete");
	}

	UOnlineSubsystemSteamworks_execOnDenyFriendInviteComplete_Params OnDenyFriendInviteComplete_Params;
	memset(&OnDenyFriendInviteComplete_Params, 0, sizeof(OnDenyFriendInviteComplete_Params));
	memcpy(&OnDenyFriendInviteComplete_Params.FriendId, &FriendId, sizeof(FriendId));
	OnDenyFriendInviteComplete_Params.Error = Error;

	this->ProcessEvent(uFnOnDenyFriendInviteComplete, &OnDenyFriendInviteComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AcceptFriendInvite
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            RequestingPlayer               (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::AcceptFriendInvite(uint8_t LocalUserNum, const struct FUniqueNetId& RequestingPlayer)
{
	static UFunction* uFnAcceptFriendInvite = nullptr;

	if (!uFnAcceptFriendInvite)
	{
		uFnAcceptFriendInvite = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AcceptFriendInvite");
	}

	UOnlineSubsystemSteamworks_execAcceptFriendInvite_Params AcceptFriendInvite_Params;
	memset(&AcceptFriendInvite_Params, 0, sizeof(AcceptFriendInvite_Params));
	AcceptFriendInvite_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AcceptFriendInvite_Params.RequestingPlayer, &RequestingPlayer, sizeof(RequestingPlayer));

	uFnAcceptFriendInvite->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAcceptFriendInvite, &AcceptFriendInvite_Params, nullptr);
	uFnAcceptFriendInvite->FunctionFlags |= 0x400;

	return AcceptFriendInvite_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearAcceptFriendInviteCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         FriendDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearAcceptFriendInviteCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& FriendDelegate)
{
	static UFunction* uFnClearAcceptFriendInviteCompleteDelegate = nullptr;

	if (!uFnClearAcceptFriendInviteCompleteDelegate)
	{
		uFnClearAcceptFriendInviteCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearAcceptFriendInviteCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearAcceptFriendInviteCompleteDelegate_Params ClearAcceptFriendInviteCompleteDelegate_Params;
	memset(&ClearAcceptFriendInviteCompleteDelegate_Params, 0, sizeof(ClearAcceptFriendInviteCompleteDelegate_Params));
	ClearAcceptFriendInviteCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearAcceptFriendInviteCompleteDelegate_Params.FriendDelegate, &FriendDelegate, sizeof(FriendDelegate));

	this->ProcessEvent(uFnClearAcceptFriendInviteCompleteDelegate, &ClearAcceptFriendInviteCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddAcceptFriendInviteCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         FriendDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddAcceptFriendInviteCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& FriendDelegate)
{
	static UFunction* uFnAddAcceptFriendInviteCompleteDelegate = nullptr;

	if (!uFnAddAcceptFriendInviteCompleteDelegate)
	{
		uFnAddAcceptFriendInviteCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddAcceptFriendInviteCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddAcceptFriendInviteCompleteDelegate_Params AddAcceptFriendInviteCompleteDelegate_Params;
	memset(&AddAcceptFriendInviteCompleteDelegate_Params, 0, sizeof(AddAcceptFriendInviteCompleteDelegate_Params));
	AddAcceptFriendInviteCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddAcceptFriendInviteCompleteDelegate_Params.FriendDelegate, &FriendDelegate, sizeof(FriendDelegate));

	this->ProcessEvent(uFnAddAcceptFriendInviteCompleteDelegate, &AddAcceptFriendInviteCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnAcceptFriendInviteComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            FriendId                       (CPF_Parm | CPF_NeedCtorLink)
// class UError*                  Error                          (CPF_Const | CPF_Parm)

void UOnlineSubsystemSteamworks::OnAcceptFriendInviteComplete(const struct FUniqueNetId& FriendId, class UError* Error)
{
	static UFunction* uFnOnAcceptFriendInviteComplete = nullptr;

	if (!uFnOnAcceptFriendInviteComplete)
	{
		uFnOnAcceptFriendInviteComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnAcceptFriendInviteComplete");
	}

	UOnlineSubsystemSteamworks_execOnAcceptFriendInviteComplete_Params OnAcceptFriendInviteComplete_Params;
	memset(&OnAcceptFriendInviteComplete_Params, 0, sizeof(OnAcceptFriendInviteComplete_Params));
	memcpy(&OnAcceptFriendInviteComplete_Params.FriendId, &FriendId, sizeof(FriendId));
	OnAcceptFriendInviteComplete_Params.Error = Error;

	this->ProcessEvent(uFnOnAcceptFriendInviteComplete, &OnAcceptFriendInviteComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RemoveFriend
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            FormerFriend                   (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::RemoveFriend(uint8_t LocalUserNum, const struct FUniqueNetId& FormerFriend)
{
	static UFunction* uFnRemoveFriend = nullptr;

	if (!uFnRemoveFriend)
	{
		uFnRemoveFriend = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RemoveFriend");
	}

	UOnlineSubsystemSteamworks_execRemoveFriend_Params RemoveFriend_Params;
	memset(&RemoveFriend_Params, 0, sizeof(RemoveFriend_Params));
	RemoveFriend_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&RemoveFriend_Params.FormerFriend, &FormerFriend, sizeof(FormerFriend));

	uFnRemoveFriend->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnRemoveFriend, &RemoveFriend_Params, nullptr);
	uFnRemoveFriend->FunctionFlags |= 0x400;

	return RemoveFriend_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearRemoveFriendCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         RemoveFriendDelegate           (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearRemoveFriendCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& RemoveFriendDelegate)
{
	static UFunction* uFnClearRemoveFriendCompleteDelegate = nullptr;

	if (!uFnClearRemoveFriendCompleteDelegate)
	{
		uFnClearRemoveFriendCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearRemoveFriendCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearRemoveFriendCompleteDelegate_Params ClearRemoveFriendCompleteDelegate_Params;
	memset(&ClearRemoveFriendCompleteDelegate_Params, 0, sizeof(ClearRemoveFriendCompleteDelegate_Params));
	ClearRemoveFriendCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearRemoveFriendCompleteDelegate_Params.RemoveFriendDelegate, &RemoveFriendDelegate, sizeof(RemoveFriendDelegate));

	this->ProcessEvent(uFnClearRemoveFriendCompleteDelegate, &ClearRemoveFriendCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddRemoveFriendCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         RemoveFriendDelegate           (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddRemoveFriendCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& RemoveFriendDelegate)
{
	static UFunction* uFnAddRemoveFriendCompleteDelegate = nullptr;

	if (!uFnAddRemoveFriendCompleteDelegate)
	{
		uFnAddRemoveFriendCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddRemoveFriendCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddRemoveFriendCompleteDelegate_Params AddRemoveFriendCompleteDelegate_Params;
	memset(&AddRemoveFriendCompleteDelegate_Params, 0, sizeof(AddRemoveFriendCompleteDelegate_Params));
	AddRemoveFriendCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddRemoveFriendCompleteDelegate_Params.RemoveFriendDelegate, &RemoveFriendDelegate, sizeof(RemoveFriendDelegate));

	this->ProcessEvent(uFnAddRemoveFriendCompleteDelegate, &AddRemoveFriendCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnRemoveFriendComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// struct FUniqueNetId            RemovedID                      (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::OnRemoveFriendComplete(bool bWasSuccessful, const struct FUniqueNetId& RemovedID)
{
	static UFunction* uFnOnRemoveFriendComplete = nullptr;

	if (!uFnOnRemoveFriendComplete)
	{
		uFnOnRemoveFriendComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnRemoveFriendComplete");
	}

	UOnlineSubsystemSteamworks_execOnRemoveFriendComplete_Params OnRemoveFriendComplete_Params;
	memset(&OnRemoveFriendComplete_Params, 0, sizeof(OnRemoveFriendComplete_Params));
	OnRemoveFriendComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnRemoveFriendComplete_Params.RemovedID, &RemovedID, sizeof(RemovedID));

	this->ProcessEvent(uFnOnRemoveFriendComplete, &OnRemoveFriendComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearAddFriendByNameCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         FriendDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearAddFriendByNameCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& FriendDelegate)
{
	static UFunction* uFnClearAddFriendByNameCompleteDelegate = nullptr;

	if (!uFnClearAddFriendByNameCompleteDelegate)
	{
		uFnClearAddFriendByNameCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearAddFriendByNameCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearAddFriendByNameCompleteDelegate_Params ClearAddFriendByNameCompleteDelegate_Params;
	memset(&ClearAddFriendByNameCompleteDelegate_Params, 0, sizeof(ClearAddFriendByNameCompleteDelegate_Params));
	ClearAddFriendByNameCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearAddFriendByNameCompleteDelegate_Params.FriendDelegate, &FriendDelegate, sizeof(FriendDelegate));

	this->ProcessEvent(uFnClearAddFriendByNameCompleteDelegate, &ClearAddFriendByNameCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddAddFriendByNameCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         FriendDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddAddFriendByNameCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& FriendDelegate)
{
	static UFunction* uFnAddAddFriendByNameCompleteDelegate = nullptr;

	if (!uFnAddAddFriendByNameCompleteDelegate)
	{
		uFnAddAddFriendByNameCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddAddFriendByNameCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddAddFriendByNameCompleteDelegate_Params AddAddFriendByNameCompleteDelegate_Params;
	memset(&AddAddFriendByNameCompleteDelegate_Params, 0, sizeof(AddAddFriendByNameCompleteDelegate_Params));
	AddAddFriendByNameCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddAddFriendByNameCompleteDelegate_Params.FriendDelegate, &FriendDelegate, sizeof(FriendDelegate));

	this->ProcessEvent(uFnAddAddFriendByNameCompleteDelegate, &AddAddFriendByNameCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnAddFriendByNameComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineSubsystemSteamworks::OnAddFriendByNameComplete(bool bWasSuccessful)
{
	static UFunction* uFnOnAddFriendByNameComplete = nullptr;

	if (!uFnOnAddFriendByNameComplete)
	{
		uFnOnAddFriendByNameComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnAddFriendByNameComplete");
	}

	UOnlineSubsystemSteamworks_execOnAddFriendByNameComplete_Params OnAddFriendByNameComplete_Params;
	memset(&OnAddFriendByNameComplete_Params, 0, sizeof(OnAddFriendByNameComplete_Params));
	OnAddFriendByNameComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnAddFriendByNameComplete, &OnAddFriendByNameComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddFriendByName
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  FriendName                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Message                        (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::AddFriendByName(uint8_t LocalUserNum, const class FString& FriendName, const class FString& optionalMessage)
{
	static UFunction* uFnAddFriendByName = nullptr;

	if (!uFnAddFriendByName)
	{
		uFnAddFriendByName = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddFriendByName");
	}

	UOnlineSubsystemSteamworks_execAddFriendByName_Params AddFriendByName_Params;
	memset(&AddFriendByName_Params, 0, sizeof(AddFriendByName_Params));
	AddFriendByName_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddFriendByName_Params.FriendName, &FriendName, sizeof(FriendName));
	memcpy(&AddFriendByName_Params.Message, &optionalMessage, sizeof(optionalMessage));

	uFnAddFriendByName->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAddFriendByName, &AddFriendByName_Params, nullptr);
	uFnAddFriendByName->FunctionFlags |= 0x400;

	return AddFriendByName_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.QueryUserByDisplayName
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  DisplayName                    (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::QueryUserByDisplayName(uint8_t LocalUserNum, const class FString& DisplayName)
{
	static UFunction* uFnQueryUserByDisplayName = nullptr;

	if (!uFnQueryUserByDisplayName)
	{
		uFnQueryUserByDisplayName = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.QueryUserByDisplayName");
	}

	UOnlineSubsystemSteamworks_execQueryUserByDisplayName_Params QueryUserByDisplayName_Params;
	memset(&QueryUserByDisplayName_Params, 0, sizeof(QueryUserByDisplayName_Params));
	QueryUserByDisplayName_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&QueryUserByDisplayName_Params.DisplayName, &DisplayName, sizeof(DisplayName));

	this->ProcessEvent(uFnQueryUserByDisplayName, &QueryUserByDisplayName_Params, nullptr);

	return QueryUserByDisplayName_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearQueryUserByDisplayNameCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         QueryDelegate                  (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearQueryUserByDisplayNameCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& QueryDelegate)
{
	static UFunction* uFnClearQueryUserByDisplayNameCompleteDelegate = nullptr;

	if (!uFnClearQueryUserByDisplayNameCompleteDelegate)
	{
		uFnClearQueryUserByDisplayNameCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearQueryUserByDisplayNameCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearQueryUserByDisplayNameCompleteDelegate_Params ClearQueryUserByDisplayNameCompleteDelegate_Params;
	memset(&ClearQueryUserByDisplayNameCompleteDelegate_Params, 0, sizeof(ClearQueryUserByDisplayNameCompleteDelegate_Params));
	ClearQueryUserByDisplayNameCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearQueryUserByDisplayNameCompleteDelegate_Params.QueryDelegate, &QueryDelegate, sizeof(QueryDelegate));

	this->ProcessEvent(uFnClearQueryUserByDisplayNameCompleteDelegate, &ClearQueryUserByDisplayNameCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddQueryUserByDisplayNameCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         QueryDelegate                  (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddQueryUserByDisplayNameCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& QueryDelegate)
{
	static UFunction* uFnAddQueryUserByDisplayNameCompleteDelegate = nullptr;

	if (!uFnAddQueryUserByDisplayNameCompleteDelegate)
	{
		uFnAddQueryUserByDisplayNameCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddQueryUserByDisplayNameCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddQueryUserByDisplayNameCompleteDelegate_Params AddQueryUserByDisplayNameCompleteDelegate_Params;
	memset(&AddQueryUserByDisplayNameCompleteDelegate_Params, 0, sizeof(AddQueryUserByDisplayNameCompleteDelegate_Params));
	AddQueryUserByDisplayNameCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddQueryUserByDisplayNameCompleteDelegate_Params.QueryDelegate, &QueryDelegate, sizeof(QueryDelegate));

	this->ProcessEvent(uFnAddQueryUserByDisplayNameCompleteDelegate, &AddQueryUserByDisplayNameCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnQueryUserByDisplayName
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  QueriedDisplayName             (CPF_Parm | CPF_NeedCtorLink)
// struct FUniqueNetId            UserId                         (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::OnQueryUserByDisplayName(bool bWasSuccessful, const class FString& QueriedDisplayName, const struct FUniqueNetId& UserId)
{
	static UFunction* uFnOnQueryUserByDisplayName = nullptr;

	if (!uFnOnQueryUserByDisplayName)
	{
		uFnOnQueryUserByDisplayName = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnQueryUserByDisplayName");
	}

	UOnlineSubsystemSteamworks_execOnQueryUserByDisplayName_Params OnQueryUserByDisplayName_Params;
	memset(&OnQueryUserByDisplayName_Params, 0, sizeof(OnQueryUserByDisplayName_Params));
	OnQueryUserByDisplayName_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnQueryUserByDisplayName_Params.QueriedDisplayName, &QueriedDisplayName, sizeof(QueriedDisplayName));
	memcpy(&OnQueryUserByDisplayName_Params.UserId, &UserId, sizeof(UserId));

	this->ProcessEvent(uFnOnQueryUserByDisplayName, &OnQueryUserByDisplayName_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddFriend
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            NewFriend                      (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Message                        (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::AddFriend(uint8_t LocalUserNum, const struct FUniqueNetId& NewFriend, const class FString& optionalMessage)
{
	static UFunction* uFnAddFriend = nullptr;

	if (!uFnAddFriend)
	{
		uFnAddFriend = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddFriend");
	}

	UOnlineSubsystemSteamworks_execAddFriend_Params AddFriend_Params;
	memset(&AddFriend_Params, 0, sizeof(AddFriend_Params));
	AddFriend_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddFriend_Params.NewFriend, &NewFriend, sizeof(NewFriend));
	memcpy(&AddFriend_Params.Message, &optionalMessage, sizeof(optionalMessage));

	uFnAddFriend->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAddFriend, &AddFriend_Params, nullptr);
	uFnAddFriend->FunctionFlags |= 0x400;

	return AddFriend_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearAddFriendCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         FriendDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearAddFriendCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& FriendDelegate)
{
	static UFunction* uFnClearAddFriendCompleteDelegate = nullptr;

	if (!uFnClearAddFriendCompleteDelegate)
	{
		uFnClearAddFriendCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearAddFriendCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearAddFriendCompleteDelegate_Params ClearAddFriendCompleteDelegate_Params;
	memset(&ClearAddFriendCompleteDelegate_Params, 0, sizeof(ClearAddFriendCompleteDelegate_Params));
	ClearAddFriendCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearAddFriendCompleteDelegate_Params.FriendDelegate, &FriendDelegate, sizeof(FriendDelegate));

	this->ProcessEvent(uFnClearAddFriendCompleteDelegate, &ClearAddFriendCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddAddFriendCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         FriendDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddAddFriendCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& FriendDelegate)
{
	static UFunction* uFnAddAddFriendCompleteDelegate = nullptr;

	if (!uFnAddAddFriendCompleteDelegate)
	{
		uFnAddAddFriendCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddAddFriendCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddAddFriendCompleteDelegate_Params AddAddFriendCompleteDelegate_Params;
	memset(&AddAddFriendCompleteDelegate_Params, 0, sizeof(AddAddFriendCompleteDelegate_Params));
	AddAddFriendCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddAddFriendCompleteDelegate_Params.FriendDelegate, &FriendDelegate, sizeof(FriendDelegate));

	this->ProcessEvent(uFnAddAddFriendCompleteDelegate, &AddAddFriendCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnAddFriendComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            NewFriendId                    (CPF_Parm | CPF_NeedCtorLink)
// class UError*                  Error                          (CPF_Const | CPF_Parm)

void UOnlineSubsystemSteamworks::OnAddFriendComplete(const struct FUniqueNetId& NewFriendId, class UError* Error)
{
	static UFunction* uFnOnAddFriendComplete = nullptr;

	if (!uFnOnAddFriendComplete)
	{
		uFnOnAddFriendComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnAddFriendComplete");
	}

	UOnlineSubsystemSteamworks_execOnAddFriendComplete_Params OnAddFriendComplete_Params;
	memset(&OnAddFriendComplete_Params, 0, sizeof(OnAddFriendComplete_Params));
	memcpy(&OnAddFriendComplete_Params.NewFriendId, &NewFriendId, sizeof(NewFriendId));
	OnAddFriendComplete_Params.Error = Error;

	this->ProcessEvent(uFnOnAddFriendComplete, &OnAddFriendComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetKeyboardInputResults
// [0x00420003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// uint8_t                        bWasCanceled                   (CPF_Parm | CPF_OutParm)

class FString UOnlineSubsystemSteamworks::GetKeyboardInputResults(uint8_t& outBWasCanceled)
{
	static UFunction* uFnGetKeyboardInputResults = nullptr;

	if (!uFnGetKeyboardInputResults)
	{
		uFnGetKeyboardInputResults = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetKeyboardInputResults");
	}

	UOnlineSubsystemSteamworks_execGetKeyboardInputResults_Params GetKeyboardInputResults_Params;
	memset(&GetKeyboardInputResults_Params, 0, sizeof(GetKeyboardInputResults_Params));
	GetKeyboardInputResults_Params.bWasCanceled = static_cast<uint8_t>(outBWasCanceled);

	this->ProcessEvent(uFnGetKeyboardInputResults, &GetKeyboardInputResults_Params, nullptr);

	outBWasCanceled = static_cast<uint8_t>(GetKeyboardInputResults_Params.bWasCanceled);

	return GetKeyboardInputResults_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearKeyboardInputDoneDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InputDelegate                  (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearKeyboardInputDoneDelegate(const struct FScriptDelegate& InputDelegate)
{
	static UFunction* uFnClearKeyboardInputDoneDelegate = nullptr;

	if (!uFnClearKeyboardInputDoneDelegate)
	{
		uFnClearKeyboardInputDoneDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearKeyboardInputDoneDelegate");
	}

	UOnlineSubsystemSteamworks_execClearKeyboardInputDoneDelegate_Params ClearKeyboardInputDoneDelegate_Params;
	memset(&ClearKeyboardInputDoneDelegate_Params, 0, sizeof(ClearKeyboardInputDoneDelegate_Params));
	memcpy(&ClearKeyboardInputDoneDelegate_Params.InputDelegate, &InputDelegate, sizeof(InputDelegate));

	this->ProcessEvent(uFnClearKeyboardInputDoneDelegate, &ClearKeyboardInputDoneDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddKeyboardInputDoneDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InputDelegate                  (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddKeyboardInputDoneDelegate(const struct FScriptDelegate& InputDelegate)
{
	static UFunction* uFnAddKeyboardInputDoneDelegate = nullptr;

	if (!uFnAddKeyboardInputDoneDelegate)
	{
		uFnAddKeyboardInputDoneDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddKeyboardInputDoneDelegate");
	}

	UOnlineSubsystemSteamworks_execAddKeyboardInputDoneDelegate_Params AddKeyboardInputDoneDelegate_Params;
	memset(&AddKeyboardInputDoneDelegate_Params, 0, sizeof(AddKeyboardInputDoneDelegate_Params));
	memcpy(&AddKeyboardInputDoneDelegate_Params.InputDelegate, &InputDelegate, sizeof(InputDelegate));

	this->ProcessEvent(uFnAddKeyboardInputDoneDelegate, &AddKeyboardInputDoneDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnKeyboardInputComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineSubsystemSteamworks::OnKeyboardInputComplete(bool bWasSuccessful)
{
	static UFunction* uFnOnKeyboardInputComplete = nullptr;

	if (!uFnOnKeyboardInputComplete)
	{
		uFnOnKeyboardInputComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnKeyboardInputComplete");
	}

	UOnlineSubsystemSteamworks_execOnKeyboardInputComplete_Params OnKeyboardInputComplete_Params;
	memset(&OnKeyboardInputComplete_Params, 0, sizeof(OnKeyboardInputComplete_Params));
	OnKeyboardInputComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnKeyboardInputComplete, &OnKeyboardInputComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.HideKeyboardUI
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineSubsystemSteamworks::HideKeyboardUI(uint8_t LocalUserNum)
{
	static UFunction* uFnHideKeyboardUI = nullptr;

	if (!uFnHideKeyboardUI)
	{
		uFnHideKeyboardUI = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.HideKeyboardUI");
	}

	UOnlineSubsystemSteamworks_execHideKeyboardUI_Params HideKeyboardUI_Params;
	memset(&HideKeyboardUI_Params, 0, sizeof(HideKeyboardUI_Params));
	HideKeyboardUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnHideKeyboardUI, &HideKeyboardUI_Params, nullptr);

	return HideKeyboardUI_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowKeyboardUI
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  TitleText                      (CPF_Parm | CPF_NeedCtorLink)
// class FString                  DescriptionText                (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bIsPassword                    (CPF_OptionalParm | CPF_Parm)
// uint32_t                       bShouldValidate                (CPF_OptionalParm | CPF_Parm)
// class FString                  DefaultText                    (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// int32_t                        MaxResultLength                (CPF_OptionalParm | CPF_Parm)

bool UOnlineSubsystemSteamworks::ShowKeyboardUI(uint8_t LocalUserNum, const class FString& TitleText, const class FString& DescriptionText, bool optionalBIsPassword, bool optionalBShouldValidate, const class FString& optionalDefaultText, int32_t optionalMaxResultLength)
{
	static UFunction* uFnShowKeyboardUI = nullptr;

	if (!uFnShowKeyboardUI)
	{
		uFnShowKeyboardUI = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowKeyboardUI");
	}

	UOnlineSubsystemSteamworks_execShowKeyboardUI_Params ShowKeyboardUI_Params;
	memset(&ShowKeyboardUI_Params, 0, sizeof(ShowKeyboardUI_Params));
	ShowKeyboardUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ShowKeyboardUI_Params.TitleText, &TitleText, sizeof(TitleText));
	memcpy(&ShowKeyboardUI_Params.DescriptionText, &DescriptionText, sizeof(DescriptionText));
	ShowKeyboardUI_Params.bIsPassword = optionalBIsPassword;
	ShowKeyboardUI_Params.bShouldValidate = optionalBShouldValidate;
	memcpy(&ShowKeyboardUI_Params.DefaultText, &optionalDefaultText, sizeof(optionalDefaultText));
	ShowKeyboardUI_Params.MaxResultLength = optionalMaxResultLength;

	uFnShowKeyboardUI->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnShowKeyboardUI, &ShowKeyboardUI_Params, nullptr);
	uFnShowKeyboardUI->FunctionFlags |= 0x400;

	return ShowKeyboardUI_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetOnlineStatus
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        StatusId                       (CPF_Parm)
// class TArray<struct FLocalizedStringSetting> LocalizedStringSettings        (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class TArray<struct FSettingsProperty> Properties                     (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::SetOnlineStatus(uint8_t LocalUserNum, int32_t StatusId, class TArray<struct FLocalizedStringSetting>& outLocalizedStringSettings, class TArray<struct FSettingsProperty>& outProperties)
{
	static UFunction* uFnSetOnlineStatus = nullptr;

	if (!uFnSetOnlineStatus)
	{
		uFnSetOnlineStatus = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetOnlineStatus");
	}

	UOnlineSubsystemSteamworks_execSetOnlineStatus_Params SetOnlineStatus_Params;
	memset(&SetOnlineStatus_Params, 0, sizeof(SetOnlineStatus_Params));
	SetOnlineStatus_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	SetOnlineStatus_Params.StatusId = StatusId;
	memcpy(&SetOnlineStatus_Params.LocalizedStringSettings, &outLocalizedStringSettings, sizeof(outLocalizedStringSettings));
	memcpy(&SetOnlineStatus_Params.Properties, &outProperties, sizeof(outProperties));

	uFnSetOnlineStatus->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetOnlineStatus, &SetOnlineStatus_Params, nullptr);
	uFnSetOnlineStatus->FunctionFlags |= 0x400;

	memcpy(&outLocalizedStringSettings, &SetOnlineStatus_Params.LocalizedStringSettings, sizeof(SetOnlineStatus_Params.LocalizedStringSettings));
	memcpy(&outProperties, &SetOnlineStatus_Params.Properties, sizeof(SetOnlineStatus_Params.Properties));
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetTitleFileState
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// EOnlineEnumerationReadState    ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

EOnlineEnumerationReadState UOnlineSubsystemSteamworks::GetTitleFileState(const class FString& Filename)
{
	static UFunction* uFnGetTitleFileState = nullptr;

	if (!uFnGetTitleFileState)
	{
		uFnGetTitleFileState = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetTitleFileState");
	}

	UOnlineSubsystemSteamworks_execGetTitleFileState_Params GetTitleFileState_Params;
	memset(&GetTitleFileState_Params, 0, sizeof(GetTitleFileState_Params));
	memcpy(&GetTitleFileState_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnGetTitleFileState, &GetTitleFileState_Params, nullptr);

	return static_cast<EOnlineEnumerationReadState>(GetTitleFileState_Params.ReturnValue);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetTitleFileContents
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          FileContents                   (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::GetTitleFileContents(const class FString& Filename, class TArray<uint8_t>& outFileContents)
{
	static UFunction* uFnGetTitleFileContents = nullptr;

	if (!uFnGetTitleFileContents)
	{
		uFnGetTitleFileContents = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetTitleFileContents");
	}

	UOnlineSubsystemSteamworks_execGetTitleFileContents_Params GetTitleFileContents_Params;
	memset(&GetTitleFileContents_Params, 0, sizeof(GetTitleFileContents_Params));
	memcpy(&GetTitleFileContents_Params.Filename, &Filename, sizeof(Filename));
	memcpy(&GetTitleFileContents_Params.FileContents, &outFileContents, sizeof(outFileContents));

	uFnGetTitleFileContents->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetTitleFileContents, &GetTitleFileContents_Params, nullptr);
	uFnGetTitleFileContents->FunctionFlags |= 0x400;

	memcpy(&outFileContents, &GetTitleFileContents_Params.FileContents, sizeof(GetTitleFileContents_Params.FileContents));

	return GetTitleFileContents_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearReadTitleFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadTitleFileCompleteDelegate  (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearReadTitleFileCompleteDelegate(const struct FScriptDelegate& ReadTitleFileCompleteDelegate)
{
	static UFunction* uFnClearReadTitleFileCompleteDelegate = nullptr;

	if (!uFnClearReadTitleFileCompleteDelegate)
	{
		uFnClearReadTitleFileCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearReadTitleFileCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearReadTitleFileCompleteDelegate_Params ClearReadTitleFileCompleteDelegate_Params;
	memset(&ClearReadTitleFileCompleteDelegate_Params, 0, sizeof(ClearReadTitleFileCompleteDelegate_Params));
	memcpy(&ClearReadTitleFileCompleteDelegate_Params.ReadTitleFileCompleteDelegate, &ReadTitleFileCompleteDelegate, sizeof(ReadTitleFileCompleteDelegate));

	this->ProcessEvent(uFnClearReadTitleFileCompleteDelegate, &ClearReadTitleFileCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddReadTitleFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadTitleFileCompleteDelegate  (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddReadTitleFileCompleteDelegate(const struct FScriptDelegate& ReadTitleFileCompleteDelegate)
{
	static UFunction* uFnAddReadTitleFileCompleteDelegate = nullptr;

	if (!uFnAddReadTitleFileCompleteDelegate)
	{
		uFnAddReadTitleFileCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddReadTitleFileCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddReadTitleFileCompleteDelegate_Params AddReadTitleFileCompleteDelegate_Params;
	memset(&AddReadTitleFileCompleteDelegate_Params, 0, sizeof(AddReadTitleFileCompleteDelegate_Params));
	memcpy(&AddReadTitleFileCompleteDelegate_Params.ReadTitleFileCompleteDelegate, &ReadTitleFileCompleteDelegate, sizeof(ReadTitleFileCompleteDelegate));

	this->ProcessEvent(uFnAddReadTitleFileCompleteDelegate, &AddReadTitleFileCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadTitleFile
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  FileToRead                     (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::ReadTitleFile(const class FString& FileToRead)
{
	static UFunction* uFnReadTitleFile = nullptr;

	if (!uFnReadTitleFile)
	{
		uFnReadTitleFile = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadTitleFile");
	}

	UOnlineSubsystemSteamworks_execReadTitleFile_Params ReadTitleFile_Params;
	memset(&ReadTitleFile_Params, 0, sizeof(ReadTitleFile_Params));
	memcpy(&ReadTitleFile_Params.FileToRead, &FileToRead, sizeof(FileToRead));

	uFnReadTitleFile->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReadTitleFile, &ReadTitleFile_Params, nullptr);
	uFnReadTitleFile->FunctionFlags |= 0x400;

	return ReadTitleFile_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnReadTitleFileComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::OnReadTitleFileComplete(bool bWasSuccessful, const class FString& Filename)
{
	static UFunction* uFnOnReadTitleFileComplete = nullptr;

	if (!uFnOnReadTitleFileComplete)
	{
		uFnOnReadTitleFileComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnReadTitleFileComplete");
	}

	UOnlineSubsystemSteamworks_execOnReadTitleFileComplete_Params OnReadTitleFileComplete_Params;
	memset(&OnReadTitleFileComplete_Params, 0, sizeof(OnReadTitleFileComplete_Params));
	OnReadTitleFileComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnReadTitleFileComplete_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnOnReadTitleFileComplete, &OnReadTitleFileComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearStorageDeviceChangeDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         StorageDeviceChangeDelegate    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearStorageDeviceChangeDelegate(const struct FScriptDelegate& StorageDeviceChangeDelegate)
{
	static UFunction* uFnClearStorageDeviceChangeDelegate = nullptr;

	if (!uFnClearStorageDeviceChangeDelegate)
	{
		uFnClearStorageDeviceChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearStorageDeviceChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execClearStorageDeviceChangeDelegate_Params ClearStorageDeviceChangeDelegate_Params;
	memset(&ClearStorageDeviceChangeDelegate_Params, 0, sizeof(ClearStorageDeviceChangeDelegate_Params));
	memcpy(&ClearStorageDeviceChangeDelegate_Params.StorageDeviceChangeDelegate, &StorageDeviceChangeDelegate, sizeof(StorageDeviceChangeDelegate));

	this->ProcessEvent(uFnClearStorageDeviceChangeDelegate, &ClearStorageDeviceChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddStorageDeviceChangeDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         StorageDeviceChangeDelegate    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddStorageDeviceChangeDelegate(const struct FScriptDelegate& StorageDeviceChangeDelegate)
{
	static UFunction* uFnAddStorageDeviceChangeDelegate = nullptr;

	if (!uFnAddStorageDeviceChangeDelegate)
	{
		uFnAddStorageDeviceChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddStorageDeviceChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execAddStorageDeviceChangeDelegate_Params AddStorageDeviceChangeDelegate_Params;
	memset(&AddStorageDeviceChangeDelegate_Params, 0, sizeof(AddStorageDeviceChangeDelegate_Params));
	memcpy(&AddStorageDeviceChangeDelegate_Params.StorageDeviceChangeDelegate, &StorageDeviceChangeDelegate, sizeof(StorageDeviceChangeDelegate));

	this->ProcessEvent(uFnAddStorageDeviceChangeDelegate, &AddStorageDeviceChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnStorageDeviceChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemSteamworks::OnStorageDeviceChange()
{
	static UFunction* uFnOnStorageDeviceChange = nullptr;

	if (!uFnOnStorageDeviceChange)
	{
		uFnOnStorageDeviceChange = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnStorageDeviceChange");
	}

	UOnlineSubsystemSteamworks_execOnStorageDeviceChange_Params OnStorageDeviceChange_Params;
	memset(&OnStorageDeviceChange_Params, 0, sizeof(OnStorageDeviceChange_Params));

	this->ProcessEvent(uFnOnStorageDeviceChange, &OnStorageDeviceChange_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetNATType
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// ENATType                       ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

ENATType UOnlineSubsystemSteamworks::GetNATType()
{
	static UFunction* uFnGetNATType = nullptr;

	if (!uFnGetNATType)
	{
		uFnGetNATType = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetNATType");
	}

	UOnlineSubsystemSteamworks_execGetNATType_Params GetNATType_Params;
	memset(&GetNATType_Params, 0, sizeof(GetNATType_Params));

	uFnGetNATType->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetNATType, &GetNATType_Params, nullptr);
	uFnGetNATType->FunctionFlags |= 0x400;

	return static_cast<ENATType>(GetNATType_Params.ReturnValue);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearConnectionStatusChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ConnectionStatusDelegate       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearConnectionStatusChangeDelegate(const struct FScriptDelegate& ConnectionStatusDelegate)
{
	static UFunction* uFnClearConnectionStatusChangeDelegate = nullptr;

	if (!uFnClearConnectionStatusChangeDelegate)
	{
		uFnClearConnectionStatusChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearConnectionStatusChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execClearConnectionStatusChangeDelegate_Params ClearConnectionStatusChangeDelegate_Params;
	memset(&ClearConnectionStatusChangeDelegate_Params, 0, sizeof(ClearConnectionStatusChangeDelegate_Params));
	memcpy(&ClearConnectionStatusChangeDelegate_Params.ConnectionStatusDelegate, &ConnectionStatusDelegate, sizeof(ConnectionStatusDelegate));

	this->ProcessEvent(uFnClearConnectionStatusChangeDelegate, &ClearConnectionStatusChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddConnectionStatusChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ConnectionStatusDelegate       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddConnectionStatusChangeDelegate(const struct FScriptDelegate& ConnectionStatusDelegate)
{
	static UFunction* uFnAddConnectionStatusChangeDelegate = nullptr;

	if (!uFnAddConnectionStatusChangeDelegate)
	{
		uFnAddConnectionStatusChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddConnectionStatusChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execAddConnectionStatusChangeDelegate_Params AddConnectionStatusChangeDelegate_Params;
	memset(&AddConnectionStatusChangeDelegate_Params, 0, sizeof(AddConnectionStatusChangeDelegate_Params));
	memcpy(&AddConnectionStatusChangeDelegate_Params.ConnectionStatusDelegate, &ConnectionStatusDelegate, sizeof(ConnectionStatusDelegate));

	this->ProcessEvent(uFnAddConnectionStatusChangeDelegate, &AddConnectionStatusChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnConnectionStatusChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// EOnlineServerConnectionStatus  ConnectionStatus               (CPF_Parm)

void UOnlineSubsystemSteamworks::OnConnectionStatusChange(EOnlineServerConnectionStatus ConnectionStatus)
{
	static UFunction* uFnOnConnectionStatusChange = nullptr;

	if (!uFnOnConnectionStatusChange)
	{
		uFnOnConnectionStatusChange = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnConnectionStatusChange");
	}

	UOnlineSubsystemSteamworks_execOnConnectionStatusChange_Params OnConnectionStatusChange_Params;
	memset(&OnConnectionStatusChange_Params, 0, sizeof(OnConnectionStatusChange_Params));
	OnConnectionStatusChange_Params.ConnectionStatus = static_cast<uint8_t>(ConnectionStatus);

	this->ProcessEvent(uFnOnConnectionStatusChange, &OnConnectionStatusChange_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetCurrentConnectionStatus
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// EOnlineServerConnectionStatus  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

EOnlineServerConnectionStatus UOnlineSubsystemSteamworks::GetCurrentConnectionStatus()
{
	static UFunction* uFnGetCurrentConnectionStatus = nullptr;

	if (!uFnGetCurrentConnectionStatus)
	{
		uFnGetCurrentConnectionStatus = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetCurrentConnectionStatus");
	}

	UOnlineSubsystemSteamworks_execGetCurrentConnectionStatus_Params GetCurrentConnectionStatus_Params;
	memset(&GetCurrentConnectionStatus_Params, 0, sizeof(GetCurrentConnectionStatus_Params));

	this->ProcessEvent(uFnGetCurrentConnectionStatus, &GetCurrentConnectionStatus_Params, nullptr);

	return static_cast<EOnlineServerConnectionStatus>(GetCurrentConnectionStatus_Params.ReturnValue);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsControllerConnected
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        ControllerId                   (CPF_Parm)

bool UOnlineSubsystemSteamworks::IsControllerConnected(int32_t ControllerId)
{
	static UFunction* uFnIsControllerConnected = nullptr;

	if (!uFnIsControllerConnected)
	{
		uFnIsControllerConnected = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsControllerConnected");
	}

	UOnlineSubsystemSteamworks_execIsControllerConnected_Params IsControllerConnected_Params;
	memset(&IsControllerConnected_Params, 0, sizeof(IsControllerConnected_Params));
	IsControllerConnected_Params.ControllerId = ControllerId;

	this->ProcessEvent(uFnIsControllerConnected, &IsControllerConnected_Params, nullptr);

	return IsControllerConnected_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearUserRestoredDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UserRestoredDelegate           (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearUserRestoredDelegate(const struct FScriptDelegate& UserRestoredDelegate)
{
	static UFunction* uFnClearUserRestoredDelegate = nullptr;

	if (!uFnClearUserRestoredDelegate)
	{
		uFnClearUserRestoredDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearUserRestoredDelegate");
	}

	UOnlineSubsystemSteamworks_execClearUserRestoredDelegate_Params ClearUserRestoredDelegate_Params;
	memset(&ClearUserRestoredDelegate_Params, 0, sizeof(ClearUserRestoredDelegate_Params));
	memcpy(&ClearUserRestoredDelegate_Params.UserRestoredDelegate, &UserRestoredDelegate, sizeof(UserRestoredDelegate));

	this->ProcessEvent(uFnClearUserRestoredDelegate, &ClearUserRestoredDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddUserRestoredDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UserRestoredDelegate           (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddUserRestoredDelegate(const struct FScriptDelegate& UserRestoredDelegate)
{
	static UFunction* uFnAddUserRestoredDelegate = nullptr;

	if (!uFnAddUserRestoredDelegate)
	{
		uFnAddUserRestoredDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddUserRestoredDelegate");
	}

	UOnlineSubsystemSteamworks_execAddUserRestoredDelegate_Params AddUserRestoredDelegate_Params;
	memset(&AddUserRestoredDelegate_Params, 0, sizeof(AddUserRestoredDelegate_Params));
	memcpy(&AddUserRestoredDelegate_Params.UserRestoredDelegate, &UserRestoredDelegate, sizeof(UserRestoredDelegate));

	this->ProcessEvent(uFnAddUserRestoredDelegate, &AddUserRestoredDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnUserRestored
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        ControllerId                   (CPF_Parm)

void UOnlineSubsystemSteamworks::OnUserRestored(uint8_t ControllerId)
{
	static UFunction* uFnOnUserRestored = nullptr;

	if (!uFnOnUserRestored)
	{
		uFnOnUserRestored = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnUserRestored");
	}

	UOnlineSubsystemSteamworks_execOnUserRestored_Params OnUserRestored_Params;
	memset(&OnUserRestored_Params, 0, sizeof(OnUserRestored_Params));
	OnUserRestored_Params.ControllerId = static_cast<uint8_t>(ControllerId);

	this->ProcessEvent(uFnOnUserRestored, &OnUserRestored_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearUserOrphanedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UserOrphanedDelegate           (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearUserOrphanedDelegate(const struct FScriptDelegate& UserOrphanedDelegate)
{
	static UFunction* uFnClearUserOrphanedDelegate = nullptr;

	if (!uFnClearUserOrphanedDelegate)
	{
		uFnClearUserOrphanedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearUserOrphanedDelegate");
	}

	UOnlineSubsystemSteamworks_execClearUserOrphanedDelegate_Params ClearUserOrphanedDelegate_Params;
	memset(&ClearUserOrphanedDelegate_Params, 0, sizeof(ClearUserOrphanedDelegate_Params));
	memcpy(&ClearUserOrphanedDelegate_Params.UserOrphanedDelegate, &UserOrphanedDelegate, sizeof(UserOrphanedDelegate));

	this->ProcessEvent(uFnClearUserOrphanedDelegate, &ClearUserOrphanedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddUserOrphanedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UserOrphanedDelegate           (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddUserOrphanedDelegate(const struct FScriptDelegate& UserOrphanedDelegate)
{
	static UFunction* uFnAddUserOrphanedDelegate = nullptr;

	if (!uFnAddUserOrphanedDelegate)
	{
		uFnAddUserOrphanedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddUserOrphanedDelegate");
	}

	UOnlineSubsystemSteamworks_execAddUserOrphanedDelegate_Params AddUserOrphanedDelegate_Params;
	memset(&AddUserOrphanedDelegate_Params, 0, sizeof(AddUserOrphanedDelegate_Params));
	memcpy(&AddUserOrphanedDelegate_Params.UserOrphanedDelegate, &UserOrphanedDelegate, sizeof(UserOrphanedDelegate));

	this->ProcessEvent(uFnAddUserOrphanedDelegate, &AddUserOrphanedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnUserOrphaned
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        ControllerId                   (CPF_Parm)

void UOnlineSubsystemSteamworks::OnUserOrphaned(uint8_t ControllerId)
{
	static UFunction* uFnOnUserOrphaned = nullptr;

	if (!uFnOnUserOrphaned)
	{
		uFnOnUserOrphaned = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnUserOrphaned");
	}

	UOnlineSubsystemSteamworks_execOnUserOrphaned_Params OnUserOrphaned_Params;
	memset(&OnUserOrphaned_Params, 0, sizeof(OnUserOrphaned_Params));
	OnUserOrphaned_Params.ControllerId = static_cast<uint8_t>(ControllerId);

	this->ProcessEvent(uFnOnUserOrphaned, &OnUserOrphaned_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearControllerChangeDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ControllerChangeDelegate       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearControllerChangeDelegate(const struct FScriptDelegate& ControllerChangeDelegate)
{
	static UFunction* uFnClearControllerChangeDelegate = nullptr;

	if (!uFnClearControllerChangeDelegate)
	{
		uFnClearControllerChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearControllerChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execClearControllerChangeDelegate_Params ClearControllerChangeDelegate_Params;
	memset(&ClearControllerChangeDelegate_Params, 0, sizeof(ClearControllerChangeDelegate_Params));
	memcpy(&ClearControllerChangeDelegate_Params.ControllerChangeDelegate, &ControllerChangeDelegate, sizeof(ControllerChangeDelegate));

	this->ProcessEvent(uFnClearControllerChangeDelegate, &ClearControllerChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddControllerChangeDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ControllerChangeDelegate       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddControllerChangeDelegate(const struct FScriptDelegate& ControllerChangeDelegate)
{
	static UFunction* uFnAddControllerChangeDelegate = nullptr;

	if (!uFnAddControllerChangeDelegate)
	{
		uFnAddControllerChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddControllerChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execAddControllerChangeDelegate_Params AddControllerChangeDelegate_Params;
	memset(&AddControllerChangeDelegate_Params, 0, sizeof(AddControllerChangeDelegate_Params));
	memcpy(&AddControllerChangeDelegate_Params.ControllerChangeDelegate, &ControllerChangeDelegate, sizeof(ControllerChangeDelegate));

	this->ProcessEvent(uFnAddControllerChangeDelegate, &AddControllerChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnControllerChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ControllerId                   (CPF_Parm)
// uint32_t                       bIsConnected                   (CPF_Parm)

void UOnlineSubsystemSteamworks::OnControllerChange(int32_t ControllerId, bool bIsConnected)
{
	static UFunction* uFnOnControllerChange = nullptr;

	if (!uFnOnControllerChange)
	{
		uFnOnControllerChange = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnControllerChange");
	}

	UOnlineSubsystemSteamworks_execOnControllerChange_Params OnControllerChange_Params;
	memset(&OnControllerChange_Params, 0, sizeof(OnControllerChange_Params));
	OnControllerChange_Params.ControllerId = ControllerId;
	OnControllerChange_Params.bIsConnected = bIsConnected;

	this->ProcessEvent(uFnOnControllerChange, &OnControllerChange_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetNetworkNotificationPosition
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// ENetworkNotificationPosition   NewPos                         (CPF_Parm)

void UOnlineSubsystemSteamworks::SetNetworkNotificationPosition(ENetworkNotificationPosition NewPos)
{
	static UFunction* uFnSetNetworkNotificationPosition = nullptr;

	if (!uFnSetNetworkNotificationPosition)
	{
		uFnSetNetworkNotificationPosition = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetNetworkNotificationPosition");
	}

	UOnlineSubsystemSteamworks_execSetNetworkNotificationPosition_Params SetNetworkNotificationPosition_Params;
	memset(&SetNetworkNotificationPosition_Params, 0, sizeof(SetNetworkNotificationPosition_Params));
	SetNetworkNotificationPosition_Params.NewPos = static_cast<uint8_t>(NewPos);

	uFnSetNetworkNotificationPosition->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetNetworkNotificationPosition, &SetNetworkNotificationPosition_Params, nullptr);
	uFnSetNetworkNotificationPosition->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetNetworkNotificationPosition
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// ENetworkNotificationPosition   ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

ENetworkNotificationPosition UOnlineSubsystemSteamworks::GetNetworkNotificationPosition()
{
	static UFunction* uFnGetNetworkNotificationPosition = nullptr;

	if (!uFnGetNetworkNotificationPosition)
	{
		uFnGetNetworkNotificationPosition = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetNetworkNotificationPosition");
	}

	UOnlineSubsystemSteamworks_execGetNetworkNotificationPosition_Params GetNetworkNotificationPosition_Params;
	memset(&GetNetworkNotificationPosition_Params, 0, sizeof(GetNetworkNotificationPosition_Params));

	this->ProcessEvent(uFnGetNetworkNotificationPosition, &GetNetworkNotificationPosition_Params, nullptr);

	return static_cast<ENetworkNotificationPosition>(GetNetworkNotificationPosition_Params.ReturnValue);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearExternalUIChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ExternalUIDelegate             (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearExternalUIChangeDelegate(const struct FScriptDelegate& ExternalUIDelegate)
{
	static UFunction* uFnClearExternalUIChangeDelegate = nullptr;

	if (!uFnClearExternalUIChangeDelegate)
	{
		uFnClearExternalUIChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearExternalUIChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execClearExternalUIChangeDelegate_Params ClearExternalUIChangeDelegate_Params;
	memset(&ClearExternalUIChangeDelegate_Params, 0, sizeof(ClearExternalUIChangeDelegate_Params));
	memcpy(&ClearExternalUIChangeDelegate_Params.ExternalUIDelegate, &ExternalUIDelegate, sizeof(ExternalUIDelegate));

	this->ProcessEvent(uFnClearExternalUIChangeDelegate, &ClearExternalUIChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddExternalUIChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ExternalUIDelegate             (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddExternalUIChangeDelegate(const struct FScriptDelegate& ExternalUIDelegate)
{
	static UFunction* uFnAddExternalUIChangeDelegate = nullptr;

	if (!uFnAddExternalUIChangeDelegate)
	{
		uFnAddExternalUIChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddExternalUIChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execAddExternalUIChangeDelegate_Params AddExternalUIChangeDelegate_Params;
	memset(&AddExternalUIChangeDelegate_Params, 0, sizeof(AddExternalUIChangeDelegate_Params));
	memcpy(&AddExternalUIChangeDelegate_Params.ExternalUIDelegate, &ExternalUIDelegate, sizeof(ExternalUIDelegate));

	this->ProcessEvent(uFnAddExternalUIChangeDelegate, &AddExternalUIChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnExternalUIChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bIsOpening                     (CPF_Parm)

void UOnlineSubsystemSteamworks::OnExternalUIChange(bool bIsOpening)
{
	static UFunction* uFnOnExternalUIChange = nullptr;

	if (!uFnOnExternalUIChange)
	{
		uFnOnExternalUIChange = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnExternalUIChange");
	}

	UOnlineSubsystemSteamworks_execOnExternalUIChange_Params OnExternalUIChange_Params;
	memset(&OnExternalUIChange_Params, 0, sizeof(OnExternalUIChange_Params));
	OnExternalUIChange_Params.bIsOpening = bIsOpening;

	this->ProcessEvent(uFnOnExternalUIChange, &OnExternalUIChange_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearLinkStatusChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LinkStatusDelegate             (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearLinkStatusChangeDelegate(const struct FScriptDelegate& LinkStatusDelegate)
{
	static UFunction* uFnClearLinkStatusChangeDelegate = nullptr;

	if (!uFnClearLinkStatusChangeDelegate)
	{
		uFnClearLinkStatusChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearLinkStatusChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execClearLinkStatusChangeDelegate_Params ClearLinkStatusChangeDelegate_Params;
	memset(&ClearLinkStatusChangeDelegate_Params, 0, sizeof(ClearLinkStatusChangeDelegate_Params));
	memcpy(&ClearLinkStatusChangeDelegate_Params.LinkStatusDelegate, &LinkStatusDelegate, sizeof(LinkStatusDelegate));

	this->ProcessEvent(uFnClearLinkStatusChangeDelegate, &ClearLinkStatusChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddLinkStatusChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LinkStatusDelegate             (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddLinkStatusChangeDelegate(const struct FScriptDelegate& LinkStatusDelegate)
{
	static UFunction* uFnAddLinkStatusChangeDelegate = nullptr;

	if (!uFnAddLinkStatusChangeDelegate)
	{
		uFnAddLinkStatusChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddLinkStatusChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execAddLinkStatusChangeDelegate_Params AddLinkStatusChangeDelegate_Params;
	memset(&AddLinkStatusChangeDelegate_Params, 0, sizeof(AddLinkStatusChangeDelegate_Params));
	memcpy(&AddLinkStatusChangeDelegate_Params.LinkStatusDelegate, &LinkStatusDelegate, sizeof(LinkStatusDelegate));

	this->ProcessEvent(uFnAddLinkStatusChangeDelegate, &AddLinkStatusChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnLinkStatusChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bIsConnected                   (CPF_Parm)

void UOnlineSubsystemSteamworks::OnLinkStatusChange(bool bIsConnected)
{
	static UFunction* uFnOnLinkStatusChange = nullptr;

	if (!uFnOnLinkStatusChange)
	{
		uFnOnLinkStatusChange = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnLinkStatusChange");
	}

	UOnlineSubsystemSteamworks_execOnLinkStatusChange_Params OnLinkStatusChange_Params;
	memset(&OnLinkStatusChange_Params, 0, sizeof(OnLinkStatusChange_Params));
	OnLinkStatusChange_Params.bIsConnected = bIsConnected;

	this->ProcessEvent(uFnOnLinkStatusChange, &OnLinkStatusChange_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.HasLinkConnection
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemSteamworks::HasLinkConnection()
{
	static UFunction* uFnHasLinkConnection = nullptr;

	if (!uFnHasLinkConnection)
	{
		uFnHasLinkConnection = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.HasLinkConnection");
	}

	UOnlineSubsystemSteamworks_execHasLinkConnection_Params HasLinkConnection_Params;
	memset(&HasLinkConnection_Params, 0, sizeof(HasLinkConnection_Params));

	uFnHasLinkConnection->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnHasLinkConnection, &HasLinkConnection_Params, nullptr);
	uFnHasLinkConnection->FunctionFlags |= 0x400;

	return HasLinkConnection_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetPlayerNicknameFromIndex
// [0x400020802] (FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// int32_t                        UserIndex                      (CPF_Parm)

class FString UOnlineSubsystemSteamworks::eventGetPlayerNicknameFromIndex(int32_t UserIndex)
{
	static UFunction* uFnGetPlayerNicknameFromIndex = nullptr;

	if (!uFnGetPlayerNicknameFromIndex)
	{
		uFnGetPlayerNicknameFromIndex = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetPlayerNicknameFromIndex");
	}

	UOnlineSubsystemSteamworks_eventGetPlayerNicknameFromIndex_Params GetPlayerNicknameFromIndex_Params;
	memset(&GetPlayerNicknameFromIndex_Params, 0, sizeof(GetPlayerNicknameFromIndex_Params));
	GetPlayerNicknameFromIndex_Params.UserIndex = UserIndex;

	this->ProcessEvent(uFnGetPlayerNicknameFromIndex, &GetPlayerNicknameFromIndex_Params, nullptr);

	return GetPlayerNicknameFromIndex_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.WriteOnlinePlayerScores
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)
// int32_t                        LeaderboardId                  (CPF_Parm)
// class TArray<struct FOnlinePlayerScore> PlayerScores                   (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::WriteOnlinePlayerScores(const class FName& SessionName, int32_t LeaderboardId, class TArray<struct FOnlinePlayerScore>& outPlayerScores)
{
	static UFunction* uFnWriteOnlinePlayerScores = nullptr;

	if (!uFnWriteOnlinePlayerScores)
	{
		uFnWriteOnlinePlayerScores = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.WriteOnlinePlayerScores");
	}

	UOnlineSubsystemSteamworks_execWriteOnlinePlayerScores_Params WriteOnlinePlayerScores_Params;
	memset(&WriteOnlinePlayerScores_Params, 0, sizeof(WriteOnlinePlayerScores_Params));
	memcpy(&WriteOnlinePlayerScores_Params.SessionName, &SessionName, sizeof(SessionName));
	WriteOnlinePlayerScores_Params.LeaderboardId = LeaderboardId;
	memcpy(&WriteOnlinePlayerScores_Params.PlayerScores, &outPlayerScores, sizeof(outPlayerScores));

	uFnWriteOnlinePlayerScores->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnWriteOnlinePlayerScores, &WriteOnlinePlayerScores_Params, nullptr);
	uFnWriteOnlinePlayerScores->FunctionFlags |= 0x400;

	memcpy(&outPlayerScores, &WriteOnlinePlayerScores_Params.PlayerScores, sizeof(WriteOnlinePlayerScores_Params.PlayerScores));

	return WriteOnlinePlayerScores_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearFlushOnlineStatsCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         FlushOnlineStatsCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearFlushOnlineStatsCompleteDelegate(const struct FScriptDelegate& FlushOnlineStatsCompleteDelegate)
{
	static UFunction* uFnClearFlushOnlineStatsCompleteDelegate = nullptr;

	if (!uFnClearFlushOnlineStatsCompleteDelegate)
	{
		uFnClearFlushOnlineStatsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearFlushOnlineStatsCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearFlushOnlineStatsCompleteDelegate_Params ClearFlushOnlineStatsCompleteDelegate_Params;
	memset(&ClearFlushOnlineStatsCompleteDelegate_Params, 0, sizeof(ClearFlushOnlineStatsCompleteDelegate_Params));
	memcpy(&ClearFlushOnlineStatsCompleteDelegate_Params.FlushOnlineStatsCompleteDelegate, &FlushOnlineStatsCompleteDelegate, sizeof(FlushOnlineStatsCompleteDelegate));

	this->ProcessEvent(uFnClearFlushOnlineStatsCompleteDelegate, &ClearFlushOnlineStatsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddFlushOnlineStatsCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         FlushOnlineStatsCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddFlushOnlineStatsCompleteDelegate(const struct FScriptDelegate& FlushOnlineStatsCompleteDelegate)
{
	static UFunction* uFnAddFlushOnlineStatsCompleteDelegate = nullptr;

	if (!uFnAddFlushOnlineStatsCompleteDelegate)
	{
		uFnAddFlushOnlineStatsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddFlushOnlineStatsCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddFlushOnlineStatsCompleteDelegate_Params AddFlushOnlineStatsCompleteDelegate_Params;
	memset(&AddFlushOnlineStatsCompleteDelegate_Params, 0, sizeof(AddFlushOnlineStatsCompleteDelegate_Params));
	memcpy(&AddFlushOnlineStatsCompleteDelegate_Params.FlushOnlineStatsCompleteDelegate, &FlushOnlineStatsCompleteDelegate, sizeof(FlushOnlineStatsCompleteDelegate));

	this->ProcessEvent(uFnAddFlushOnlineStatsCompleteDelegate, &AddFlushOnlineStatsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnFlushOnlineStatsComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineSubsystemSteamworks::OnFlushOnlineStatsComplete(const class FName& SessionName, bool bWasSuccessful)
{
	static UFunction* uFnOnFlushOnlineStatsComplete = nullptr;

	if (!uFnOnFlushOnlineStatsComplete)
	{
		uFnOnFlushOnlineStatsComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnFlushOnlineStatsComplete");
	}

	UOnlineSubsystemSteamworks_execOnFlushOnlineStatsComplete_Params OnFlushOnlineStatsComplete_Params;
	memset(&OnFlushOnlineStatsComplete_Params, 0, sizeof(OnFlushOnlineStatsComplete_Params));
	memcpy(&OnFlushOnlineStatsComplete_Params.SessionName, &SessionName, sizeof(SessionName));
	OnFlushOnlineStatsComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnFlushOnlineStatsComplete, &OnFlushOnlineStatsComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.FlushOnlineStats
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)

bool UOnlineSubsystemSteamworks::FlushOnlineStats(const class FName& SessionName)
{
	static UFunction* uFnFlushOnlineStats = nullptr;

	if (!uFnFlushOnlineStats)
	{
		uFnFlushOnlineStats = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.FlushOnlineStats");
	}

	UOnlineSubsystemSteamworks_execFlushOnlineStats_Params FlushOnlineStats_Params;
	memset(&FlushOnlineStats_Params, 0, sizeof(FlushOnlineStats_Params));
	memcpy(&FlushOnlineStats_Params.SessionName, &SessionName, sizeof(SessionName));

	uFnFlushOnlineStats->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnFlushOnlineStats, &FlushOnlineStats_Params, nullptr);
	uFnFlushOnlineStats->FunctionFlags |= 0x400;

	return FlushOnlineStats_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.WriteOnlineStats
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)
// struct FUniqueNetId            Player                         (CPF_Parm | CPF_NeedCtorLink)
// class UOnlineStatsWrite*       StatsWrite                     (CPF_Parm)

bool UOnlineSubsystemSteamworks::WriteOnlineStats(const class FName& SessionName, const struct FUniqueNetId& Player, class UOnlineStatsWrite* StatsWrite)
{
	static UFunction* uFnWriteOnlineStats = nullptr;

	if (!uFnWriteOnlineStats)
	{
		uFnWriteOnlineStats = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.WriteOnlineStats");
	}

	UOnlineSubsystemSteamworks_execWriteOnlineStats_Params WriteOnlineStats_Params;
	memset(&WriteOnlineStats_Params, 0, sizeof(WriteOnlineStats_Params));
	memcpy(&WriteOnlineStats_Params.SessionName, &SessionName, sizeof(SessionName));
	memcpy(&WriteOnlineStats_Params.Player, &Player, sizeof(Player));
	WriteOnlineStats_Params.StatsWrite = StatsWrite;

	uFnWriteOnlineStats->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnWriteOnlineStats, &WriteOnlineStats_Params, nullptr);
	uFnWriteOnlineStats->FunctionFlags |= 0x400;

	return WriteOnlineStats_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.FreeStats
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UOnlineStatsRead*        StatsRead                      (CPF_Parm)

void UOnlineSubsystemSteamworks::FreeStats(class UOnlineStatsRead* StatsRead)
{
	static UFunction* uFnFreeStats = nullptr;

	if (!uFnFreeStats)
	{
		uFnFreeStats = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.FreeStats");
	}

	UOnlineSubsystemSteamworks_execFreeStats_Params FreeStats_Params;
	memset(&FreeStats_Params, 0, sizeof(FreeStats_Params));
	FreeStats_Params.StatsRead = StatsRead;

	uFnFreeStats->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnFreeStats, &FreeStats_Params, nullptr);
	uFnFreeStats->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearReadOnlineStatsCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadOnlineStatsCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearReadOnlineStatsCompleteDelegate(const struct FScriptDelegate& ReadOnlineStatsCompleteDelegate)
{
	static UFunction* uFnClearReadOnlineStatsCompleteDelegate = nullptr;

	if (!uFnClearReadOnlineStatsCompleteDelegate)
	{
		uFnClearReadOnlineStatsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearReadOnlineStatsCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearReadOnlineStatsCompleteDelegate_Params ClearReadOnlineStatsCompleteDelegate_Params;
	memset(&ClearReadOnlineStatsCompleteDelegate_Params, 0, sizeof(ClearReadOnlineStatsCompleteDelegate_Params));
	memcpy(&ClearReadOnlineStatsCompleteDelegate_Params.ReadOnlineStatsCompleteDelegate, &ReadOnlineStatsCompleteDelegate, sizeof(ReadOnlineStatsCompleteDelegate));

	this->ProcessEvent(uFnClearReadOnlineStatsCompleteDelegate, &ClearReadOnlineStatsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddReadOnlineStatsCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadOnlineStatsCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddReadOnlineStatsCompleteDelegate(const struct FScriptDelegate& ReadOnlineStatsCompleteDelegate)
{
	static UFunction* uFnAddReadOnlineStatsCompleteDelegate = nullptr;

	if (!uFnAddReadOnlineStatsCompleteDelegate)
	{
		uFnAddReadOnlineStatsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddReadOnlineStatsCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddReadOnlineStatsCompleteDelegate_Params AddReadOnlineStatsCompleteDelegate_Params;
	memset(&AddReadOnlineStatsCompleteDelegate_Params, 0, sizeof(AddReadOnlineStatsCompleteDelegate_Params));
	memcpy(&AddReadOnlineStatsCompleteDelegate_Params.ReadOnlineStatsCompleteDelegate, &ReadOnlineStatsCompleteDelegate, sizeof(ReadOnlineStatsCompleteDelegate));

	this->ProcessEvent(uFnAddReadOnlineStatsCompleteDelegate, &AddReadOnlineStatsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnReadOnlineStatsComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineSubsystemSteamworks::OnReadOnlineStatsComplete(bool bWasSuccessful)
{
	static UFunction* uFnOnReadOnlineStatsComplete = nullptr;

	if (!uFnOnReadOnlineStatsComplete)
	{
		uFnOnReadOnlineStatsComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnReadOnlineStatsComplete");
	}

	UOnlineSubsystemSteamworks_execOnReadOnlineStatsComplete_Params OnReadOnlineStatsComplete_Params;
	memset(&OnReadOnlineStatsComplete_Params, 0, sizeof(OnReadOnlineStatsComplete_Params));
	OnReadOnlineStatsComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnReadOnlineStatsComplete, &OnReadOnlineStatsComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadOnlineStatsByRankAroundPlayer
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class UOnlineStatsRead*        StatsRead                      (CPF_Parm)
// int32_t                        NumRows                        (CPF_OptionalParm | CPF_Parm)

bool UOnlineSubsystemSteamworks::ReadOnlineStatsByRankAroundPlayer(uint8_t LocalUserNum, class UOnlineStatsRead* StatsRead, int32_t optionalNumRows)
{
	static UFunction* uFnReadOnlineStatsByRankAroundPlayer = nullptr;

	if (!uFnReadOnlineStatsByRankAroundPlayer)
	{
		uFnReadOnlineStatsByRankAroundPlayer = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadOnlineStatsByRankAroundPlayer");
	}

	UOnlineSubsystemSteamworks_execReadOnlineStatsByRankAroundPlayer_Params ReadOnlineStatsByRankAroundPlayer_Params;
	memset(&ReadOnlineStatsByRankAroundPlayer_Params, 0, sizeof(ReadOnlineStatsByRankAroundPlayer_Params));
	ReadOnlineStatsByRankAroundPlayer_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ReadOnlineStatsByRankAroundPlayer_Params.StatsRead = StatsRead;
	ReadOnlineStatsByRankAroundPlayer_Params.NumRows = optionalNumRows;

	uFnReadOnlineStatsByRankAroundPlayer->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReadOnlineStatsByRankAroundPlayer, &ReadOnlineStatsByRankAroundPlayer_Params, nullptr);
	uFnReadOnlineStatsByRankAroundPlayer->FunctionFlags |= 0x400;

	return ReadOnlineStatsByRankAroundPlayer_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadOnlineStatsByRank
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class UOnlineStatsRead*        StatsRead                      (CPF_Parm)
// int32_t                        StartIndex                     (CPF_OptionalParm | CPF_Parm)
// int32_t                        NumToRead                      (CPF_OptionalParm | CPF_Parm)

bool UOnlineSubsystemSteamworks::ReadOnlineStatsByRank(uint8_t LocalUserNum, class UOnlineStatsRead* StatsRead, int32_t optionalStartIndex, int32_t optionalNumToRead)
{
	static UFunction* uFnReadOnlineStatsByRank = nullptr;

	if (!uFnReadOnlineStatsByRank)
	{
		uFnReadOnlineStatsByRank = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadOnlineStatsByRank");
	}

	UOnlineSubsystemSteamworks_execReadOnlineStatsByRank_Params ReadOnlineStatsByRank_Params;
	memset(&ReadOnlineStatsByRank_Params, 0, sizeof(ReadOnlineStatsByRank_Params));
	ReadOnlineStatsByRank_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ReadOnlineStatsByRank_Params.StatsRead = StatsRead;
	ReadOnlineStatsByRank_Params.StartIndex = optionalStartIndex;
	ReadOnlineStatsByRank_Params.NumToRead = optionalNumToRead;

	uFnReadOnlineStatsByRank->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReadOnlineStatsByRank, &ReadOnlineStatsByRank_Params, nullptr);
	uFnReadOnlineStatsByRank->FunctionFlags |= 0x400;

	return ReadOnlineStatsByRank_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadOnlineStatsForFriends
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class UOnlineStatsRead*        StatsRead                      (CPF_Parm)

bool UOnlineSubsystemSteamworks::ReadOnlineStatsForFriends(uint8_t LocalUserNum, class UOnlineStatsRead* StatsRead)
{
	static UFunction* uFnReadOnlineStatsForFriends = nullptr;

	if (!uFnReadOnlineStatsForFriends)
	{
		uFnReadOnlineStatsForFriends = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadOnlineStatsForFriends");
	}

	UOnlineSubsystemSteamworks_execReadOnlineStatsForFriends_Params ReadOnlineStatsForFriends_Params;
	memset(&ReadOnlineStatsForFriends_Params, 0, sizeof(ReadOnlineStatsForFriends_Params));
	ReadOnlineStatsForFriends_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ReadOnlineStatsForFriends_Params.StatsRead = StatsRead;

	uFnReadOnlineStatsForFriends->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReadOnlineStatsForFriends, &ReadOnlineStatsForFriends_Params, nullptr);
	uFnReadOnlineStatsForFriends->FunctionFlags |= 0x400;

	return ReadOnlineStatsForFriends_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadOnlineStats
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class UOnlineStatsRead*        StatsRead                      (CPF_Parm)
// class TArray<struct FUniqueNetId> Players                        (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::ReadOnlineStats(uint8_t LocalUserNum, class UOnlineStatsRead* StatsRead, class TArray<struct FUniqueNetId>& outPlayers)
{
	static UFunction* uFnReadOnlineStats = nullptr;

	if (!uFnReadOnlineStats)
	{
		uFnReadOnlineStats = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadOnlineStats");
	}

	UOnlineSubsystemSteamworks_execReadOnlineStats_Params ReadOnlineStats_Params;
	memset(&ReadOnlineStats_Params, 0, sizeof(ReadOnlineStats_Params));
	ReadOnlineStats_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ReadOnlineStats_Params.StatsRead = StatsRead;
	memcpy(&ReadOnlineStats_Params.Players, &outPlayers, sizeof(outPlayers));

	uFnReadOnlineStats->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReadOnlineStats, &ReadOnlineStats_Params, nullptr);
	uFnReadOnlineStats->FunctionFlags |= 0x400;

	memcpy(&outPlayers, &ReadOnlineStats_Params.Players, sizeof(ReadOnlineStats_Params.Players));

	return ReadOnlineStats_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetSpeechRecognitionObject
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class USpeechRecognition*      SpeechRecogObj                 (CPF_Parm)

bool UOnlineSubsystemSteamworks::SetSpeechRecognitionObject(uint8_t LocalUserNum, class USpeechRecognition* SpeechRecogObj)
{
	static UFunction* uFnSetSpeechRecognitionObject = nullptr;

	if (!uFnSetSpeechRecognitionObject)
	{
		uFnSetSpeechRecognitionObject = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetSpeechRecognitionObject");
	}

	UOnlineSubsystemSteamworks_execSetSpeechRecognitionObject_Params SetSpeechRecognitionObject_Params;
	memset(&SetSpeechRecognitionObject_Params, 0, sizeof(SetSpeechRecognitionObject_Params));
	SetSpeechRecognitionObject_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	SetSpeechRecognitionObject_Params.SpeechRecogObj = SpeechRecogObj;

	uFnSetSpeechRecognitionObject->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetSpeechRecognitionObject, &SetSpeechRecognitionObject_Params, nullptr);
	uFnSetSpeechRecognitionObject->FunctionFlags |= 0x400;

	return SetSpeechRecognitionObject_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SelectVocabulary
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        VocabularyId                   (CPF_Parm)

bool UOnlineSubsystemSteamworks::SelectVocabulary(uint8_t LocalUserNum, int32_t VocabularyId)
{
	static UFunction* uFnSelectVocabulary = nullptr;

	if (!uFnSelectVocabulary)
	{
		uFnSelectVocabulary = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SelectVocabulary");
	}

	UOnlineSubsystemSteamworks_execSelectVocabulary_Params SelectVocabulary_Params;
	memset(&SelectVocabulary_Params, 0, sizeof(SelectVocabulary_Params));
	SelectVocabulary_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	SelectVocabulary_Params.VocabularyId = VocabularyId;

	uFnSelectVocabulary->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSelectVocabulary, &SelectVocabulary_Params, nullptr);
	uFnSelectVocabulary->FunctionFlags |= 0x400;

	return SelectVocabulary_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearRecognitionCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         RecognitionDelegate            (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearRecognitionCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& RecognitionDelegate)
{
	static UFunction* uFnClearRecognitionCompleteDelegate = nullptr;

	if (!uFnClearRecognitionCompleteDelegate)
	{
		uFnClearRecognitionCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearRecognitionCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearRecognitionCompleteDelegate_Params ClearRecognitionCompleteDelegate_Params;
	memset(&ClearRecognitionCompleteDelegate_Params, 0, sizeof(ClearRecognitionCompleteDelegate_Params));
	ClearRecognitionCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearRecognitionCompleteDelegate_Params.RecognitionDelegate, &RecognitionDelegate, sizeof(RecognitionDelegate));

	this->ProcessEvent(uFnClearRecognitionCompleteDelegate, &ClearRecognitionCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddRecognitionCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         RecognitionDelegate            (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddRecognitionCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& RecognitionDelegate)
{
	static UFunction* uFnAddRecognitionCompleteDelegate = nullptr;

	if (!uFnAddRecognitionCompleteDelegate)
	{
		uFnAddRecognitionCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddRecognitionCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddRecognitionCompleteDelegate_Params AddRecognitionCompleteDelegate_Params;
	memset(&AddRecognitionCompleteDelegate_Params, 0, sizeof(AddRecognitionCompleteDelegate_Params));
	AddRecognitionCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddRecognitionCompleteDelegate_Params.RecognitionDelegate, &RecognitionDelegate, sizeof(RecognitionDelegate));

	this->ProcessEvent(uFnAddRecognitionCompleteDelegate, &AddRecognitionCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnRecognitionComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemSteamworks::OnRecognitionComplete()
{
	static UFunction* uFnOnRecognitionComplete = nullptr;

	if (!uFnOnRecognitionComplete)
	{
		uFnOnRecognitionComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnRecognitionComplete");
	}

	UOnlineSubsystemSteamworks_execOnRecognitionComplete_Params OnRecognitionComplete_Params;
	memset(&OnRecognitionComplete_Params, 0, sizeof(OnRecognitionComplete_Params));

	this->ProcessEvent(uFnOnRecognitionComplete, &OnRecognitionComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetRecognitionResults
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class TArray<struct FSpeechRecognizedWord> Words                          (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::GetRecognitionResults(uint8_t LocalUserNum, class TArray<struct FSpeechRecognizedWord>& outWords)
{
	static UFunction* uFnGetRecognitionResults = nullptr;

	if (!uFnGetRecognitionResults)
	{
		uFnGetRecognitionResults = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetRecognitionResults");
	}

	UOnlineSubsystemSteamworks_execGetRecognitionResults_Params GetRecognitionResults_Params;
	memset(&GetRecognitionResults_Params, 0, sizeof(GetRecognitionResults_Params));
	GetRecognitionResults_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&GetRecognitionResults_Params.Words, &outWords, sizeof(outWords));

	uFnGetRecognitionResults->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetRecognitionResults, &GetRecognitionResults_Params, nullptr);
	uFnGetRecognitionResults->FunctionFlags |= 0x400;

	memcpy(&outWords, &GetRecognitionResults_Params.Words, sizeof(GetRecognitionResults_Params.Words));

	return GetRecognitionResults_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.StopSpeechRecognition
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineSubsystemSteamworks::StopSpeechRecognition(uint8_t LocalUserNum)
{
	static UFunction* uFnStopSpeechRecognition = nullptr;

	if (!uFnStopSpeechRecognition)
	{
		uFnStopSpeechRecognition = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.StopSpeechRecognition");
	}

	UOnlineSubsystemSteamworks_execStopSpeechRecognition_Params StopSpeechRecognition_Params;
	memset(&StopSpeechRecognition_Params, 0, sizeof(StopSpeechRecognition_Params));
	StopSpeechRecognition_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnStopSpeechRecognition->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnStopSpeechRecognition, &StopSpeechRecognition_Params, nullptr);
	uFnStopSpeechRecognition->FunctionFlags |= 0x400;

	return StopSpeechRecognition_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.StartSpeechRecognition
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineSubsystemSteamworks::StartSpeechRecognition(uint8_t LocalUserNum)
{
	static UFunction* uFnStartSpeechRecognition = nullptr;

	if (!uFnStartSpeechRecognition)
	{
		uFnStartSpeechRecognition = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.StartSpeechRecognition");
	}

	UOnlineSubsystemSteamworks_execStartSpeechRecognition_Params StartSpeechRecognition_Params;
	memset(&StartSpeechRecognition_Params, 0, sizeof(StartSpeechRecognition_Params));
	StartSpeechRecognition_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnStartSpeechRecognition->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnStartSpeechRecognition, &StartSpeechRecognition_Params, nullptr);
	uFnStartSpeechRecognition->FunctionFlags |= 0x400;

	return StartSpeechRecognition_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.StopNetworkedVoice
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlineSubsystemSteamworks::StopNetworkedVoice(uint8_t LocalUserNum)
{
	static UFunction* uFnStopNetworkedVoice = nullptr;

	if (!uFnStopNetworkedVoice)
	{
		uFnStopNetworkedVoice = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.StopNetworkedVoice");
	}

	UOnlineSubsystemSteamworks_execStopNetworkedVoice_Params StopNetworkedVoice_Params;
	memset(&StopNetworkedVoice_Params, 0, sizeof(StopNetworkedVoice_Params));
	StopNetworkedVoice_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnStopNetworkedVoice->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnStopNetworkedVoice, &StopNetworkedVoice_Params, nullptr);
	uFnStopNetworkedVoice->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.StartNetworkedVoice
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlineSubsystemSteamworks::StartNetworkedVoice(uint8_t LocalUserNum)
{
	static UFunction* uFnStartNetworkedVoice = nullptr;

	if (!uFnStartNetworkedVoice)
	{
		uFnStartNetworkedVoice = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.StartNetworkedVoice");
	}

	UOnlineSubsystemSteamworks_execStartNetworkedVoice_Params StartNetworkedVoice_Params;
	memset(&StartNetworkedVoice_Params, 0, sizeof(StartNetworkedVoice_Params));
	StartNetworkedVoice_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnStartNetworkedVoice->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnStartNetworkedVoice, &StartNetworkedVoice_Params, nullptr);
	uFnStartNetworkedVoice->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearPlayerTalkingDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         TalkerDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearPlayerTalkingDelegate(const struct FScriptDelegate& TalkerDelegate)
{
	static UFunction* uFnClearPlayerTalkingDelegate = nullptr;

	if (!uFnClearPlayerTalkingDelegate)
	{
		uFnClearPlayerTalkingDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearPlayerTalkingDelegate");
	}

	UOnlineSubsystemSteamworks_execClearPlayerTalkingDelegate_Params ClearPlayerTalkingDelegate_Params;
	memset(&ClearPlayerTalkingDelegate_Params, 0, sizeof(ClearPlayerTalkingDelegate_Params));
	memcpy(&ClearPlayerTalkingDelegate_Params.TalkerDelegate, &TalkerDelegate, sizeof(TalkerDelegate));

	this->ProcessEvent(uFnClearPlayerTalkingDelegate, &ClearPlayerTalkingDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddPlayerTalkingDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         TalkerDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddPlayerTalkingDelegate(const struct FScriptDelegate& TalkerDelegate)
{
	static UFunction* uFnAddPlayerTalkingDelegate = nullptr;

	if (!uFnAddPlayerTalkingDelegate)
	{
		uFnAddPlayerTalkingDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddPlayerTalkingDelegate");
	}

	UOnlineSubsystemSteamworks_execAddPlayerTalkingDelegate_Params AddPlayerTalkingDelegate_Params;
	memset(&AddPlayerTalkingDelegate_Params, 0, sizeof(AddPlayerTalkingDelegate_Params));
	memcpy(&AddPlayerTalkingDelegate_Params.TalkerDelegate, &TalkerDelegate, sizeof(TalkerDelegate));

	this->ProcessEvent(uFnAddPlayerTalkingDelegate, &AddPlayerTalkingDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnPlayerTalkingStateChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            Player                         (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bIsTalking                     (CPF_Parm)

void UOnlineSubsystemSteamworks::OnPlayerTalkingStateChange(const struct FUniqueNetId& Player, bool bIsTalking)
{
	static UFunction* uFnOnPlayerTalkingStateChange = nullptr;

	if (!uFnOnPlayerTalkingStateChange)
	{
		uFnOnPlayerTalkingStateChange = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnPlayerTalkingStateChange");
	}

	UOnlineSubsystemSteamworks_execOnPlayerTalkingStateChange_Params OnPlayerTalkingStateChange_Params;
	memset(&OnPlayerTalkingStateChange_Params, 0, sizeof(OnPlayerTalkingStateChange_Params));
	memcpy(&OnPlayerTalkingStateChange_Params.Player, &Player, sizeof(Player));
	OnPlayerTalkingStateChange_Params.bIsTalking = bIsTalking;

	this->ProcessEvent(uFnOnPlayerTalkingStateChange, &OnPlayerTalkingStateChange_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UnmuteRemoteTalker
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bIsSystemWide                  (CPF_OptionalParm | CPF_Parm)

bool UOnlineSubsystemSteamworks::UnmuteRemoteTalker(uint8_t LocalUserNum, const struct FUniqueNetId& PlayerID, bool optionalBIsSystemWide)
{
	static UFunction* uFnUnmuteRemoteTalker = nullptr;

	if (!uFnUnmuteRemoteTalker)
	{
		uFnUnmuteRemoteTalker = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UnmuteRemoteTalker");
	}

	UOnlineSubsystemSteamworks_execUnmuteRemoteTalker_Params UnmuteRemoteTalker_Params;
	memset(&UnmuteRemoteTalker_Params, 0, sizeof(UnmuteRemoteTalker_Params));
	UnmuteRemoteTalker_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&UnmuteRemoteTalker_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	UnmuteRemoteTalker_Params.bIsSystemWide = optionalBIsSystemWide;

	uFnUnmuteRemoteTalker->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnUnmuteRemoteTalker, &UnmuteRemoteTalker_Params, nullptr);
	uFnUnmuteRemoteTalker->FunctionFlags |= 0x400;

	return UnmuteRemoteTalker_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.MuteRemoteTalker
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bIsSystemWide                  (CPF_OptionalParm | CPF_Parm)

bool UOnlineSubsystemSteamworks::MuteRemoteTalker(uint8_t LocalUserNum, const struct FUniqueNetId& PlayerID, bool optionalBIsSystemWide)
{
	static UFunction* uFnMuteRemoteTalker = nullptr;

	if (!uFnMuteRemoteTalker)
	{
		uFnMuteRemoteTalker = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.MuteRemoteTalker");
	}

	UOnlineSubsystemSteamworks_execMuteRemoteTalker_Params MuteRemoteTalker_Params;
	memset(&MuteRemoteTalker_Params, 0, sizeof(MuteRemoteTalker_Params));
	MuteRemoteTalker_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&MuteRemoteTalker_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	MuteRemoteTalker_Params.bIsSystemWide = optionalBIsSystemWide;

	uFnMuteRemoteTalker->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnMuteRemoteTalker, &MuteRemoteTalker_Params, nullptr);
	uFnMuteRemoteTalker->FunctionFlags |= 0x400;

	return MuteRemoteTalker_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetRemoteTalkerPriority
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        Priority                       (CPF_Parm)

bool UOnlineSubsystemSteamworks::SetRemoteTalkerPriority(uint8_t LocalUserNum, const struct FUniqueNetId& PlayerID, int32_t Priority)
{
	static UFunction* uFnSetRemoteTalkerPriority = nullptr;

	if (!uFnSetRemoteTalkerPriority)
	{
		uFnSetRemoteTalkerPriority = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetRemoteTalkerPriority");
	}

	UOnlineSubsystemSteamworks_execSetRemoteTalkerPriority_Params SetRemoteTalkerPriority_Params;
	memset(&SetRemoteTalkerPriority_Params, 0, sizeof(SetRemoteTalkerPriority_Params));
	SetRemoteTalkerPriority_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&SetRemoteTalkerPriority_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	SetRemoteTalkerPriority_Params.Priority = Priority;

	uFnSetRemoteTalkerPriority->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetRemoteTalkerPriority, &SetRemoteTalkerPriority_Params, nullptr);
	uFnSetRemoteTalkerPriority->FunctionFlags |= 0x400;

	return SetRemoteTalkerPriority_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsHeadsetPresent
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineSubsystemSteamworks::IsHeadsetPresent(uint8_t LocalUserNum)
{
	static UFunction* uFnIsHeadsetPresent = nullptr;

	if (!uFnIsHeadsetPresent)
	{
		uFnIsHeadsetPresent = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsHeadsetPresent");
	}

	UOnlineSubsystemSteamworks_execIsHeadsetPresent_Params IsHeadsetPresent_Params;
	memset(&IsHeadsetPresent_Params, 0, sizeof(IsHeadsetPresent_Params));
	IsHeadsetPresent_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnIsHeadsetPresent->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnIsHeadsetPresent, &IsHeadsetPresent_Params, nullptr);
	uFnIsHeadsetPresent->FunctionFlags |= 0x400;

	return IsHeadsetPresent_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsRemotePlayerTalking
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::IsRemotePlayerTalking(const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnIsRemotePlayerTalking = nullptr;

	if (!uFnIsRemotePlayerTalking)
	{
		uFnIsRemotePlayerTalking = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsRemotePlayerTalking");
	}

	UOnlineSubsystemSteamworks_execIsRemotePlayerTalking_Params IsRemotePlayerTalking_Params;
	memset(&IsRemotePlayerTalking_Params, 0, sizeof(IsRemotePlayerTalking_Params));
	memcpy(&IsRemotePlayerTalking_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	uFnIsRemotePlayerTalking->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnIsRemotePlayerTalking, &IsRemotePlayerTalking_Params, nullptr);
	uFnIsRemotePlayerTalking->FunctionFlags |= 0x400;

	return IsRemotePlayerTalking_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsLocalPlayerTalking
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineSubsystemSteamworks::IsLocalPlayerTalking(uint8_t LocalUserNum)
{
	static UFunction* uFnIsLocalPlayerTalking = nullptr;

	if (!uFnIsLocalPlayerTalking)
	{
		uFnIsLocalPlayerTalking = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsLocalPlayerTalking");
	}

	UOnlineSubsystemSteamworks_execIsLocalPlayerTalking_Params IsLocalPlayerTalking_Params;
	memset(&IsLocalPlayerTalking_Params, 0, sizeof(IsLocalPlayerTalking_Params));
	IsLocalPlayerTalking_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnIsLocalPlayerTalking->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnIsLocalPlayerTalking, &IsLocalPlayerTalking_Params, nullptr);
	uFnIsLocalPlayerTalking->FunctionFlags |= 0x400;

	return IsLocalPlayerTalking_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UnregisterRemoteTalker
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::UnregisterRemoteTalker(const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnUnregisterRemoteTalker = nullptr;

	if (!uFnUnregisterRemoteTalker)
	{
		uFnUnregisterRemoteTalker = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UnregisterRemoteTalker");
	}

	UOnlineSubsystemSteamworks_execUnregisterRemoteTalker_Params UnregisterRemoteTalker_Params;
	memset(&UnregisterRemoteTalker_Params, 0, sizeof(UnregisterRemoteTalker_Params));
	memcpy(&UnregisterRemoteTalker_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	uFnUnregisterRemoteTalker->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnUnregisterRemoteTalker, &UnregisterRemoteTalker_Params, nullptr);
	uFnUnregisterRemoteTalker->FunctionFlags |= 0x400;

	return UnregisterRemoteTalker_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RegisterRemoteTalker
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::RegisterRemoteTalker(const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnRegisterRemoteTalker = nullptr;

	if (!uFnRegisterRemoteTalker)
	{
		uFnRegisterRemoteTalker = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RegisterRemoteTalker");
	}

	UOnlineSubsystemSteamworks_execRegisterRemoteTalker_Params RegisterRemoteTalker_Params;
	memset(&RegisterRemoteTalker_Params, 0, sizeof(RegisterRemoteTalker_Params));
	memcpy(&RegisterRemoteTalker_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	uFnRegisterRemoteTalker->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnRegisterRemoteTalker, &RegisterRemoteTalker_Params, nullptr);
	uFnRegisterRemoteTalker->FunctionFlags |= 0x400;

	return RegisterRemoteTalker_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UnregisterLocalTalker
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineSubsystemSteamworks::UnregisterLocalTalker(uint8_t LocalUserNum)
{
	static UFunction* uFnUnregisterLocalTalker = nullptr;

	if (!uFnUnregisterLocalTalker)
	{
		uFnUnregisterLocalTalker = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.UnregisterLocalTalker");
	}

	UOnlineSubsystemSteamworks_execUnregisterLocalTalker_Params UnregisterLocalTalker_Params;
	memset(&UnregisterLocalTalker_Params, 0, sizeof(UnregisterLocalTalker_Params));
	UnregisterLocalTalker_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnUnregisterLocalTalker->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnUnregisterLocalTalker, &UnregisterLocalTalker_Params, nullptr);
	uFnUnregisterLocalTalker->FunctionFlags |= 0x400;

	return UnregisterLocalTalker_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RegisterLocalTalker
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineSubsystemSteamworks::RegisterLocalTalker(uint8_t LocalUserNum)
{
	static UFunction* uFnRegisterLocalTalker = nullptr;

	if (!uFnRegisterLocalTalker)
	{
		uFnRegisterLocalTalker = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RegisterLocalTalker");
	}

	UOnlineSubsystemSteamworks_execRegisterLocalTalker_Params RegisterLocalTalker_Params;
	memset(&RegisterLocalTalker_Params, 0, sizeof(RegisterLocalTalker_Params));
	RegisterLocalTalker_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnRegisterLocalTalker->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnRegisterLocalTalker, &RegisterLocalTalker_Params, nullptr);
	uFnRegisterLocalTalker->FunctionFlags |= 0x400;

	return RegisterLocalTalker_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetFriendsList
// [0x00424401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// EOnlineEnumerationReadState    ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        Count                          (CPF_OptionalParm | CPF_Parm)
// int32_t                        StartingAt                     (CPF_OptionalParm | CPF_Parm)
// class TArray<struct FOnlineFriend> Friends                        (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

EOnlineEnumerationReadState UOnlineSubsystemSteamworks::GetFriendsList(uint8_t LocalUserNum, int32_t optionalCount, int32_t optionalStartingAt, class TArray<struct FOnlineFriend>& outFriends)
{
	static UFunction* uFnGetFriendsList = nullptr;

	if (!uFnGetFriendsList)
	{
		uFnGetFriendsList = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetFriendsList");
	}

	UOnlineSubsystemSteamworks_execGetFriendsList_Params GetFriendsList_Params;
	memset(&GetFriendsList_Params, 0, sizeof(GetFriendsList_Params));
	GetFriendsList_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	GetFriendsList_Params.Count = optionalCount;
	GetFriendsList_Params.StartingAt = optionalStartingAt;
	memcpy(&GetFriendsList_Params.Friends, &outFriends, sizeof(outFriends));

	uFnGetFriendsList->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetFriendsList, &GetFriendsList_Params, nullptr);
	uFnGetFriendsList->FunctionFlags |= 0x400;

	memcpy(&outFriends, &GetFriendsList_Params.Friends, sizeof(GetFriendsList_Params.Friends));

	return static_cast<EOnlineEnumerationReadState>(GetFriendsList_Params.ReturnValue);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearReadFriendsCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         ReadFriendsCompleteDelegate    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearReadFriendsCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& ReadFriendsCompleteDelegate)
{
	static UFunction* uFnClearReadFriendsCompleteDelegate = nullptr;

	if (!uFnClearReadFriendsCompleteDelegate)
	{
		uFnClearReadFriendsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearReadFriendsCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearReadFriendsCompleteDelegate_Params ClearReadFriendsCompleteDelegate_Params;
	memset(&ClearReadFriendsCompleteDelegate_Params, 0, sizeof(ClearReadFriendsCompleteDelegate_Params));
	ClearReadFriendsCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearReadFriendsCompleteDelegate_Params.ReadFriendsCompleteDelegate, &ReadFriendsCompleteDelegate, sizeof(ReadFriendsCompleteDelegate));

	this->ProcessEvent(uFnClearReadFriendsCompleteDelegate, &ClearReadFriendsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddReadFriendsCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         ReadFriendsCompleteDelegate    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddReadFriendsCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& ReadFriendsCompleteDelegate)
{
	static UFunction* uFnAddReadFriendsCompleteDelegate = nullptr;

	if (!uFnAddReadFriendsCompleteDelegate)
	{
		uFnAddReadFriendsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddReadFriendsCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddReadFriendsCompleteDelegate_Params AddReadFriendsCompleteDelegate_Params;
	memset(&AddReadFriendsCompleteDelegate_Params, 0, sizeof(AddReadFriendsCompleteDelegate_Params));
	AddReadFriendsCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddReadFriendsCompleteDelegate_Params.ReadFriendsCompleteDelegate, &ReadFriendsCompleteDelegate, sizeof(ReadFriendsCompleteDelegate));

	this->ProcessEvent(uFnAddReadFriendsCompleteDelegate, &AddReadFriendsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnReadFriendsComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineSubsystemSteamworks::OnReadFriendsComplete(bool bWasSuccessful)
{
	static UFunction* uFnOnReadFriendsComplete = nullptr;

	if (!uFnOnReadFriendsComplete)
	{
		uFnOnReadFriendsComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnReadFriendsComplete");
	}

	UOnlineSubsystemSteamworks_execOnReadFriendsComplete_Params OnReadFriendsComplete_Params;
	memset(&OnReadFriendsComplete_Params, 0, sizeof(OnReadFriendsComplete_Params));
	OnReadFriendsComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnReadFriendsComplete, &OnReadFriendsComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadFriendsList
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        Count                          (CPF_OptionalParm | CPF_Parm)
// int32_t                        StartingAt                     (CPF_OptionalParm | CPF_Parm)

bool UOnlineSubsystemSteamworks::ReadFriendsList(uint8_t LocalUserNum, int32_t optionalCount, int32_t optionalStartingAt)
{
	static UFunction* uFnReadFriendsList = nullptr;

	if (!uFnReadFriendsList)
	{
		uFnReadFriendsList = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadFriendsList");
	}

	UOnlineSubsystemSteamworks_execReadFriendsList_Params ReadFriendsList_Params;
	memset(&ReadFriendsList_Params, 0, sizeof(ReadFriendsList_Params));
	ReadFriendsList_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ReadFriendsList_Params.Count = optionalCount;
	ReadFriendsList_Params.StartingAt = optionalStartingAt;

	uFnReadFriendsList->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReadFriendsList, &ReadFriendsList_Params, nullptr);
	uFnReadFriendsList->FunctionFlags |= 0x400;

	return ReadFriendsList_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearWritePlayerStorageCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         WritePlayerStorageCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearWritePlayerStorageCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& WritePlayerStorageCompleteDelegate)
{
	static UFunction* uFnClearWritePlayerStorageCompleteDelegate = nullptr;

	if (!uFnClearWritePlayerStorageCompleteDelegate)
	{
		uFnClearWritePlayerStorageCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearWritePlayerStorageCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearWritePlayerStorageCompleteDelegate_Params ClearWritePlayerStorageCompleteDelegate_Params;
	memset(&ClearWritePlayerStorageCompleteDelegate_Params, 0, sizeof(ClearWritePlayerStorageCompleteDelegate_Params));
	ClearWritePlayerStorageCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearWritePlayerStorageCompleteDelegate_Params.WritePlayerStorageCompleteDelegate, &WritePlayerStorageCompleteDelegate, sizeof(WritePlayerStorageCompleteDelegate));

	this->ProcessEvent(uFnClearWritePlayerStorageCompleteDelegate, &ClearWritePlayerStorageCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddWritePlayerStorageCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         WritePlayerStorageCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddWritePlayerStorageCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& WritePlayerStorageCompleteDelegate)
{
	static UFunction* uFnAddWritePlayerStorageCompleteDelegate = nullptr;

	if (!uFnAddWritePlayerStorageCompleteDelegate)
	{
		uFnAddWritePlayerStorageCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddWritePlayerStorageCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddWritePlayerStorageCompleteDelegate_Params AddWritePlayerStorageCompleteDelegate_Params;
	memset(&AddWritePlayerStorageCompleteDelegate_Params, 0, sizeof(AddWritePlayerStorageCompleteDelegate_Params));
	AddWritePlayerStorageCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddWritePlayerStorageCompleteDelegate_Params.WritePlayerStorageCompleteDelegate, &WritePlayerStorageCompleteDelegate, sizeof(WritePlayerStorageCompleteDelegate));

	this->ProcessEvent(uFnAddWritePlayerStorageCompleteDelegate, &AddWritePlayerStorageCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnWritePlayerStorageComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineSubsystemSteamworks::OnWritePlayerStorageComplete(uint8_t LocalUserNum, bool bWasSuccessful)
{
	static UFunction* uFnOnWritePlayerStorageComplete = nullptr;

	if (!uFnOnWritePlayerStorageComplete)
	{
		uFnOnWritePlayerStorageComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnWritePlayerStorageComplete");
	}

	UOnlineSubsystemSteamworks_execOnWritePlayerStorageComplete_Params OnWritePlayerStorageComplete_Params;
	memset(&OnWritePlayerStorageComplete_Params, 0, sizeof(OnWritePlayerStorageComplete_Params));
	OnWritePlayerStorageComplete_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	OnWritePlayerStorageComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnWritePlayerStorageComplete, &OnWritePlayerStorageComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.WritePlayerStorage
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class UOnlinePlayerStorage*    PlayerStorage                  (CPF_Parm)
// int32_t                        DeviceID                       (CPF_OptionalParm | CPF_Parm)

bool UOnlineSubsystemSteamworks::WritePlayerStorage(uint8_t LocalUserNum, class UOnlinePlayerStorage* PlayerStorage, int32_t optionalDeviceID)
{
	static UFunction* uFnWritePlayerStorage = nullptr;

	if (!uFnWritePlayerStorage)
	{
		uFnWritePlayerStorage = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.WritePlayerStorage");
	}

	UOnlineSubsystemSteamworks_execWritePlayerStorage_Params WritePlayerStorage_Params;
	memset(&WritePlayerStorage_Params, 0, sizeof(WritePlayerStorage_Params));
	WritePlayerStorage_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	WritePlayerStorage_Params.PlayerStorage = PlayerStorage;
	WritePlayerStorage_Params.DeviceID = optionalDeviceID;

	this->ProcessEvent(uFnWritePlayerStorage, &WritePlayerStorage_Params, nullptr);

	return WritePlayerStorage_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetPlayerStorage
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UOnlinePlayerStorage*    ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

class UOnlinePlayerStorage* UOnlineSubsystemSteamworks::GetPlayerStorage(uint8_t LocalUserNum)
{
	static UFunction* uFnGetPlayerStorage = nullptr;

	if (!uFnGetPlayerStorage)
	{
		uFnGetPlayerStorage = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetPlayerStorage");
	}

	UOnlineSubsystemSteamworks_execGetPlayerStorage_Params GetPlayerStorage_Params;
	memset(&GetPlayerStorage_Params, 0, sizeof(GetPlayerStorage_Params));
	GetPlayerStorage_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnGetPlayerStorage, &GetPlayerStorage_Params, nullptr);

	return GetPlayerStorage_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearReadPlayerStorageForNetIdCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            NetId                          (CPF_Parm | CPF_NeedCtorLink)
// struct FScriptDelegate         ReadPlayerStorageForNetIdCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearReadPlayerStorageForNetIdCompleteDelegate(const struct FUniqueNetId& NetId, const struct FScriptDelegate& ReadPlayerStorageForNetIdCompleteDelegate)
{
	static UFunction* uFnClearReadPlayerStorageForNetIdCompleteDelegate = nullptr;

	if (!uFnClearReadPlayerStorageForNetIdCompleteDelegate)
	{
		uFnClearReadPlayerStorageForNetIdCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearReadPlayerStorageForNetIdCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearReadPlayerStorageForNetIdCompleteDelegate_Params ClearReadPlayerStorageForNetIdCompleteDelegate_Params;
	memset(&ClearReadPlayerStorageForNetIdCompleteDelegate_Params, 0, sizeof(ClearReadPlayerStorageForNetIdCompleteDelegate_Params));
	memcpy(&ClearReadPlayerStorageForNetIdCompleteDelegate_Params.NetId, &NetId, sizeof(NetId));
	memcpy(&ClearReadPlayerStorageForNetIdCompleteDelegate_Params.ReadPlayerStorageForNetIdCompleteDelegate, &ReadPlayerStorageForNetIdCompleteDelegate, sizeof(ReadPlayerStorageForNetIdCompleteDelegate));

	this->ProcessEvent(uFnClearReadPlayerStorageForNetIdCompleteDelegate, &ClearReadPlayerStorageForNetIdCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddReadPlayerStorageForNetIdCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            NetId                          (CPF_Parm | CPF_NeedCtorLink)
// struct FScriptDelegate         ReadPlayerStorageForNetIdCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddReadPlayerStorageForNetIdCompleteDelegate(const struct FUniqueNetId& NetId, const struct FScriptDelegate& ReadPlayerStorageForNetIdCompleteDelegate)
{
	static UFunction* uFnAddReadPlayerStorageForNetIdCompleteDelegate = nullptr;

	if (!uFnAddReadPlayerStorageForNetIdCompleteDelegate)
	{
		uFnAddReadPlayerStorageForNetIdCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddReadPlayerStorageForNetIdCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddReadPlayerStorageForNetIdCompleteDelegate_Params AddReadPlayerStorageForNetIdCompleteDelegate_Params;
	memset(&AddReadPlayerStorageForNetIdCompleteDelegate_Params, 0, sizeof(AddReadPlayerStorageForNetIdCompleteDelegate_Params));
	memcpy(&AddReadPlayerStorageForNetIdCompleteDelegate_Params.NetId, &NetId, sizeof(NetId));
	memcpy(&AddReadPlayerStorageForNetIdCompleteDelegate_Params.ReadPlayerStorageForNetIdCompleteDelegate, &ReadPlayerStorageForNetIdCompleteDelegate, sizeof(ReadPlayerStorageForNetIdCompleteDelegate));

	this->ProcessEvent(uFnAddReadPlayerStorageForNetIdCompleteDelegate, &AddReadPlayerStorageForNetIdCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnReadPlayerStorageForNetIdComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            NetId                          (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineSubsystemSteamworks::OnReadPlayerStorageForNetIdComplete(const struct FUniqueNetId& NetId, bool bWasSuccessful)
{
	static UFunction* uFnOnReadPlayerStorageForNetIdComplete = nullptr;

	if (!uFnOnReadPlayerStorageForNetIdComplete)
	{
		uFnOnReadPlayerStorageForNetIdComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnReadPlayerStorageForNetIdComplete");
	}

	UOnlineSubsystemSteamworks_execOnReadPlayerStorageForNetIdComplete_Params OnReadPlayerStorageForNetIdComplete_Params;
	memset(&OnReadPlayerStorageForNetIdComplete_Params, 0, sizeof(OnReadPlayerStorageForNetIdComplete_Params));
	memcpy(&OnReadPlayerStorageForNetIdComplete_Params.NetId, &NetId, sizeof(NetId));
	OnReadPlayerStorageForNetIdComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnReadPlayerStorageForNetIdComplete, &OnReadPlayerStorageForNetIdComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadPlayerStorageForNetId
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            NetId                          (CPF_Parm | CPF_NeedCtorLink)
// class UOnlinePlayerStorage*    PlayerStorage                  (CPF_Parm)

bool UOnlineSubsystemSteamworks::ReadPlayerStorageForNetId(uint8_t LocalUserNum, const struct FUniqueNetId& NetId, class UOnlinePlayerStorage* PlayerStorage)
{
	static UFunction* uFnReadPlayerStorageForNetId = nullptr;

	if (!uFnReadPlayerStorageForNetId)
	{
		uFnReadPlayerStorageForNetId = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadPlayerStorageForNetId");
	}

	UOnlineSubsystemSteamworks_execReadPlayerStorageForNetId_Params ReadPlayerStorageForNetId_Params;
	memset(&ReadPlayerStorageForNetId_Params, 0, sizeof(ReadPlayerStorageForNetId_Params));
	ReadPlayerStorageForNetId_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ReadPlayerStorageForNetId_Params.NetId, &NetId, sizeof(NetId));
	ReadPlayerStorageForNetId_Params.PlayerStorage = PlayerStorage;

	this->ProcessEvent(uFnReadPlayerStorageForNetId, &ReadPlayerStorageForNetId_Params, nullptr);

	return ReadPlayerStorageForNetId_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearReadPlayerStorageCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         ReadPlayerStorageCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearReadPlayerStorageCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& ReadPlayerStorageCompleteDelegate)
{
	static UFunction* uFnClearReadPlayerStorageCompleteDelegate = nullptr;

	if (!uFnClearReadPlayerStorageCompleteDelegate)
	{
		uFnClearReadPlayerStorageCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearReadPlayerStorageCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearReadPlayerStorageCompleteDelegate_Params ClearReadPlayerStorageCompleteDelegate_Params;
	memset(&ClearReadPlayerStorageCompleteDelegate_Params, 0, sizeof(ClearReadPlayerStorageCompleteDelegate_Params));
	ClearReadPlayerStorageCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearReadPlayerStorageCompleteDelegate_Params.ReadPlayerStorageCompleteDelegate, &ReadPlayerStorageCompleteDelegate, sizeof(ReadPlayerStorageCompleteDelegate));

	this->ProcessEvent(uFnClearReadPlayerStorageCompleteDelegate, &ClearReadPlayerStorageCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddReadPlayerStorageCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         ReadPlayerStorageCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddReadPlayerStorageCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& ReadPlayerStorageCompleteDelegate)
{
	static UFunction* uFnAddReadPlayerStorageCompleteDelegate = nullptr;

	if (!uFnAddReadPlayerStorageCompleteDelegate)
	{
		uFnAddReadPlayerStorageCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddReadPlayerStorageCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddReadPlayerStorageCompleteDelegate_Params AddReadPlayerStorageCompleteDelegate_Params;
	memset(&AddReadPlayerStorageCompleteDelegate_Params, 0, sizeof(AddReadPlayerStorageCompleteDelegate_Params));
	AddReadPlayerStorageCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddReadPlayerStorageCompleteDelegate_Params.ReadPlayerStorageCompleteDelegate, &ReadPlayerStorageCompleteDelegate, sizeof(ReadPlayerStorageCompleteDelegate));

	this->ProcessEvent(uFnAddReadPlayerStorageCompleteDelegate, &AddReadPlayerStorageCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnReadPlayerStorageComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineSubsystemSteamworks::OnReadPlayerStorageComplete(uint8_t LocalUserNum, bool bWasSuccessful)
{
	static UFunction* uFnOnReadPlayerStorageComplete = nullptr;

	if (!uFnOnReadPlayerStorageComplete)
	{
		uFnOnReadPlayerStorageComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnReadPlayerStorageComplete");
	}

	UOnlineSubsystemSteamworks_execOnReadPlayerStorageComplete_Params OnReadPlayerStorageComplete_Params;
	memset(&OnReadPlayerStorageComplete_Params, 0, sizeof(OnReadPlayerStorageComplete_Params));
	OnReadPlayerStorageComplete_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	OnReadPlayerStorageComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnReadPlayerStorageComplete, &OnReadPlayerStorageComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadPlayerStorage
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class UOnlinePlayerStorage*    PlayerStorage                  (CPF_Parm)
// int32_t                        DeviceID                       (CPF_OptionalParm | CPF_Parm)

bool UOnlineSubsystemSteamworks::ReadPlayerStorage(uint8_t LocalUserNum, class UOnlinePlayerStorage* PlayerStorage, int32_t optionalDeviceID)
{
	static UFunction* uFnReadPlayerStorage = nullptr;

	if (!uFnReadPlayerStorage)
	{
		uFnReadPlayerStorage = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadPlayerStorage");
	}

	UOnlineSubsystemSteamworks_execReadPlayerStorage_Params ReadPlayerStorage_Params;
	memset(&ReadPlayerStorage_Params, 0, sizeof(ReadPlayerStorage_Params));
	ReadPlayerStorage_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ReadPlayerStorage_Params.PlayerStorage = PlayerStorage;
	ReadPlayerStorage_Params.DeviceID = optionalDeviceID;

	this->ProcessEvent(uFnReadPlayerStorage, &ReadPlayerStorage_Params, nullptr);

	return ReadPlayerStorage_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearWriteProfileSettingsCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         WriteProfileSettingsCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearWriteProfileSettingsCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& WriteProfileSettingsCompleteDelegate)
{
	static UFunction* uFnClearWriteProfileSettingsCompleteDelegate = nullptr;

	if (!uFnClearWriteProfileSettingsCompleteDelegate)
	{
		uFnClearWriteProfileSettingsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearWriteProfileSettingsCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearWriteProfileSettingsCompleteDelegate_Params ClearWriteProfileSettingsCompleteDelegate_Params;
	memset(&ClearWriteProfileSettingsCompleteDelegate_Params, 0, sizeof(ClearWriteProfileSettingsCompleteDelegate_Params));
	ClearWriteProfileSettingsCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearWriteProfileSettingsCompleteDelegate_Params.WriteProfileSettingsCompleteDelegate, &WriteProfileSettingsCompleteDelegate, sizeof(WriteProfileSettingsCompleteDelegate));

	this->ProcessEvent(uFnClearWriteProfileSettingsCompleteDelegate, &ClearWriteProfileSettingsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddWriteProfileSettingsCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         WriteProfileSettingsCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddWriteProfileSettingsCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& WriteProfileSettingsCompleteDelegate)
{
	static UFunction* uFnAddWriteProfileSettingsCompleteDelegate = nullptr;

	if (!uFnAddWriteProfileSettingsCompleteDelegate)
	{
		uFnAddWriteProfileSettingsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddWriteProfileSettingsCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddWriteProfileSettingsCompleteDelegate_Params AddWriteProfileSettingsCompleteDelegate_Params;
	memset(&AddWriteProfileSettingsCompleteDelegate_Params, 0, sizeof(AddWriteProfileSettingsCompleteDelegate_Params));
	AddWriteProfileSettingsCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddWriteProfileSettingsCompleteDelegate_Params.WriteProfileSettingsCompleteDelegate, &WriteProfileSettingsCompleteDelegate, sizeof(WriteProfileSettingsCompleteDelegate));

	this->ProcessEvent(uFnAddWriteProfileSettingsCompleteDelegate, &AddWriteProfileSettingsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnWriteProfileSettingsComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineSubsystemSteamworks::OnWriteProfileSettingsComplete(uint8_t LocalUserNum, bool bWasSuccessful)
{
	static UFunction* uFnOnWriteProfileSettingsComplete = nullptr;

	if (!uFnOnWriteProfileSettingsComplete)
	{
		uFnOnWriteProfileSettingsComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnWriteProfileSettingsComplete");
	}

	UOnlineSubsystemSteamworks_execOnWriteProfileSettingsComplete_Params OnWriteProfileSettingsComplete_Params;
	memset(&OnWriteProfileSettingsComplete_Params, 0, sizeof(OnWriteProfileSettingsComplete_Params));
	OnWriteProfileSettingsComplete_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	OnWriteProfileSettingsComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnWriteProfileSettingsComplete, &OnWriteProfileSettingsComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.WriteProfileSettings
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class UOnlineProfileSettings*  ProfileSettings                (CPF_Parm)

bool UOnlineSubsystemSteamworks::WriteProfileSettings(uint8_t LocalUserNum, class UOnlineProfileSettings* ProfileSettings)
{
	static UFunction* uFnWriteProfileSettings = nullptr;

	if (!uFnWriteProfileSettings)
	{
		uFnWriteProfileSettings = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.WriteProfileSettings");
	}

	UOnlineSubsystemSteamworks_execWriteProfileSettings_Params WriteProfileSettings_Params;
	memset(&WriteProfileSettings_Params, 0, sizeof(WriteProfileSettings_Params));
	WriteProfileSettings_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	WriteProfileSettings_Params.ProfileSettings = ProfileSettings;

	uFnWriteProfileSettings->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnWriteProfileSettings, &WriteProfileSettings_Params, nullptr);
	uFnWriteProfileSettings->FunctionFlags |= 0x400;

	return WriteProfileSettings_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetProfileSettings
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UOnlineProfileSettings*  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

class UOnlineProfileSettings* UOnlineSubsystemSteamworks::GetProfileSettings(uint8_t LocalUserNum)
{
	static UFunction* uFnGetProfileSettings = nullptr;

	if (!uFnGetProfileSettings)
	{
		uFnGetProfileSettings = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetProfileSettings");
	}

	UOnlineSubsystemSteamworks_execGetProfileSettings_Params GetProfileSettings_Params;
	memset(&GetProfileSettings_Params, 0, sizeof(GetProfileSettings_Params));
	GetProfileSettings_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnGetProfileSettings, &GetProfileSettings_Params, nullptr);

	return GetProfileSettings_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearReadProfileSettingsCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         ReadProfileSettingsCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearReadProfileSettingsCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& ReadProfileSettingsCompleteDelegate)
{
	static UFunction* uFnClearReadProfileSettingsCompleteDelegate = nullptr;

	if (!uFnClearReadProfileSettingsCompleteDelegate)
	{
		uFnClearReadProfileSettingsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearReadProfileSettingsCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearReadProfileSettingsCompleteDelegate_Params ClearReadProfileSettingsCompleteDelegate_Params;
	memset(&ClearReadProfileSettingsCompleteDelegate_Params, 0, sizeof(ClearReadProfileSettingsCompleteDelegate_Params));
	ClearReadProfileSettingsCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearReadProfileSettingsCompleteDelegate_Params.ReadProfileSettingsCompleteDelegate, &ReadProfileSettingsCompleteDelegate, sizeof(ReadProfileSettingsCompleteDelegate));

	this->ProcessEvent(uFnClearReadProfileSettingsCompleteDelegate, &ClearReadProfileSettingsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddReadProfileSettingsCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         ReadProfileSettingsCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddReadProfileSettingsCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& ReadProfileSettingsCompleteDelegate)
{
	static UFunction* uFnAddReadProfileSettingsCompleteDelegate = nullptr;

	if (!uFnAddReadProfileSettingsCompleteDelegate)
	{
		uFnAddReadProfileSettingsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddReadProfileSettingsCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddReadProfileSettingsCompleteDelegate_Params AddReadProfileSettingsCompleteDelegate_Params;
	memset(&AddReadProfileSettingsCompleteDelegate_Params, 0, sizeof(AddReadProfileSettingsCompleteDelegate_Params));
	AddReadProfileSettingsCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddReadProfileSettingsCompleteDelegate_Params.ReadProfileSettingsCompleteDelegate, &ReadProfileSettingsCompleteDelegate, sizeof(ReadProfileSettingsCompleteDelegate));

	this->ProcessEvent(uFnAddReadProfileSettingsCompleteDelegate, &AddReadProfileSettingsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnReadProfileSettingsComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineSubsystemSteamworks::OnReadProfileSettingsComplete(uint8_t LocalUserNum, bool bWasSuccessful)
{
	static UFunction* uFnOnReadProfileSettingsComplete = nullptr;

	if (!uFnOnReadProfileSettingsComplete)
	{
		uFnOnReadProfileSettingsComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnReadProfileSettingsComplete");
	}

	UOnlineSubsystemSteamworks_execOnReadProfileSettingsComplete_Params OnReadProfileSettingsComplete_Params;
	memset(&OnReadProfileSettingsComplete_Params, 0, sizeof(OnReadProfileSettingsComplete_Params));
	OnReadProfileSettingsComplete_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	OnReadProfileSettingsComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnReadProfileSettingsComplete, &OnReadProfileSettingsComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadProfileSettings
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class UOnlineProfileSettings*  ProfileSettings                (CPF_Parm)

bool UOnlineSubsystemSteamworks::ReadProfileSettings(uint8_t LocalUserNum, class UOnlineProfileSettings* ProfileSettings)
{
	static UFunction* uFnReadProfileSettings = nullptr;

	if (!uFnReadProfileSettings)
	{
		uFnReadProfileSettings = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ReadProfileSettings");
	}

	UOnlineSubsystemSteamworks_execReadProfileSettings_Params ReadProfileSettings_Params;
	memset(&ReadProfileSettings_Params, 0, sizeof(ReadProfileSettings_Params));
	ReadProfileSettings_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ReadProfileSettings_Params.ProfileSettings = ProfileSettings;

	uFnReadProfileSettings->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReadProfileSettings, &ReadProfileSettings_Params, nullptr);
	uFnReadProfileSettings->FunctionFlags |= 0x400;

	return ReadProfileSettings_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearFriendsChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         FriendsDelegate                (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearFriendsChangeDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& FriendsDelegate)
{
	static UFunction* uFnClearFriendsChangeDelegate = nullptr;

	if (!uFnClearFriendsChangeDelegate)
	{
		uFnClearFriendsChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearFriendsChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execClearFriendsChangeDelegate_Params ClearFriendsChangeDelegate_Params;
	memset(&ClearFriendsChangeDelegate_Params, 0, sizeof(ClearFriendsChangeDelegate_Params));
	ClearFriendsChangeDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearFriendsChangeDelegate_Params.FriendsDelegate, &FriendsDelegate, sizeof(FriendsDelegate));

	this->ProcessEvent(uFnClearFriendsChangeDelegate, &ClearFriendsChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearAvatarChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         AvatarDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearAvatarChangeDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& AvatarDelegate)
{
	static UFunction* uFnClearAvatarChangeDelegate = nullptr;

	if (!uFnClearAvatarChangeDelegate)
	{
		uFnClearAvatarChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearAvatarChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execClearAvatarChangeDelegate_Params ClearAvatarChangeDelegate_Params;
	memset(&ClearAvatarChangeDelegate_Params, 0, sizeof(ClearAvatarChangeDelegate_Params));
	ClearAvatarChangeDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearAvatarChangeDelegate_Params.AvatarDelegate, &AvatarDelegate, sizeof(AvatarDelegate));

	this->ProcessEvent(uFnClearAvatarChangeDelegate, &ClearAvatarChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddAvatarChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         AvatarDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddAvatarChangeDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& AvatarDelegate)
{
	static UFunction* uFnAddAvatarChangeDelegate = nullptr;

	if (!uFnAddAvatarChangeDelegate)
	{
		uFnAddAvatarChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddAvatarChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execAddAvatarChangeDelegate_Params AddAvatarChangeDelegate_Params;
	memset(&AddAvatarChangeDelegate_Params, 0, sizeof(AddAvatarChangeDelegate_Params));
	AddAvatarChangeDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddAvatarChangeDelegate_Params.AvatarDelegate, &AvatarDelegate, sizeof(AvatarDelegate));

	this->ProcessEvent(uFnAddAvatarChangeDelegate, &AddAvatarChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetFriendPresence
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// struct FOnlineFriend           FriendData                     (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::GetFriendPresence(struct FOnlineFriend& outFriendData)
{
	static UFunction* uFnGetFriendPresence = nullptr;

	if (!uFnGetFriendPresence)
	{
		uFnGetFriendPresence = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetFriendPresence");
	}

	UOnlineSubsystemSteamworks_execGetFriendPresence_Params GetFriendPresence_Params;
	memset(&GetFriendPresence_Params, 0, sizeof(GetFriendPresence_Params));
	memcpy(&GetFriendPresence_Params.FriendData, &outFriendData, sizeof(outFriendData));

	uFnGetFriendPresence->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetFriendPresence, &GetFriendPresence_Params, nullptr);
	uFnGetFriendPresence->FunctionFlags |= 0x400;

	memcpy(&outFriendData, &GetFriendPresence_Params.FriendData, sizeof(GetFriendPresence_Params.FriendData));
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearFriendPresenceChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         PresenceDelegate               (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearFriendPresenceChangeDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& PresenceDelegate)
{
	static UFunction* uFnClearFriendPresenceChangeDelegate = nullptr;

	if (!uFnClearFriendPresenceChangeDelegate)
	{
		uFnClearFriendPresenceChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearFriendPresenceChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execClearFriendPresenceChangeDelegate_Params ClearFriendPresenceChangeDelegate_Params;
	memset(&ClearFriendPresenceChangeDelegate_Params, 0, sizeof(ClearFriendPresenceChangeDelegate_Params));
	ClearFriendPresenceChangeDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearFriendPresenceChangeDelegate_Params.PresenceDelegate, &PresenceDelegate, sizeof(PresenceDelegate));

	this->ProcessEvent(uFnClearFriendPresenceChangeDelegate, &ClearFriendPresenceChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddFriendPresenceChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         PresenceDelegate               (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddFriendPresenceChangeDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& PresenceDelegate)
{
	static UFunction* uFnAddFriendPresenceChangeDelegate = nullptr;

	if (!uFnAddFriendPresenceChangeDelegate)
	{
		uFnAddFriendPresenceChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddFriendPresenceChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execAddFriendPresenceChangeDelegate_Params AddFriendPresenceChangeDelegate_Params;
	memset(&AddFriendPresenceChangeDelegate_Params, 0, sizeof(AddFriendPresenceChangeDelegate_Params));
	AddFriendPresenceChangeDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddFriendPresenceChangeDelegate_Params.PresenceDelegate, &PresenceDelegate, sizeof(PresenceDelegate));

	this->ProcessEvent(uFnAddFriendPresenceChangeDelegate, &AddFriendPresenceChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddFriendsChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         FriendsDelegate                (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddFriendsChangeDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& FriendsDelegate)
{
	static UFunction* uFnAddFriendsChangeDelegate = nullptr;

	if (!uFnAddFriendsChangeDelegate)
	{
		uFnAddFriendsChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddFriendsChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execAddFriendsChangeDelegate_Params AddFriendsChangeDelegate_Params;
	memset(&AddFriendsChangeDelegate_Params, 0, sizeof(AddFriendsChangeDelegate_Params));
	AddFriendsChangeDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddFriendsChangeDelegate_Params.FriendsDelegate, &FriendsDelegate, sizeof(FriendsDelegate));

	this->ProcessEvent(uFnAddFriendsChangeDelegate, &AddFriendsChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearMutingChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         MutingDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearMutingChangeDelegate(const struct FScriptDelegate& MutingDelegate)
{
	static UFunction* uFnClearMutingChangeDelegate = nullptr;

	if (!uFnClearMutingChangeDelegate)
	{
		uFnClearMutingChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearMutingChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execClearMutingChangeDelegate_Params ClearMutingChangeDelegate_Params;
	memset(&ClearMutingChangeDelegate_Params, 0, sizeof(ClearMutingChangeDelegate_Params));
	memcpy(&ClearMutingChangeDelegate_Params.MutingDelegate, &MutingDelegate, sizeof(MutingDelegate));

	this->ProcessEvent(uFnClearMutingChangeDelegate, &ClearMutingChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddMutingChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         MutingDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddMutingChangeDelegate(const struct FScriptDelegate& MutingDelegate)
{
	static UFunction* uFnAddMutingChangeDelegate = nullptr;

	if (!uFnAddMutingChangeDelegate)
	{
		uFnAddMutingChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddMutingChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execAddMutingChangeDelegate_Params AddMutingChangeDelegate_Params;
	memset(&AddMutingChangeDelegate_Params, 0, sizeof(AddMutingChangeDelegate_Params));
	memcpy(&AddMutingChangeDelegate_Params.MutingDelegate, &MutingDelegate, sizeof(MutingDelegate));

	this->ProcessEvent(uFnAddMutingChangeDelegate, &AddMutingChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearLoginCancelledDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         CancelledDelegate              (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearLoginCancelledDelegate(const struct FScriptDelegate& CancelledDelegate)
{
	static UFunction* uFnClearLoginCancelledDelegate = nullptr;

	if (!uFnClearLoginCancelledDelegate)
	{
		uFnClearLoginCancelledDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearLoginCancelledDelegate");
	}

	UOnlineSubsystemSteamworks_execClearLoginCancelledDelegate_Params ClearLoginCancelledDelegate_Params;
	memset(&ClearLoginCancelledDelegate_Params, 0, sizeof(ClearLoginCancelledDelegate_Params));
	memcpy(&ClearLoginCancelledDelegate_Params.CancelledDelegate, &CancelledDelegate, sizeof(CancelledDelegate));

	this->ProcessEvent(uFnClearLoginCancelledDelegate, &ClearLoginCancelledDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddLoginCancelledDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         CancelledDelegate              (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddLoginCancelledDelegate(const struct FScriptDelegate& CancelledDelegate)
{
	static UFunction* uFnAddLoginCancelledDelegate = nullptr;

	if (!uFnAddLoginCancelledDelegate)
	{
		uFnAddLoginCancelledDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddLoginCancelledDelegate");
	}

	UOnlineSubsystemSteamworks_execAddLoginCancelledDelegate_Params AddLoginCancelledDelegate_Params;
	memset(&AddLoginCancelledDelegate_Params, 0, sizeof(AddLoginCancelledDelegate_Params));
	memcpy(&AddLoginCancelledDelegate_Params.CancelledDelegate, &CancelledDelegate, sizeof(CancelledDelegate));

	this->ProcessEvent(uFnAddLoginCancelledDelegate, &AddLoginCancelledDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearLoginStatusChangeDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LoginStatusDelegate            (CPF_Parm | CPF_NeedCtorLink)
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlineSubsystemSteamworks::ClearLoginStatusChangeDelegate(const struct FScriptDelegate& LoginStatusDelegate, uint8_t LocalUserNum)
{
	static UFunction* uFnClearLoginStatusChangeDelegate = nullptr;

	if (!uFnClearLoginStatusChangeDelegate)
	{
		uFnClearLoginStatusChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearLoginStatusChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execClearLoginStatusChangeDelegate_Params ClearLoginStatusChangeDelegate_Params;
	memset(&ClearLoginStatusChangeDelegate_Params, 0, sizeof(ClearLoginStatusChangeDelegate_Params));
	memcpy(&ClearLoginStatusChangeDelegate_Params.LoginStatusDelegate, &LoginStatusDelegate, sizeof(LoginStatusDelegate));
	ClearLoginStatusChangeDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnClearLoginStatusChangeDelegate, &ClearLoginStatusChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddLoginStatusChangeDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LoginStatusDelegate            (CPF_Parm | CPF_NeedCtorLink)
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlineSubsystemSteamworks::AddLoginStatusChangeDelegate(const struct FScriptDelegate& LoginStatusDelegate, uint8_t LocalUserNum)
{
	static UFunction* uFnAddLoginStatusChangeDelegate = nullptr;

	if (!uFnAddLoginStatusChangeDelegate)
	{
		uFnAddLoginStatusChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddLoginStatusChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execAddLoginStatusChangeDelegate_Params AddLoginStatusChangeDelegate_Params;
	memset(&AddLoginStatusChangeDelegate_Params, 0, sizeof(AddLoginStatusChangeDelegate_Params));
	memcpy(&AddLoginStatusChangeDelegate_Params.LoginStatusDelegate, &LoginStatusDelegate, sizeof(LoginStatusDelegate));
	AddLoginStatusChangeDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnAddLoginStatusChangeDelegate, &AddLoginStatusChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnLoginStatusChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// ELoginStatus                   NewStatus                      (CPF_Parm)
// struct FUniqueNetId            NewId                          (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::OnLoginStatusChange(ELoginStatus NewStatus, const struct FUniqueNetId& NewId)
{
	static UFunction* uFnOnLoginStatusChange = nullptr;

	if (!uFnOnLoginStatusChange)
	{
		uFnOnLoginStatusChange = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnLoginStatusChange");
	}

	UOnlineSubsystemSteamworks_execOnLoginStatusChange_Params OnLoginStatusChange_Params;
	memset(&OnLoginStatusChange_Params, 0, sizeof(OnLoginStatusChange_Params));
	OnLoginStatusChange_Params.NewStatus = static_cast<uint8_t>(NewStatus);
	memcpy(&OnLoginStatusChange_Params.NewId, &NewId, sizeof(NewId));

	this->ProcessEvent(uFnOnLoginStatusChange, &OnLoginStatusChange_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearLoginChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LoginDelegate                  (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearLoginChangeDelegate(const struct FScriptDelegate& LoginDelegate)
{
	static UFunction* uFnClearLoginChangeDelegate = nullptr;

	if (!uFnClearLoginChangeDelegate)
	{
		uFnClearLoginChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearLoginChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execClearLoginChangeDelegate_Params ClearLoginChangeDelegate_Params;
	memset(&ClearLoginChangeDelegate_Params, 0, sizeof(ClearLoginChangeDelegate_Params));
	memcpy(&ClearLoginChangeDelegate_Params.LoginDelegate, &LoginDelegate, sizeof(LoginDelegate));

	this->ProcessEvent(uFnClearLoginChangeDelegate, &ClearLoginChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddLoginChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LoginDelegate                  (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddLoginChangeDelegate(const struct FScriptDelegate& LoginDelegate)
{
	static UFunction* uFnAddLoginChangeDelegate = nullptr;

	if (!uFnAddLoginChangeDelegate)
	{
		uFnAddLoginChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddLoginChangeDelegate");
	}

	UOnlineSubsystemSteamworks_execAddLoginChangeDelegate_Params AddLoginChangeDelegate_Params;
	memset(&AddLoginChangeDelegate_Params, 0, sizeof(AddLoginChangeDelegate_Params));
	memcpy(&AddLoginChangeDelegate_Params.LoginDelegate, &LoginDelegate, sizeof(LoginDelegate));

	this->ProcessEvent(uFnAddLoginChangeDelegate, &AddLoginChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearUserSignInCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UserSignInCompleteDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearUserSignInCompleteDelegate(const struct FScriptDelegate& UserSignInCompleteDelegate)
{
	static UFunction* uFnClearUserSignInCompleteDelegate = nullptr;

	if (!uFnClearUserSignInCompleteDelegate)
	{
		uFnClearUserSignInCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearUserSignInCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearUserSignInCompleteDelegate_Params ClearUserSignInCompleteDelegate_Params;
	memset(&ClearUserSignInCompleteDelegate_Params, 0, sizeof(ClearUserSignInCompleteDelegate_Params));
	memcpy(&ClearUserSignInCompleteDelegate_Params.UserSignInCompleteDelegate, &UserSignInCompleteDelegate, sizeof(UserSignInCompleteDelegate));

	this->ProcessEvent(uFnClearUserSignInCompleteDelegate, &ClearUserSignInCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddUserSignInCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UserSignInCompleteDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddUserSignInCompleteDelegate(const struct FScriptDelegate& UserSignInCompleteDelegate)
{
	static UFunction* uFnAddUserSignInCompleteDelegate = nullptr;

	if (!uFnAddUserSignInCompleteDelegate)
	{
		uFnAddUserSignInCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddUserSignInCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddUserSignInCompleteDelegate_Params AddUserSignInCompleteDelegate_Params;
	memset(&AddUserSignInCompleteDelegate_Params, 0, sizeof(AddUserSignInCompleteDelegate_Params));
	memcpy(&AddUserSignInCompleteDelegate_Params.UserSignInCompleteDelegate, &UserSignInCompleteDelegate, sizeof(UserSignInCompleteDelegate));

	this->ProcessEvent(uFnAddUserSignInCompleteDelegate, &AddUserSignInCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearUserSwitchCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UserSwitchCompleteDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearUserSwitchCompleteDelegate(const struct FScriptDelegate& UserSwitchCompleteDelegate)
{
	static UFunction* uFnClearUserSwitchCompleteDelegate = nullptr;

	if (!uFnClearUserSwitchCompleteDelegate)
	{
		uFnClearUserSwitchCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearUserSwitchCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execClearUserSwitchCompleteDelegate_Params ClearUserSwitchCompleteDelegate_Params;
	memset(&ClearUserSwitchCompleteDelegate_Params, 0, sizeof(ClearUserSwitchCompleteDelegate_Params));
	memcpy(&ClearUserSwitchCompleteDelegate_Params.UserSwitchCompleteDelegate, &UserSwitchCompleteDelegate, sizeof(UserSwitchCompleteDelegate));

	this->ProcessEvent(uFnClearUserSwitchCompleteDelegate, &ClearUserSwitchCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddUserSwitchCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UserSwitchCompleteDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddUserSwitchCompleteDelegate(const struct FScriptDelegate& UserSwitchCompleteDelegate)
{
	static UFunction* uFnAddUserSwitchCompleteDelegate = nullptr;

	if (!uFnAddUserSwitchCompleteDelegate)
	{
		uFnAddUserSwitchCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddUserSwitchCompleteDelegate");
	}

	UOnlineSubsystemSteamworks_execAddUserSwitchCompleteDelegate_Params AddUserSwitchCompleteDelegate_Params;
	memset(&AddUserSwitchCompleteDelegate_Params, 0, sizeof(AddUserSwitchCompleteDelegate_Params));
	memcpy(&AddUserSwitchCompleteDelegate_Params.UserSwitchCompleteDelegate, &UserSwitchCompleteDelegate, sizeof(UserSwitchCompleteDelegate));

	this->ProcessEvent(uFnAddUserSwitchCompleteDelegate, &AddUserSwitchCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetPrimaryPlayerGamepadToLastInput
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemSteamworks::SetPrimaryPlayerGamepadToLastInput()
{
	static UFunction* uFnSetPrimaryPlayerGamepadToLastInput = nullptr;

	if (!uFnSetPrimaryPlayerGamepadToLastInput)
	{
		uFnSetPrimaryPlayerGamepadToLastInput = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetPrimaryPlayerGamepadToLastInput");
	}

	UOnlineSubsystemSteamworks_execSetPrimaryPlayerGamepadToLastInput_Params SetPrimaryPlayerGamepadToLastInput_Params;
	memset(&SetPrimaryPlayerGamepadToLastInput_Params, 0, sizeof(SetPrimaryPlayerGamepadToLastInput_Params));

	this->ProcessEvent(uFnSetPrimaryPlayerGamepadToLastInput, &SetPrimaryPlayerGamepadToLastInput_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsMuted
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::IsMuted(uint8_t LocalUserNum, const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnIsMuted = nullptr;

	if (!uFnIsMuted)
	{
		uFnIsMuted = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsMuted");
	}

	UOnlineSubsystemSteamworks_execIsMuted_Params IsMuted_Params;
	memset(&IsMuted_Params, 0, sizeof(IsMuted_Params));
	IsMuted_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&IsMuted_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	this->ProcessEvent(uFnIsMuted, &IsMuted_Params, nullptr);

	return IsMuted_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AreAnyFriends
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class TArray<struct FFriendsQuery> Query                          (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::AreAnyFriends(uint8_t LocalUserNum, class TArray<struct FFriendsQuery>& outQuery)
{
	static UFunction* uFnAreAnyFriends = nullptr;

	if (!uFnAreAnyFriends)
	{
		uFnAreAnyFriends = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AreAnyFriends");
	}

	UOnlineSubsystemSteamworks_execAreAnyFriends_Params AreAnyFriends_Params;
	memset(&AreAnyFriends_Params, 0, sizeof(AreAnyFriends_Params));
	AreAnyFriends_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AreAnyFriends_Params.Query, &outQuery, sizeof(outQuery));

	uFnAreAnyFriends->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAreAnyFriends, &AreAnyFriends_Params, nullptr);
	uFnAreAnyFriends->FunctionFlags |= 0x400;

	memcpy(&outQuery, &AreAnyFriends_Params.Query, sizeof(AreAnyFriends_Params.Query));

	return AreAnyFriends_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsFriend
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::IsFriend(uint8_t LocalUserNum, const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnIsFriend = nullptr;

	if (!uFnIsFriend)
	{
		uFnIsFriend = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsFriend");
	}

	UOnlineSubsystemSteamworks_execIsFriend_Params IsFriend_Params;
	memset(&IsFriend_Params, 0, sizeof(IsFriend_Params));
	IsFriend_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&IsFriend_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	uFnIsFriend->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnIsFriend, &IsFriend_Params, nullptr);
	uFnIsFriend->FunctionFlags |= 0x400;

	return IsFriend_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RequestRestrictedFeatureMessaging
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// EFeaturePrivilege              RestrictedFeature              (CPF_Parm)

void UOnlineSubsystemSteamworks::RequestRestrictedFeatureMessaging(uint8_t LocalUserNum, EFeaturePrivilege RestrictedFeature)
{
	static UFunction* uFnRequestRestrictedFeatureMessaging = nullptr;

	if (!uFnRequestRestrictedFeatureMessaging)
	{
		uFnRequestRestrictedFeatureMessaging = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.RequestRestrictedFeatureMessaging");
	}

	UOnlineSubsystemSteamworks_execRequestRestrictedFeatureMessaging_Params RequestRestrictedFeatureMessaging_Params;
	memset(&RequestRestrictedFeatureMessaging_Params, 0, sizeof(RequestRestrictedFeatureMessaging_Params));
	RequestRestrictedFeatureMessaging_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	RequestRestrictedFeatureMessaging_Params.RestrictedFeature = static_cast<uint8_t>(RestrictedFeature);

	this->ProcessEvent(uFnRequestRestrictedFeatureMessaging, &RequestRestrictedFeatureMessaging_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanUploadFitnessData
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlineSubsystemSteamworks::CanUploadFitnessData(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanUploadFitnessData = nullptr;

	if (!uFnCanUploadFitnessData)
	{
		uFnCanUploadFitnessData = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanUploadFitnessData");
	}

	UOnlineSubsystemSteamworks_execCanUploadFitnessData_Params CanUploadFitnessData_Params;
	memset(&CanUploadFitnessData_Params, 0, sizeof(CanUploadFitnessData_Params));
	CanUploadFitnessData_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanUploadFitnessData_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanUploadFitnessData_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanUploadFitnessData_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanUploadFitnessData, &CanUploadFitnessData_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanUploadFitnessData_Params.PrivilegeLevelHint);

	return CanUploadFitnessData_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanShareKinectContent
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlineSubsystemSteamworks::CanShareKinectContent(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanShareKinectContent = nullptr;

	if (!uFnCanShareKinectContent)
	{
		uFnCanShareKinectContent = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanShareKinectContent");
	}

	UOnlineSubsystemSteamworks_execCanShareKinectContent_Params CanShareKinectContent_Params;
	memset(&CanShareKinectContent_Params, 0, sizeof(CanShareKinectContent_Params));
	CanShareKinectContent_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanShareKinectContent_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanShareKinectContent_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanShareKinectContent_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanShareKinectContent, &CanShareKinectContent_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanShareKinectContent_Params.PrivilegeLevelHint);

	return CanShareKinectContent_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanShareWithSocialNetwork
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlineSubsystemSteamworks::CanShareWithSocialNetwork(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanShareWithSocialNetwork = nullptr;

	if (!uFnCanShareWithSocialNetwork)
	{
		uFnCanShareWithSocialNetwork = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanShareWithSocialNetwork");
	}

	UOnlineSubsystemSteamworks_execCanShareWithSocialNetwork_Params CanShareWithSocialNetwork_Params;
	memset(&CanShareWithSocialNetwork_Params, 0, sizeof(CanShareWithSocialNetwork_Params));
	CanShareWithSocialNetwork_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanShareWithSocialNetwork_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanShareWithSocialNetwork_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanShareWithSocialNetwork_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanShareWithSocialNetwork, &CanShareWithSocialNetwork_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanShareWithSocialNetwork_Params.PrivilegeLevelHint);

	return CanShareWithSocialNetwork_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanBrowseInternet
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlineSubsystemSteamworks::CanBrowseInternet(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanBrowseInternet = nullptr;

	if (!uFnCanBrowseInternet)
	{
		uFnCanBrowseInternet = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanBrowseInternet");
	}

	UOnlineSubsystemSteamworks_execCanBrowseInternet_Params CanBrowseInternet_Params;
	memset(&CanBrowseInternet_Params, 0, sizeof(CanBrowseInternet_Params));
	CanBrowseInternet_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanBrowseInternet_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanBrowseInternet_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanBrowseInternet_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanBrowseInternet, &CanBrowseInternet_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanBrowseInternet_Params.PrivilegeLevelHint);

	return CanBrowseInternet_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanAccessPremiumVideoContent
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlineSubsystemSteamworks::CanAccessPremiumVideoContent(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanAccessPremiumVideoContent = nullptr;

	if (!uFnCanAccessPremiumVideoContent)
	{
		uFnCanAccessPremiumVideoContent = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanAccessPremiumVideoContent");
	}

	UOnlineSubsystemSteamworks_execCanAccessPremiumVideoContent_Params CanAccessPremiumVideoContent_Params;
	memset(&CanAccessPremiumVideoContent_Params, 0, sizeof(CanAccessPremiumVideoContent_Params));
	CanAccessPremiumVideoContent_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanAccessPremiumVideoContent_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanAccessPremiumVideoContent_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanAccessPremiumVideoContent_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanAccessPremiumVideoContent, &CanAccessPremiumVideoContent_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanAccessPremiumVideoContent_Params.PrivilegeLevelHint);

	return CanAccessPremiumVideoContent_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanAccessPremiumContent
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlineSubsystemSteamworks::CanAccessPremiumContent(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanAccessPremiumContent = nullptr;

	if (!uFnCanAccessPremiumContent)
	{
		uFnCanAccessPremiumContent = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanAccessPremiumContent");
	}

	UOnlineSubsystemSteamworks_execCanAccessPremiumContent_Params CanAccessPremiumContent_Params;
	memset(&CanAccessPremiumContent_Params, 0, sizeof(CanAccessPremiumContent_Params));
	CanAccessPremiumContent_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanAccessPremiumContent_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanAccessPremiumContent_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanAccessPremiumContent_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanAccessPremiumContent, &CanAccessPremiumContent_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanAccessPremiumContent_Params.PrivilegeLevelHint);

	return CanAccessPremiumContent_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanUseCloudStorage
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlineSubsystemSteamworks::CanUseCloudStorage(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanUseCloudStorage = nullptr;

	if (!uFnCanUseCloudStorage)
	{
		uFnCanUseCloudStorage = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanUseCloudStorage");
	}

	UOnlineSubsystemSteamworks_execCanUseCloudStorage_Params CanUseCloudStorage_Params;
	memset(&CanUseCloudStorage_Params, 0, sizeof(CanUseCloudStorage_Params));
	CanUseCloudStorage_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanUseCloudStorage_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanUseCloudStorage_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanUseCloudStorage_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanUseCloudStorage, &CanUseCloudStorage_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanUseCloudStorage_Params.PrivilegeLevelHint);

	return CanUseCloudStorage_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanRecordDVRClips
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlineSubsystemSteamworks::CanRecordDVRClips(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanRecordDVRClips = nullptr;

	if (!uFnCanRecordDVRClips)
	{
		uFnCanRecordDVRClips = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanRecordDVRClips");
	}

	UOnlineSubsystemSteamworks_execCanRecordDVRClips_Params CanRecordDVRClips_Params;
	memset(&CanRecordDVRClips_Params, 0, sizeof(CanRecordDVRClips_Params));
	CanRecordDVRClips_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanRecordDVRClips_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanRecordDVRClips_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanRecordDVRClips_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanRecordDVRClips, &CanRecordDVRClips_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanRecordDVRClips_Params.PrivilegeLevelHint);

	return CanRecordDVRClips_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanShowPresenceInformation
// [0x00424003] (FUNC_Final | FUNC_Defined | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlineSubsystemSteamworks::CanShowPresenceInformation(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanShowPresenceInformation = nullptr;

	if (!uFnCanShowPresenceInformation)
	{
		uFnCanShowPresenceInformation = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanShowPresenceInformation");
	}

	UOnlineSubsystemSteamworks_execCanShowPresenceInformation_Params CanShowPresenceInformation_Params;
	memset(&CanShowPresenceInformation_Params, 0, sizeof(CanShowPresenceInformation_Params));
	CanShowPresenceInformation_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanShowPresenceInformation_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanShowPresenceInformation_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanShowPresenceInformation_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanShowPresenceInformation, &CanShowPresenceInformation_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanShowPresenceInformation_Params.PrivilegeLevelHint);

	return CanShowPresenceInformation_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanViewPlayerProfiles
// [0x00424003] (FUNC_Final | FUNC_Defined | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlineSubsystemSteamworks::CanViewPlayerProfiles(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanViewPlayerProfiles = nullptr;

	if (!uFnCanViewPlayerProfiles)
	{
		uFnCanViewPlayerProfiles = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanViewPlayerProfiles");
	}

	UOnlineSubsystemSteamworks_execCanViewPlayerProfiles_Params CanViewPlayerProfiles_Params;
	memset(&CanViewPlayerProfiles_Params, 0, sizeof(CanViewPlayerProfiles_Params));
	CanViewPlayerProfiles_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanViewPlayerProfiles_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanViewPlayerProfiles_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanViewPlayerProfiles_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanViewPlayerProfiles, &CanViewPlayerProfiles_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanViewPlayerProfiles_Params.PrivilegeLevelHint);

	return CanViewPlayerProfiles_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanPurchaseContent
// [0x00424003] (FUNC_Final | FUNC_Defined | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlineSubsystemSteamworks::CanPurchaseContent(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanPurchaseContent = nullptr;

	if (!uFnCanPurchaseContent)
	{
		uFnCanPurchaseContent = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanPurchaseContent");
	}

	UOnlineSubsystemSteamworks_execCanPurchaseContent_Params CanPurchaseContent_Params;
	memset(&CanPurchaseContent_Params, 0, sizeof(CanPurchaseContent_Params));
	CanPurchaseContent_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanPurchaseContent_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanPurchaseContent_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanPurchaseContent_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanPurchaseContent, &CanPurchaseContent_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanPurchaseContent_Params.PrivilegeLevelHint);

	return CanPurchaseContent_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanDownloadUserContent
// [0x00424003] (FUNC_Final | FUNC_Defined | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlineSubsystemSteamworks::CanDownloadUserContent(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanDownloadUserContent = nullptr;

	if (!uFnCanDownloadUserContent)
	{
		uFnCanDownloadUserContent = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanDownloadUserContent");
	}

	UOnlineSubsystemSteamworks_execCanDownloadUserContent_Params CanDownloadUserContent_Params;
	memset(&CanDownloadUserContent_Params, 0, sizeof(CanDownloadUserContent_Params));
	CanDownloadUserContent_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanDownloadUserContent_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanDownloadUserContent_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanDownloadUserContent_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanDownloadUserContent, &CanDownloadUserContent_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanDownloadUserContent_Params.PrivilegeLevelHint);

	return CanDownloadUserContent_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanShareUserCreatedContent
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlineSubsystemSteamworks::CanShareUserCreatedContent(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanShareUserCreatedContent = nullptr;

	if (!uFnCanShareUserCreatedContent)
	{
		uFnCanShareUserCreatedContent = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanShareUserCreatedContent");
	}

	UOnlineSubsystemSteamworks_execCanShareUserCreatedContent_Params CanShareUserCreatedContent_Params;
	memset(&CanShareUserCreatedContent_Params, 0, sizeof(CanShareUserCreatedContent_Params));
	CanShareUserCreatedContent_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanShareUserCreatedContent_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanShareUserCreatedContent_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanShareUserCreatedContent_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanShareUserCreatedContent, &CanShareUserCreatedContent_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanShareUserCreatedContent_Params.PrivilegeLevelHint);

	return CanShareUserCreatedContent_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanCommunicateVoice
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlineSubsystemSteamworks::CanCommunicateVoice(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanCommunicateVoice = nullptr;

	if (!uFnCanCommunicateVoice)
	{
		uFnCanCommunicateVoice = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanCommunicateVoice");
	}

	UOnlineSubsystemSteamworks_execCanCommunicateVoice_Params CanCommunicateVoice_Params;
	memset(&CanCommunicateVoice_Params, 0, sizeof(CanCommunicateVoice_Params));
	CanCommunicateVoice_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanCommunicateVoice_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanCommunicateVoice_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanCommunicateVoice_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanCommunicateVoice, &CanCommunicateVoice_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanCommunicateVoice_Params.PrivilegeLevelHint);

	return CanCommunicateVoice_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanCommunicateVideo
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlineSubsystemSteamworks::CanCommunicateVideo(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanCommunicateVideo = nullptr;

	if (!uFnCanCommunicateVideo)
	{
		uFnCanCommunicateVideo = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanCommunicateVideo");
	}

	UOnlineSubsystemSteamworks_execCanCommunicateVideo_Params CanCommunicateVideo_Params;
	memset(&CanCommunicateVideo_Params, 0, sizeof(CanCommunicateVideo_Params));
	CanCommunicateVideo_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanCommunicateVideo_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanCommunicateVideo_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanCommunicateVideo_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanCommunicateVideo, &CanCommunicateVideo_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanCommunicateVideo_Params.PrivilegeLevelHint);

	return CanCommunicateVideo_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanCommunicateText
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlineSubsystemSteamworks::CanCommunicateText(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanCommunicateText = nullptr;

	if (!uFnCanCommunicateText)
	{
		uFnCanCommunicateText = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanCommunicateText");
	}

	UOnlineSubsystemSteamworks_execCanCommunicateText_Params CanCommunicateText_Params;
	memset(&CanCommunicateText_Params, 0, sizeof(CanCommunicateText_Params));
	CanCommunicateText_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanCommunicateText_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanCommunicateText_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanCommunicateText_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanCommunicateText, &CanCommunicateText_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanCommunicateText_Params.PrivilegeLevelHint);

	return CanCommunicateText_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanCommunicate
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// EFeaturePrivilegeLevel         ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// ECommunicationMethod           CommMethod                     (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)

EFeaturePrivilegeLevel UOnlineSubsystemSteamworks::CanCommunicate(uint8_t LocalUserNum, ECommunicationMethod CommMethod, bool optionalBAttemptToResolve)
{
	static UFunction* uFnCanCommunicate = nullptr;

	if (!uFnCanCommunicate)
	{
		uFnCanCommunicate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanCommunicate");
	}

	UOnlineSubsystemSteamworks_execCanCommunicate_Params CanCommunicate_Params;
	memset(&CanCommunicate_Params, 0, sizeof(CanCommunicate_Params));
	CanCommunicate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanCommunicate_Params.CommMethod = static_cast<uint8_t>(CommMethod);
	CanCommunicate_Params.bAttemptToResolve = optionalBAttemptToResolve;

	uFnCanCommunicate->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnCanCommunicate, &CanCommunicate_Params, nullptr);
	uFnCanCommunicate->FunctionFlags |= 0x400;

	return static_cast<EFeaturePrivilegeLevel>(CanCommunicate_Params.ReturnValue);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanPlayOnline
// [0x00424401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlineSubsystemSteamworks::CanPlayOnline(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanPlayOnline = nullptr;

	if (!uFnCanPlayOnline)
	{
		uFnCanPlayOnline = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanPlayOnline");
	}

	UOnlineSubsystemSteamworks_execCanPlayOnline_Params CanPlayOnline_Params;
	memset(&CanPlayOnline_Params, 0, sizeof(CanPlayOnline_Params));
	CanPlayOnline_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanPlayOnline_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanPlayOnline_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanPlayOnline_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	uFnCanPlayOnline->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnCanPlayOnline, &CanPlayOnline_Params, nullptr);
	uFnCanPlayOnline->FunctionFlags |= 0x400;

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanPlayOnline_Params.PrivilegeLevelHint);

	return CanPlayOnline_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetPlayerNickname
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// uint8_t                        LocalUserNum                   (CPF_Parm)

class FString UOnlineSubsystemSteamworks::GetPlayerNickname(uint8_t LocalUserNum)
{
	static UFunction* uFnGetPlayerNickname = nullptr;

	if (!uFnGetPlayerNickname)
	{
		uFnGetPlayerNickname = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetPlayerNickname");
	}

	UOnlineSubsystemSteamworks_execGetPlayerNickname_Params GetPlayerNickname_Params;
	memset(&GetPlayerNickname_Params, 0, sizeof(GetPlayerNickname_Params));
	GetPlayerNickname_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnGetPlayerNickname, &GetPlayerNickname_Params, nullptr);

	return GetPlayerNickname_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetUniquePlayerId
// [0x00420003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemSteamworks::GetUniquePlayerId(uint8_t LocalUserNum, struct FUniqueNetId& outPlayerID)
{
	static UFunction* uFnGetUniquePlayerId = nullptr;

	if (!uFnGetUniquePlayerId)
	{
		uFnGetUniquePlayerId = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetUniquePlayerId");
	}

	UOnlineSubsystemSteamworks_execGetUniquePlayerId_Params GetUniquePlayerId_Params;
	memset(&GetUniquePlayerId_Params, 0, sizeof(GetUniquePlayerId_Params));
	GetUniquePlayerId_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&GetUniquePlayerId_Params.PlayerID, &outPlayerID, sizeof(outPlayerID));

	this->ProcessEvent(uFnGetUniquePlayerId, &GetUniquePlayerId_Params, nullptr);

	memcpy(&outPlayerID, &GetUniquePlayerId_Params.PlayerID, sizeof(GetUniquePlayerId_Params.PlayerID));

	return GetUniquePlayerId_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsGuestLogin
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineSubsystemSteamworks::IsGuestLogin(uint8_t LocalUserNum)
{
	static UFunction* uFnIsGuestLogin = nullptr;

	if (!uFnIsGuestLogin)
	{
		uFnIsGuestLogin = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsGuestLogin");
	}

	UOnlineSubsystemSteamworks_execIsGuestLogin_Params IsGuestLogin_Params;
	memset(&IsGuestLogin_Params, 0, sizeof(IsGuestLogin_Params));
	IsGuestLogin_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnIsGuestLogin, &IsGuestLogin_Params, nullptr);

	return IsGuestLogin_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetLoginStatus
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// ELoginStatus                   ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

ELoginStatus UOnlineSubsystemSteamworks::GetLoginStatus(uint8_t LocalUserNum)
{
	static UFunction* uFnGetLoginStatus = nullptr;

	if (!uFnGetLoginStatus)
	{
		uFnGetLoginStatus = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.GetLoginStatus");
	}

	UOnlineSubsystemSteamworks_execGetLoginStatus_Params GetLoginStatus_Params;
	memset(&GetLoginStatus_Params, 0, sizeof(GetLoginStatus_Params));
	GetLoginStatus_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnGetLoginStatus->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetLoginStatus, &GetLoginStatus_Params, nullptr);
	uFnGetLoginStatus->FunctionFlags |= 0x400;

	return static_cast<ELoginStatus>(GetLoginStatus_Params.ReturnValue);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearLogoutCompletedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         LogoutDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearLogoutCompletedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& LogoutDelegate)
{
	static UFunction* uFnClearLogoutCompletedDelegate = nullptr;

	if (!uFnClearLogoutCompletedDelegate)
	{
		uFnClearLogoutCompletedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearLogoutCompletedDelegate");
	}

	UOnlineSubsystemSteamworks_execClearLogoutCompletedDelegate_Params ClearLogoutCompletedDelegate_Params;
	memset(&ClearLogoutCompletedDelegate_Params, 0, sizeof(ClearLogoutCompletedDelegate_Params));
	ClearLogoutCompletedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearLogoutCompletedDelegate_Params.LogoutDelegate, &LogoutDelegate, sizeof(LogoutDelegate));

	this->ProcessEvent(uFnClearLogoutCompletedDelegate, &ClearLogoutCompletedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddLogoutCompletedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         LogoutDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddLogoutCompletedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& LogoutDelegate)
{
	static UFunction* uFnAddLogoutCompletedDelegate = nullptr;

	if (!uFnAddLogoutCompletedDelegate)
	{
		uFnAddLogoutCompletedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddLogoutCompletedDelegate");
	}

	UOnlineSubsystemSteamworks_execAddLogoutCompletedDelegate_Params AddLogoutCompletedDelegate_Params;
	memset(&AddLogoutCompletedDelegate_Params, 0, sizeof(AddLogoutCompletedDelegate_Params));
	AddLogoutCompletedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddLogoutCompletedDelegate_Params.LogoutDelegate, &LogoutDelegate, sizeof(LogoutDelegate));

	this->ProcessEvent(uFnAddLogoutCompletedDelegate, &AddLogoutCompletedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnLogoutCompleted
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineSubsystemSteamworks::OnLogoutCompleted(bool bWasSuccessful)
{
	static UFunction* uFnOnLogoutCompleted = nullptr;

	if (!uFnOnLogoutCompleted)
	{
		uFnOnLogoutCompleted = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnLogoutCompleted");
	}

	UOnlineSubsystemSteamworks_execOnLogoutCompleted_Params OnLogoutCompleted_Params;
	memset(&OnLogoutCompleted_Params, 0, sizeof(OnLogoutCompleted_Params));
	OnLogoutCompleted_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnLogoutCompleted, &OnLogoutCompleted_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.Logout
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineSubsystemSteamworks::Logout(uint8_t LocalUserNum)
{
	static UFunction* uFnLogout = nullptr;

	if (!uFnLogout)
	{
		uFnLogout = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.Logout");
	}

	UOnlineSubsystemSteamworks_execLogout_Params Logout_Params;
	memset(&Logout_Params, 0, sizeof(Logout_Params));
	Logout_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnLogout, &Logout_Params, nullptr);

	return Logout_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearLoginFailedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         LoginFailedDelegate            (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::ClearLoginFailedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& LoginFailedDelegate)
{
	static UFunction* uFnClearLoginFailedDelegate = nullptr;

	if (!uFnClearLoginFailedDelegate)
	{
		uFnClearLoginFailedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ClearLoginFailedDelegate");
	}

	UOnlineSubsystemSteamworks_execClearLoginFailedDelegate_Params ClearLoginFailedDelegate_Params;
	memset(&ClearLoginFailedDelegate_Params, 0, sizeof(ClearLoginFailedDelegate_Params));
	ClearLoginFailedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearLoginFailedDelegate_Params.LoginFailedDelegate, &LoginFailedDelegate, sizeof(LoginFailedDelegate));

	this->ProcessEvent(uFnClearLoginFailedDelegate, &ClearLoginFailedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddLoginFailedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         LoginFailedDelegate            (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddLoginFailedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& LoginFailedDelegate)
{
	static UFunction* uFnAddLoginFailedDelegate = nullptr;

	if (!uFnAddLoginFailedDelegate)
	{
		uFnAddLoginFailedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddLoginFailedDelegate");
	}

	UOnlineSubsystemSteamworks_execAddLoginFailedDelegate_Params AddLoginFailedDelegate_Params;
	memset(&AddLoginFailedDelegate_Params, 0, sizeof(AddLoginFailedDelegate_Params));
	AddLoginFailedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddLoginFailedDelegate_Params.LoginFailedDelegate, &LoginFailedDelegate, sizeof(LoginFailedDelegate));

	this->ProcessEvent(uFnAddLoginFailedDelegate, &AddLoginFailedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnLoginFailed
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// EOnlineServerConnectionStatus  ErrorCode                      (CPF_Parm)

void UOnlineSubsystemSteamworks::OnLoginFailed(uint8_t LocalUserNum, EOnlineServerConnectionStatus ErrorCode)
{
	static UFunction* uFnOnLoginFailed = nullptr;

	if (!uFnOnLoginFailed)
	{
		uFnOnLoginFailed = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnLoginFailed");
	}

	UOnlineSubsystemSteamworks_execOnLoginFailed_Params OnLoginFailed_Params;
	memset(&OnLoginFailed_Params, 0, sizeof(OnLoginFailed_Params));
	OnLoginFailed_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	OnLoginFailed_Params.ErrorCode = static_cast<uint8_t>(ErrorCode);

	this->ProcessEvent(uFnOnLoginFailed, &OnLoginFailed_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AutoLogin
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemSteamworks::AutoLogin()
{
	static UFunction* uFnAutoLogin = nullptr;

	if (!uFnAutoLogin)
	{
		uFnAutoLogin = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AutoLogin");
	}

	UOnlineSubsystemSteamworks_execAutoLogin_Params AutoLogin_Params;
	memset(&AutoLogin_Params, 0, sizeof(AutoLogin_Params));

	uFnAutoLogin->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAutoLogin, &AutoLogin_Params, nullptr);
	uFnAutoLogin->FunctionFlags |= 0x400;

	return AutoLogin_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.Login
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  LoginName                      (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Password                       (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWantsLocalOnly                (CPF_OptionalParm | CPF_Parm)

bool UOnlineSubsystemSteamworks::Login(uint8_t LocalUserNum, const class FString& LoginName, const class FString& Password, bool optionalBWantsLocalOnly)
{
	static UFunction* uFnLogin = nullptr;

	if (!uFnLogin)
	{
		uFnLogin = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.Login");
	}

	UOnlineSubsystemSteamworks_execLogin_Params Login_Params;
	memset(&Login_Params, 0, sizeof(Login_Params));
	Login_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&Login_Params.LoginName, &LoginName, sizeof(LoginName));
	memcpy(&Login_Params.Password, &Password, sizeof(Password));
	Login_Params.bWantsLocalOnly = optionalBWantsLocalOnly;

	uFnLogin->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnLogin, &Login_Params, nullptr);
	uFnLogin->FunctionFlags |= 0x400;

	return Login_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetKickPlayerDialogActive
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       Active                         (CPF_Parm)

void UOnlineSubsystemSteamworks::SetKickPlayerDialogActive(bool Active)
{
	static UFunction* uFnSetKickPlayerDialogActive = nullptr;

	if (!uFnSetKickPlayerDialogActive)
	{
		uFnSetKickPlayerDialogActive = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetKickPlayerDialogActive");
	}

	UOnlineSubsystemSteamworks_execSetKickPlayerDialogActive_Params SetKickPlayerDialogActive_Params;
	memset(&SetKickPlayerDialogActive_Params, 0, sizeof(SetKickPlayerDialogActive_Params));
	SetKickPlayerDialogActive_Params.Active = Active;

	this->ProcessEvent(uFnSetKickPlayerDialogActive, &SetKickPlayerDialogActive_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsUserSwitchActive
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemSteamworks::IsUserSwitchActive()
{
	static UFunction* uFnIsUserSwitchActive = nullptr;

	if (!uFnIsUserSwitchActive)
	{
		uFnIsUserSwitchActive = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.IsUserSwitchActive");
	}

	UOnlineSubsystemSteamworks_execIsUserSwitchActive_Params IsUserSwitchActive_Params;
	memset(&IsUserSwitchActive_Params, 0, sizeof(IsUserSwitchActive_Params));

	this->ProcessEvent(uFnIsUserSwitchActive, &IsUserSwitchActive_Params, nullptr);

	return IsUserSwitchActive_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetKickPreviousUser
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlineSubsystemSteamworks::SetKickPreviousUser(uint8_t LocalUserNum)
{
	static UFunction* uFnSetKickPreviousUser = nullptr;

	if (!uFnSetKickPreviousUser)
	{
		uFnSetKickPreviousUser = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SetKickPreviousUser");
	}

	UOnlineSubsystemSteamworks_execSetKickPreviousUser_Params SetKickPreviousUser_Params;
	memset(&SetKickPreviousUser_Params, 0, sizeof(SetKickPreviousUser_Params));
	SetKickPreviousUser_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnSetKickPreviousUser, &SetKickPreviousUser_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SupportInGameLogin
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemSteamworks::SupportInGameLogin()
{
	static UFunction* uFnSupportInGameLogin = nullptr;

	if (!uFnSupportInGameLogin)
	{
		uFnSupportInGameLogin = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.SupportInGameLogin");
	}

	UOnlineSubsystemSteamworks_execSupportInGameLogin_Params SupportInGameLogin_Params;
	memset(&SupportInGameLogin_Params, 0, sizeof(SupportInGameLogin_Params));

	this->ProcessEvent(uFnSupportInGameLogin, &SupportInGameLogin_Params, nullptr);

	return SupportInGameLogin_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowControllerUI
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemSteamworks::ShowControllerUI()
{
	static UFunction* uFnShowControllerUI = nullptr;

	if (!uFnShowControllerUI)
	{
		uFnShowControllerUI = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowControllerUI");
	}

	UOnlineSubsystemSteamworks_execShowControllerUI_Params ShowControllerUI_Params;
	memset(&ShowControllerUI_Params, 0, sizeof(ShowControllerUI_Params));

	this->ProcessEvent(uFnShowControllerUI, &ShowControllerUI_Params, nullptr);

	return ShowControllerUI_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowLoginUIForOrphanedUser
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineSubsystemSteamworks::ShowLoginUIForOrphanedUser(uint8_t LocalUserNum)
{
	static UFunction* uFnShowLoginUIForOrphanedUser = nullptr;

	if (!uFnShowLoginUIForOrphanedUser)
	{
		uFnShowLoginUIForOrphanedUser = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowLoginUIForOrphanedUser");
	}

	UOnlineSubsystemSteamworks_execShowLoginUIForOrphanedUser_Params ShowLoginUIForOrphanedUser_Params;
	memset(&ShowLoginUIForOrphanedUser_Params, 0, sizeof(ShowLoginUIForOrphanedUser_Params));
	ShowLoginUIForOrphanedUser_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnShowLoginUIForOrphanedUser, &ShowLoginUIForOrphanedUser_Params, nullptr);

	return ShowLoginUIForOrphanedUser_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowLoginUI
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bShowOnlineOnly                (CPF_OptionalParm | CPF_Parm)

bool UOnlineSubsystemSteamworks::ShowLoginUI(uint8_t LocalUserNum, bool optionalBShowOnlineOnly)
{
	static UFunction* uFnShowLoginUI = nullptr;

	if (!uFnShowLoginUI)
	{
		uFnShowLoginUI = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.ShowLoginUI");
	}

	UOnlineSubsystemSteamworks_execShowLoginUI_Params ShowLoginUI_Params;
	memset(&ShowLoginUI_Params, 0, sizeof(ShowLoginUI_Params));
	ShowLoginUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ShowLoginUI_Params.bShowOnlineOnly = optionalBShowOnlineOnly;

	this->ProcessEvent(uFnShowLoginUI, &ShowLoginUI_Params, nullptr);

	return ShowLoginUI_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnAvatarChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::OnAvatarChange(const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnOnAvatarChange = nullptr;

	if (!uFnOnAvatarChange)
	{
		uFnOnAvatarChange = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnAvatarChange");
	}

	UOnlineSubsystemSteamworks_execOnAvatarChange_Params OnAvatarChange_Params;
	memset(&OnAvatarChange_Params, 0, sizeof(OnAvatarChange_Params));
	memcpy(&OnAvatarChange_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	this->ProcessEvent(uFnOnAvatarChange, &OnAvatarChange_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.FriendPresenceChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::FriendPresenceChange(const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnFriendPresenceChange = nullptr;

	if (!uFnFriendPresenceChange)
	{
		uFnFriendPresenceChange = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.FriendPresenceChange");
	}

	UOnlineSubsystemSteamworks_execFriendPresenceChange_Params FriendPresenceChange_Params;
	memset(&FriendPresenceChange_Params, 0, sizeof(FriendPresenceChange_Params));
	memcpy(&FriendPresenceChange_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	this->ProcessEvent(uFnFriendPresenceChange, &FriendPresenceChange_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddFriendInviteAcceptedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         InviteAccepted                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::AddFriendInviteAcceptedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& InviteAccepted)
{
	static UFunction* uFnAddFriendInviteAcceptedDelegate = nullptr;

	if (!uFnAddFriendInviteAcceptedDelegate)
	{
		uFnAddFriendInviteAcceptedDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.AddFriendInviteAcceptedDelegate");
	}

	UOnlineSubsystemSteamworks_execAddFriendInviteAcceptedDelegate_Params AddFriendInviteAcceptedDelegate_Params;
	memset(&AddFriendInviteAcceptedDelegate_Params, 0, sizeof(AddFriendInviteAcceptedDelegate_Params));
	AddFriendInviteAcceptedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddFriendInviteAcceptedDelegate_Params.InviteAccepted, &InviteAccepted, sizeof(InviteAccepted));

	this->ProcessEvent(uFnAddFriendInviteAcceptedDelegate, &AddFriendInviteAcceptedDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnFriendInviteAccepted
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            AcceptingPlayerId              (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemSteamworks::OnFriendInviteAccepted(const struct FUniqueNetId& AcceptingPlayerId)
{
	static UFunction* uFnOnFriendInviteAccepted = nullptr;

	if (!uFnOnFriendInviteAccepted)
	{
		uFnOnFriendInviteAccepted = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnFriendInviteAccepted");
	}

	UOnlineSubsystemSteamworks_execOnFriendInviteAccepted_Params OnFriendInviteAccepted_Params;
	memset(&OnFriendInviteAccepted_Params, 0, sizeof(OnFriendInviteAccepted_Params));
	memcpy(&OnFriendInviteAccepted_Params.AcceptingPlayerId, &AcceptingPlayerId, sizeof(AcceptingPlayerId));

	this->ProcessEvent(uFnOnFriendInviteAccepted, &OnFriendInviteAccepted_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnFriendsChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemSteamworks::OnFriendsChange()
{
	static UFunction* uFnOnFriendsChange = nullptr;

	if (!uFnOnFriendsChange)
	{
		uFnOnFriendsChange = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnFriendsChange");
	}

	UOnlineSubsystemSteamworks_execOnFriendsChange_Params OnFriendsChange_Params;
	memset(&OnFriendsChange_Params, 0, sizeof(OnFriendsChange_Params));

	this->ProcessEvent(uFnOnFriendsChange, &OnFriendsChange_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnMutingChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemSteamworks::OnMutingChange()
{
	static UFunction* uFnOnMutingChange = nullptr;

	if (!uFnOnMutingChange)
	{
		uFnOnMutingChange = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnMutingChange");
	}

	UOnlineSubsystemSteamworks_execOnMutingChange_Params OnMutingChange_Params;
	memset(&OnMutingChange_Params, 0, sizeof(OnMutingChange_Params));

	this->ProcessEvent(uFnOnMutingChange, &OnMutingChange_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnLoginCancelled
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemSteamworks::OnLoginCancelled()
{
	static UFunction* uFnOnLoginCancelled = nullptr;

	if (!uFnOnLoginCancelled)
	{
		uFnOnLoginCancelled = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnLoginCancelled");
	}

	UOnlineSubsystemSteamworks_execOnLoginCancelled_Params OnLoginCancelled_Params;
	memset(&OnLoginCancelled_Params, 0, sizeof(OnLoginCancelled_Params));

	this->ProcessEvent(uFnOnLoginCancelled, &OnLoginCancelled_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnLoginChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlineSubsystemSteamworks::OnLoginChange(uint8_t LocalUserNum)
{
	static UFunction* uFnOnLoginChange = nullptr;

	if (!uFnOnLoginChange)
	{
		uFnOnLoginChange = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnLoginChange");
	}

	UOnlineSubsystemSteamworks_execOnLoginChange_Params OnLoginChange_Params;
	memset(&OnLoginChange_Params, 0, sizeof(OnLoginChange_Params));
	OnLoginChange_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnOnLoginChange, &OnLoginChange_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnUserSignInComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlineSubsystemSteamworks::OnUserSignInComplete(uint8_t LocalUserNum)
{
	static UFunction* uFnOnUserSignInComplete = nullptr;

	if (!uFnOnUserSignInComplete)
	{
		uFnOnUserSignInComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnUserSignInComplete");
	}

	UOnlineSubsystemSteamworks_execOnUserSignInComplete_Params OnUserSignInComplete_Params;
	memset(&OnUserSignInComplete_Params, 0, sizeof(OnUserSignInComplete_Params));
	OnUserSignInComplete_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnOnUserSignInComplete, &OnUserSignInComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnUserSwitchComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlineSubsystemSteamworks::OnUserSwitchComplete(uint8_t LocalUserNum)
{
	static UFunction* uFnOnUserSwitchComplete = nullptr;

	if (!uFnOnUserSwitchComplete)
	{
		uFnOnUserSwitchComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.OnUserSwitchComplete");
	}

	UOnlineSubsystemSteamworks_execOnUserSwitchComplete_Params OnUserSwitchComplete_Params;
	memset(&OnUserSwitchComplete_Params, 0, sizeof(OnUserSwitchComplete_Params));
	OnUserSwitchComplete_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnOnUserSwitchComplete, &OnUserSwitchComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.Exit
// [0x400020C00] (FUNC_Native | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemSteamworks::eventExit()
{
	static UFunction* uFnExit = nullptr;

	if (!uFnExit)
	{
		uFnExit = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.Exit");
	}

	UOnlineSubsystemSteamworks_eventExit_Params Exit_Params;
	memset(&Exit_Params, 0, sizeof(Exit_Params));

	uFnExit->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnExit, &Exit_Params, nullptr);
	uFnExit->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.PostInit
// [0x400020802] (FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemSteamworks::eventPostInit()
{
	static UFunction* uFnPostInit = nullptr;

	if (!uFnPostInit)
	{
		uFnPostInit = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.PostInit");
	}

	UOnlineSubsystemSteamworks_eventPostInit_Params PostInit_Params;
	memset(&PostInit_Params, 0, sizeof(PostInit_Params));

	this->ProcessEvent(uFnPostInit, &PostInit_Params, nullptr);

	return PostInit_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.Init
// [0x400020C00] (FUNC_Native | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemSteamworks::eventInit()
{
	static UFunction* uFnInit = nullptr;

	if (!uFnInit)
	{
		uFnInit = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.Init");
	}

	UOnlineSubsystemSteamworks_eventInit_Params Init_Params;
	memset(&Init_Params, 0, sizeof(Init_Params));

	uFnInit->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnInit, &Init_Params, nullptr);
	uFnInit->FunctionFlags |= 0x400;

	return Init_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanPlayOnlineChanged
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlineSubsystemSteamworks::CanPlayOnlineChanged(uint8_t LocalUserNum)
{
	static UFunction* uFnCanPlayOnlineChanged = nullptr;

	if (!uFnCanPlayOnlineChanged)
	{
		uFnCanPlayOnlineChanged = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlineSubsystemSteamworks.CanPlayOnlineChanged");
	}

	UOnlineSubsystemSteamworks_execCanPlayOnlineChanged_Params CanPlayOnlineChanged_Params;
	memset(&CanPlayOnlineChanged_Params, 0, sizeof(CanPlayOnlineChanged_Params));
	CanPlayOnlineChanged_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnCanPlayOnlineChanged, &CanPlayOnlineChanged_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlinePurchaseInterfaceSteamworks.ClearMicroTxnResponseDelegate
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ResponseMicroTxnDelegate       (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePurchaseInterfaceSteamworks::ClearMicroTxnResponseDelegate(const struct FScriptDelegate& ResponseMicroTxnDelegate)
{
	static UFunction* uFnClearMicroTxnResponseDelegate = nullptr;

	if (!uFnClearMicroTxnResponseDelegate)
	{
		uFnClearMicroTxnResponseDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlinePurchaseInterfaceSteamworks.ClearMicroTxnResponseDelegate");
	}

	UOnlinePurchaseInterfaceSteamworks_execClearMicroTxnResponseDelegate_Params ClearMicroTxnResponseDelegate_Params;
	memset(&ClearMicroTxnResponseDelegate_Params, 0, sizeof(ClearMicroTxnResponseDelegate_Params));
	memcpy(&ClearMicroTxnResponseDelegate_Params.ResponseMicroTxnDelegate, &ResponseMicroTxnDelegate, sizeof(ResponseMicroTxnDelegate));

	this->ProcessEvent(uFnClearMicroTxnResponseDelegate, &ClearMicroTxnResponseDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlinePurchaseInterfaceSteamworks.AddMicroTxnResponseDelegate
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ResponseMicroTxnDelegate       (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePurchaseInterfaceSteamworks::AddMicroTxnResponseDelegate(const struct FScriptDelegate& ResponseMicroTxnDelegate)
{
	static UFunction* uFnAddMicroTxnResponseDelegate = nullptr;

	if (!uFnAddMicroTxnResponseDelegate)
	{
		uFnAddMicroTxnResponseDelegate = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlinePurchaseInterfaceSteamworks.AddMicroTxnResponseDelegate");
	}

	UOnlinePurchaseInterfaceSteamworks_execAddMicroTxnResponseDelegate_Params AddMicroTxnResponseDelegate_Params;
	memset(&AddMicroTxnResponseDelegate_Params, 0, sizeof(AddMicroTxnResponseDelegate_Params));
	memcpy(&AddMicroTxnResponseDelegate_Params.ResponseMicroTxnDelegate, &ResponseMicroTxnDelegate, sizeof(ResponseMicroTxnDelegate));

	this->ProcessEvent(uFnAddMicroTxnResponseDelegate, &AddMicroTxnResponseDelegate_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlinePurchaseInterfaceSteamworks.FormatCurrency
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  Currency                       (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        Price                          (CPF_Parm)

class FString UOnlinePurchaseInterfaceSteamworks::FormatCurrency(const class FString& Currency, int32_t Price)
{
	static UFunction* uFnFormatCurrency = nullptr;

	if (!uFnFormatCurrency)
	{
		uFnFormatCurrency = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlinePurchaseInterfaceSteamworks.FormatCurrency");
	}

	UOnlinePurchaseInterfaceSteamworks_execFormatCurrency_Params FormatCurrency_Params;
	memset(&FormatCurrency_Params, 0, sizeof(FormatCurrency_Params));
	memcpy(&FormatCurrency_Params.Currency, &Currency, sizeof(Currency));
	FormatCurrency_Params.Price = Price;

	this->ProcessEvent(uFnFormatCurrency, &FormatCurrency_Params, nullptr);

	return FormatCurrency_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlinePurchaseInterfaceSteamworks.HandleGetAppPriceInfoComplete
// [0x00840003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_HasDefaults | FUNC_AllFlags)
// Parameter Info:
// class UHttpRequestInterface*   Request                        (CPF_Parm)
// class UHttpResponseInterface*  Response                       (CPF_Parm)
// uint32_t                       bDidSucceed                    (CPF_Parm)

void UOnlinePurchaseInterfaceSteamworks::HandleGetAppPriceInfoComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bDidSucceed)
{
	static UFunction* uFnHandleGetAppPriceInfoComplete = nullptr;

	if (!uFnHandleGetAppPriceInfoComplete)
	{
		uFnHandleGetAppPriceInfoComplete = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlinePurchaseInterfaceSteamworks.HandleGetAppPriceInfoComplete");
	}

	UOnlinePurchaseInterfaceSteamworks_execHandleGetAppPriceInfoComplete_Params HandleGetAppPriceInfoComplete_Params;
	memset(&HandleGetAppPriceInfoComplete_Params, 0, sizeof(HandleGetAppPriceInfoComplete_Params));
	HandleGetAppPriceInfoComplete_Params.Request = Request;
	HandleGetAppPriceInfoComplete_Params.Response = Response;
	HandleGetAppPriceInfoComplete_Params.bDidSucceed = bDidSucceed;

	this->ProcessEvent(uFnHandleGetAppPriceInfoComplete, &HandleGetAppPriceInfoComplete_Params, nullptr);
}

// Function OnlineSubsystemSteamworks.OnlinePurchaseInterfaceSteamworks.GetAppPriceInfo
// [0x400C20002] (FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_HasDefaults | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FScriptDelegate         Callback                       (CPF_Parm | CPF_NeedCtorLink)
// struct FUniqueNetId            PlayerID                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class TArray<class FName>      AppNames                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlinePurchaseInterfaceSteamworks::GetAppPriceInfo(const struct FScriptDelegate& Callback, struct FUniqueNetId& outPlayerID, class TArray<class FName>& outAppNames)
{
	static UFunction* uFnGetAppPriceInfo = nullptr;

	if (!uFnGetAppPriceInfo)
	{
		uFnGetAppPriceInfo = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlinePurchaseInterfaceSteamworks.GetAppPriceInfo");
	}

	UOnlinePurchaseInterfaceSteamworks_execGetAppPriceInfo_Params GetAppPriceInfo_Params;
	memset(&GetAppPriceInfo_Params, 0, sizeof(GetAppPriceInfo_Params));
	memcpy(&GetAppPriceInfo_Params.Callback, &Callback, sizeof(Callback));
	memcpy(&GetAppPriceInfo_Params.PlayerID, &outPlayerID, sizeof(outPlayerID));
	memcpy(&GetAppPriceInfo_Params.AppNames, &outAppNames, sizeof(outAppNames));

	this->ProcessEvent(uFnGetAppPriceInfo, &GetAppPriceInfo_Params, nullptr);

	memcpy(&outPlayerID, &GetAppPriceInfo_Params.PlayerID, sizeof(GetAppPriceInfo_Params.PlayerID));
	memcpy(&outAppNames, &GetAppPriceInfo_Params.AppNames, sizeof(GetAppPriceInfo_Params.AppNames));

	return GetAppPriceInfo_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlinePurchaseInterfaceSteamworks.AppIdToName
// [0x00424003] (FUNC_Final | FUNC_Defined | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  AppID                          (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bOptional                      (CPF_OptionalParm | CPF_Parm)
// class FName                    AppName                        (CPF_Parm | CPF_OutParm)

bool UOnlinePurchaseInterfaceSteamworks::AppIdToName(const class FString& AppID, bool optionalBOptional, class FName& outAppName)
{
	static UFunction* uFnAppIdToName = nullptr;

	if (!uFnAppIdToName)
	{
		uFnAppIdToName = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlinePurchaseInterfaceSteamworks.AppIdToName");
	}

	UOnlinePurchaseInterfaceSteamworks_execAppIdToName_Params AppIdToName_Params;
	memset(&AppIdToName_Params, 0, sizeof(AppIdToName_Params));
	memcpy(&AppIdToName_Params.AppID, &AppID, sizeof(AppID));
	AppIdToName_Params.bOptional = optionalBOptional;
	memcpy(&AppIdToName_Params.AppName, &outAppName, sizeof(outAppName));

	this->ProcessEvent(uFnAppIdToName, &AppIdToName_Params, nullptr);

	memcpy(&outAppName, &AppIdToName_Params.AppName, sizeof(AppIdToName_Params.AppName));

	return AppIdToName_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.OnlinePurchaseInterfaceSteamworks.AppNameToId
// [0x00424003] (FUNC_Final | FUNC_Defined | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    AppName                        (CPF_Parm)
// uint32_t                       bOptional                      (CPF_OptionalParm | CPF_Parm)
// class FString                  AppID                          (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlinePurchaseInterfaceSteamworks::AppNameToId(const class FName& AppName, bool optionalBOptional, class FString& outAppID)
{
	static UFunction* uFnAppNameToId = nullptr;

	if (!uFnAppNameToId)
	{
		uFnAppNameToId = UFunction::FindFunction("Function OnlineSubsystemSteamworks.OnlinePurchaseInterfaceSteamworks.AppNameToId");
	}

	UOnlinePurchaseInterfaceSteamworks_execAppNameToId_Params AppNameToId_Params;
	memset(&AppNameToId_Params, 0, sizeof(AppNameToId_Params));
	memcpy(&AppNameToId_Params.AppName, &AppName, sizeof(AppName));
	AppNameToId_Params.bOptional = optionalBOptional;
	memcpy(&AppNameToId_Params.AppID, &outAppID, sizeof(outAppID));

	this->ProcessEvent(uFnAppNameToId, &AppNameToId_Params, nullptr);

	memcpy(&outAppID, &AppNameToId_Params.AppID, sizeof(AppNameToId_Params.AppID));

	return AppNameToId_Params.ReturnValue;
}

// Function OnlineSubsystemSteamworks.SteamWorkshopCommandlet.Init
// [0x00020803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool USteamWorkshopCommandlet::eventInit()
{
	static UFunction* uFnInit = nullptr;

	if (!uFnInit)
	{
		uFnInit = UFunction::FindFunction("Function OnlineSubsystemSteamworks.SteamWorkshopCommandlet.Init");
	}

	USteamWorkshopCommandlet_eventInit_Params Init_Params;
	memset(&Init_Params, 0, sizeof(Init_Params));

	this->ProcessEvent(uFnInit, &Init_Params, nullptr);

	return Init_Params.ReturnValue;
}

/*
# ========================================================================================= #
#
# ========================================================================================= #
*/

#ifdef _MSC_VER
#pragma pack(pop)
#endif
