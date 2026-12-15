/*
#############################################################################################
# Rocket League (RLSDK) SDK Steam-Latest
# Generated with the CodeRedGenerator v1.2.1
# ========================================================================================= #
# File: OnlineSubsystemEOS_classes.cpp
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

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearCaptureAvailabilityChangeDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         CaptureAvailabilityDelegate    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::ClearCaptureAvailabilityChangeDelegate(const struct FScriptDelegate& CaptureAvailabilityDelegate)
{
	static UFunction* uFnClearCaptureAvailabilityChangeDelegate = nullptr;

	if (!uFnClearCaptureAvailabilityChangeDelegate)
	{
		uFnClearCaptureAvailabilityChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearCaptureAvailabilityChangeDelegate");
	}

	UOnlineSubsystemEOS_execClearCaptureAvailabilityChangeDelegate_Params ClearCaptureAvailabilityChangeDelegate_Params;
	memset(&ClearCaptureAvailabilityChangeDelegate_Params, 0, sizeof(ClearCaptureAvailabilityChangeDelegate_Params));
	memcpy(&ClearCaptureAvailabilityChangeDelegate_Params.CaptureAvailabilityDelegate, &CaptureAvailabilityDelegate, sizeof(CaptureAvailabilityDelegate));

	this->ProcessEvent(uFnClearCaptureAvailabilityChangeDelegate, &ClearCaptureAvailabilityChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddCaptureAvailabilityChangeDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         CaptureAvailabilityDelegate    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::AddCaptureAvailabilityChangeDelegate(const struct FScriptDelegate& CaptureAvailabilityDelegate)
{
	static UFunction* uFnAddCaptureAvailabilityChangeDelegate = nullptr;

	if (!uFnAddCaptureAvailabilityChangeDelegate)
	{
		uFnAddCaptureAvailabilityChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddCaptureAvailabilityChangeDelegate");
	}

	UOnlineSubsystemEOS_execAddCaptureAvailabilityChangeDelegate_Params AddCaptureAvailabilityChangeDelegate_Params;
	memset(&AddCaptureAvailabilityChangeDelegate_Params, 0, sizeof(AddCaptureAvailabilityChangeDelegate_Params));
	memcpy(&AddCaptureAvailabilityChangeDelegate_Params.CaptureAvailabilityDelegate, &CaptureAvailabilityDelegate, sizeof(CaptureAvailabilityDelegate));

	this->ProcessEvent(uFnAddCaptureAvailabilityChangeDelegate, &AddCaptureAvailabilityChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnCaptureAvailabilityChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bCaptureAllowed                (CPF_Parm)

void UOnlineSubsystemEOS::OnCaptureAvailabilityChange(bool bCaptureAllowed)
{
	static UFunction* uFnOnCaptureAvailabilityChange = nullptr;

	if (!uFnOnCaptureAvailabilityChange)
	{
		uFnOnCaptureAvailabilityChange = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnCaptureAvailabilityChange");
	}

	UOnlineSubsystemEOS_execOnCaptureAvailabilityChange_Params OnCaptureAvailabilityChange_Params;
	memset(&OnCaptureAvailabilityChange_Params, 0, sizeof(OnCaptureAvailabilityChange_Params));
	OnCaptureAvailabilityChange_Params.bCaptureAllowed = bCaptureAllowed;

	this->ProcessEvent(uFnOnCaptureAvailabilityChange, &OnCaptureAvailabilityChange_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.EventTextMessageValidated
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bMessageValid                  (CPF_Parm)
// int32_t                        RequestID                      (CPF_Parm)

void UOnlineSubsystemEOS::EventTextMessageValidated(bool bMessageValid, int32_t RequestID)
{
	static UFunction* uFnEventTextMessageValidated = nullptr;

	if (!uFnEventTextMessageValidated)
	{
		uFnEventTextMessageValidated = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.EventTextMessageValidated");
	}

	UOnlineSubsystemEOS_execEventTextMessageValidated_Params EventTextMessageValidated_Params;
	memset(&EventTextMessageValidated_Params, 0, sizeof(EventTextMessageValidated_Params));
	EventTextMessageValidated_Params.bMessageValid = bMessageValid;
	EventTextMessageValidated_Params.RequestID = RequestID;

	this->ProcessEvent(uFnEventTextMessageValidated, &EventTextMessageValidated_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.EventTextMessageSigned
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  Signature                      (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        RequestID                      (CPF_Parm)

void UOnlineSubsystemEOS::EventTextMessageSigned(const class FString& Signature, int32_t RequestID)
{
	static UFunction* uFnEventTextMessageSigned = nullptr;

	if (!uFnEventTextMessageSigned)
	{
		uFnEventTextMessageSigned = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.EventTextMessageSigned");
	}

	UOnlineSubsystemEOS_execEventTextMessageSigned_Params EventTextMessageSigned_Params;
	memset(&EventTextMessageSigned_Params, 0, sizeof(EventTextMessageSigned_Params));
	memcpy(&EventTextMessageSigned_Params.Signature, &Signature, sizeof(Signature));
	EventTextMessageSigned_Params.RequestID = RequestID;

	this->ProcessEvent(uFnEventTextMessageSigned, &EventTextMessageSigned_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.EventCryptoKeyCreated
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  EpicAccountId                  (CPF_Parm | CPF_NeedCtorLink)
// class FString                  PublicKey                      (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::EventCryptoKeyCreated(const class FString& EpicAccountId, const class FString& PublicKey)
{
	static UFunction* uFnEventCryptoKeyCreated = nullptr;

	if (!uFnEventCryptoKeyCreated)
	{
		uFnEventCryptoKeyCreated = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.EventCryptoKeyCreated");
	}

	UOnlineSubsystemEOS_execEventCryptoKeyCreated_Params EventCryptoKeyCreated_Params;
	memset(&EventCryptoKeyCreated_Params, 0, sizeof(EventCryptoKeyCreated_Params));
	memcpy(&EventCryptoKeyCreated_Params.EpicAccountId, &EpicAccountId, sizeof(EpicAccountId));
	memcpy(&EventCryptoKeyCreated_Params.PublicKey, &PublicKey, sizeof(PublicKey));

	this->ProcessEvent(uFnEventCryptoKeyCreated, &EventCryptoKeyCreated_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ValidateTextMessage
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// int32_t                        RequestID                      (CPF_Const | CPF_Parm)
// class FString                  Message                        (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class FString                  PublicKey                      (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class FString                  Signature                      (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::ValidateTextMessage(int32_t RequestID, class FString& outMessage, class FString& outPublicKey, class FString& outSignature)
{
	static UFunction* uFnValidateTextMessage = nullptr;

	if (!uFnValidateTextMessage)
	{
		uFnValidateTextMessage = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ValidateTextMessage");
	}

	UOnlineSubsystemEOS_execValidateTextMessage_Params ValidateTextMessage_Params;
	memset(&ValidateTextMessage_Params, 0, sizeof(ValidateTextMessage_Params));
	ValidateTextMessage_Params.RequestID = RequestID;
	memcpy(&ValidateTextMessage_Params.Message, &outMessage, sizeof(outMessage));
	memcpy(&ValidateTextMessage_Params.PublicKey, &outPublicKey, sizeof(outPublicKey));
	memcpy(&ValidateTextMessage_Params.Signature, &outSignature, sizeof(outSignature));

	uFnValidateTextMessage->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnValidateTextMessage, &ValidateTextMessage_Params, nullptr);
	uFnValidateTextMessage->FunctionFlags |= 0x400;

	memcpy(&outMessage, &ValidateTextMessage_Params.Message, sizeof(ValidateTextMessage_Params.Message));
	memcpy(&outPublicKey, &ValidateTextMessage_Params.PublicKey, sizeof(ValidateTextMessage_Params.PublicKey));
	memcpy(&outSignature, &ValidateTextMessage_Params.Signature, sizeof(ValidateTextMessage_Params.Signature));
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.SignTextMessage
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// int32_t                        RequestID                      (CPF_Const | CPF_Parm)
// class FString                  EpicAccountId                  (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class FString                  Message                        (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::SignTextMessage(int32_t RequestID, class FString& outEpicAccountId, class FString& outMessage)
{
	static UFunction* uFnSignTextMessage = nullptr;

	if (!uFnSignTextMessage)
	{
		uFnSignTextMessage = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.SignTextMessage");
	}

	UOnlineSubsystemEOS_execSignTextMessage_Params SignTextMessage_Params;
	memset(&SignTextMessage_Params, 0, sizeof(SignTextMessage_Params));
	SignTextMessage_Params.RequestID = RequestID;
	memcpy(&SignTextMessage_Params.EpicAccountId, &outEpicAccountId, sizeof(outEpicAccountId));
	memcpy(&SignTextMessage_Params.Message, &outMessage, sizeof(outMessage));

	uFnSignTextMessage->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSignTextMessage, &SignTextMessage_Params, nullptr);
	uFnSignTextMessage->FunctionFlags |= 0x400;

	memcpy(&outEpicAccountId, &SignTextMessage_Params.EpicAccountId, sizeof(SignTextMessage_Params.EpicAccountId));
	memcpy(&outMessage, &SignTextMessage_Params.Message, sizeof(SignTextMessage_Params.Message));
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.GenerateCryptoKeyForUser
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  EpicAccountId                  (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::GenerateCryptoKeyForUser(class FString& outEpicAccountId)
{
	static UFunction* uFnGenerateCryptoKeyForUser = nullptr;

	if (!uFnGenerateCryptoKeyForUser)
	{
		uFnGenerateCryptoKeyForUser = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.GenerateCryptoKeyForUser");
	}

	UOnlineSubsystemEOS_execGenerateCryptoKeyForUser_Params GenerateCryptoKeyForUser_Params;
	memset(&GenerateCryptoKeyForUser_Params, 0, sizeof(GenerateCryptoKeyForUser_Params));
	memcpy(&GenerateCryptoKeyForUser_Params.EpicAccountId, &outEpicAccountId, sizeof(outEpicAccountId));

	uFnGenerateCryptoKeyForUser->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGenerateCryptoKeyForUser, &GenerateCryptoKeyForUser_Params, nullptr);
	uFnGenerateCryptoKeyForUser->FunctionFlags |= 0x400;

	memcpy(&outEpicAccountId, &GenerateCryptoKeyForUser_Params.EpicAccountId, sizeof(GenerateCryptoKeyForUser_Params.EpicAccountId));
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ShowEOSVoiceAgreement
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlineSubsystemEOS::ShowEOSVoiceAgreement(uint8_t LocalUserNum)
{
	static UFunction* uFnShowEOSVoiceAgreement = nullptr;

	if (!uFnShowEOSVoiceAgreement)
	{
		uFnShowEOSVoiceAgreement = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ShowEOSVoiceAgreement");
	}

	UOnlineSubsystemEOS_execShowEOSVoiceAgreement_Params ShowEOSVoiceAgreement_Params;
	memset(&ShowEOSVoiceAgreement_Params, 0, sizeof(ShowEOSVoiceAgreement_Params));
	ShowEOSVoiceAgreement_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnShowEOSVoiceAgreement->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnShowEOSVoiceAgreement, &ShowEOSVoiceAgreement_Params, nullptr);
	uFnShowEOSVoiceAgreement->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ShowEOSOverlay
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlineSubsystemEOS::ShowEOSOverlay(uint8_t LocalUserNum)
{
	static UFunction* uFnShowEOSOverlay = nullptr;

	if (!uFnShowEOSOverlay)
	{
		uFnShowEOSOverlay = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ShowEOSOverlay");
	}

	UOnlineSubsystemEOS_execShowEOSOverlay_Params ShowEOSOverlay_Params;
	memset(&ShowEOSOverlay_Params, 0, sizeof(ShowEOSOverlay_Params));
	ShowEOSOverlay_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnShowEOSOverlay->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnShowEOSOverlay, &ShowEOSOverlay_Params, nullptr);
	uFnShowEOSOverlay->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ShowEOSOverlayReportVoice
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemEOS::ShowEOSOverlayReportVoice()
{
	static UFunction* uFnShowEOSOverlayReportVoice = nullptr;

	if (!uFnShowEOSOverlayReportVoice)
	{
		uFnShowEOSOverlayReportVoice = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ShowEOSOverlayReportVoice");
	}

	UOnlineSubsystemEOS_execShowEOSOverlayReportVoice_Params ShowEOSOverlayReportVoice_Params;
	memset(&ShowEOSOverlayReportVoice_Params, 0, sizeof(ShowEOSOverlayReportVoice_Params));

	uFnShowEOSOverlayReportVoice->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnShowEOSOverlayReportVoice, &ShowEOSOverlayReportVoice_Params, nullptr);
	uFnShowEOSOverlayReportVoice->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.TickEOSPlatform
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// float                          DeltaTime                      (CPF_Parm)

void UOnlineSubsystemEOS::TickEOSPlatform(float DeltaTime)
{
	static UFunction* uFnTickEOSPlatform = nullptr;

	if (!uFnTickEOSPlatform)
	{
		uFnTickEOSPlatform = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.TickEOSPlatform");
	}

	UOnlineSubsystemEOS_execTickEOSPlatform_Params TickEOSPlatform_Params;
	memset(&TickEOSPlatform_Params, 0, sizeof(TickEOSPlatform_Params));
	TickEOSPlatform_Params.DeltaTime = DeltaTime;

	uFnTickEOSPlatform->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnTickEOSPlatform, &TickEOSPlatform_Params, nullptr);
	uFnTickEOSPlatform->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ManuallyTickEOSPlatform
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemEOS::ManuallyTickEOSPlatform()
{
	static UFunction* uFnManuallyTickEOSPlatform = nullptr;

	if (!uFnManuallyTickEOSPlatform)
	{
		uFnManuallyTickEOSPlatform = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ManuallyTickEOSPlatform");
	}

	UOnlineSubsystemEOS_execManuallyTickEOSPlatform_Params ManuallyTickEOSPlatform_Params;
	memset(&ManuallyTickEOSPlatform_Params, 0, sizeof(ManuallyTickEOSPlatform_Params));

	uFnManuallyTickEOSPlatform->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnManuallyTickEOSPlatform, &ManuallyTickEOSPlatform_Params, nullptr);
	uFnManuallyTickEOSPlatform->FunctionFlags |= 0x400;

	return ManuallyTickEOSPlatform_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.FormatCurrency
// [0x00020803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  Currency                       (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        Price                          (CPF_Parm)

class FString UOnlineSubsystemEOS::eventFormatCurrency(const class FString& Currency, int32_t Price)
{
	static UFunction* uFnFormatCurrency = nullptr;

	if (!uFnFormatCurrency)
	{
		uFnFormatCurrency = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.FormatCurrency");
	}

	UOnlineSubsystemEOS_eventFormatCurrency_Params FormatCurrency_Params;
	memset(&FormatCurrency_Params, 0, sizeof(FormatCurrency_Params));
	memcpy(&FormatCurrency_Params.Currency, &Currency, sizeof(Currency));
	FormatCurrency_Params.Price = Price;

	this->ProcessEvent(uFnFormatCurrency, &FormatCurrency_Params, nullptr);

	return FormatCurrency_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearMicroTxnResponseDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ResponseMicroTxnDelegate       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::ClearMicroTxnResponseDelegate(const struct FScriptDelegate& ResponseMicroTxnDelegate)
{
	static UFunction* uFnClearMicroTxnResponseDelegate = nullptr;

	if (!uFnClearMicroTxnResponseDelegate)
	{
		uFnClearMicroTxnResponseDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearMicroTxnResponseDelegate");
	}

	UOnlineSubsystemEOS_execClearMicroTxnResponseDelegate_Params ClearMicroTxnResponseDelegate_Params;
	memset(&ClearMicroTxnResponseDelegate_Params, 0, sizeof(ClearMicroTxnResponseDelegate_Params));
	memcpy(&ClearMicroTxnResponseDelegate_Params.ResponseMicroTxnDelegate, &ResponseMicroTxnDelegate, sizeof(ResponseMicroTxnDelegate));

	this->ProcessEvent(uFnClearMicroTxnResponseDelegate, &ClearMicroTxnResponseDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddMicroTxnResponseDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ResponseMicroTxnDelegate       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::AddMicroTxnResponseDelegate(const struct FScriptDelegate& ResponseMicroTxnDelegate)
{
	static UFunction* uFnAddMicroTxnResponseDelegate = nullptr;

	if (!uFnAddMicroTxnResponseDelegate)
	{
		uFnAddMicroTxnResponseDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddMicroTxnResponseDelegate");
	}

	UOnlineSubsystemEOS_execAddMicroTxnResponseDelegate_Params AddMicroTxnResponseDelegate_Params;
	memset(&AddMicroTxnResponseDelegate_Params, 0, sizeof(AddMicroTxnResponseDelegate_Params));
	memcpy(&AddMicroTxnResponseDelegate_Params.ResponseMicroTxnDelegate, &ResponseMicroTxnDelegate, sizeof(ResponseMicroTxnDelegate));

	this->ProcessEvent(uFnAddMicroTxnResponseDelegate, &AddMicroTxnResponseDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetAppPriceInfo
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FScriptDelegate         Callback                       (CPF_Parm | CPF_NeedCtorLink)
// struct FUniqueNetId            PlayerID                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class TArray<class FName>      AppNames                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemEOS::GetAppPriceInfo(const struct FScriptDelegate& Callback, struct FUniqueNetId& outPlayerID, class TArray<class FName>& outAppNames)
{
	static UFunction* uFnGetAppPriceInfo = nullptr;

	if (!uFnGetAppPriceInfo)
	{
		uFnGetAppPriceInfo = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetAppPriceInfo");
	}

	UOnlineSubsystemEOS_execGetAppPriceInfo_Params GetAppPriceInfo_Params;
	memset(&GetAppPriceInfo_Params, 0, sizeof(GetAppPriceInfo_Params));
	memcpy(&GetAppPriceInfo_Params.Callback, &Callback, sizeof(Callback));
	memcpy(&GetAppPriceInfo_Params.PlayerID, &outPlayerID, sizeof(outPlayerID));
	memcpy(&GetAppPriceInfo_Params.AppNames, &outAppNames, sizeof(outAppNames));

	uFnGetAppPriceInfo->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetAppPriceInfo, &GetAppPriceInfo_Params, nullptr);
	uFnGetAppPriceInfo->FunctionFlags |= 0x400;

	memcpy(&outPlayerID, &GetAppPriceInfo_Params.PlayerID, sizeof(GetAppPriceInfo_Params.PlayerID));
	memcpy(&outAppNames, &GetAppPriceInfo_Params.AppNames, sizeof(GetAppPriceInfo_Params.AppNames));

	return GetAppPriceInfo_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.HandleBootMessage
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemEOS::HandleBootMessage()
{
	static UFunction* uFnHandleBootMessage = nullptr;

	if (!uFnHandleBootMessage)
	{
		uFnHandleBootMessage = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.HandleBootMessage");
	}

	UOnlineSubsystemEOS_execHandleBootMessage_Params HandleBootMessage_Params;
	memset(&HandleBootMessage_Params, 0, sizeof(HandleBootMessage_Params));

	uFnHandleBootMessage->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnHandleBootMessage, &HandleBootMessage_Params, nullptr);
	uFnHandleBootMessage->FunctionFlags |= 0x400;

	return HandleBootMessage_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetOverlayEnabled
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemEOS::GetOverlayEnabled()
{
	static UFunction* uFnGetOverlayEnabled = nullptr;

	if (!uFnGetOverlayEnabled)
	{
		uFnGetOverlayEnabled = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetOverlayEnabled");
	}

	UOnlineSubsystemEOS_execGetOverlayEnabled_Params GetOverlayEnabled_Params;
	memset(&GetOverlayEnabled_Params, 0, sizeof(GetOverlayEnabled_Params));

	this->ProcessEvent(uFnGetOverlayEnabled, &GetOverlayEnabled_Params, nullptr);

	return GetOverlayEnabled_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearPlayerSigningOutDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::ClearPlayerSigningOutDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnClearPlayerSigningOutDelegate = nullptr;

	if (!uFnClearPlayerSigningOutDelegate)
	{
		uFnClearPlayerSigningOutDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearPlayerSigningOutDelegate");
	}

	UOnlineSubsystemEOS_execClearPlayerSigningOutDelegate_Params ClearPlayerSigningOutDelegate_Params;
	memset(&ClearPlayerSigningOutDelegate_Params, 0, sizeof(ClearPlayerSigningOutDelegate_Params));
	memcpy(&ClearPlayerSigningOutDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnClearPlayerSigningOutDelegate, &ClearPlayerSigningOutDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddPlayerSigningOutDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::AddPlayerSigningOutDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnAddPlayerSigningOutDelegate = nullptr;

	if (!uFnAddPlayerSigningOutDelegate)
	{
		uFnAddPlayerSigningOutDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddPlayerSigningOutDelegate");
	}

	UOnlineSubsystemEOS_execAddPlayerSigningOutDelegate_Params AddPlayerSigningOutDelegate_Params;
	memset(&AddPlayerSigningOutDelegate_Params, 0, sizeof(AddPlayerSigningOutDelegate_Params));
	memcpy(&AddPlayerSigningOutDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnAddPlayerSigningOutDelegate, &AddPlayerSigningOutDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnPlayerSigningOut
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlineSubsystemEOS::OnPlayerSigningOut(uint8_t LocalUserNum)
{
	static UFunction* uFnOnPlayerSigningOut = nullptr;

	if (!uFnOnPlayerSigningOut)
	{
		uFnOnPlayerSigningOut = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnPlayerSigningOut");
	}

	UOnlineSubsystemEOS_execOnPlayerSigningOut_Params OnPlayerSigningOut_Params;
	memset(&OnPlayerSigningOut_Params, 0, sizeof(OnPlayerSigningOut_Params));
	OnPlayerSigningOut_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnOnPlayerSigningOut, &OnPlayerSigningOut_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.RefreshNetworkErrorToggle
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemEOS::RefreshNetworkErrorToggle()
{
	static UFunction* uFnRefreshNetworkErrorToggle = nullptr;

	if (!uFnRefreshNetworkErrorToggle)
	{
		uFnRefreshNetworkErrorToggle = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.RefreshNetworkErrorToggle");
	}

	UOnlineSubsystemEOS_execRefreshNetworkErrorToggle_Params RefreshNetworkErrorToggle_Params;
	memset(&RefreshNetworkErrorToggle_Params, 0, sizeof(RefreshNetworkErrorToggle_Params));

	this->ProcessEvent(uFnRefreshNetworkErrorToggle, &RefreshNetworkErrorToggle_Params, nullptr);

	return RefreshNetworkErrorToggle_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearUserRestoredDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UserRestoredDelegate           (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::ClearUserRestoredDelegate(const struct FScriptDelegate& UserRestoredDelegate)
{
	static UFunction* uFnClearUserRestoredDelegate = nullptr;

	if (!uFnClearUserRestoredDelegate)
	{
		uFnClearUserRestoredDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearUserRestoredDelegate");
	}

	UOnlineSubsystemEOS_execClearUserRestoredDelegate_Params ClearUserRestoredDelegate_Params;
	memset(&ClearUserRestoredDelegate_Params, 0, sizeof(ClearUserRestoredDelegate_Params));
	memcpy(&ClearUserRestoredDelegate_Params.UserRestoredDelegate, &UserRestoredDelegate, sizeof(UserRestoredDelegate));

	this->ProcessEvent(uFnClearUserRestoredDelegate, &ClearUserRestoredDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddUserRestoredDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UserRestoredDelegate           (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::AddUserRestoredDelegate(const struct FScriptDelegate& UserRestoredDelegate)
{
	static UFunction* uFnAddUserRestoredDelegate = nullptr;

	if (!uFnAddUserRestoredDelegate)
	{
		uFnAddUserRestoredDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddUserRestoredDelegate");
	}

	UOnlineSubsystemEOS_execAddUserRestoredDelegate_Params AddUserRestoredDelegate_Params;
	memset(&AddUserRestoredDelegate_Params, 0, sizeof(AddUserRestoredDelegate_Params));
	memcpy(&AddUserRestoredDelegate_Params.UserRestoredDelegate, &UserRestoredDelegate, sizeof(UserRestoredDelegate));

	this->ProcessEvent(uFnAddUserRestoredDelegate, &AddUserRestoredDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnUserRestored
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        ControllerId                   (CPF_Parm)

void UOnlineSubsystemEOS::OnUserRestored(uint8_t ControllerId)
{
	static UFunction* uFnOnUserRestored = nullptr;

	if (!uFnOnUserRestored)
	{
		uFnOnUserRestored = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnUserRestored");
	}

	UOnlineSubsystemEOS_execOnUserRestored_Params OnUserRestored_Params;
	memset(&OnUserRestored_Params, 0, sizeof(OnUserRestored_Params));
	OnUserRestored_Params.ControllerId = static_cast<uint8_t>(ControllerId);

	this->ProcessEvent(uFnOnUserRestored, &OnUserRestored_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearUserOrphanedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UserOrphanedDelegate           (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::ClearUserOrphanedDelegate(const struct FScriptDelegate& UserOrphanedDelegate)
{
	static UFunction* uFnClearUserOrphanedDelegate = nullptr;

	if (!uFnClearUserOrphanedDelegate)
	{
		uFnClearUserOrphanedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearUserOrphanedDelegate");
	}

	UOnlineSubsystemEOS_execClearUserOrphanedDelegate_Params ClearUserOrphanedDelegate_Params;
	memset(&ClearUserOrphanedDelegate_Params, 0, sizeof(ClearUserOrphanedDelegate_Params));
	memcpy(&ClearUserOrphanedDelegate_Params.UserOrphanedDelegate, &UserOrphanedDelegate, sizeof(UserOrphanedDelegate));

	this->ProcessEvent(uFnClearUserOrphanedDelegate, &ClearUserOrphanedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddUserOrphanedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UserOrphanedDelegate           (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::AddUserOrphanedDelegate(const struct FScriptDelegate& UserOrphanedDelegate)
{
	static UFunction* uFnAddUserOrphanedDelegate = nullptr;

	if (!uFnAddUserOrphanedDelegate)
	{
		uFnAddUserOrphanedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddUserOrphanedDelegate");
	}

	UOnlineSubsystemEOS_execAddUserOrphanedDelegate_Params AddUserOrphanedDelegate_Params;
	memset(&AddUserOrphanedDelegate_Params, 0, sizeof(AddUserOrphanedDelegate_Params));
	memcpy(&AddUserOrphanedDelegate_Params.UserOrphanedDelegate, &UserOrphanedDelegate, sizeof(UserOrphanedDelegate));

	this->ProcessEvent(uFnAddUserOrphanedDelegate, &AddUserOrphanedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnUserOrphaned
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        ControllerId                   (CPF_Parm)

void UOnlineSubsystemEOS::OnUserOrphaned(uint8_t ControllerId)
{
	static UFunction* uFnOnUserOrphaned = nullptr;

	if (!uFnOnUserOrphaned)
	{
		uFnOnUserOrphaned = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnUserOrphaned");
	}

	UOnlineSubsystemEOS_execOnUserOrphaned_Params OnUserOrphaned_Params;
	memset(&OnUserOrphaned_Params, 0, sizeof(OnUserOrphaned_Params));
	OnUserOrphaned_Params.ControllerId = static_cast<uint8_t>(ControllerId);

	this->ProcessEvent(uFnOnUserOrphaned, &OnUserOrphaned_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OpenStoreForItemsAsync
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class TArray<class FString>    Targets                        (CPF_Parm | CPF_NeedCtorLink)
// struct FScriptDelegate         OnStorePurchaseCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::OpenStoreForItemsAsync(uint8_t LocalUserNum, const class TArray<class FString>& Targets, const struct FScriptDelegate& OnStorePurchaseCompleteDelegate)
{
	static UFunction* uFnOpenStoreForItemsAsync = nullptr;

	if (!uFnOpenStoreForItemsAsync)
	{
		uFnOpenStoreForItemsAsync = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OpenStoreForItemsAsync");
	}

	UOnlineSubsystemEOS_execOpenStoreForItemsAsync_Params OpenStoreForItemsAsync_Params;
	memset(&OpenStoreForItemsAsync_Params, 0, sizeof(OpenStoreForItemsAsync_Params));
	OpenStoreForItemsAsync_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&OpenStoreForItemsAsync_Params.Targets, &Targets, sizeof(Targets));
	memcpy(&OpenStoreForItemsAsync_Params.OnStorePurchaseCompleteDelegate, &OnStorePurchaseCompleteDelegate, sizeof(OnStorePurchaseCompleteDelegate));

	this->ProcessEvent(uFnOpenStoreForItemsAsync, &OpenStoreForItemsAsync_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OpenStoreForItems
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class TArray<class FString>    Targets                        (CPF_Parm | CPF_NeedCtorLink)
// struct FScriptDelegate         OnStorePurchaseCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::OpenStoreForItems(uint8_t LocalUserNum, const class TArray<class FString>& Targets, const struct FScriptDelegate& OnStorePurchaseCompleteDelegate)
{
	static UFunction* uFnOpenStoreForItems = nullptr;

	if (!uFnOpenStoreForItems)
	{
		uFnOpenStoreForItems = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OpenStoreForItems");
	}

	UOnlineSubsystemEOS_execOpenStoreForItems_Params OpenStoreForItems_Params;
	memset(&OpenStoreForItems_Params, 0, sizeof(OpenStoreForItems_Params));
	OpenStoreForItems_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&OpenStoreForItems_Params.Targets, &Targets, sizeof(Targets));
	memcpy(&OpenStoreForItems_Params.OnStorePurchaseCompleteDelegate, &OnStorePurchaseCompleteDelegate, sizeof(OnStorePurchaseCompleteDelegate));

	uFnOpenStoreForItems->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnOpenStoreForItems, &OpenStoreForItems_Params, nullptr);
	uFnOpenStoreForItems->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OpenStoreForDLC
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FName                    DLC                            (CPF_Parm)

void UOnlineSubsystemEOS::OpenStoreForDLC(uint8_t LocalUserNum, const class FName& DLC)
{
	static UFunction* uFnOpenStoreForDLC = nullptr;

	if (!uFnOpenStoreForDLC)
	{
		uFnOpenStoreForDLC = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OpenStoreForDLC");
	}

	UOnlineSubsystemEOS_execOpenStoreForDLC_Params OpenStoreForDLC_Params;
	memset(&OpenStoreForDLC_Params, 0, sizeof(OpenStoreForDLC_Params));
	OpenStoreForDLC_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&OpenStoreForDLC_Params.DLC, &DLC, sizeof(DLC));

	this->ProcessEvent(uFnOpenStoreForDLC, &OpenStoreForDLC_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnStorePurchaseCompleteDelegate
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemEOS::OnStorePurchaseCompleteDelegate()
{
	static UFunction* uFnOnStorePurchaseCompleteDelegate = nullptr;

	if (!uFnOnStorePurchaseCompleteDelegate)
	{
		uFnOnStorePurchaseCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnStorePurchaseCompleteDelegate");
	}

	UOnlineSubsystemEOS_execOnStorePurchaseCompleteDelegate_Params OnStorePurchaseCompleteDelegate_Params;
	memset(&OnStorePurchaseCompleteDelegate_Params, 0, sizeof(OnStorePurchaseCompleteDelegate_Params));

	this->ProcessEvent(uFnOnStorePurchaseCompleteDelegate, &OnStorePurchaseCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OpenErrorDialog
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// EPS4ErrorDialog                ErrorCode                      (CPF_Parm)

void UOnlineSubsystemEOS::OpenErrorDialog(uint8_t LocalUserNum, EPS4ErrorDialog ErrorCode)
{
	static UFunction* uFnOpenErrorDialog = nullptr;

	if (!uFnOpenErrorDialog)
	{
		uFnOpenErrorDialog = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OpenErrorDialog");
	}

	UOnlineSubsystemEOS_execOpenErrorDialog_Params OpenErrorDialog_Params;
	memset(&OpenErrorDialog_Params, 0, sizeof(OpenErrorDialog_Params));
	OpenErrorDialog_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	OpenErrorDialog_Params.ErrorCode = static_cast<uint8_t>(ErrorCode);

	this->ProcessEvent(uFnOpenErrorDialog, &OpenErrorDialog_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OpenPS4DisplayMode
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// EPS4DisplayMode                DisplayMode                    (CPF_Parm)
// class TArray<class FString>    Targets                        (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// int32_t                        ServiceLabel                   (CPF_OptionalParm | CPF_Parm)

void UOnlineSubsystemEOS::OpenPS4DisplayMode(uint8_t LocalUserNum, EPS4DisplayMode DisplayMode, const class TArray<class FString>& optionalTargets, int32_t optionalServiceLabel)
{
	static UFunction* uFnOpenPS4DisplayMode = nullptr;

	if (!uFnOpenPS4DisplayMode)
	{
		uFnOpenPS4DisplayMode = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OpenPS4DisplayMode");
	}

	UOnlineSubsystemEOS_execOpenPS4DisplayMode_Params OpenPS4DisplayMode_Params;
	memset(&OpenPS4DisplayMode_Params, 0, sizeof(OpenPS4DisplayMode_Params));
	OpenPS4DisplayMode_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	OpenPS4DisplayMode_Params.DisplayMode = static_cast<uint8_t>(DisplayMode);
	memcpy(&OpenPS4DisplayMode_Params.Targets, &optionalTargets, sizeof(optionalTargets));
	OpenPS4DisplayMode_Params.ServiceLabel = optionalServiceLabel;

	this->ProcessEvent(uFnOpenPS4DisplayMode, &OpenPS4DisplayMode_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ResetControllerColor
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ControllerId                   (CPF_Parm)

void UOnlineSubsystemEOS::ResetControllerColor(int32_t ControllerId)
{
	static UFunction* uFnResetControllerColor = nullptr;

	if (!uFnResetControllerColor)
	{
		uFnResetControllerColor = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ResetControllerColor");
	}

	UOnlineSubsystemEOS_execResetControllerColor_Params ResetControllerColor_Params;
	memset(&ResetControllerColor_Params, 0, sizeof(ResetControllerColor_Params));
	ResetControllerColor_Params.ControllerId = ControllerId;

	this->ProcessEvent(uFnResetControllerColor, &ResetControllerColor_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.SetControllerColor
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ControllerId                   (CPF_Parm)
// struct FColor                  NewColor                       (CPF_Parm)

void UOnlineSubsystemEOS::SetControllerColor(int32_t ControllerId, const struct FColor& NewColor)
{
	static UFunction* uFnSetControllerColor = nullptr;

	if (!uFnSetControllerColor)
	{
		uFnSetControllerColor = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.SetControllerColor");
	}

	UOnlineSubsystemEOS_execSetControllerColor_Params SetControllerColor_Params;
	memset(&SetControllerColor_Params, 0, sizeof(SetControllerColor_Params));
	SetControllerColor_Params.ControllerId = ControllerId;
	memcpy(&SetControllerColor_Params.NewColor, &NewColor, sizeof(NewColor));

	this->ProcessEvent(uFnSetControllerColor, &SetControllerColor_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.InitializeTrophyAPI
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemEOS::InitializeTrophyAPI()
{
	static UFunction* uFnInitializeTrophyAPI = nullptr;

	if (!uFnInitializeTrophyAPI)
	{
		uFnInitializeTrophyAPI = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.InitializeTrophyAPI");
	}

	UOnlineSubsystemEOS_execInitializeTrophyAPI_Params InitializeTrophyAPI_Params;
	memset(&InitializeTrophyAPI_Params, 0, sizeof(InitializeTrophyAPI_Params));

	this->ProcessEvent(uFnInitializeTrophyAPI, &InitializeTrophyAPI_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.AnyPlayerChatRestricted
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemEOS::AnyPlayerChatRestricted()
{
	static UFunction* uFnAnyPlayerChatRestricted = nullptr;

	if (!uFnAnyPlayerChatRestricted)
	{
		uFnAnyPlayerChatRestricted = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.AnyPlayerChatRestricted");
	}

	UOnlineSubsystemEOS_execAnyPlayerChatRestricted_Params AnyPlayerChatRestricted_Params;
	memset(&AnyPlayerChatRestricted_Params, 0, sizeof(AnyPlayerChatRestricted_Params));

	this->ProcessEvent(uFnAnyPlayerChatRestricted, &AnyPlayerChatRestricted_Params, nullptr);

	return AnyPlayerChatRestricted_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearUnlockedDLCChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::ClearUnlockedDLCChangeDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnClearUnlockedDLCChangeDelegate = nullptr;

	if (!uFnClearUnlockedDLCChangeDelegate)
	{
		uFnClearUnlockedDLCChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearUnlockedDLCChangeDelegate");
	}

	UOnlineSubsystemEOS_execClearUnlockedDLCChangeDelegate_Params ClearUnlockedDLCChangeDelegate_Params;
	memset(&ClearUnlockedDLCChangeDelegate_Params, 0, sizeof(ClearUnlockedDLCChangeDelegate_Params));
	memcpy(&ClearUnlockedDLCChangeDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnClearUnlockedDLCChangeDelegate, &ClearUnlockedDLCChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddUnlockedDLCChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::AddUnlockedDLCChangeDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnAddUnlockedDLCChangeDelegate = nullptr;

	if (!uFnAddUnlockedDLCChangeDelegate)
	{
		uFnAddUnlockedDLCChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddUnlockedDLCChangeDelegate");
	}

	UOnlineSubsystemEOS_execAddUnlockedDLCChangeDelegate_Params AddUnlockedDLCChangeDelegate_Params;
	memset(&AddUnlockedDLCChangeDelegate_Params, 0, sizeof(AddUnlockedDLCChangeDelegate_Params));
	memcpy(&AddUnlockedDLCChangeDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnAddUnlockedDLCChangeDelegate, &AddUnlockedDLCChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetUnlockedDLC
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class TArray<class FName>      ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class TArray<class FName> UOnlineSubsystemEOS::GetUnlockedDLC()
{
	static UFunction* uFnGetUnlockedDLC = nullptr;

	if (!uFnGetUnlockedDLC)
	{
		uFnGetUnlockedDLC = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetUnlockedDLC");
	}

	UOnlineSubsystemEOS_execGetUnlockedDLC_Params GetUnlockedDLC_Params;
	memset(&GetUnlockedDLC_Params, 0, sizeof(GetUnlockedDLC_Params));

	this->ProcessEvent(uFnGetUnlockedDLC, &GetUnlockedDLC_Params, nullptr);

	return GetUnlockedDLC_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnUnlockedDLCChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemEOS::OnUnlockedDLCChange()
{
	static UFunction* uFnOnUnlockedDLCChange = nullptr;

	if (!uFnOnUnlockedDLCChange)
	{
		uFnOnUnlockedDLCChange = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnUnlockedDLCChange");
	}

	UOnlineSubsystemEOS_execOnUnlockedDLCChange_Params OnUnlockedDLCChange_Params;
	memset(&OnUnlockedDLCChange_Params, 0, sizeof(OnUnlockedDLCChange_Params));

	this->ProcessEvent(uFnOnUnlockedDLCChange, &OnUnlockedDLCChange_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.UpdateSessionStatusFromPlayers
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        CurrentPlayerCount             (CPF_Parm)
// int32_t                        numBotPlayers                  (CPF_Parm)

void UOnlineSubsystemEOS::UpdateSessionStatusFromPlayers(int32_t CurrentPlayerCount, int32_t numBotPlayers)
{
	static UFunction* uFnUpdateSessionStatusFromPlayers = nullptr;

	if (!uFnUpdateSessionStatusFromPlayers)
	{
		uFnUpdateSessionStatusFromPlayers = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.UpdateSessionStatusFromPlayers");
	}

	UOnlineSubsystemEOS_execUpdateSessionStatusFromPlayers_Params UpdateSessionStatusFromPlayers_Params;
	memset(&UpdateSessionStatusFromPlayers_Params, 0, sizeof(UpdateSessionStatusFromPlayers_Params));
	UpdateSessionStatusFromPlayers_Params.CurrentPlayerCount = CurrentPlayerCount;
	UpdateSessionStatusFromPlayers_Params.numBotPlayers = numBotPlayers;

	this->ProcessEvent(uFnUpdateSessionStatusFromPlayers, &UpdateSessionStatusFromPlayers_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearErrorDialogClosedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::ClearErrorDialogClosedDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnClearErrorDialogClosedDelegate = nullptr;

	if (!uFnClearErrorDialogClosedDelegate)
	{
		uFnClearErrorDialogClosedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearErrorDialogClosedDelegate");
	}

	UOnlineSubsystemEOS_execClearErrorDialogClosedDelegate_Params ClearErrorDialogClosedDelegate_Params;
	memset(&ClearErrorDialogClosedDelegate_Params, 0, sizeof(ClearErrorDialogClosedDelegate_Params));
	memcpy(&ClearErrorDialogClosedDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnClearErrorDialogClosedDelegate, &ClearErrorDialogClosedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddErrorDialogClosedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::AddErrorDialogClosedDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnAddErrorDialogClosedDelegate = nullptr;

	if (!uFnAddErrorDialogClosedDelegate)
	{
		uFnAddErrorDialogClosedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddErrorDialogClosedDelegate");
	}

	UOnlineSubsystemEOS_execAddErrorDialogClosedDelegate_Params AddErrorDialogClosedDelegate_Params;
	memset(&AddErrorDialogClosedDelegate_Params, 0, sizeof(AddErrorDialogClosedDelegate_Params));
	memcpy(&AddErrorDialogClosedDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnAddErrorDialogClosedDelegate, &AddErrorDialogClosedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnErrorDialogClosed
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LocalUserNum                   (CPF_Parm)

void UOnlineSubsystemEOS::OnErrorDialogClosed(int32_t LocalUserNum)
{
	static UFunction* uFnOnErrorDialogClosed = nullptr;

	if (!uFnOnErrorDialogClosed)
	{
		uFnOnErrorDialogClosed = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnErrorDialogClosed");
	}

	UOnlineSubsystemEOS_execOnErrorDialogClosed_Params OnErrorDialogClosed_Params;
	memset(&OnErrorDialogClosed_Params, 0, sizeof(OnErrorDialogClosed_Params));
	OnErrorDialogClosed_Params.LocalUserNum = LocalUserNum;

	this->ProcessEvent(uFnOnErrorDialogClosed, &OnErrorDialogClosed_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearCommerceDialogClosedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::ClearCommerceDialogClosedDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnClearCommerceDialogClosedDelegate = nullptr;

	if (!uFnClearCommerceDialogClosedDelegate)
	{
		uFnClearCommerceDialogClosedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearCommerceDialogClosedDelegate");
	}

	UOnlineSubsystemEOS_execClearCommerceDialogClosedDelegate_Params ClearCommerceDialogClosedDelegate_Params;
	memset(&ClearCommerceDialogClosedDelegate_Params, 0, sizeof(ClearCommerceDialogClosedDelegate_Params));
	memcpy(&ClearCommerceDialogClosedDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnClearCommerceDialogClosedDelegate, &ClearCommerceDialogClosedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddCommerceDialogClosedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::AddCommerceDialogClosedDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnAddCommerceDialogClosedDelegate = nullptr;

	if (!uFnAddCommerceDialogClosedDelegate)
	{
		uFnAddCommerceDialogClosedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddCommerceDialogClosedDelegate");
	}

	UOnlineSubsystemEOS_execAddCommerceDialogClosedDelegate_Params AddCommerceDialogClosedDelegate_Params;
	memset(&AddCommerceDialogClosedDelegate_Params, 0, sizeof(AddCommerceDialogClosedDelegate_Params));
	memcpy(&AddCommerceDialogClosedDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnAddCommerceDialogClosedDelegate, &AddCommerceDialogClosedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnCommerceDialogClosed
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemEOS::OnCommerceDialogClosed()
{
	static UFunction* uFnOnCommerceDialogClosed = nullptr;

	if (!uFnOnCommerceDialogClosed)
	{
		uFnOnCommerceDialogClosed = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnCommerceDialogClosed");
	}

	UOnlineSubsystemEOS_execOnCommerceDialogClosed_Params OnCommerceDialogClosed_Params;
	memset(&OnCommerceDialogClosed_Params, 0, sizeof(OnCommerceDialogClosed_Params));

	this->ProcessEvent(uFnOnCommerceDialogClosed, &OnCommerceDialogClosed_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetCurrentConnectionStatus
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// EOnlineServerConnectionStatus  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

EOnlineServerConnectionStatus UOnlineSubsystemEOS::GetCurrentConnectionStatus()
{
	static UFunction* uFnGetCurrentConnectionStatus = nullptr;

	if (!uFnGetCurrentConnectionStatus)
	{
		uFnGetCurrentConnectionStatus = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetCurrentConnectionStatus");
	}

	UOnlineSubsystemEOS_execGetCurrentConnectionStatus_Params GetCurrentConnectionStatus_Params;
	memset(&GetCurrentConnectionStatus_Params, 0, sizeof(GetCurrentConnectionStatus_Params));

	this->ProcessEvent(uFnGetCurrentConnectionStatus, &GetCurrentConnectionStatus_Params, nullptr);

	return static_cast<EOnlineServerConnectionStatus>(GetCurrentConnectionStatus_Params.ReturnValue);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearCloseKickPlayerDialogDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::ClearCloseKickPlayerDialogDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnClearCloseKickPlayerDialogDelegate = nullptr;

	if (!uFnClearCloseKickPlayerDialogDelegate)
	{
		uFnClearCloseKickPlayerDialogDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearCloseKickPlayerDialogDelegate");
	}

	UOnlineSubsystemEOS_execClearCloseKickPlayerDialogDelegate_Params ClearCloseKickPlayerDialogDelegate_Params;
	memset(&ClearCloseKickPlayerDialogDelegate_Params, 0, sizeof(ClearCloseKickPlayerDialogDelegate_Params));
	memcpy(&ClearCloseKickPlayerDialogDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnClearCloseKickPlayerDialogDelegate, &ClearCloseKickPlayerDialogDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddCloseKickPlayerDialogDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::AddCloseKickPlayerDialogDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnAddCloseKickPlayerDialogDelegate = nullptr;

	if (!uFnAddCloseKickPlayerDialogDelegate)
	{
		uFnAddCloseKickPlayerDialogDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddCloseKickPlayerDialogDelegate");
	}

	UOnlineSubsystemEOS_execAddCloseKickPlayerDialogDelegate_Params AddCloseKickPlayerDialogDelegate_Params;
	memset(&AddCloseKickPlayerDialogDelegate_Params, 0, sizeof(AddCloseKickPlayerDialogDelegate_Params));
	memcpy(&AddCloseKickPlayerDialogDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnAddCloseKickPlayerDialogDelegate, &AddCloseKickPlayerDialogDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnCloseKickPlayerDialog
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemEOS::OnCloseKickPlayerDialog()
{
	static UFunction* uFnOnCloseKickPlayerDialog = nullptr;

	if (!uFnOnCloseKickPlayerDialog)
	{
		uFnOnCloseKickPlayerDialog = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnCloseKickPlayerDialog");
	}

	UOnlineSubsystemEOS_execOnCloseKickPlayerDialog_Params OnCloseKickPlayerDialog_Params;
	memset(&OnCloseKickPlayerDialog_Params, 0, sizeof(OnCloseKickPlayerDialog_Params));

	this->ProcessEvent(uFnOnCloseKickPlayerDialog, &OnCloseKickPlayerDialog_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnPlayerTalkingStateChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            Player                         (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bIsTalking                     (CPF_Parm)

void UOnlineSubsystemEOS::OnPlayerTalkingStateChange(const struct FUniqueNetId& Player, bool bIsTalking)
{
	static UFunction* uFnOnPlayerTalkingStateChange = nullptr;

	if (!uFnOnPlayerTalkingStateChange)
	{
		uFnOnPlayerTalkingStateChange = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnPlayerTalkingStateChange");
	}

	UOnlineSubsystemEOS_execOnPlayerTalkingStateChange_Params OnPlayerTalkingStateChange_Params;
	memset(&OnPlayerTalkingStateChange_Params, 0, sizeof(OnPlayerTalkingStateChange_Params));
	memcpy(&OnPlayerTalkingStateChange_Params.Player, &Player, sizeof(Player));
	OnPlayerTalkingStateChange_Params.bIsTalking = bIsTalking;

	this->ProcessEvent(uFnOnPlayerTalkingStateChange, &OnPlayerTalkingStateChange_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.SetVoiceReceiveVolume
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// float                          VoiceVolume                    (CPF_Parm)

bool UOnlineSubsystemEOS::SetVoiceReceiveVolume(float VoiceVolume)
{
	static UFunction* uFnSetVoiceReceiveVolume = nullptr;

	if (!uFnSetVoiceReceiveVolume)
	{
		uFnSetVoiceReceiveVolume = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.SetVoiceReceiveVolume");
	}

	UOnlineSubsystemEOS_execSetVoiceReceiveVolume_Params SetVoiceReceiveVolume_Params;
	memset(&SetVoiceReceiveVolume_Params, 0, sizeof(SetVoiceReceiveVolume_Params));
	SetVoiceReceiveVolume_Params.VoiceVolume = VoiceVolume;

	this->ProcessEvent(uFnSetVoiceReceiveVolume, &SetVoiceReceiveVolume_Params, nullptr);

	return SetVoiceReceiveVolume_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetDLCPurchaseTime
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    AppName                        (CPF_Parm)

int32_t UOnlineSubsystemEOS::GetDLCPurchaseTime(const class FName& AppName)
{
	static UFunction* uFnGetDLCPurchaseTime = nullptr;

	if (!uFnGetDLCPurchaseTime)
	{
		uFnGetDLCPurchaseTime = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetDLCPurchaseTime");
	}

	UOnlineSubsystemEOS_execGetDLCPurchaseTime_Params GetDLCPurchaseTime_Params;
	memset(&GetDLCPurchaseTime_Params, 0, sizeof(GetDLCPurchaseTime_Params));
	memcpy(&GetDLCPurchaseTime_Params.AppName, &AppName, sizeof(AppName));

	this->ProcessEvent(uFnGetDLCPurchaseTime, &GetDLCPurchaseTime_Params, nullptr);

	return GetDLCPurchaseTime_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.SaveKey
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  ProductKey                     (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemEOS::SaveKey(const class FString& ProductKey)
{
	static UFunction* uFnSaveKey = nullptr;

	if (!uFnSaveKey)
	{
		uFnSaveKey = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.SaveKey");
	}

	UOnlineSubsystemEOS_execSaveKey_Params SaveKey_Params;
	memset(&SaveKey_Params, 0, sizeof(SaveKey_Params));
	memcpy(&SaveKey_Params.ProductKey, &ProductKey, sizeof(ProductKey));

	this->ProcessEvent(uFnSaveKey, &SaveKey_Params, nullptr);

	return SaveKey_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetLocalAccountNames
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class TArray<class FString>    Accounts                       (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemEOS::GetLocalAccountNames(class TArray<class FString>& outAccounts)
{
	static UFunction* uFnGetLocalAccountNames = nullptr;

	if (!uFnGetLocalAccountNames)
	{
		uFnGetLocalAccountNames = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetLocalAccountNames");
	}

	UOnlineSubsystemEOS_execGetLocalAccountNames_Params GetLocalAccountNames_Params;
	memset(&GetLocalAccountNames_Params, 0, sizeof(GetLocalAccountNames_Params));
	memcpy(&GetLocalAccountNames_Params.Accounts, &outAccounts, sizeof(outAccounts));

	this->ProcessEvent(uFnGetLocalAccountNames, &GetLocalAccountNames_Params, nullptr);

	memcpy(&outAccounts, &GetLocalAccountNames_Params.Accounts, sizeof(GetLocalAccountNames_Params.Accounts));

	return GetLocalAccountNames_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.DeleteLocalAccount
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Username                       (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Password                       (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemEOS::DeleteLocalAccount(const class FString& Username, const class FString& optionalPassword)
{
	static UFunction* uFnDeleteLocalAccount = nullptr;

	if (!uFnDeleteLocalAccount)
	{
		uFnDeleteLocalAccount = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.DeleteLocalAccount");
	}

	UOnlineSubsystemEOS_execDeleteLocalAccount_Params DeleteLocalAccount_Params;
	memset(&DeleteLocalAccount_Params, 0, sizeof(DeleteLocalAccount_Params));
	memcpy(&DeleteLocalAccount_Params.Username, &Username, sizeof(Username));
	memcpy(&DeleteLocalAccount_Params.Password, &optionalPassword, sizeof(optionalPassword));

	this->ProcessEvent(uFnDeleteLocalAccount, &DeleteLocalAccount_Params, nullptr);

	return DeleteLocalAccount_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.RenameLocalAccount
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  NewUserName                    (CPF_Parm | CPF_NeedCtorLink)
// class FString                  OldUserName                    (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Password                       (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemEOS::RenameLocalAccount(const class FString& NewUserName, const class FString& OldUserName, const class FString& optionalPassword)
{
	static UFunction* uFnRenameLocalAccount = nullptr;

	if (!uFnRenameLocalAccount)
	{
		uFnRenameLocalAccount = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.RenameLocalAccount");
	}

	UOnlineSubsystemEOS_execRenameLocalAccount_Params RenameLocalAccount_Params;
	memset(&RenameLocalAccount_Params, 0, sizeof(RenameLocalAccount_Params));
	memcpy(&RenameLocalAccount_Params.NewUserName, &NewUserName, sizeof(NewUserName));
	memcpy(&RenameLocalAccount_Params.OldUserName, &OldUserName, sizeof(OldUserName));
	memcpy(&RenameLocalAccount_Params.Password, &optionalPassword, sizeof(optionalPassword));

	this->ProcessEvent(uFnRenameLocalAccount, &RenameLocalAccount_Params, nullptr);

	return RenameLocalAccount_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.CreateLocalAccount
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Username                       (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Password                       (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemEOS::CreateLocalAccount(const class FString& Username, const class FString& optionalPassword)
{
	static UFunction* uFnCreateLocalAccount = nullptr;

	if (!uFnCreateLocalAccount)
	{
		uFnCreateLocalAccount = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.CreateLocalAccount");
	}

	UOnlineSubsystemEOS_execCreateLocalAccount_Params CreateLocalAccount_Params;
	memset(&CreateLocalAccount_Params, 0, sizeof(CreateLocalAccount_Params));
	memcpy(&CreateLocalAccount_Params.Username, &Username, sizeof(Username));
	memcpy(&CreateLocalAccount_Params.Password, &optionalPassword, sizeof(optionalPassword));

	this->ProcessEvent(uFnCreateLocalAccount, &CreateLocalAccount_Params, nullptr);

	return CreateLocalAccount_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearCreateOnlineAccountCompletedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         AccountCreateDelegate          (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::ClearCreateOnlineAccountCompletedDelegate(const struct FScriptDelegate& AccountCreateDelegate)
{
	static UFunction* uFnClearCreateOnlineAccountCompletedDelegate = nullptr;

	if (!uFnClearCreateOnlineAccountCompletedDelegate)
	{
		uFnClearCreateOnlineAccountCompletedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearCreateOnlineAccountCompletedDelegate");
	}

	UOnlineSubsystemEOS_execClearCreateOnlineAccountCompletedDelegate_Params ClearCreateOnlineAccountCompletedDelegate_Params;
	memset(&ClearCreateOnlineAccountCompletedDelegate_Params, 0, sizeof(ClearCreateOnlineAccountCompletedDelegate_Params));
	memcpy(&ClearCreateOnlineAccountCompletedDelegate_Params.AccountCreateDelegate, &AccountCreateDelegate, sizeof(AccountCreateDelegate));

	this->ProcessEvent(uFnClearCreateOnlineAccountCompletedDelegate, &ClearCreateOnlineAccountCompletedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddCreateOnlineAccountCompletedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         AccountCreateDelegate          (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::AddCreateOnlineAccountCompletedDelegate(const struct FScriptDelegate& AccountCreateDelegate)
{
	static UFunction* uFnAddCreateOnlineAccountCompletedDelegate = nullptr;

	if (!uFnAddCreateOnlineAccountCompletedDelegate)
	{
		uFnAddCreateOnlineAccountCompletedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddCreateOnlineAccountCompletedDelegate");
	}

	UOnlineSubsystemEOS_execAddCreateOnlineAccountCompletedDelegate_Params AddCreateOnlineAccountCompletedDelegate_Params;
	memset(&AddCreateOnlineAccountCompletedDelegate_Params, 0, sizeof(AddCreateOnlineAccountCompletedDelegate_Params));
	memcpy(&AddCreateOnlineAccountCompletedDelegate_Params.AccountCreateDelegate, &AccountCreateDelegate, sizeof(AccountCreateDelegate));

	this->ProcessEvent(uFnAddCreateOnlineAccountCompletedDelegate, &AddCreateOnlineAccountCompletedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnCreateOnlineAccountCompleted
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// EOnlineAccountCreateStatus     ErrorStatus                    (CPF_Parm)

void UOnlineSubsystemEOS::OnCreateOnlineAccountCompleted(EOnlineAccountCreateStatus ErrorStatus)
{
	static UFunction* uFnOnCreateOnlineAccountCompleted = nullptr;

	if (!uFnOnCreateOnlineAccountCompleted)
	{
		uFnOnCreateOnlineAccountCompleted = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnCreateOnlineAccountCompleted");
	}

	UOnlineSubsystemEOS_execOnCreateOnlineAccountCompleted_Params OnCreateOnlineAccountCompleted_Params;
	memset(&OnCreateOnlineAccountCompleted_Params, 0, sizeof(OnCreateOnlineAccountCompleted_Params));
	OnCreateOnlineAccountCompleted_Params.ErrorStatus = static_cast<uint8_t>(ErrorStatus);

	this->ProcessEvent(uFnOnCreateOnlineAccountCompleted, &OnCreateOnlineAccountCompleted_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.CreateOnlineAccount
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Username                       (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Password                       (CPF_Parm | CPF_NeedCtorLink)
// class FString                  EmailAddress                   (CPF_Parm | CPF_NeedCtorLink)
// class FString                  ProductKey                     (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemEOS::CreateOnlineAccount(const class FString& Username, const class FString& Password, const class FString& EmailAddress, const class FString& optionalProductKey)
{
	static UFunction* uFnCreateOnlineAccount = nullptr;

	if (!uFnCreateOnlineAccount)
	{
		uFnCreateOnlineAccount = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.CreateOnlineAccount");
	}

	UOnlineSubsystemEOS_execCreateOnlineAccount_Params CreateOnlineAccount_Params;
	memset(&CreateOnlineAccount_Params, 0, sizeof(CreateOnlineAccount_Params));
	memcpy(&CreateOnlineAccount_Params.Username, &Username, sizeof(Username));
	memcpy(&CreateOnlineAccount_Params.Password, &Password, sizeof(Password));
	memcpy(&CreateOnlineAccount_Params.EmailAddress, &EmailAddress, sizeof(EmailAddress));
	memcpy(&CreateOnlineAccount_Params.ProductKey, &optionalProductKey, sizeof(optionalProductKey));

	this->ProcessEvent(uFnCreateOnlineAccount, &CreateOnlineAccount_Params, nullptr);

	return CreateOnlineAccount_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.IsKeyValid
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemEOS::IsKeyValid()
{
	static UFunction* uFnIsKeyValid = nullptr;

	if (!uFnIsKeyValid)
	{
		uFnIsKeyValid = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.IsKeyValid");
	}

	UOnlineSubsystemEOS_execIsKeyValid_Params IsKeyValid_Params;
	memset(&IsKeyValid_Params, 0, sizeof(IsKeyValid_Params));

	this->ProcessEvent(uFnIsKeyValid, &IsKeyValid_Params, nullptr);

	return IsKeyValid_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearStorageDeviceChangeDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         StorageDeviceChangeDelegate    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::ClearStorageDeviceChangeDelegate(const struct FScriptDelegate& StorageDeviceChangeDelegate)
{
	static UFunction* uFnClearStorageDeviceChangeDelegate = nullptr;

	if (!uFnClearStorageDeviceChangeDelegate)
	{
		uFnClearStorageDeviceChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearStorageDeviceChangeDelegate");
	}

	UOnlineSubsystemEOS_execClearStorageDeviceChangeDelegate_Params ClearStorageDeviceChangeDelegate_Params;
	memset(&ClearStorageDeviceChangeDelegate_Params, 0, sizeof(ClearStorageDeviceChangeDelegate_Params));
	memcpy(&ClearStorageDeviceChangeDelegate_Params.StorageDeviceChangeDelegate, &StorageDeviceChangeDelegate, sizeof(StorageDeviceChangeDelegate));

	this->ProcessEvent(uFnClearStorageDeviceChangeDelegate, &ClearStorageDeviceChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddStorageDeviceChangeDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         StorageDeviceChangeDelegate    (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::AddStorageDeviceChangeDelegate(const struct FScriptDelegate& StorageDeviceChangeDelegate)
{
	static UFunction* uFnAddStorageDeviceChangeDelegate = nullptr;

	if (!uFnAddStorageDeviceChangeDelegate)
	{
		uFnAddStorageDeviceChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddStorageDeviceChangeDelegate");
	}

	UOnlineSubsystemEOS_execAddStorageDeviceChangeDelegate_Params AddStorageDeviceChangeDelegate_Params;
	memset(&AddStorageDeviceChangeDelegate_Params, 0, sizeof(AddStorageDeviceChangeDelegate_Params));
	memcpy(&AddStorageDeviceChangeDelegate_Params.StorageDeviceChangeDelegate, &StorageDeviceChangeDelegate, sizeof(StorageDeviceChangeDelegate));

	this->ProcessEvent(uFnAddStorageDeviceChangeDelegate, &AddStorageDeviceChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnStorageDeviceChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemEOS::OnStorageDeviceChange()
{
	static UFunction* uFnOnStorageDeviceChange = nullptr;

	if (!uFnOnStorageDeviceChange)
	{
		uFnOnStorageDeviceChange = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnStorageDeviceChange");
	}

	UOnlineSubsystemEOS_execOnStorageDeviceChange_Params OnStorageDeviceChange_Params;
	memset(&OnStorageDeviceChange_Params, 0, sizeof(OnStorageDeviceChange_Params));

	this->ProcessEvent(uFnOnStorageDeviceChange, &OnStorageDeviceChange_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetNATType
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// ENATType                       ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

ENATType UOnlineSubsystemEOS::GetNATType()
{
	static UFunction* uFnGetNATType = nullptr;

	if (!uFnGetNATType)
	{
		uFnGetNATType = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetNATType");
	}

	UOnlineSubsystemEOS_execGetNATType_Params GetNATType_Params;
	memset(&GetNATType_Params, 0, sizeof(GetNATType_Params));

	this->ProcessEvent(uFnGetNATType, &GetNATType_Params, nullptr);

	return static_cast<ENATType>(GetNATType_Params.ReturnValue);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearConnectionStatusChangeDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ConnectionStatusDelegate       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::ClearConnectionStatusChangeDelegate(const struct FScriptDelegate& ConnectionStatusDelegate)
{
	static UFunction* uFnClearConnectionStatusChangeDelegate = nullptr;

	if (!uFnClearConnectionStatusChangeDelegate)
	{
		uFnClearConnectionStatusChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearConnectionStatusChangeDelegate");
	}

	UOnlineSubsystemEOS_execClearConnectionStatusChangeDelegate_Params ClearConnectionStatusChangeDelegate_Params;
	memset(&ClearConnectionStatusChangeDelegate_Params, 0, sizeof(ClearConnectionStatusChangeDelegate_Params));
	memcpy(&ClearConnectionStatusChangeDelegate_Params.ConnectionStatusDelegate, &ConnectionStatusDelegate, sizeof(ConnectionStatusDelegate));

	this->ProcessEvent(uFnClearConnectionStatusChangeDelegate, &ClearConnectionStatusChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddConnectionStatusChangeDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ConnectionStatusDelegate       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::AddConnectionStatusChangeDelegate(const struct FScriptDelegate& ConnectionStatusDelegate)
{
	static UFunction* uFnAddConnectionStatusChangeDelegate = nullptr;

	if (!uFnAddConnectionStatusChangeDelegate)
	{
		uFnAddConnectionStatusChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddConnectionStatusChangeDelegate");
	}

	UOnlineSubsystemEOS_execAddConnectionStatusChangeDelegate_Params AddConnectionStatusChangeDelegate_Params;
	memset(&AddConnectionStatusChangeDelegate_Params, 0, sizeof(AddConnectionStatusChangeDelegate_Params));
	memcpy(&AddConnectionStatusChangeDelegate_Params.ConnectionStatusDelegate, &ConnectionStatusDelegate, sizeof(ConnectionStatusDelegate));

	this->ProcessEvent(uFnAddConnectionStatusChangeDelegate, &AddConnectionStatusChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnConnectionStatusChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// EOnlineServerConnectionStatus  ConnectionStatus               (CPF_Parm)

void UOnlineSubsystemEOS::OnConnectionStatusChange(EOnlineServerConnectionStatus ConnectionStatus)
{
	static UFunction* uFnOnConnectionStatusChange = nullptr;

	if (!uFnOnConnectionStatusChange)
	{
		uFnOnConnectionStatusChange = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnConnectionStatusChange");
	}

	UOnlineSubsystemEOS_execOnConnectionStatusChange_Params OnConnectionStatusChange_Params;
	memset(&OnConnectionStatusChange_Params, 0, sizeof(OnConnectionStatusChange_Params));
	OnConnectionStatusChange_Params.ConnectionStatus = static_cast<uint8_t>(ConnectionStatus);

	this->ProcessEvent(uFnOnConnectionStatusChange, &OnConnectionStatusChange_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.IsControllerConnected
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        ControllerId                   (CPF_Parm)

bool UOnlineSubsystemEOS::IsControllerConnected(int32_t ControllerId)
{
	static UFunction* uFnIsControllerConnected = nullptr;

	if (!uFnIsControllerConnected)
	{
		uFnIsControllerConnected = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.IsControllerConnected");
	}

	UOnlineSubsystemEOS_execIsControllerConnected_Params IsControllerConnected_Params;
	memset(&IsControllerConnected_Params, 0, sizeof(IsControllerConnected_Params));
	IsControllerConnected_Params.ControllerId = ControllerId;

	this->ProcessEvent(uFnIsControllerConnected, &IsControllerConnected_Params, nullptr);

	return IsControllerConnected_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearControllerChangeDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ControllerChangeDelegate       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::ClearControllerChangeDelegate(const struct FScriptDelegate& ControllerChangeDelegate)
{
	static UFunction* uFnClearControllerChangeDelegate = nullptr;

	if (!uFnClearControllerChangeDelegate)
	{
		uFnClearControllerChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearControllerChangeDelegate");
	}

	UOnlineSubsystemEOS_execClearControllerChangeDelegate_Params ClearControllerChangeDelegate_Params;
	memset(&ClearControllerChangeDelegate_Params, 0, sizeof(ClearControllerChangeDelegate_Params));
	memcpy(&ClearControllerChangeDelegate_Params.ControllerChangeDelegate, &ControllerChangeDelegate, sizeof(ControllerChangeDelegate));

	this->ProcessEvent(uFnClearControllerChangeDelegate, &ClearControllerChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddControllerChangeDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ControllerChangeDelegate       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::AddControllerChangeDelegate(const struct FScriptDelegate& ControllerChangeDelegate)
{
	static UFunction* uFnAddControllerChangeDelegate = nullptr;

	if (!uFnAddControllerChangeDelegate)
	{
		uFnAddControllerChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddControllerChangeDelegate");
	}

	UOnlineSubsystemEOS_execAddControllerChangeDelegate_Params AddControllerChangeDelegate_Params;
	memset(&AddControllerChangeDelegate_Params, 0, sizeof(AddControllerChangeDelegate_Params));
	memcpy(&AddControllerChangeDelegate_Params.ControllerChangeDelegate, &ControllerChangeDelegate, sizeof(ControllerChangeDelegate));

	this->ProcessEvent(uFnAddControllerChangeDelegate, &AddControllerChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnControllerChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ControllerId                   (CPF_Parm)
// uint32_t                       bIsConnected                   (CPF_Parm)

void UOnlineSubsystemEOS::OnControllerChange(int32_t ControllerId, bool bIsConnected)
{
	static UFunction* uFnOnControllerChange = nullptr;

	if (!uFnOnControllerChange)
	{
		uFnOnControllerChange = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnControllerChange");
	}

	UOnlineSubsystemEOS_execOnControllerChange_Params OnControllerChange_Params;
	memset(&OnControllerChange_Params, 0, sizeof(OnControllerChange_Params));
	OnControllerChange_Params.ControllerId = ControllerId;
	OnControllerChange_Params.bIsConnected = bIsConnected;

	this->ProcessEvent(uFnOnControllerChange, &OnControllerChange_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.SetNetworkNotificationPosition
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// ENetworkNotificationPosition   NewPos                         (CPF_Parm)

void UOnlineSubsystemEOS::SetNetworkNotificationPosition(ENetworkNotificationPosition NewPos)
{
	static UFunction* uFnSetNetworkNotificationPosition = nullptr;

	if (!uFnSetNetworkNotificationPosition)
	{
		uFnSetNetworkNotificationPosition = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.SetNetworkNotificationPosition");
	}

	UOnlineSubsystemEOS_execSetNetworkNotificationPosition_Params SetNetworkNotificationPosition_Params;
	memset(&SetNetworkNotificationPosition_Params, 0, sizeof(SetNetworkNotificationPosition_Params));
	SetNetworkNotificationPosition_Params.NewPos = static_cast<uint8_t>(NewPos);

	this->ProcessEvent(uFnSetNetworkNotificationPosition, &SetNetworkNotificationPosition_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetNetworkNotificationPosition
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// ENetworkNotificationPosition   ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

ENetworkNotificationPosition UOnlineSubsystemEOS::GetNetworkNotificationPosition()
{
	static UFunction* uFnGetNetworkNotificationPosition = nullptr;

	if (!uFnGetNetworkNotificationPosition)
	{
		uFnGetNetworkNotificationPosition = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetNetworkNotificationPosition");
	}

	UOnlineSubsystemEOS_execGetNetworkNotificationPosition_Params GetNetworkNotificationPosition_Params;
	memset(&GetNetworkNotificationPosition_Params, 0, sizeof(GetNetworkNotificationPosition_Params));

	this->ProcessEvent(uFnGetNetworkNotificationPosition, &GetNetworkNotificationPosition_Params, nullptr);

	return static_cast<ENetworkNotificationPosition>(GetNetworkNotificationPosition_Params.ReturnValue);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.NotifyExternalUIChanged
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bIsOpening                     (CPF_Parm)

void UOnlineSubsystemEOS::NotifyExternalUIChanged(bool bIsOpening)
{
	static UFunction* uFnNotifyExternalUIChanged = nullptr;

	if (!uFnNotifyExternalUIChanged)
	{
		uFnNotifyExternalUIChanged = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.NotifyExternalUIChanged");
	}

	UOnlineSubsystemEOS_execNotifyExternalUIChanged_Params NotifyExternalUIChanged_Params;
	memset(&NotifyExternalUIChanged_Params, 0, sizeof(NotifyExternalUIChanged_Params));
	NotifyExternalUIChanged_Params.bIsOpening = bIsOpening;

	uFnNotifyExternalUIChanged->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnNotifyExternalUIChanged, &NotifyExternalUIChanged_Params, nullptr);
	uFnNotifyExternalUIChanged->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearExternalUIChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::ClearExternalUIChangeDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnClearExternalUIChangeDelegate = nullptr;

	if (!uFnClearExternalUIChangeDelegate)
	{
		uFnClearExternalUIChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearExternalUIChangeDelegate");
	}

	UOnlineSubsystemEOS_execClearExternalUIChangeDelegate_Params ClearExternalUIChangeDelegate_Params;
	memset(&ClearExternalUIChangeDelegate_Params, 0, sizeof(ClearExternalUIChangeDelegate_Params));
	memcpy(&ClearExternalUIChangeDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnClearExternalUIChangeDelegate, &ClearExternalUIChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddExternalUIChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::AddExternalUIChangeDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnAddExternalUIChangeDelegate = nullptr;

	if (!uFnAddExternalUIChangeDelegate)
	{
		uFnAddExternalUIChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddExternalUIChangeDelegate");
	}

	UOnlineSubsystemEOS_execAddExternalUIChangeDelegate_Params AddExternalUIChangeDelegate_Params;
	memset(&AddExternalUIChangeDelegate_Params, 0, sizeof(AddExternalUIChangeDelegate_Params));
	memcpy(&AddExternalUIChangeDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnAddExternalUIChangeDelegate, &AddExternalUIChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnExternalUIChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bIsOpening                     (CPF_Parm)

void UOnlineSubsystemEOS::OnExternalUIChange(bool bIsOpening)
{
	static UFunction* uFnOnExternalUIChange = nullptr;

	if (!uFnOnExternalUIChange)
	{
		uFnOnExternalUIChange = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnExternalUIChange");
	}

	UOnlineSubsystemEOS_execOnExternalUIChange_Params OnExternalUIChange_Params;
	memset(&OnExternalUIChange_Params, 0, sizeof(OnExternalUIChange_Params));
	OnExternalUIChange_Params.bIsOpening = bIsOpening;

	this->ProcessEvent(uFnOnExternalUIChange, &OnExternalUIChange_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearLinkStatusChangeDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LinkStatusDelegate             (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::ClearLinkStatusChangeDelegate(const struct FScriptDelegate& LinkStatusDelegate)
{
	static UFunction* uFnClearLinkStatusChangeDelegate = nullptr;

	if (!uFnClearLinkStatusChangeDelegate)
	{
		uFnClearLinkStatusChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearLinkStatusChangeDelegate");
	}

	UOnlineSubsystemEOS_execClearLinkStatusChangeDelegate_Params ClearLinkStatusChangeDelegate_Params;
	memset(&ClearLinkStatusChangeDelegate_Params, 0, sizeof(ClearLinkStatusChangeDelegate_Params));
	memcpy(&ClearLinkStatusChangeDelegate_Params.LinkStatusDelegate, &LinkStatusDelegate, sizeof(LinkStatusDelegate));

	this->ProcessEvent(uFnClearLinkStatusChangeDelegate, &ClearLinkStatusChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddLinkStatusChangeDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LinkStatusDelegate             (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::AddLinkStatusChangeDelegate(const struct FScriptDelegate& LinkStatusDelegate)
{
	static UFunction* uFnAddLinkStatusChangeDelegate = nullptr;

	if (!uFnAddLinkStatusChangeDelegate)
	{
		uFnAddLinkStatusChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddLinkStatusChangeDelegate");
	}

	UOnlineSubsystemEOS_execAddLinkStatusChangeDelegate_Params AddLinkStatusChangeDelegate_Params;
	memset(&AddLinkStatusChangeDelegate_Params, 0, sizeof(AddLinkStatusChangeDelegate_Params));
	memcpy(&AddLinkStatusChangeDelegate_Params.LinkStatusDelegate, &LinkStatusDelegate, sizeof(LinkStatusDelegate));

	this->ProcessEvent(uFnAddLinkStatusChangeDelegate, &AddLinkStatusChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnLinkStatusChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bIsConnected                   (CPF_Parm)

void UOnlineSubsystemEOS::OnLinkStatusChange(bool bIsConnected)
{
	static UFunction* uFnOnLinkStatusChange = nullptr;

	if (!uFnOnLinkStatusChange)
	{
		uFnOnLinkStatusChange = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnLinkStatusChange");
	}

	UOnlineSubsystemEOS_execOnLinkStatusChange_Params OnLinkStatusChange_Params;
	memset(&OnLinkStatusChange_Params, 0, sizeof(OnLinkStatusChange_Params));
	OnLinkStatusChange_Params.bIsConnected = bIsConnected;

	this->ProcessEvent(uFnOnLinkStatusChange, &OnLinkStatusChange_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.HasLinkConnection
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemEOS::HasLinkConnection()
{
	static UFunction* uFnHasLinkConnection = nullptr;

	if (!uFnHasLinkConnection)
	{
		uFnHasLinkConnection = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.HasLinkConnection");
	}

	UOnlineSubsystemEOS_execHasLinkConnection_Params HasLinkConnection_Params;
	memset(&HasLinkConnection_Params, 0, sizeof(HasLinkConnection_Params));

	this->ProcessEvent(uFnHasLinkConnection, &HasLinkConnection_Params, nullptr);

	return HasLinkConnection_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.RegisterStatGuid
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// class FString                  ClientStatGuid                 (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemEOS::RegisterStatGuid(const struct FUniqueNetId& PlayerID, class FString& outClientStatGuid)
{
	static UFunction* uFnRegisterStatGuid = nullptr;

	if (!uFnRegisterStatGuid)
	{
		uFnRegisterStatGuid = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.RegisterStatGuid");
	}

	UOnlineSubsystemEOS_execRegisterStatGuid_Params RegisterStatGuid_Params;
	memset(&RegisterStatGuid_Params, 0, sizeof(RegisterStatGuid_Params));
	memcpy(&RegisterStatGuid_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	memcpy(&RegisterStatGuid_Params.ClientStatGuid, &outClientStatGuid, sizeof(outClientStatGuid));

	this->ProcessEvent(uFnRegisterStatGuid, &RegisterStatGuid_Params, nullptr);

	memcpy(&outClientStatGuid, &RegisterStatGuid_Params.ClientStatGuid, sizeof(RegisterStatGuid_Params.ClientStatGuid));

	return RegisterStatGuid_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetClientStatGuid
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class FString UOnlineSubsystemEOS::GetClientStatGuid()
{
	static UFunction* uFnGetClientStatGuid = nullptr;

	if (!uFnGetClientStatGuid)
	{
		uFnGetClientStatGuid = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetClientStatGuid");
	}

	UOnlineSubsystemEOS_execGetClientStatGuid_Params GetClientStatGuid_Params;
	memset(&GetClientStatGuid_Params, 0, sizeof(GetClientStatGuid_Params));

	this->ProcessEvent(uFnGetClientStatGuid, &GetClientStatGuid_Params, nullptr);

	return GetClientStatGuid_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearRegisterHostStatGuidCompleteDelegateDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         RegisterHostStatGuidCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::ClearRegisterHostStatGuidCompleteDelegateDelegate(const struct FScriptDelegate& RegisterHostStatGuidCompleteDelegate)
{
	static UFunction* uFnClearRegisterHostStatGuidCompleteDelegateDelegate = nullptr;

	if (!uFnClearRegisterHostStatGuidCompleteDelegateDelegate)
	{
		uFnClearRegisterHostStatGuidCompleteDelegateDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearRegisterHostStatGuidCompleteDelegateDelegate");
	}

	UOnlineSubsystemEOS_execClearRegisterHostStatGuidCompleteDelegateDelegate_Params ClearRegisterHostStatGuidCompleteDelegateDelegate_Params;
	memset(&ClearRegisterHostStatGuidCompleteDelegateDelegate_Params, 0, sizeof(ClearRegisterHostStatGuidCompleteDelegateDelegate_Params));
	memcpy(&ClearRegisterHostStatGuidCompleteDelegateDelegate_Params.RegisterHostStatGuidCompleteDelegate, &RegisterHostStatGuidCompleteDelegate, sizeof(RegisterHostStatGuidCompleteDelegate));

	this->ProcessEvent(uFnClearRegisterHostStatGuidCompleteDelegateDelegate, &ClearRegisterHostStatGuidCompleteDelegateDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddRegisterHostStatGuidCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         RegisterHostStatGuidCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::AddRegisterHostStatGuidCompleteDelegate(const struct FScriptDelegate& RegisterHostStatGuidCompleteDelegate)
{
	static UFunction* uFnAddRegisterHostStatGuidCompleteDelegate = nullptr;

	if (!uFnAddRegisterHostStatGuidCompleteDelegate)
	{
		uFnAddRegisterHostStatGuidCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddRegisterHostStatGuidCompleteDelegate");
	}

	UOnlineSubsystemEOS_execAddRegisterHostStatGuidCompleteDelegate_Params AddRegisterHostStatGuidCompleteDelegate_Params;
	memset(&AddRegisterHostStatGuidCompleteDelegate_Params, 0, sizeof(AddRegisterHostStatGuidCompleteDelegate_Params));
	memcpy(&AddRegisterHostStatGuidCompleteDelegate_Params.RegisterHostStatGuidCompleteDelegate, &RegisterHostStatGuidCompleteDelegate, sizeof(RegisterHostStatGuidCompleteDelegate));

	this->ProcessEvent(uFnAddRegisterHostStatGuidCompleteDelegate, &AddRegisterHostStatGuidCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnFlushOnlineStatsComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineSubsystemEOS::OnFlushOnlineStatsComplete(const class FName& SessionName, bool bWasSuccessful)
{
	static UFunction* uFnOnFlushOnlineStatsComplete = nullptr;

	if (!uFnOnFlushOnlineStatsComplete)
	{
		uFnOnFlushOnlineStatsComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnFlushOnlineStatsComplete");
	}

	UOnlineSubsystemEOS_execOnFlushOnlineStatsComplete_Params OnFlushOnlineStatsComplete_Params;
	memset(&OnFlushOnlineStatsComplete_Params, 0, sizeof(OnFlushOnlineStatsComplete_Params));
	memcpy(&OnFlushOnlineStatsComplete_Params.SessionName, &SessionName, sizeof(SessionName));
	OnFlushOnlineStatsComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnFlushOnlineStatsComplete, &OnFlushOnlineStatsComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnRegisterHostStatGuidComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineSubsystemEOS::OnRegisterHostStatGuidComplete(bool bWasSuccessful)
{
	static UFunction* uFnOnRegisterHostStatGuidComplete = nullptr;

	if (!uFnOnRegisterHostStatGuidComplete)
	{
		uFnOnRegisterHostStatGuidComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnRegisterHostStatGuidComplete");
	}

	UOnlineSubsystemEOS_execOnRegisterHostStatGuidComplete_Params OnRegisterHostStatGuidComplete_Params;
	memset(&OnRegisterHostStatGuidComplete_Params, 0, sizeof(OnRegisterHostStatGuidComplete_Params));
	OnRegisterHostStatGuidComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnRegisterHostStatGuidComplete, &OnRegisterHostStatGuidComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.RegisterHostStatGuid
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  HostStatGuid                   (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemEOS::RegisterHostStatGuid(class FString& outHostStatGuid)
{
	static UFunction* uFnRegisterHostStatGuid = nullptr;

	if (!uFnRegisterHostStatGuid)
	{
		uFnRegisterHostStatGuid = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.RegisterHostStatGuid");
	}

	UOnlineSubsystemEOS_execRegisterHostStatGuid_Params RegisterHostStatGuid_Params;
	memset(&RegisterHostStatGuid_Params, 0, sizeof(RegisterHostStatGuid_Params));
	memcpy(&RegisterHostStatGuid_Params.HostStatGuid, &outHostStatGuid, sizeof(outHostStatGuid));

	this->ProcessEvent(uFnRegisterHostStatGuid, &RegisterHostStatGuid_Params, nullptr);

	memcpy(&outHostStatGuid, &RegisterHostStatGuid_Params.HostStatGuid, sizeof(RegisterHostStatGuid_Params.HostStatGuid));

	return RegisterHostStatGuid_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetHostStatGuid
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class FString UOnlineSubsystemEOS::GetHostStatGuid()
{
	static UFunction* uFnGetHostStatGuid = nullptr;

	if (!uFnGetHostStatGuid)
	{
		uFnGetHostStatGuid = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetHostStatGuid");
	}

	UOnlineSubsystemEOS_execGetHostStatGuid_Params GetHostStatGuid_Params;
	memset(&GetHostStatGuid_Params, 0, sizeof(GetHostStatGuid_Params));

	this->ProcessEvent(uFnGetHostStatGuid, &GetHostStatGuid_Params, nullptr);

	return GetHostStatGuid_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.WriteOnlinePlayerScores
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class TArray<struct FOnlinePlayerScore> PlayerScores                   (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemEOS::WriteOnlinePlayerScores(class TArray<struct FOnlinePlayerScore>& outPlayerScores)
{
	static UFunction* uFnWriteOnlinePlayerScores = nullptr;

	if (!uFnWriteOnlinePlayerScores)
	{
		uFnWriteOnlinePlayerScores = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.WriteOnlinePlayerScores");
	}

	UOnlineSubsystemEOS_execWriteOnlinePlayerScores_Params WriteOnlinePlayerScores_Params;
	memset(&WriteOnlinePlayerScores_Params, 0, sizeof(WriteOnlinePlayerScores_Params));
	memcpy(&WriteOnlinePlayerScores_Params.PlayerScores, &outPlayerScores, sizeof(outPlayerScores));

	this->ProcessEvent(uFnWriteOnlinePlayerScores, &WriteOnlinePlayerScores_Params, nullptr);

	memcpy(&outPlayerScores, &WriteOnlinePlayerScores_Params.PlayerScores, sizeof(WriteOnlinePlayerScores_Params.PlayerScores));

	return WriteOnlinePlayerScores_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.FreeStats
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UOnlineStatsRead*        StatsRead                      (CPF_Parm)

void UOnlineSubsystemEOS::FreeStats(class UOnlineStatsRead* StatsRead)
{
	static UFunction* uFnFreeStats = nullptr;

	if (!uFnFreeStats)
	{
		uFnFreeStats = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.FreeStats");
	}

	UOnlineSubsystemEOS_execFreeStats_Params FreeStats_Params;
	memset(&FreeStats_Params, 0, sizeof(FreeStats_Params));
	FreeStats_Params.StatsRead = StatsRead;

	this->ProcessEvent(uFnFreeStats, &FreeStats_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearReadOnlineStatsCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadOnlineStatsCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::ClearReadOnlineStatsCompleteDelegate(const struct FScriptDelegate& ReadOnlineStatsCompleteDelegate)
{
	static UFunction* uFnClearReadOnlineStatsCompleteDelegate = nullptr;

	if (!uFnClearReadOnlineStatsCompleteDelegate)
	{
		uFnClearReadOnlineStatsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearReadOnlineStatsCompleteDelegate");
	}

	UOnlineSubsystemEOS_execClearReadOnlineStatsCompleteDelegate_Params ClearReadOnlineStatsCompleteDelegate_Params;
	memset(&ClearReadOnlineStatsCompleteDelegate_Params, 0, sizeof(ClearReadOnlineStatsCompleteDelegate_Params));
	memcpy(&ClearReadOnlineStatsCompleteDelegate_Params.ReadOnlineStatsCompleteDelegate, &ReadOnlineStatsCompleteDelegate, sizeof(ReadOnlineStatsCompleteDelegate));

	this->ProcessEvent(uFnClearReadOnlineStatsCompleteDelegate, &ClearReadOnlineStatsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddReadOnlineStatsCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadOnlineStatsCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::AddReadOnlineStatsCompleteDelegate(const struct FScriptDelegate& ReadOnlineStatsCompleteDelegate)
{
	static UFunction* uFnAddReadOnlineStatsCompleteDelegate = nullptr;

	if (!uFnAddReadOnlineStatsCompleteDelegate)
	{
		uFnAddReadOnlineStatsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddReadOnlineStatsCompleteDelegate");
	}

	UOnlineSubsystemEOS_execAddReadOnlineStatsCompleteDelegate_Params AddReadOnlineStatsCompleteDelegate_Params;
	memset(&AddReadOnlineStatsCompleteDelegate_Params, 0, sizeof(AddReadOnlineStatsCompleteDelegate_Params));
	memcpy(&AddReadOnlineStatsCompleteDelegate_Params.ReadOnlineStatsCompleteDelegate, &ReadOnlineStatsCompleteDelegate, sizeof(ReadOnlineStatsCompleteDelegate));

	this->ProcessEvent(uFnAddReadOnlineStatsCompleteDelegate, &AddReadOnlineStatsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnReadOnlineStatsComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineSubsystemEOS::OnReadOnlineStatsComplete(bool bWasSuccessful)
{
	static UFunction* uFnOnReadOnlineStatsComplete = nullptr;

	if (!uFnOnReadOnlineStatsComplete)
	{
		uFnOnReadOnlineStatsComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnReadOnlineStatsComplete");
	}

	UOnlineSubsystemEOS_execOnReadOnlineStatsComplete_Params OnReadOnlineStatsComplete_Params;
	memset(&OnReadOnlineStatsComplete_Params, 0, sizeof(OnReadOnlineStatsComplete_Params));
	OnReadOnlineStatsComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnReadOnlineStatsComplete, &OnReadOnlineStatsComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ReadOnlineStatsByRankAroundPlayer
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class UOnlineStatsRead*        StatsRead                      (CPF_Parm)
// int32_t                        NumRows                        (CPF_OptionalParm | CPF_Parm)

bool UOnlineSubsystemEOS::ReadOnlineStatsByRankAroundPlayer(uint8_t LocalUserNum, class UOnlineStatsRead* StatsRead, int32_t optionalNumRows)
{
	static UFunction* uFnReadOnlineStatsByRankAroundPlayer = nullptr;

	if (!uFnReadOnlineStatsByRankAroundPlayer)
	{
		uFnReadOnlineStatsByRankAroundPlayer = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ReadOnlineStatsByRankAroundPlayer");
	}

	UOnlineSubsystemEOS_execReadOnlineStatsByRankAroundPlayer_Params ReadOnlineStatsByRankAroundPlayer_Params;
	memset(&ReadOnlineStatsByRankAroundPlayer_Params, 0, sizeof(ReadOnlineStatsByRankAroundPlayer_Params));
	ReadOnlineStatsByRankAroundPlayer_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ReadOnlineStatsByRankAroundPlayer_Params.StatsRead = StatsRead;
	ReadOnlineStatsByRankAroundPlayer_Params.NumRows = optionalNumRows;

	this->ProcessEvent(uFnReadOnlineStatsByRankAroundPlayer, &ReadOnlineStatsByRankAroundPlayer_Params, nullptr);

	return ReadOnlineStatsByRankAroundPlayer_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ReadOnlineStatsByRank
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class UOnlineStatsRead*        StatsRead                      (CPF_Parm)
// int32_t                        StartIndex                     (CPF_OptionalParm | CPF_Parm)
// int32_t                        NumToRead                      (CPF_OptionalParm | CPF_Parm)

bool UOnlineSubsystemEOS::ReadOnlineStatsByRank(class UOnlineStatsRead* StatsRead, int32_t optionalStartIndex, int32_t optionalNumToRead)
{
	static UFunction* uFnReadOnlineStatsByRank = nullptr;

	if (!uFnReadOnlineStatsByRank)
	{
		uFnReadOnlineStatsByRank = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ReadOnlineStatsByRank");
	}

	UOnlineSubsystemEOS_execReadOnlineStatsByRank_Params ReadOnlineStatsByRank_Params;
	memset(&ReadOnlineStatsByRank_Params, 0, sizeof(ReadOnlineStatsByRank_Params));
	ReadOnlineStatsByRank_Params.StatsRead = StatsRead;
	ReadOnlineStatsByRank_Params.StartIndex = optionalStartIndex;
	ReadOnlineStatsByRank_Params.NumToRead = optionalNumToRead;

	this->ProcessEvent(uFnReadOnlineStatsByRank, &ReadOnlineStatsByRank_Params, nullptr);

	return ReadOnlineStatsByRank_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ReadOnlineStatsForFriends
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class UOnlineStatsRead*        StatsRead                      (CPF_Parm)

bool UOnlineSubsystemEOS::ReadOnlineStatsForFriends(uint8_t LocalUserNum, class UOnlineStatsRead* StatsRead)
{
	static UFunction* uFnReadOnlineStatsForFriends = nullptr;

	if (!uFnReadOnlineStatsForFriends)
	{
		uFnReadOnlineStatsForFriends = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ReadOnlineStatsForFriends");
	}

	UOnlineSubsystemEOS_execReadOnlineStatsForFriends_Params ReadOnlineStatsForFriends_Params;
	memset(&ReadOnlineStatsForFriends_Params, 0, sizeof(ReadOnlineStatsForFriends_Params));
	ReadOnlineStatsForFriends_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ReadOnlineStatsForFriends_Params.StatsRead = StatsRead;

	this->ProcessEvent(uFnReadOnlineStatsForFriends, &ReadOnlineStatsForFriends_Params, nullptr);

	return ReadOnlineStatsForFriends_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ReadOnlineStats
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class UOnlineStatsRead*        StatsRead                      (CPF_Parm)
// class TArray<struct FUniqueNetId> Players                        (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemEOS::ReadOnlineStats(class UOnlineStatsRead* StatsRead, class TArray<struct FUniqueNetId>& outPlayers)
{
	static UFunction* uFnReadOnlineStats = nullptr;

	if (!uFnReadOnlineStats)
	{
		uFnReadOnlineStats = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ReadOnlineStats");
	}

	UOnlineSubsystemEOS_execReadOnlineStats_Params ReadOnlineStats_Params;
	memset(&ReadOnlineStats_Params, 0, sizeof(ReadOnlineStats_Params));
	ReadOnlineStats_Params.StatsRead = StatsRead;
	memcpy(&ReadOnlineStats_Params.Players, &outPlayers, sizeof(outPlayers));

	this->ProcessEvent(uFnReadOnlineStats, &ReadOnlineStats_Params, nullptr);

	memcpy(&outPlayers, &ReadOnlineStats_Params.Players, sizeof(ReadOnlineStats_Params.Players));

	return ReadOnlineStats_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.UnmuteAll
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineSubsystemEOS::UnmuteAll(uint8_t LocalUserNum)
{
	static UFunction* uFnUnmuteAll = nullptr;

	if (!uFnUnmuteAll)
	{
		uFnUnmuteAll = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.UnmuteAll");
	}

	UOnlineSubsystemEOS_execUnmuteAll_Params UnmuteAll_Params;
	memset(&UnmuteAll_Params, 0, sizeof(UnmuteAll_Params));
	UnmuteAll_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnUnmuteAll, &UnmuteAll_Params, nullptr);

	return UnmuteAll_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.MuteAll
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAllowFriends                  (CPF_Parm)

bool UOnlineSubsystemEOS::MuteAll(uint8_t LocalUserNum, bool bAllowFriends)
{
	static UFunction* uFnMuteAll = nullptr;

	if (!uFnMuteAll)
	{
		uFnMuteAll = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.MuteAll");
	}

	UOnlineSubsystemEOS_execMuteAll_Params MuteAll_Params;
	memset(&MuteAll_Params, 0, sizeof(MuteAll_Params));
	MuteAll_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	MuteAll_Params.bAllowFriends = bAllowFriends;

	this->ProcessEvent(uFnMuteAll, &MuteAll_Params, nullptr);

	return MuteAll_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.SetSpeechRecognitionObject
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class USpeechRecognition*      SpeechRecogObj                 (CPF_Parm)

bool UOnlineSubsystemEOS::SetSpeechRecognitionObject(uint8_t LocalUserNum, class USpeechRecognition* SpeechRecogObj)
{
	static UFunction* uFnSetSpeechRecognitionObject = nullptr;

	if (!uFnSetSpeechRecognitionObject)
	{
		uFnSetSpeechRecognitionObject = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.SetSpeechRecognitionObject");
	}

	UOnlineSubsystemEOS_execSetSpeechRecognitionObject_Params SetSpeechRecognitionObject_Params;
	memset(&SetSpeechRecognitionObject_Params, 0, sizeof(SetSpeechRecognitionObject_Params));
	SetSpeechRecognitionObject_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	SetSpeechRecognitionObject_Params.SpeechRecogObj = SpeechRecogObj;

	this->ProcessEvent(uFnSetSpeechRecognitionObject, &SetSpeechRecognitionObject_Params, nullptr);

	return SetSpeechRecognitionObject_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.SelectVocabulary
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        VocabularyId                   (CPF_Parm)

bool UOnlineSubsystemEOS::SelectVocabulary(uint8_t LocalUserNum, int32_t VocabularyId)
{
	static UFunction* uFnSelectVocabulary = nullptr;

	if (!uFnSelectVocabulary)
	{
		uFnSelectVocabulary = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.SelectVocabulary");
	}

	UOnlineSubsystemEOS_execSelectVocabulary_Params SelectVocabulary_Params;
	memset(&SelectVocabulary_Params, 0, sizeof(SelectVocabulary_Params));
	SelectVocabulary_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	SelectVocabulary_Params.VocabularyId = VocabularyId;

	this->ProcessEvent(uFnSelectVocabulary, &SelectVocabulary_Params, nullptr);

	return SelectVocabulary_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearRecognitionCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         RecognitionDelegate            (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::ClearRecognitionCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& RecognitionDelegate)
{
	static UFunction* uFnClearRecognitionCompleteDelegate = nullptr;

	if (!uFnClearRecognitionCompleteDelegate)
	{
		uFnClearRecognitionCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearRecognitionCompleteDelegate");
	}

	UOnlineSubsystemEOS_execClearRecognitionCompleteDelegate_Params ClearRecognitionCompleteDelegate_Params;
	memset(&ClearRecognitionCompleteDelegate_Params, 0, sizeof(ClearRecognitionCompleteDelegate_Params));
	ClearRecognitionCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearRecognitionCompleteDelegate_Params.RecognitionDelegate, &RecognitionDelegate, sizeof(RecognitionDelegate));

	this->ProcessEvent(uFnClearRecognitionCompleteDelegate, &ClearRecognitionCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddRecognitionCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         RecognitionDelegate            (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::AddRecognitionCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& RecognitionDelegate)
{
	static UFunction* uFnAddRecognitionCompleteDelegate = nullptr;

	if (!uFnAddRecognitionCompleteDelegate)
	{
		uFnAddRecognitionCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddRecognitionCompleteDelegate");
	}

	UOnlineSubsystemEOS_execAddRecognitionCompleteDelegate_Params AddRecognitionCompleteDelegate_Params;
	memset(&AddRecognitionCompleteDelegate_Params, 0, sizeof(AddRecognitionCompleteDelegate_Params));
	AddRecognitionCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddRecognitionCompleteDelegate_Params.RecognitionDelegate, &RecognitionDelegate, sizeof(RecognitionDelegate));

	this->ProcessEvent(uFnAddRecognitionCompleteDelegate, &AddRecognitionCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnRecognitionComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlineSubsystemEOS::OnRecognitionComplete()
{
	static UFunction* uFnOnRecognitionComplete = nullptr;

	if (!uFnOnRecognitionComplete)
	{
		uFnOnRecognitionComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnRecognitionComplete");
	}

	UOnlineSubsystemEOS_execOnRecognitionComplete_Params OnRecognitionComplete_Params;
	memset(&OnRecognitionComplete_Params, 0, sizeof(OnRecognitionComplete_Params));

	this->ProcessEvent(uFnOnRecognitionComplete, &OnRecognitionComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetRecognitionResults
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class TArray<struct FSpeechRecognizedWord> Words                          (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemEOS::GetRecognitionResults(uint8_t LocalUserNum, class TArray<struct FSpeechRecognizedWord>& outWords)
{
	static UFunction* uFnGetRecognitionResults = nullptr;

	if (!uFnGetRecognitionResults)
	{
		uFnGetRecognitionResults = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetRecognitionResults");
	}

	UOnlineSubsystemEOS_execGetRecognitionResults_Params GetRecognitionResults_Params;
	memset(&GetRecognitionResults_Params, 0, sizeof(GetRecognitionResults_Params));
	GetRecognitionResults_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&GetRecognitionResults_Params.Words, &outWords, sizeof(outWords));

	this->ProcessEvent(uFnGetRecognitionResults, &GetRecognitionResults_Params, nullptr);

	memcpy(&outWords, &GetRecognitionResults_Params.Words, sizeof(GetRecognitionResults_Params.Words));

	return GetRecognitionResults_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.StopSpeechRecognition
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineSubsystemEOS::StopSpeechRecognition(uint8_t LocalUserNum)
{
	static UFunction* uFnStopSpeechRecognition = nullptr;

	if (!uFnStopSpeechRecognition)
	{
		uFnStopSpeechRecognition = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.StopSpeechRecognition");
	}

	UOnlineSubsystemEOS_execStopSpeechRecognition_Params StopSpeechRecognition_Params;
	memset(&StopSpeechRecognition_Params, 0, sizeof(StopSpeechRecognition_Params));
	StopSpeechRecognition_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnStopSpeechRecognition, &StopSpeechRecognition_Params, nullptr);

	return StopSpeechRecognition_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.StartSpeechRecognition
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineSubsystemEOS::StartSpeechRecognition(uint8_t LocalUserNum)
{
	static UFunction* uFnStartSpeechRecognition = nullptr;

	if (!uFnStartSpeechRecognition)
	{
		uFnStartSpeechRecognition = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.StartSpeechRecognition");
	}

	UOnlineSubsystemEOS_execStartSpeechRecognition_Params StartSpeechRecognition_Params;
	memset(&StartSpeechRecognition_Params, 0, sizeof(StartSpeechRecognition_Params));
	StartSpeechRecognition_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnStartSpeechRecognition, &StartSpeechRecognition_Params, nullptr);

	return StartSpeechRecognition_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.StopNetworkedVoice
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlineSubsystemEOS::StopNetworkedVoice(uint8_t LocalUserNum)
{
	static UFunction* uFnStopNetworkedVoice = nullptr;

	if (!uFnStopNetworkedVoice)
	{
		uFnStopNetworkedVoice = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.StopNetworkedVoice");
	}

	UOnlineSubsystemEOS_execStopNetworkedVoice_Params StopNetworkedVoice_Params;
	memset(&StopNetworkedVoice_Params, 0, sizeof(StopNetworkedVoice_Params));
	StopNetworkedVoice_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnStopNetworkedVoice, &StopNetworkedVoice_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.StartNetworkedVoice
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlineSubsystemEOS::StartNetworkedVoice(uint8_t LocalUserNum)
{
	static UFunction* uFnStartNetworkedVoice = nullptr;

	if (!uFnStartNetworkedVoice)
	{
		uFnStartNetworkedVoice = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.StartNetworkedVoice");
	}

	UOnlineSubsystemEOS_execStartNetworkedVoice_Params StartNetworkedVoice_Params;
	memset(&StartNetworkedVoice_Params, 0, sizeof(StartNetworkedVoice_Params));
	StartNetworkedVoice_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnStartNetworkedVoice, &StartNetworkedVoice_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearPlayerTalkingDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         TalkerDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::ClearPlayerTalkingDelegate(const struct FScriptDelegate& TalkerDelegate)
{
	static UFunction* uFnClearPlayerTalkingDelegate = nullptr;

	if (!uFnClearPlayerTalkingDelegate)
	{
		uFnClearPlayerTalkingDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.ClearPlayerTalkingDelegate");
	}

	UOnlineSubsystemEOS_execClearPlayerTalkingDelegate_Params ClearPlayerTalkingDelegate_Params;
	memset(&ClearPlayerTalkingDelegate_Params, 0, sizeof(ClearPlayerTalkingDelegate_Params));
	memcpy(&ClearPlayerTalkingDelegate_Params.TalkerDelegate, &TalkerDelegate, sizeof(TalkerDelegate));

	this->ProcessEvent(uFnClearPlayerTalkingDelegate, &ClearPlayerTalkingDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddPlayerTalkingDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         TalkerDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::AddPlayerTalkingDelegate(const struct FScriptDelegate& TalkerDelegate)
{
	static UFunction* uFnAddPlayerTalkingDelegate = nullptr;

	if (!uFnAddPlayerTalkingDelegate)
	{
		uFnAddPlayerTalkingDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.AddPlayerTalkingDelegate");
	}

	UOnlineSubsystemEOS_execAddPlayerTalkingDelegate_Params AddPlayerTalkingDelegate_Params;
	memset(&AddPlayerTalkingDelegate_Params, 0, sizeof(AddPlayerTalkingDelegate_Params));
	memcpy(&AddPlayerTalkingDelegate_Params.TalkerDelegate, &TalkerDelegate, sizeof(TalkerDelegate));

	this->ProcessEvent(uFnAddPlayerTalkingDelegate, &AddPlayerTalkingDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnPlayerTalking
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            Player                         (CPF_Parm | CPF_NeedCtorLink)

void UOnlineSubsystemEOS::OnPlayerTalking(const struct FUniqueNetId& Player)
{
	static UFunction* uFnOnPlayerTalking = nullptr;

	if (!uFnOnPlayerTalking)
	{
		uFnOnPlayerTalking = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnPlayerTalking");
	}

	UOnlineSubsystemEOS_execOnPlayerTalking_Params OnPlayerTalking_Params;
	memset(&OnPlayerTalking_Params, 0, sizeof(OnPlayerTalking_Params));
	memcpy(&OnPlayerTalking_Params.Player, &Player, sizeof(Player));

	this->ProcessEvent(uFnOnPlayerTalking, &OnPlayerTalking_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.UnmuteRemoteTalker
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemEOS::UnmuteRemoteTalker(uint8_t LocalUserNum, const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnUnmuteRemoteTalker = nullptr;

	if (!uFnUnmuteRemoteTalker)
	{
		uFnUnmuteRemoteTalker = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.UnmuteRemoteTalker");
	}

	UOnlineSubsystemEOS_execUnmuteRemoteTalker_Params UnmuteRemoteTalker_Params;
	memset(&UnmuteRemoteTalker_Params, 0, sizeof(UnmuteRemoteTalker_Params));
	UnmuteRemoteTalker_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&UnmuteRemoteTalker_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	this->ProcessEvent(uFnUnmuteRemoteTalker, &UnmuteRemoteTalker_Params, nullptr);

	return UnmuteRemoteTalker_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.MuteRemoteTalker
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemEOS::MuteRemoteTalker(uint8_t LocalUserNum, const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnMuteRemoteTalker = nullptr;

	if (!uFnMuteRemoteTalker)
	{
		uFnMuteRemoteTalker = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.MuteRemoteTalker");
	}

	UOnlineSubsystemEOS_execMuteRemoteTalker_Params MuteRemoteTalker_Params;
	memset(&MuteRemoteTalker_Params, 0, sizeof(MuteRemoteTalker_Params));
	MuteRemoteTalker_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&MuteRemoteTalker_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	this->ProcessEvent(uFnMuteRemoteTalker, &MuteRemoteTalker_Params, nullptr);

	return MuteRemoteTalker_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.SetRemoteTalkerPriority
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        Priority                       (CPF_Parm)

bool UOnlineSubsystemEOS::SetRemoteTalkerPriority(uint8_t LocalUserNum, const struct FUniqueNetId& PlayerID, int32_t Priority)
{
	static UFunction* uFnSetRemoteTalkerPriority = nullptr;

	if (!uFnSetRemoteTalkerPriority)
	{
		uFnSetRemoteTalkerPriority = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.SetRemoteTalkerPriority");
	}

	UOnlineSubsystemEOS_execSetRemoteTalkerPriority_Params SetRemoteTalkerPriority_Params;
	memset(&SetRemoteTalkerPriority_Params, 0, sizeof(SetRemoteTalkerPriority_Params));
	SetRemoteTalkerPriority_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&SetRemoteTalkerPriority_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	SetRemoteTalkerPriority_Params.Priority = Priority;

	this->ProcessEvent(uFnSetRemoteTalkerPriority, &SetRemoteTalkerPriority_Params, nullptr);

	return SetRemoteTalkerPriority_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.IsHeadsetPresent
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineSubsystemEOS::IsHeadsetPresent(uint8_t LocalUserNum)
{
	static UFunction* uFnIsHeadsetPresent = nullptr;

	if (!uFnIsHeadsetPresent)
	{
		uFnIsHeadsetPresent = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.IsHeadsetPresent");
	}

	UOnlineSubsystemEOS_execIsHeadsetPresent_Params IsHeadsetPresent_Params;
	memset(&IsHeadsetPresent_Params, 0, sizeof(IsHeadsetPresent_Params));
	IsHeadsetPresent_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnIsHeadsetPresent, &IsHeadsetPresent_Params, nullptr);

	return IsHeadsetPresent_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.IsRemotePlayerTalking
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemEOS::IsRemotePlayerTalking(const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnIsRemotePlayerTalking = nullptr;

	if (!uFnIsRemotePlayerTalking)
	{
		uFnIsRemotePlayerTalking = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.IsRemotePlayerTalking");
	}

	UOnlineSubsystemEOS_execIsRemotePlayerTalking_Params IsRemotePlayerTalking_Params;
	memset(&IsRemotePlayerTalking_Params, 0, sizeof(IsRemotePlayerTalking_Params));
	memcpy(&IsRemotePlayerTalking_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	this->ProcessEvent(uFnIsRemotePlayerTalking, &IsRemotePlayerTalking_Params, nullptr);

	return IsRemotePlayerTalking_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.IsLocalPlayerTalking
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineSubsystemEOS::IsLocalPlayerTalking(uint8_t LocalUserNum)
{
	static UFunction* uFnIsLocalPlayerTalking = nullptr;

	if (!uFnIsLocalPlayerTalking)
	{
		uFnIsLocalPlayerTalking = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.IsLocalPlayerTalking");
	}

	UOnlineSubsystemEOS_execIsLocalPlayerTalking_Params IsLocalPlayerTalking_Params;
	memset(&IsLocalPlayerTalking_Params, 0, sizeof(IsLocalPlayerTalking_Params));
	IsLocalPlayerTalking_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnIsLocalPlayerTalking, &IsLocalPlayerTalking_Params, nullptr);

	return IsLocalPlayerTalking_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.UnregisterRemoteTalker
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemEOS::UnregisterRemoteTalker(const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnUnregisterRemoteTalker = nullptr;

	if (!uFnUnregisterRemoteTalker)
	{
		uFnUnregisterRemoteTalker = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.UnregisterRemoteTalker");
	}

	UOnlineSubsystemEOS_execUnregisterRemoteTalker_Params UnregisterRemoteTalker_Params;
	memset(&UnregisterRemoteTalker_Params, 0, sizeof(UnregisterRemoteTalker_Params));
	memcpy(&UnregisterRemoteTalker_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	this->ProcessEvent(uFnUnregisterRemoteTalker, &UnregisterRemoteTalker_Params, nullptr);

	return UnregisterRemoteTalker_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.RegisterRemoteTalker
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineSubsystemEOS::RegisterRemoteTalker(const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnRegisterRemoteTalker = nullptr;

	if (!uFnRegisterRemoteTalker)
	{
		uFnRegisterRemoteTalker = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.RegisterRemoteTalker");
	}

	UOnlineSubsystemEOS_execRegisterRemoteTalker_Params RegisterRemoteTalker_Params;
	memset(&RegisterRemoteTalker_Params, 0, sizeof(RegisterRemoteTalker_Params));
	memcpy(&RegisterRemoteTalker_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	this->ProcessEvent(uFnRegisterRemoteTalker, &RegisterRemoteTalker_Params, nullptr);

	return RegisterRemoteTalker_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.UnregisterLocalTalker
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineSubsystemEOS::UnregisterLocalTalker(uint8_t LocalUserNum)
{
	static UFunction* uFnUnregisterLocalTalker = nullptr;

	if (!uFnUnregisterLocalTalker)
	{
		uFnUnregisterLocalTalker = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.UnregisterLocalTalker");
	}

	UOnlineSubsystemEOS_execUnregisterLocalTalker_Params UnregisterLocalTalker_Params;
	memset(&UnregisterLocalTalker_Params, 0, sizeof(UnregisterLocalTalker_Params));
	UnregisterLocalTalker_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnUnregisterLocalTalker, &UnregisterLocalTalker_Params, nullptr);

	return UnregisterLocalTalker_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.RegisterLocalTalker
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineSubsystemEOS::RegisterLocalTalker(uint8_t LocalUserNum)
{
	static UFunction* uFnRegisterLocalTalker = nullptr;

	if (!uFnRegisterLocalTalker)
	{
		uFnRegisterLocalTalker = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.RegisterLocalTalker");
	}

	UOnlineSubsystemEOS_execRegisterLocalTalker_Params RegisterLocalTalker_Params;
	memset(&RegisterLocalTalker_Params, 0, sizeof(RegisterLocalTalker_Params));
	RegisterLocalTalker_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnRegisterLocalTalker, &RegisterLocalTalker_Params, nullptr);

	return RegisterLocalTalker_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetPlayerUniqueNetIdFromIndex
// [0x400820802] (FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_HasDefaults | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// int32_t                        UserIndex                      (CPF_Parm)

struct FUniqueNetId UOnlineSubsystemEOS::eventGetPlayerUniqueNetIdFromIndex(int32_t UserIndex)
{
	static UFunction* uFnGetPlayerUniqueNetIdFromIndex = nullptr;

	if (!uFnGetPlayerUniqueNetIdFromIndex)
	{
		uFnGetPlayerUniqueNetIdFromIndex = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetPlayerUniqueNetIdFromIndex");
	}

	UOnlineSubsystemEOS_eventGetPlayerUniqueNetIdFromIndex_Params GetPlayerUniqueNetIdFromIndex_Params;
	memset(&GetPlayerUniqueNetIdFromIndex_Params, 0, sizeof(GetPlayerUniqueNetIdFromIndex_Params));
	GetPlayerUniqueNetIdFromIndex_Params.UserIndex = UserIndex;

	this->ProcessEvent(uFnGetPlayerUniqueNetIdFromIndex, &GetPlayerUniqueNetIdFromIndex_Params, nullptr);

	return GetPlayerUniqueNetIdFromIndex_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetPlayerNicknameFromIndex
// [0x400020802] (FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// int32_t                        UserIndex                      (CPF_Parm)

class FString UOnlineSubsystemEOS::eventGetPlayerNicknameFromIndex(int32_t UserIndex)
{
	static UFunction* uFnGetPlayerNicknameFromIndex = nullptr;

	if (!uFnGetPlayerNicknameFromIndex)
	{
		uFnGetPlayerNicknameFromIndex = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.GetPlayerNicknameFromIndex");
	}

	UOnlineSubsystemEOS_eventGetPlayerNicknameFromIndex_Params GetPlayerNicknameFromIndex_Params;
	memset(&GetPlayerNicknameFromIndex_Params, 0, sizeof(GetPlayerNicknameFromIndex_Params));
	GetPlayerNicknameFromIndex_Params.UserIndex = UserIndex;

	this->ProcessEvent(uFnGetPlayerNicknameFromIndex, &GetPlayerNicknameFromIndex_Params, nullptr);

	return GetPlayerNicknameFromIndex_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.Init
// [0x400020C00] (FUNC_Native | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineSubsystemEOS::eventInit()
{
	static UFunction* uFnInit = nullptr;

	if (!uFnInit)
	{
		uFnInit = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.Init");
	}

	UOnlineSubsystemEOS_eventInit_Params Init_Params;
	memset(&Init_Params, 0, sizeof(Init_Params));

	uFnInit->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnInit, &Init_Params, nullptr);
	uFnInit->FunctionFlags |= 0x400;

	return Init_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.InitEOS
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  SandboxId                      (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class FString                  DeploymentId                   (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineSubsystemEOS::InitEOS(class FString& outSandboxId, class FString& outDeploymentId)
{
	static UFunction* uFnInitEOS = nullptr;

	if (!uFnInitEOS)
	{
		uFnInitEOS = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.InitEOS");
	}

	UOnlineSubsystemEOS_execInitEOS_Params InitEOS_Params;
	memset(&InitEOS_Params, 0, sizeof(InitEOS_Params));
	memcpy(&InitEOS_Params.SandboxId, &outSandboxId, sizeof(outSandboxId));
	memcpy(&InitEOS_Params.DeploymentId, &outDeploymentId, sizeof(outDeploymentId));

	uFnInitEOS->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnInitEOS, &InitEOS_Params, nullptr);
	uFnInitEOS->FunctionFlags |= 0x400;

	memcpy(&outSandboxId, &InitEOS_Params.SandboxId, sizeof(InitEOS_Params.SandboxId));
	memcpy(&outDeploymentId, &InitEOS_Params.DeploymentId, sizeof(InitEOS_Params.DeploymentId));

	return InitEOS_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.EventGetAppPriceInfoComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FName                    AppName                        (CPF_Parm)
// class FString                  Price                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  DiscountPrice                  (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        DiscountPercentage             (CPF_Parm)

void UOnlineSubsystemEOS::EventGetAppPriceInfoComplete(const class FName& AppName, const class FString& Price, const class FString& DiscountPrice, int32_t DiscountPercentage)
{
	static UFunction* uFnEventGetAppPriceInfoComplete = nullptr;

	if (!uFnEventGetAppPriceInfoComplete)
	{
		uFnEventGetAppPriceInfoComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.EventGetAppPriceInfoComplete");
	}

	UOnlineSubsystemEOS_execEventGetAppPriceInfoComplete_Params EventGetAppPriceInfoComplete_Params;
	memset(&EventGetAppPriceInfoComplete_Params, 0, sizeof(EventGetAppPriceInfoComplete_Params));
	memcpy(&EventGetAppPriceInfoComplete_Params.AppName, &AppName, sizeof(AppName));
	memcpy(&EventGetAppPriceInfoComplete_Params.Price, &Price, sizeof(Price));
	memcpy(&EventGetAppPriceInfoComplete_Params.DiscountPrice, &DiscountPrice, sizeof(DiscountPrice));
	EventGetAppPriceInfoComplete_Params.DiscountPercentage = DiscountPercentage;

	this->ProcessEvent(uFnEventGetAppPriceInfoComplete, &EventGetAppPriceInfoComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnMicroTxnResponse
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bAuthorized                    (CPF_Parm)
// uint64_t                       OrderId                        (CPF_Parm)

void UOnlineSubsystemEOS::OnMicroTxnResponse(bool bAuthorized, uint64_t OrderId)
{
	static UFunction* uFnOnMicroTxnResponse = nullptr;

	if (!uFnOnMicroTxnResponse)
	{
		uFnOnMicroTxnResponse = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineSubsystemEOS.OnMicroTxnResponse");
	}

	UOnlineSubsystemEOS_execOnMicroTxnResponse_Params OnMicroTxnResponse_Params;
	memset(&OnMicroTxnResponse_Params, 0, sizeof(OnMicroTxnResponse_Params));
	OnMicroTxnResponse_Params.bAuthorized = bAuthorized;
	OnMicroTxnResponse_Params.OrderId = OrderId;

	this->ProcessEvent(uFnOnMicroTxnResponse, &OnMicroTxnResponse_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineAntiCheatInterfaceEOS.ReceiveMessage
// [0x00420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  EncodedMessage                 (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// struct FUniqueNetId            PlayerID                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineAntiCheatInterfaceEOS::ReceiveMessage(class FString& outEncodedMessage, struct FUniqueNetId& outPlayerID)
{
	static UFunction* uFnReceiveMessage = nullptr;

	if (!uFnReceiveMessage)
	{
		uFnReceiveMessage = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAntiCheatInterfaceEOS.ReceiveMessage");
	}

	UOnlineAntiCheatInterfaceEOS_execReceiveMessage_Params ReceiveMessage_Params;
	memset(&ReceiveMessage_Params, 0, sizeof(ReceiveMessage_Params));
	memcpy(&ReceiveMessage_Params.EncodedMessage, &outEncodedMessage, sizeof(outEncodedMessage));
	memcpy(&ReceiveMessage_Params.PlayerID, &outPlayerID, sizeof(outPlayerID));

	uFnReceiveMessage->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReceiveMessage, &ReceiveMessage_Params, nullptr);
	uFnReceiveMessage->FunctionFlags |= 0x400;

	memcpy(&outEncodedMessage, &ReceiveMessage_Params.EncodedMessage, sizeof(ReceiveMessage_Params.EncodedMessage));
	memcpy(&outPlayerID, &ReceiveMessage_Params.PlayerID, sizeof(ReceiveMessage_Params.PlayerID));

	return ReceiveMessage_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineAntiCheatInterfaceEOS.EndSession
// [0x00020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineAntiCheatInterfaceEOS::EndSession()
{
	static UFunction* uFnEndSession = nullptr;

	if (!uFnEndSession)
	{
		uFnEndSession = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAntiCheatInterfaceEOS.EndSession");
	}

	UOnlineAntiCheatInterfaceEOS_execEndSession_Params EndSession_Params;
	memset(&EndSession_Params, 0, sizeof(EndSession_Params));

	uFnEndSession->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnEndSession, &EndSession_Params, nullptr);
	uFnEndSession->FunctionFlags |= 0x400;

	return EndSession_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineAntiCheatInterfaceEOS.BeginSession
// [0x00024400] (FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// float                          RegisterTimeoutSeconds         (CPF_OptionalParm | CPF_Parm)

bool UOnlineAntiCheatInterfaceEOS::BeginSession(float optionalRegisterTimeoutSeconds)
{
	static UFunction* uFnBeginSession = nullptr;

	if (!uFnBeginSession)
	{
		uFnBeginSession = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAntiCheatInterfaceEOS.BeginSession");
	}

	UOnlineAntiCheatInterfaceEOS_execBeginSession_Params BeginSession_Params;
	memset(&BeginSession_Params, 0, sizeof(BeginSession_Params));
	BeginSession_Params.RegisterTimeoutSeconds = optionalRegisterTimeoutSeconds;

	uFnBeginSession->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnBeginSession, &BeginSession_Params, nullptr);
	uFnBeginSession->FunctionFlags |= 0x400;

	return BeginSession_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineAntiCheatInterfaceEOS.Init
// [0x00020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineAntiCheatInterfaceEOS::Init()
{
	static UFunction* uFnInit = nullptr;

	if (!uFnInit)
	{
		uFnInit = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAntiCheatInterfaceEOS.Init");
	}

	UOnlineAntiCheatInterfaceEOS_execInit_Params Init_Params;
	memset(&Init_Params, 0, sizeof(Init_Params));

	uFnInit->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnInit, &Init_Params, nullptr);
	uFnInit->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemEOS.OnlineAntiCheatInterfaceEOS.EventMessageGenerated
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  EncodedMessage                 (CPF_Parm | CPF_NeedCtorLink)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAntiCheatInterfaceEOS::EventMessageGenerated(const class FString& EncodedMessage, const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnEventMessageGenerated = nullptr;

	if (!uFnEventMessageGenerated)
	{
		uFnEventMessageGenerated = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAntiCheatInterfaceEOS.EventMessageGenerated");
	}

	UOnlineAntiCheatInterfaceEOS_execEventMessageGenerated_Params EventMessageGenerated_Params;
	memset(&EventMessageGenerated_Params, 0, sizeof(EventMessageGenerated_Params));
	memcpy(&EventMessageGenerated_Params.EncodedMessage, &EncodedMessage, sizeof(EncodedMessage));
	memcpy(&EventMessageGenerated_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	this->ProcessEvent(uFnEventMessageGenerated, &EventMessageGenerated_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineAntiCheatClientInterfaceEOS.ReportPlayer
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  ProductUserId                  (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineAntiCheatClientInterfaceEOS::ReportPlayer(class FString& outProductUserId)
{
	static UFunction* uFnReportPlayer = nullptr;

	if (!uFnReportPlayer)
	{
		uFnReportPlayer = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAntiCheatClientInterfaceEOS.ReportPlayer");
	}

	UOnlineAntiCheatClientInterfaceEOS_execReportPlayer_Params ReportPlayer_Params;
	memset(&ReportPlayer_Params, 0, sizeof(ReportPlayer_Params));
	memcpy(&ReportPlayer_Params.ProductUserId, &outProductUserId, sizeof(outProductUserId));

	uFnReportPlayer->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReportPlayer, &ReportPlayer_Params, nullptr);
	uFnReportPlayer->FunctionFlags |= 0x400;

	memcpy(&outProductUserId, &ReportPlayer_Params.ProductUserId, sizeof(ReportPlayer_Params.ProductUserId));
}

// Function OnlineSubsystemEOS.OnlineAntiCheatClientInterfaceEOS.ReceiveMessage
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  EncodedMessage                 (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// struct FUniqueNetId            PlayerID                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineAntiCheatClientInterfaceEOS::ReceiveMessage(class FString& outEncodedMessage, struct FUniqueNetId& outPlayerID)
{
	static UFunction* uFnReceiveMessage = nullptr;

	if (!uFnReceiveMessage)
	{
		uFnReceiveMessage = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAntiCheatClientInterfaceEOS.ReceiveMessage");
	}

	UOnlineAntiCheatClientInterfaceEOS_execReceiveMessage_Params ReceiveMessage_Params;
	memset(&ReceiveMessage_Params, 0, sizeof(ReceiveMessage_Params));
	memcpy(&ReceiveMessage_Params.EncodedMessage, &outEncodedMessage, sizeof(outEncodedMessage));
	memcpy(&ReceiveMessage_Params.PlayerID, &outPlayerID, sizeof(outPlayerID));

	uFnReceiveMessage->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReceiveMessage, &ReceiveMessage_Params, nullptr);
	uFnReceiveMessage->FunctionFlags |= 0x400;

	memcpy(&outEncodedMessage, &ReceiveMessage_Params.EncodedMessage, sizeof(ReceiveMessage_Params.EncodedMessage));
	memcpy(&outPlayerID, &ReceiveMessage_Params.PlayerID, sizeof(ReceiveMessage_Params.PlayerID));

	return ReceiveMessage_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineAntiCheatClientInterfaceEOS.IsAntiCheatEnabled
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineAntiCheatClientInterfaceEOS::IsAntiCheatEnabled()
{
	static UFunction* uFnIsAntiCheatEnabled = nullptr;

	if (!uFnIsAntiCheatEnabled)
	{
		uFnIsAntiCheatEnabled = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAntiCheatClientInterfaceEOS.IsAntiCheatEnabled");
	}

	UOnlineAntiCheatClientInterfaceEOS_execIsAntiCheatEnabled_Params IsAntiCheatEnabled_Params;
	memset(&IsAntiCheatEnabled_Params, 0, sizeof(IsAntiCheatEnabled_Params));

	uFnIsAntiCheatEnabled->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnIsAntiCheatEnabled, &IsAntiCheatEnabled_Params, nullptr);
	uFnIsAntiCheatEnabled->FunctionFlags |= 0x400;

	return IsAntiCheatEnabled_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineAntiCheatClientInterfaceEOS.EndSession
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineAntiCheatClientInterfaceEOS::EndSession()
{
	static UFunction* uFnEndSession = nullptr;

	if (!uFnEndSession)
	{
		uFnEndSession = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAntiCheatClientInterfaceEOS.EndSession");
	}

	UOnlineAntiCheatClientInterfaceEOS_execEndSession_Params EndSession_Params;
	memset(&EndSession_Params, 0, sizeof(EndSession_Params));

	uFnEndSession->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnEndSession, &EndSession_Params, nullptr);
	uFnEndSession->FunctionFlags |= 0x400;

	return EndSession_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineAntiCheatClientInterfaceEOS.BeginSession
// [0x400024400] (FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// float                          RegisterTimeoutSeconds         (CPF_OptionalParm | CPF_Parm)

bool UOnlineAntiCheatClientInterfaceEOS::BeginSession(float optionalRegisterTimeoutSeconds)
{
	static UFunction* uFnBeginSession = nullptr;

	if (!uFnBeginSession)
	{
		uFnBeginSession = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAntiCheatClientInterfaceEOS.BeginSession");
	}

	UOnlineAntiCheatClientInterfaceEOS_execBeginSession_Params BeginSession_Params;
	memset(&BeginSession_Params, 0, sizeof(BeginSession_Params));
	BeginSession_Params.RegisterTimeoutSeconds = optionalRegisterTimeoutSeconds;

	uFnBeginSession->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnBeginSession, &BeginSession_Params, nullptr);
	uFnBeginSession->FunctionFlags |= 0x400;

	return BeginSession_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineAntiCheatClientInterfaceEOS.Init
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineAntiCheatClientInterfaceEOS::Init()
{
	static UFunction* uFnInit = nullptr;

	if (!uFnInit)
	{
		uFnInit = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAntiCheatClientInterfaceEOS.Init");
	}

	UOnlineAntiCheatClientInterfaceEOS_execInit_Params Init_Params;
	memset(&Init_Params, 0, sizeof(Init_Params));

	uFnInit->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnInit, &Init_Params, nullptr);
	uFnInit->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemEOS.OnlineAntiCheatClientInterfaceEOS.EventPlayerReportComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  ProductUserId                  (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bSuccess                       (CPF_Parm)

void UOnlineAntiCheatClientInterfaceEOS::EventPlayerReportComplete(const class FString& ProductUserId, bool bSuccess)
{
	static UFunction* uFnEventPlayerReportComplete = nullptr;

	if (!uFnEventPlayerReportComplete)
	{
		uFnEventPlayerReportComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAntiCheatClientInterfaceEOS.EventPlayerReportComplete");
	}

	UOnlineAntiCheatClientInterfaceEOS_execEventPlayerReportComplete_Params EventPlayerReportComplete_Params;
	memset(&EventPlayerReportComplete_Params, 0, sizeof(EventPlayerReportComplete_Params));
	memcpy(&EventPlayerReportComplete_Params.ProductUserId, &ProductUserId, sizeof(ProductUserId));
	EventPlayerReportComplete_Params.bSuccess = bSuccess;

	this->ProcessEvent(uFnEventPlayerReportComplete, &EventPlayerReportComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineAntiCheatClientInterfaceEOS.EventClientIntegrityViolation
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// EClientIntegrityViolation      Violation                      (CPF_Parm)
// class FString                  Message                        (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAntiCheatClientInterfaceEOS::EventClientIntegrityViolation(EClientIntegrityViolation Violation, const class FString& Message)
{
	static UFunction* uFnEventClientIntegrityViolation = nullptr;

	if (!uFnEventClientIntegrityViolation)
	{
		uFnEventClientIntegrityViolation = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAntiCheatClientInterfaceEOS.EventClientIntegrityViolation");
	}

	UOnlineAntiCheatClientInterfaceEOS_execEventClientIntegrityViolation_Params EventClientIntegrityViolation_Params;
	memset(&EventClientIntegrityViolation_Params, 0, sizeof(EventClientIntegrityViolation_Params));
	EventClientIntegrityViolation_Params.Violation = static_cast<uint8_t>(Violation);
	memcpy(&EventClientIntegrityViolation_Params.Message, &Message, sizeof(Message));

	this->ProcessEvent(uFnEventClientIntegrityViolation, &EventClientIntegrityViolation_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineAntiCheatServerInterfaceEOS.ReceiveMessage
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  EncodedMessage                 (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// struct FUniqueNetId            PlayerID                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineAntiCheatServerInterfaceEOS::ReceiveMessage(class FString& outEncodedMessage, struct FUniqueNetId& outPlayerID)
{
	static UFunction* uFnReceiveMessage = nullptr;

	if (!uFnReceiveMessage)
	{
		uFnReceiveMessage = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAntiCheatServerInterfaceEOS.ReceiveMessage");
	}

	UOnlineAntiCheatServerInterfaceEOS_execReceiveMessage_Params ReceiveMessage_Params;
	memset(&ReceiveMessage_Params, 0, sizeof(ReceiveMessage_Params));
	memcpy(&ReceiveMessage_Params.EncodedMessage, &outEncodedMessage, sizeof(outEncodedMessage));
	memcpy(&ReceiveMessage_Params.PlayerID, &outPlayerID, sizeof(outPlayerID));

	uFnReceiveMessage->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReceiveMessage, &ReceiveMessage_Params, nullptr);
	uFnReceiveMessage->FunctionFlags |= 0x400;

	memcpy(&outEncodedMessage, &ReceiveMessage_Params.EncodedMessage, sizeof(ReceiveMessage_Params.EncodedMessage));
	memcpy(&outPlayerID, &ReceiveMessage_Params.PlayerID, sizeof(ReceiveMessage_Params.PlayerID));

	return ReceiveMessage_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineAntiCheatServerInterfaceEOS.UnregisterClient
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerID                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineAntiCheatServerInterfaceEOS::UnregisterClient(struct FUniqueNetId& outPlayerID)
{
	static UFunction* uFnUnregisterClient = nullptr;

	if (!uFnUnregisterClient)
	{
		uFnUnregisterClient = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAntiCheatServerInterfaceEOS.UnregisterClient");
	}

	UOnlineAntiCheatServerInterfaceEOS_execUnregisterClient_Params UnregisterClient_Params;
	memset(&UnregisterClient_Params, 0, sizeof(UnregisterClient_Params));
	memcpy(&UnregisterClient_Params.PlayerID, &outPlayerID, sizeof(outPlayerID));

	uFnUnregisterClient->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnUnregisterClient, &UnregisterClient_Params, nullptr);
	uFnUnregisterClient->FunctionFlags |= 0x400;

	memcpy(&outPlayerID, &UnregisterClient_Params.PlayerID, sizeof(UnregisterClient_Params.PlayerID));

	return UnregisterClient_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineAntiCheatServerInterfaceEOS.RegisterClient
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint32_t                       bProtected                     (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class FString                  ProductUserId                  (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineAntiCheatServerInterfaceEOS::RegisterClient(bool bProtected, struct FUniqueNetId& outPlayerID, class FString& outProductUserId)
{
	static UFunction* uFnRegisterClient = nullptr;

	if (!uFnRegisterClient)
	{
		uFnRegisterClient = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAntiCheatServerInterfaceEOS.RegisterClient");
	}

	UOnlineAntiCheatServerInterfaceEOS_execRegisterClient_Params RegisterClient_Params;
	memset(&RegisterClient_Params, 0, sizeof(RegisterClient_Params));
	RegisterClient_Params.bProtected = bProtected;
	memcpy(&RegisterClient_Params.PlayerID, &outPlayerID, sizeof(outPlayerID));
	memcpy(&RegisterClient_Params.ProductUserId, &outProductUserId, sizeof(outProductUserId));

	uFnRegisterClient->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnRegisterClient, &RegisterClient_Params, nullptr);
	uFnRegisterClient->FunctionFlags |= 0x400;

	memcpy(&outPlayerID, &RegisterClient_Params.PlayerID, sizeof(RegisterClient_Params.PlayerID));
	memcpy(&outProductUserId, &RegisterClient_Params.ProductUserId, sizeof(RegisterClient_Params.ProductUserId));

	return RegisterClient_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineAntiCheatServerInterfaceEOS.EndSession
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineAntiCheatServerInterfaceEOS::EndSession()
{
	static UFunction* uFnEndSession = nullptr;

	if (!uFnEndSession)
	{
		uFnEndSession = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAntiCheatServerInterfaceEOS.EndSession");
	}

	UOnlineAntiCheatServerInterfaceEOS_execEndSession_Params EndSession_Params;
	memset(&EndSession_Params, 0, sizeof(EndSession_Params));

	uFnEndSession->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnEndSession, &EndSession_Params, nullptr);
	uFnEndSession->FunctionFlags |= 0x400;

	return EndSession_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineAntiCheatServerInterfaceEOS.BeginSession
// [0x400024400] (FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// float                          RegisterTimeoutSeconds         (CPF_OptionalParm | CPF_Parm)

bool UOnlineAntiCheatServerInterfaceEOS::BeginSession(float optionalRegisterTimeoutSeconds)
{
	static UFunction* uFnBeginSession = nullptr;

	if (!uFnBeginSession)
	{
		uFnBeginSession = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAntiCheatServerInterfaceEOS.BeginSession");
	}

	UOnlineAntiCheatServerInterfaceEOS_execBeginSession_Params BeginSession_Params;
	memset(&BeginSession_Params, 0, sizeof(BeginSession_Params));
	BeginSession_Params.RegisterTimeoutSeconds = optionalRegisterTimeoutSeconds;

	uFnBeginSession->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnBeginSession, &BeginSession_Params, nullptr);
	uFnBeginSession->FunctionFlags |= 0x400;

	return BeginSession_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineAntiCheatServerInterfaceEOS.Init
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineAntiCheatServerInterfaceEOS::Init()
{
	static UFunction* uFnInit = nullptr;

	if (!uFnInit)
	{
		uFnInit = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAntiCheatServerInterfaceEOS.Init");
	}

	UOnlineAntiCheatServerInterfaceEOS_execInit_Params Init_Params;
	memset(&Init_Params, 0, sizeof(Init_Params));

	uFnInit->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnInit, &Init_Params, nullptr);
	uFnInit->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemEOS.OnlineAntiCheatServerInterfaceEOS.EventClientAuthStatusChanged
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// EClientAuthStatus              AuthStatus                     (CPF_Parm)

void UOnlineAntiCheatServerInterfaceEOS::EventClientAuthStatusChanged(const struct FUniqueNetId& PlayerID, EClientAuthStatus AuthStatus)
{
	static UFunction* uFnEventClientAuthStatusChanged = nullptr;

	if (!uFnEventClientAuthStatusChanged)
	{
		uFnEventClientAuthStatusChanged = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAntiCheatServerInterfaceEOS.EventClientAuthStatusChanged");
	}

	UOnlineAntiCheatServerInterfaceEOS_execEventClientAuthStatusChanged_Params EventClientAuthStatusChanged_Params;
	memset(&EventClientAuthStatusChanged_Params, 0, sizeof(EventClientAuthStatusChanged_Params));
	memcpy(&EventClientAuthStatusChanged_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	EventClientAuthStatusChanged_Params.AuthStatus = static_cast<uint8_t>(AuthStatus);

	this->ProcessEvent(uFnEventClientAuthStatusChanged, &EventClientAuthStatusChanged_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineAntiCheatServerInterfaceEOS.EventClientActionRequired
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// EClientActionCode              ActionCode                     (CPF_Parm)
// EClientActionReason            ActionReason                   (CPF_Parm)
// class FString                  Message                        (CPF_Parm | CPF_NeedCtorLink)

void UOnlineAntiCheatServerInterfaceEOS::EventClientActionRequired(const struct FUniqueNetId& PlayerID, EClientActionCode ActionCode, EClientActionReason ActionReason, const class FString& Message)
{
	static UFunction* uFnEventClientActionRequired = nullptr;

	if (!uFnEventClientActionRequired)
	{
		uFnEventClientActionRequired = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAntiCheatServerInterfaceEOS.EventClientActionRequired");
	}

	UOnlineAntiCheatServerInterfaceEOS_execEventClientActionRequired_Params EventClientActionRequired_Params;
	memset(&EventClientActionRequired_Params, 0, sizeof(EventClientActionRequired_Params));
	memcpy(&EventClientActionRequired_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	EventClientActionRequired_Params.ActionCode = static_cast<uint8_t>(ActionCode);
	EventClientActionRequired_Params.ActionReason = static_cast<uint8_t>(ActionReason);
	memcpy(&EventClientActionRequired_Params.Message, &Message, sizeof(Message));

	this->ProcessEvent(uFnEventClientActionRequired, &EventClientActionRequired_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineAuthInterfaceEOS.RequiresAuthTicket
// [0x400020002] (FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineAuthInterfaceEOS::RequiresAuthTicket()
{
	static UFunction* uFnRequiresAuthTicket = nullptr;

	if (!uFnRequiresAuthTicket)
	{
		uFnRequiresAuthTicket = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAuthInterfaceEOS.RequiresAuthTicket");
	}

	UOnlineAuthInterfaceEOS_execRequiresAuthTicket_Params RequiresAuthTicket_Params;
	memset(&RequiresAuthTicket_Params, 0, sizeof(RequiresAuthTicket_Params));

	this->ProcessEvent(uFnRequiresAuthTicket, &RequiresAuthTicket_Params, nullptr);

	return RequiresAuthTicket_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineAuthInterfaceEOS.RequestAuthTicket
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// struct FScriptDelegate         Callback                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineAuthInterfaceEOS::RequestAuthTicket(const struct FUniqueNetId& PlayerID, const struct FScriptDelegate& Callback)
{
	static UFunction* uFnRequestAuthTicket = nullptr;

	if (!uFnRequestAuthTicket)
	{
		uFnRequestAuthTicket = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAuthInterfaceEOS.RequestAuthTicket");
	}

	UOnlineAuthInterfaceEOS_execRequestAuthTicket_Params RequestAuthTicket_Params;
	memset(&RequestAuthTicket_Params, 0, sizeof(RequestAuthTicket_Params));
	memcpy(&RequestAuthTicket_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	memcpy(&RequestAuthTicket_Params.Callback, &Callback, sizeof(Callback));

	uFnRequestAuthTicket->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnRequestAuthTicket, &RequestAuthTicket_Params, nullptr);
	uFnRequestAuthTicket->FunctionFlags |= 0x400;

	return RequestAuthTicket_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineAuthInterfaceEOS.RequestMtxCode
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// struct FScriptDelegate         Callback                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineAuthInterfaceEOS::RequestMtxCode(const struct FUniqueNetId& PlayerID, const struct FScriptDelegate& Callback)
{
	static UFunction* uFnRequestMtxCode = nullptr;

	if (!uFnRequestMtxCode)
	{
		uFnRequestMtxCode = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineAuthInterfaceEOS.RequestMtxCode");
	}

	UOnlineAuthInterfaceEOS_execRequestMtxCode_Params RequestMtxCode_Params;
	memset(&RequestMtxCode_Params, 0, sizeof(RequestMtxCode_Params));
	memcpy(&RequestMtxCode_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	memcpy(&RequestMtxCode_Params.Callback, &Callback, sizeof(Callback));

	uFnRequestMtxCode->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnRequestMtxCode, &RequestMtxCode_Params, nullptr);
	uFnRequestMtxCode->FunctionFlags |= 0x400;

	return RequestMtxCode_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineFriendsInterfaceEOS.GetActivePlatformId
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            AccountId                      (CPF_Const | CPF_Parm | CPF_NeedCtorLink)
// struct FUniqueNetId            PlatformId                     (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineFriendsInterfaceEOS::GetActivePlatformId(uint8_t LocalUserNum, const struct FUniqueNetId& AccountId, struct FUniqueNetId& outPlatformId)
{
	static UFunction* uFnGetActivePlatformId = nullptr;

	if (!uFnGetActivePlatformId)
	{
		uFnGetActivePlatformId = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineFriendsInterfaceEOS.GetActivePlatformId");
	}

	UOnlineFriendsInterfaceEOS_execGetActivePlatformId_Params GetActivePlatformId_Params;
	memset(&GetActivePlatformId_Params, 0, sizeof(GetActivePlatformId_Params));
	GetActivePlatformId_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&GetActivePlatformId_Params.AccountId, &AccountId, sizeof(AccountId));
	memcpy(&GetActivePlatformId_Params.PlatformId, &outPlatformId, sizeof(outPlatformId));

	uFnGetActivePlatformId->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetActivePlatformId, &GetActivePlatformId_Params, nullptr);
	uFnGetActivePlatformId->FunctionFlags |= 0x400;

	memcpy(&outPlatformId, &GetActivePlatformId_Params.PlatformId, sizeof(GetActivePlatformId_Params.PlatformId));

	return GetActivePlatformId_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineFriendsInterfaceEOS.RequestLinkedAccounts
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class TArray<struct FUniqueNetId> AccountIds                     (CPF_Const | CPF_Parm | CPF_NeedCtorLink)
// struct FScriptDelegate         Callback                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineFriendsInterfaceEOS::RequestLinkedAccounts(uint8_t LocalUserNum, const class TArray<struct FUniqueNetId>& AccountIds, const struct FScriptDelegate& Callback)
{
	static UFunction* uFnRequestLinkedAccounts = nullptr;

	if (!uFnRequestLinkedAccounts)
	{
		uFnRequestLinkedAccounts = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineFriendsInterfaceEOS.RequestLinkedAccounts");
	}

	UOnlineFriendsInterfaceEOS_execRequestLinkedAccounts_Params RequestLinkedAccounts_Params;
	memset(&RequestLinkedAccounts_Params, 0, sizeof(RequestLinkedAccounts_Params));
	RequestLinkedAccounts_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&RequestLinkedAccounts_Params.AccountIds, &AccountIds, sizeof(AccountIds));
	memcpy(&RequestLinkedAccounts_Params.Callback, &Callback, sizeof(Callback));

	uFnRequestLinkedAccounts->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnRequestLinkedAccounts, &RequestLinkedAccounts_Params, nullptr);
	uFnRequestLinkedAccounts->FunctionFlags |= 0x400;

	return RequestLinkedAccounts_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineGameInterfaceEOS.AcceptGameInvite
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FName                    SessionName                    (CPF_Parm)

bool UOnlineGameInterfaceEOS::AcceptGameInvite(uint8_t LocalUserNum, const class FName& SessionName)
{
	static UFunction* uFnAcceptGameInvite = nullptr;

	if (!uFnAcceptGameInvite)
	{
		uFnAcceptGameInvite = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineGameInterfaceEOS.AcceptGameInvite");
	}

	UOnlineGameInterfaceEOS_execAcceptGameInvite_Params AcceptGameInvite_Params;
	memset(&AcceptGameInvite_Params, 0, sizeof(AcceptGameInvite_Params));
	AcceptGameInvite_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AcceptGameInvite_Params.SessionName, &SessionName, sizeof(SessionName));

	uFnAcceptGameInvite->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAcceptGameInvite, &AcceptGameInvite_Params, nullptr);
	uFnAcceptGameInvite->FunctionFlags |= 0x400;

	return AcceptGameInvite_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineGameInterfaceEOS.FreeSearchResults
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class UOnlineGameSearch*       Search                         (CPF_Parm)

bool UOnlineGameInterfaceEOS::FreeSearchResults(class UOnlineGameSearch* Search)
{
	static UFunction* uFnFreeSearchResults = nullptr;

	if (!uFnFreeSearchResults)
	{
		uFnFreeSearchResults = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineGameInterfaceEOS.FreeSearchResults");
	}

	UOnlineGameInterfaceEOS_execFreeSearchResults_Params FreeSearchResults_Params;
	memset(&FreeSearchResults_Params, 0, sizeof(FreeSearchResults_Params));
	FreeSearchResults_Params.Search = Search;

	uFnFreeSearchResults->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnFreeSearchResults, &FreeSearchResults_Params, nullptr);
	uFnFreeSearchResults->FunctionFlags |= 0x400;

	return FreeSearchResults_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineGameInterfaceEOS.UpdateOnlineGame
// [0x400024400] (FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)
// class UOnlineGameSettings*     UpdatedGameSettings            (CPF_Parm)
// uint32_t                       bShouldRefreshOnlineData       (CPF_OptionalParm | CPF_Parm)

bool UOnlineGameInterfaceEOS::UpdateOnlineGame(const class FName& SessionName, class UOnlineGameSettings* UpdatedGameSettings, bool optionalBShouldRefreshOnlineData)
{
	static UFunction* uFnUpdateOnlineGame = nullptr;

	if (!uFnUpdateOnlineGame)
	{
		uFnUpdateOnlineGame = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineGameInterfaceEOS.UpdateOnlineGame");
	}

	UOnlineGameInterfaceEOS_execUpdateOnlineGame_Params UpdateOnlineGame_Params;
	memset(&UpdateOnlineGame_Params, 0, sizeof(UpdateOnlineGame_Params));
	memcpy(&UpdateOnlineGame_Params.SessionName, &SessionName, sizeof(SessionName));
	UpdateOnlineGame_Params.UpdatedGameSettings = UpdatedGameSettings;
	UpdateOnlineGame_Params.bShouldRefreshOnlineData = optionalBShouldRefreshOnlineData;

	uFnUpdateOnlineGame->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnUpdateOnlineGame, &UpdateOnlineGame_Params, nullptr);
	uFnUpdateOnlineGame->FunctionFlags |= 0x400;

	return UpdateOnlineGame_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePersistentAuthInterfaceEOS.AuthWithNintendoAccountToken
// [0x400420400] (FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  NintendoAccountToken           (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlinePersistentAuthInterfaceEOS::AuthWithNintendoAccountToken(uint8_t LocalUserNum, class FString& outNintendoAccountToken)
{
	static UFunction* uFnAuthWithNintendoAccountToken = nullptr;

	if (!uFnAuthWithNintendoAccountToken)
	{
		uFnAuthWithNintendoAccountToken = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePersistentAuthInterfaceEOS.AuthWithNintendoAccountToken");
	}

	UOnlinePersistentAuthInterfaceEOS_execAuthWithNintendoAccountToken_Params AuthWithNintendoAccountToken_Params;
	memset(&AuthWithNintendoAccountToken_Params, 0, sizeof(AuthWithNintendoAccountToken_Params));
	AuthWithNintendoAccountToken_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AuthWithNintendoAccountToken_Params.NintendoAccountToken, &outNintendoAccountToken, sizeof(outNintendoAccountToken));

	uFnAuthWithNintendoAccountToken->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAuthWithNintendoAccountToken, &AuthWithNintendoAccountToken_Params, nullptr);
	uFnAuthWithNintendoAccountToken->FunctionFlags |= 0x400;

	memcpy(&outNintendoAccountToken, &AuthWithNintendoAccountToken_Params.NintendoAccountToken, sizeof(AuthWithNintendoAccountToken_Params.NintendoAccountToken));

	return AuthWithNintendoAccountToken_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePersistentAuthInterfaceEOS.GetTimeUntilAuthExpiration
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint64_t                       ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

uint64_t UOnlinePersistentAuthInterfaceEOS::GetTimeUntilAuthExpiration(uint8_t LocalUserNum)
{
	static UFunction* uFnGetTimeUntilAuthExpiration = nullptr;

	if (!uFnGetTimeUntilAuthExpiration)
	{
		uFnGetTimeUntilAuthExpiration = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePersistentAuthInterfaceEOS.GetTimeUntilAuthExpiration");
	}

	UOnlinePersistentAuthInterfaceEOS_execGetTimeUntilAuthExpiration_Params GetTimeUntilAuthExpiration_Params;
	memset(&GetTimeUntilAuthExpiration_Params, 0, sizeof(GetTimeUntilAuthExpiration_Params));
	GetTimeUntilAuthExpiration_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnGetTimeUntilAuthExpiration->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetTimeUntilAuthExpiration, &GetTimeUntilAuthExpiration_Params, nullptr);
	uFnGetTimeUntilAuthExpiration->FunctionFlags |= 0x400;

	return GetTimeUntilAuthExpiration_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePersistentAuthInterfaceEOS.GetAuthExpirationTimestamp
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UDateTime*               ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

class UDateTime* UOnlinePersistentAuthInterfaceEOS::GetAuthExpirationTimestamp(uint8_t LocalUserNum)
{
	static UFunction* uFnGetAuthExpirationTimestamp = nullptr;

	if (!uFnGetAuthExpirationTimestamp)
	{
		uFnGetAuthExpirationTimestamp = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePersistentAuthInterfaceEOS.GetAuthExpirationTimestamp");
	}

	UOnlinePersistentAuthInterfaceEOS_execGetAuthExpirationTimestamp_Params GetAuthExpirationTimestamp_Params;
	memset(&GetAuthExpirationTimestamp_Params, 0, sizeof(GetAuthExpirationTimestamp_Params));
	GetAuthExpirationTimestamp_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnGetAuthExpirationTimestamp->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetAuthExpirationTimestamp, &GetAuthExpirationTimestamp_Params, nullptr);
	uFnGetAuthExpirationTimestamp->FunctionFlags |= 0x400;

	return GetAuthExpirationTimestamp_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePersistentAuthInterfaceEOS.LaunchAccountPortal
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlinePersistentAuthInterfaceEOS::LaunchAccountPortal(uint8_t LocalUserNum)
{
	static UFunction* uFnLaunchAccountPortal = nullptr;

	if (!uFnLaunchAccountPortal)
	{
		uFnLaunchAccountPortal = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePersistentAuthInterfaceEOS.LaunchAccountPortal");
	}

	UOnlinePersistentAuthInterfaceEOS_execLaunchAccountPortal_Params LaunchAccountPortal_Params;
	memset(&LaunchAccountPortal_Params, 0, sizeof(LaunchAccountPortal_Params));
	LaunchAccountPortal_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnLaunchAccountPortal->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnLaunchAccountPortal, &LaunchAccountPortal_Params, nullptr);
	uFnLaunchAccountPortal->FunctionFlags |= 0x400;

	return LaunchAccountPortal_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePersistentAuthInterfaceEOS.GetClientSecret
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class FString UOnlinePersistentAuthInterfaceEOS::GetClientSecret()
{
	static UFunction* uFnGetClientSecret = nullptr;

	if (!uFnGetClientSecret)
	{
		uFnGetClientSecret = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePersistentAuthInterfaceEOS.GetClientSecret");
	}

	UOnlinePersistentAuthInterfaceEOS_execGetClientSecret_Params GetClientSecret_Params;
	memset(&GetClientSecret_Params, 0, sizeof(GetClientSecret_Params));

	uFnGetClientSecret->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetClientSecret, &GetClientSecret_Params, nullptr);
	uFnGetClientSecret->FunctionFlags |= 0x400;

	return GetClientSecret_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePersistentAuthInterfaceEOS.GetClientID
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class FString UOnlinePersistentAuthInterfaceEOS::GetClientID()
{
	static UFunction* uFnGetClientID = nullptr;

	if (!uFnGetClientID)
	{
		uFnGetClientID = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePersistentAuthInterfaceEOS.GetClientID");
	}

	UOnlinePersistentAuthInterfaceEOS_execGetClientID_Params GetClientID_Params;
	memset(&GetClientID_Params, 0, sizeof(GetClientID_Params));

	uFnGetClientID->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetClientID, &GetClientID_Params, nullptr);
	uFnGetClientID->FunctionFlags |= 0x400;

	return GetClientID_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePersistentAuthInterfaceEOS.GetClientCredentials
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class FString UOnlinePersistentAuthInterfaceEOS::GetClientCredentials()
{
	static UFunction* uFnGetClientCredentials = nullptr;

	if (!uFnGetClientCredentials)
	{
		uFnGetClientCredentials = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePersistentAuthInterfaceEOS.GetClientCredentials");
	}

	UOnlinePersistentAuthInterfaceEOS_execGetClientCredentials_Params GetClientCredentials_Params;
	memset(&GetClientCredentials_Params, 0, sizeof(GetClientCredentials_Params));

	uFnGetClientCredentials->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetClientCredentials, &GetClientCredentials_Params, nullptr);
	uFnGetClientCredentials->FunctionFlags |= 0x400;

	return GetClientCredentials_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePersistentAuthInterfaceEOS.GetContinuanceToken
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// uint8_t                        LocalUserNum                   (CPF_Parm)

class FString UOnlinePersistentAuthInterfaceEOS::GetContinuanceToken(uint8_t LocalUserNum)
{
	static UFunction* uFnGetContinuanceToken = nullptr;

	if (!uFnGetContinuanceToken)
	{
		uFnGetContinuanceToken = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePersistentAuthInterfaceEOS.GetContinuanceToken");
	}

	UOnlinePersistentAuthInterfaceEOS_execGetContinuanceToken_Params GetContinuanceToken_Params;
	memset(&GetContinuanceToken_Params, 0, sizeof(GetContinuanceToken_Params));
	GetContinuanceToken_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnGetContinuanceToken->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetContinuanceToken, &GetContinuanceToken_Params, nullptr);
	uFnGetContinuanceToken->FunctionFlags |= 0x400;

	return GetContinuanceToken_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePersistentAuthInterfaceEOS.UseRefreshToken
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  RefreshToken                   (CPF_Parm | CPF_NeedCtorLink)

bool UOnlinePersistentAuthInterfaceEOS::UseRefreshToken(uint8_t LocalUserNum, const class FString& RefreshToken)
{
	static UFunction* uFnUseRefreshToken = nullptr;

	if (!uFnUseRefreshToken)
	{
		uFnUseRefreshToken = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePersistentAuthInterfaceEOS.UseRefreshToken");
	}

	UOnlinePersistentAuthInterfaceEOS_execUseRefreshToken_Params UseRefreshToken_Params;
	memset(&UseRefreshToken_Params, 0, sizeof(UseRefreshToken_Params));
	UseRefreshToken_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&UseRefreshToken_Params.RefreshToken, &RefreshToken, sizeof(RefreshToken));

	uFnUseRefreshToken->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnUseRefreshToken, &UseRefreshToken_Params, nullptr);
	uFnUseRefreshToken->FunctionFlags |= 0x400;

	return UseRefreshToken_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePersistentAuthInterfaceEOS.GetRefreshToken
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// uint8_t                        LocalUserNum                   (CPF_Parm)

class FString UOnlinePersistentAuthInterfaceEOS::GetRefreshToken(uint8_t LocalUserNum)
{
	static UFunction* uFnGetRefreshToken = nullptr;

	if (!uFnGetRefreshToken)
	{
		uFnGetRefreshToken = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePersistentAuthInterfaceEOS.GetRefreshToken");
	}

	UOnlinePersistentAuthInterfaceEOS_execGetRefreshToken_Params GetRefreshToken_Params;
	memset(&GetRefreshToken_Params, 0, sizeof(GetRefreshToken_Params));
	GetRefreshToken_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnGetRefreshToken->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetRefreshToken, &GetRefreshToken_Params, nullptr);
	uFnGetRefreshToken->FunctionFlags |= 0x400;

	return GetRefreshToken_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePersistentAuthInterfaceEOS.RequestPinGrantCode
// [0x400020400] (FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlinePersistentAuthInterfaceEOS::RequestPinGrantCode(uint8_t LocalUserNum)
{
	static UFunction* uFnRequestPinGrantCode = nullptr;

	if (!uFnRequestPinGrantCode)
	{
		uFnRequestPinGrantCode = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePersistentAuthInterfaceEOS.RequestPinGrantCode");
	}

	UOnlinePersistentAuthInterfaceEOS_execRequestPinGrantCode_Params RequestPinGrantCode_Params;
	memset(&RequestPinGrantCode_Params, 0, sizeof(RequestPinGrantCode_Params));
	RequestPinGrantCode_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnRequestPinGrantCode->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnRequestPinGrantCode, &RequestPinGrantCode_Params, nullptr);
	uFnRequestPinGrantCode->FunctionFlags |= 0x400;

	return RequestPinGrantCode_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddFriendInviteAcceptedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         InviteAccepted                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddFriendInviteAcceptedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& InviteAccepted)
{
	static UFunction* uFnAddFriendInviteAcceptedDelegate = nullptr;

	if (!uFnAddFriendInviteAcceptedDelegate)
	{
		uFnAddFriendInviteAcceptedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddFriendInviteAcceptedDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddFriendInviteAcceptedDelegate_Params AddFriendInviteAcceptedDelegate_Params;
	memset(&AddFriendInviteAcceptedDelegate_Params, 0, sizeof(AddFriendInviteAcceptedDelegate_Params));
	AddFriendInviteAcceptedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddFriendInviteAcceptedDelegate_Params.InviteAccepted, &InviteAccepted, sizeof(InviteAccepted));

	this->ProcessEvent(uFnAddFriendInviteAcceptedDelegate, &AddFriendInviteAcceptedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnFriendInviteAccepted
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            AcceptingPlayerId              (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::OnFriendInviteAccepted(const struct FUniqueNetId& AcceptingPlayerId)
{
	static UFunction* uFnOnFriendInviteAccepted = nullptr;

	if (!uFnOnFriendInviteAccepted)
	{
		uFnOnFriendInviteAccepted = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnFriendInviteAccepted");
	}

	UOnlinePlayerInterfaceEOS_execOnFriendInviteAccepted_Params OnFriendInviteAccepted_Params;
	memset(&OnFriendInviteAccepted_Params, 0, sizeof(OnFriendInviteAccepted_Params));
	memcpy(&OnFriendInviteAccepted_Params.AcceptingPlayerId, &AcceptingPlayerId, sizeof(AcceptingPlayerId));

	this->ProcessEvent(uFnOnFriendInviteAccepted, &OnFriendInviteAccepted_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ReadBlockList
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlinePlayerInterfaceEOS::ReadBlockList(uint8_t LocalUserNum)
{
	static UFunction* uFnReadBlockList = nullptr;

	if (!uFnReadBlockList)
	{
		uFnReadBlockList = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ReadBlockList");
	}

	UOnlinePlayerInterfaceEOS_execReadBlockList_Params ReadBlockList_Params;
	memset(&ReadBlockList_Params, 0, sizeof(ReadBlockList_Params));
	ReadBlockList_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnReadBlockList, &ReadBlockList_Params, nullptr);

	return ReadBlockList_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetBlockList
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class TArray<struct FOnlineFriend> OutBlockList                   (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::GetBlockList(uint8_t LocalUserNum, class TArray<struct FOnlineFriend>& outOutBlockList)
{
	static UFunction* uFnGetBlockList = nullptr;

	if (!uFnGetBlockList)
	{
		uFnGetBlockList = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetBlockList");
	}

	UOnlinePlayerInterfaceEOS_execGetBlockList_Params GetBlockList_Params;
	memset(&GetBlockList_Params, 0, sizeof(GetBlockList_Params));
	GetBlockList_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&GetBlockList_Params.OutBlockList, &outOutBlockList, sizeof(outOutBlockList));

	uFnGetBlockList->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetBlockList, &GetBlockList_Params, nullptr);
	uFnGetBlockList->FunctionFlags |= 0x400;

	memcpy(&outOutBlockList, &GetBlockList_Params.OutBlockList, sizeof(GetBlockList_Params.OutBlockList));
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddPlayerUnblockedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddPlayerUnblockedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnAddPlayerUnblockedDelegate = nullptr;

	if (!uFnAddPlayerUnblockedDelegate)
	{
		uFnAddPlayerUnblockedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddPlayerUnblockedDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddPlayerUnblockedDelegate_Params AddPlayerUnblockedDelegate_Params;
	memset(&AddPlayerUnblockedDelegate_Params, 0, sizeof(AddPlayerUnblockedDelegate_Params));
	AddPlayerUnblockedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddPlayerUnblockedDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnAddPlayerUnblockedDelegate, &AddPlayerUnblockedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddPlayerBlockedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddPlayerBlockedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnAddPlayerBlockedDelegate = nullptr;

	if (!uFnAddPlayerBlockedDelegate)
	{
		uFnAddPlayerBlockedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddPlayerBlockedDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddPlayerBlockedDelegate_Params AddPlayerBlockedDelegate_Params;
	memset(&AddPlayerBlockedDelegate_Params, 0, sizeof(AddPlayerBlockedDelegate_Params));
	AddPlayerBlockedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddPlayerBlockedDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnAddPlayerBlockedDelegate, &AddPlayerBlockedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddBlockListUpdatedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddBlockListUpdatedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnAddBlockListUpdatedDelegate = nullptr;

	if (!uFnAddBlockListUpdatedDelegate)
	{
		uFnAddBlockListUpdatedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddBlockListUpdatedDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddBlockListUpdatedDelegate_Params AddBlockListUpdatedDelegate_Params;
	memset(&AddBlockListUpdatedDelegate_Params, 0, sizeof(AddBlockListUpdatedDelegate_Params));
	AddBlockListUpdatedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddBlockListUpdatedDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnAddBlockListUpdatedDelegate, &AddBlockListUpdatedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.EpicIDToPlatformID
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            EpicAccountId                  (CPF_Parm | CPF_NeedCtorLink)
// EOnlinePlatform                TargetPlatform                 (CPF_Parm)
// struct FScriptDelegate         Callback                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::EpicIDToPlatformID(const struct FUniqueNetId& EpicAccountId, EOnlinePlatform TargetPlatform, const struct FScriptDelegate& Callback)
{
	static UFunction* uFnEpicIDToPlatformID = nullptr;

	if (!uFnEpicIDToPlatformID)
	{
		uFnEpicIDToPlatformID = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.EpicIDToPlatformID");
	}

	UOnlinePlayerInterfaceEOS_execEpicIDToPlatformID_Params EpicIDToPlatformID_Params;
	memset(&EpicIDToPlatformID_Params, 0, sizeof(EpicIDToPlatformID_Params));
	memcpy(&EpicIDToPlatformID_Params.EpicAccountId, &EpicAccountId, sizeof(EpicAccountId));
	EpicIDToPlatformID_Params.TargetPlatform = static_cast<uint8_t>(TargetPlatform);
	memcpy(&EpicIDToPlatformID_Params.Callback, &Callback, sizeof(Callback));

	uFnEpicIDToPlatformID->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnEpicIDToPlatformID, &EpicIDToPlatformID_Params, nullptr);
	uFnEpicIDToPlatformID->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.EpicIDToPlatformIDCallback
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            PlatformAccountId              (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Error                          (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::EpicIDToPlatformIDCallback(const struct FUniqueNetId& PlatformAccountId, const class FString& Error)
{
	static UFunction* uFnEpicIDToPlatformIDCallback = nullptr;

	if (!uFnEpicIDToPlatformIDCallback)
	{
		uFnEpicIDToPlatformIDCallback = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.EpicIDToPlatformIDCallback");
	}

	UOnlinePlayerInterfaceEOS_execEpicIDToPlatformIDCallback_Params EpicIDToPlatformIDCallback_Params;
	memset(&EpicIDToPlatformIDCallback_Params, 0, sizeof(EpicIDToPlatformIDCallback_Params));
	memcpy(&EpicIDToPlatformIDCallback_Params.PlatformAccountId, &PlatformAccountId, sizeof(PlatformAccountId));
	memcpy(&EpicIDToPlatformIDCallback_Params.Error, &Error, sizeof(Error));

	this->ProcessEvent(uFnEpicIDToPlatformIDCallback, &EpicIDToPlatformIDCallback_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetEpicAccountId
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// struct FUniqueNetId            PlatformId                     (CPF_Parm | CPF_NeedCtorLink)

struct FUniqueNetId UOnlinePlayerInterfaceEOS::GetEpicAccountId(const struct FUniqueNetId& PlatformId)
{
	static UFunction* uFnGetEpicAccountId = nullptr;

	if (!uFnGetEpicAccountId)
	{
		uFnGetEpicAccountId = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetEpicAccountId");
	}

	UOnlinePlayerInterfaceEOS_execGetEpicAccountId_Params GetEpicAccountId_Params;
	memset(&GetEpicAccountId_Params, 0, sizeof(GetEpicAccountId_Params));
	memcpy(&GetEpicAccountId_Params.PlatformId, &PlatformId, sizeof(PlatformId));

	uFnGetEpicAccountId->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetEpicAccountId, &GetEpicAccountId_Params, nullptr);
	uFnGetEpicAccountId->FunctionFlags |= 0x400;

	return GetEpicAccountId_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowInviteUI
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  InviteText                     (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::ShowInviteUI(uint8_t LocalUserNum, const class FString& optionalInviteText)
{
	static UFunction* uFnShowInviteUI = nullptr;

	if (!uFnShowInviteUI)
	{
		uFnShowInviteUI = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowInviteUI");
	}

	UOnlinePlayerInterfaceEOS_execShowInviteUI_Params ShowInviteUI_Params;
	memset(&ShowInviteUI_Params, 0, sizeof(ShowInviteUI_Params));
	ShowInviteUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ShowInviteUI_Params.InviteText, &optionalInviteText, sizeof(optionalInviteText));

	this->ProcessEvent(uFnShowInviteUI, &ShowInviteUI_Params, nullptr);

	return ShowInviteUI_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowGamerCardUI
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::ShowGamerCardUI(uint8_t LocalUserNum, const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnShowGamerCardUI = nullptr;

	if (!uFnShowGamerCardUI)
	{
		uFnShowGamerCardUI = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowGamerCardUI");
	}

	UOnlinePlayerInterfaceEOS_execShowGamerCardUI_Params ShowGamerCardUI_Params;
	memset(&ShowGamerCardUI_Params, 0, sizeof(ShowGamerCardUI_Params));
	ShowGamerCardUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ShowGamerCardUI_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	this->ProcessEvent(uFnShowGamerCardUI, &ShowGamerCardUI_Params, nullptr);

	return ShowGamerCardUI_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SetRichPresence
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  PresenceString                 (CPF_Parm | CPF_NeedCtorLink)
// class FString                  GameDataString                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::SetRichPresence(uint8_t LocalUserNum, const class FString& PresenceString, const class FString& GameDataString)
{
	static UFunction* uFnSetRichPresence = nullptr;

	if (!uFnSetRichPresence)
	{
		uFnSetRichPresence = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SetRichPresence");
	}

	UOnlinePlayerInterfaceEOS_execSetRichPresence_Params SetRichPresence_Params;
	memset(&SetRichPresence_Params, 0, sizeof(SetRichPresence_Params));
	SetRichPresence_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&SetRichPresence_Params.PresenceString, &PresenceString, sizeof(PresenceString));
	memcpy(&SetRichPresence_Params.GameDataString, &GameDataString, sizeof(GameDataString));

	uFnSetRichPresence->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetRichPresence, &SetRichPresence_Params, nullptr);
	uFnSetRichPresence->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetFriendPresence
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// struct FOnlineFriend           FriendData                     (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::GetFriendPresence(struct FOnlineFriend& outFriendData)
{
	static UFunction* uFnGetFriendPresence = nullptr;

	if (!uFnGetFriendPresence)
	{
		uFnGetFriendPresence = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetFriendPresence");
	}

	UOnlinePlayerInterfaceEOS_execGetFriendPresence_Params GetFriendPresence_Params;
	memset(&GetFriendPresence_Params, 0, sizeof(GetFriendPresence_Params));
	memcpy(&GetFriendPresence_Params.FriendData, &outFriendData, sizeof(outFriendData));

	uFnGetFriendPresence->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetFriendPresence, &GetFriendPresence_Params, nullptr);
	uFnGetFriendPresence->FunctionFlags |= 0x400;

	memcpy(&outFriendData, &GetFriendPresence_Params.FriendData, sizeof(GetFriendPresence_Params.FriendData));
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.RecordPlayersRecentlyMet
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  GameDescription                (CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FUniqueNetId> Players                        (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::RecordPlayersRecentlyMet(uint8_t LocalUserNum, const class FString& GameDescription, class TArray<struct FUniqueNetId>& outPlayers)
{
	static UFunction* uFnRecordPlayersRecentlyMet = nullptr;

	if (!uFnRecordPlayersRecentlyMet)
	{
		uFnRecordPlayersRecentlyMet = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.RecordPlayersRecentlyMet");
	}

	UOnlinePlayerInterfaceEOS_execRecordPlayersRecentlyMet_Params RecordPlayersRecentlyMet_Params;
	memset(&RecordPlayersRecentlyMet_Params, 0, sizeof(RecordPlayersRecentlyMet_Params));
	RecordPlayersRecentlyMet_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&RecordPlayersRecentlyMet_Params.GameDescription, &GameDescription, sizeof(GameDescription));
	memcpy(&RecordPlayersRecentlyMet_Params.Players, &outPlayers, sizeof(outPlayers));

	this->ProcessEvent(uFnRecordPlayersRecentlyMet, &RecordPlayersRecentlyMet_Params, nullptr);

	memcpy(&outPlayers, &RecordPlayersRecentlyMet_Params.Players, sizeof(RecordPlayersRecentlyMet_Params.Players));

	return RecordPlayersRecentlyMet_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.WordFilterSanitizeString
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  Comment                        (CPF_Const | CPF_Parm | CPF_NeedCtorLink)
// struct FScriptDelegate         SanitizeDelegate               (CPF_Parm | CPF_NeedCtorLink)
// struct FUniqueNetId            PlayerID                       (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::WordFilterSanitizeString(const class FString& Comment, const struct FScriptDelegate& SanitizeDelegate, const struct FUniqueNetId& optionalPlayerID)
{
	static UFunction* uFnWordFilterSanitizeString = nullptr;

	if (!uFnWordFilterSanitizeString)
	{
		uFnWordFilterSanitizeString = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.WordFilterSanitizeString");
	}

	UOnlinePlayerInterfaceEOS_execWordFilterSanitizeString_Params WordFilterSanitizeString_Params;
	memset(&WordFilterSanitizeString_Params, 0, sizeof(WordFilterSanitizeString_Params));
	memcpy(&WordFilterSanitizeString_Params.Comment, &Comment, sizeof(Comment));
	memcpy(&WordFilterSanitizeString_Params.SanitizeDelegate, &SanitizeDelegate, sizeof(SanitizeDelegate));
	memcpy(&WordFilterSanitizeString_Params.PlayerID, &optionalPlayerID, sizeof(optionalPlayerID));

	this->ProcessEvent(uFnWordFilterSanitizeString, &WordFilterSanitizeString_Params, nullptr);

	return WordFilterSanitizeString_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnSanitizeStringComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FWordFilterResult       Result                         (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::OnSanitizeStringComplete(const struct FWordFilterResult& Result)
{
	static UFunction* uFnOnSanitizeStringComplete = nullptr;

	if (!uFnOnSanitizeStringComplete)
	{
		uFnOnSanitizeStringComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnSanitizeStringComplete");
	}

	UOnlinePlayerInterfaceEOS_execOnSanitizeStringComplete_Params OnSanitizeStringComplete_Params;
	memset(&OnSanitizeStringComplete_Params, 0, sizeof(OnSanitizeStringComplete_Params));
	memcpy(&OnSanitizeStringComplete_Params.Result, &Result, sizeof(Result));

	this->ProcessEvent(uFnOnSanitizeStringComplete, &OnSanitizeStringComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.HideKeyboardUI
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlinePlayerInterfaceEOS::HideKeyboardUI(uint8_t LocalUserNum)
{
	static UFunction* uFnHideKeyboardUI = nullptr;

	if (!uFnHideKeyboardUI)
	{
		uFnHideKeyboardUI = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.HideKeyboardUI");
	}

	UOnlinePlayerInterfaceEOS_execHideKeyboardUI_Params HideKeyboardUI_Params;
	memset(&HideKeyboardUI_Params, 0, sizeof(HideKeyboardUI_Params));
	HideKeyboardUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnHideKeyboardUI, &HideKeyboardUI_Params, nullptr);

	return HideKeyboardUI_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetPlayerCountry
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// uint8_t                        LocalUserNum                   (CPF_Parm)

class FString UOnlinePlayerInterfaceEOS::GetPlayerCountry(uint8_t LocalUserNum)
{
	static UFunction* uFnGetPlayerCountry = nullptr;

	if (!uFnGetPlayerCountry)
	{
		uFnGetPlayerCountry = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetPlayerCountry");
	}

	UOnlinePlayerInterfaceEOS_execGetPlayerCountry_Params GetPlayerCountry_Params;
	memset(&GetPlayerCountry_Params, 0, sizeof(GetPlayerCountry_Params));
	GetPlayerCountry_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnGetPlayerCountry->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetPlayerCountry, &GetPlayerCountry_Params, nullptr);
	uFnGetPlayerCountry->FunctionFlags |= 0x400;

	return GetPlayerCountry_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearAvatarChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         AvatarDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearAvatarChangeDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& AvatarDelegate)
{
	static UFunction* uFnClearAvatarChangeDelegate = nullptr;

	if (!uFnClearAvatarChangeDelegate)
	{
		uFnClearAvatarChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearAvatarChangeDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearAvatarChangeDelegate_Params ClearAvatarChangeDelegate_Params;
	memset(&ClearAvatarChangeDelegate_Params, 0, sizeof(ClearAvatarChangeDelegate_Params));
	ClearAvatarChangeDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearAvatarChangeDelegate_Params.AvatarDelegate, &AvatarDelegate, sizeof(AvatarDelegate));

	this->ProcessEvent(uFnClearAvatarChangeDelegate, &ClearAvatarChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddAvatarChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         AvatarDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddAvatarChangeDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& AvatarDelegate)
{
	static UFunction* uFnAddAvatarChangeDelegate = nullptr;

	if (!uFnAddAvatarChangeDelegate)
	{
		uFnAddAvatarChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddAvatarChangeDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddAvatarChangeDelegate_Params AddAvatarChangeDelegate_Params;
	memset(&AddAvatarChangeDelegate_Params, 0, sizeof(AddAvatarChangeDelegate_Params));
	AddAvatarChangeDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddAvatarChangeDelegate_Params.AvatarDelegate, &AvatarDelegate, sizeof(AvatarDelegate));

	this->ProcessEvent(uFnAddAvatarChangeDelegate, &AddAvatarChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearFriendPresenceChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         PresenceDelegate               (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearFriendPresenceChangeDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& PresenceDelegate)
{
	static UFunction* uFnClearFriendPresenceChangeDelegate = nullptr;

	if (!uFnClearFriendPresenceChangeDelegate)
	{
		uFnClearFriendPresenceChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearFriendPresenceChangeDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearFriendPresenceChangeDelegate_Params ClearFriendPresenceChangeDelegate_Params;
	memset(&ClearFriendPresenceChangeDelegate_Params, 0, sizeof(ClearFriendPresenceChangeDelegate_Params));
	ClearFriendPresenceChangeDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearFriendPresenceChangeDelegate_Params.PresenceDelegate, &PresenceDelegate, sizeof(PresenceDelegate));

	this->ProcessEvent(uFnClearFriendPresenceChangeDelegate, &ClearFriendPresenceChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddFriendPresenceChangeDelegate
// [0x00020803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         PresenceDelegate               (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::eventAddFriendPresenceChangeDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& PresenceDelegate)
{
	static UFunction* uFnAddFriendPresenceChangeDelegate = nullptr;

	if (!uFnAddFriendPresenceChangeDelegate)
	{
		uFnAddFriendPresenceChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddFriendPresenceChangeDelegate");
	}

	UOnlinePlayerInterfaceEOS_eventAddFriendPresenceChangeDelegate_Params AddFriendPresenceChangeDelegate_Params;
	memset(&AddFriendPresenceChangeDelegate_Params, 0, sizeof(AddFriendPresenceChangeDelegate_Params));
	AddFriendPresenceChangeDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddFriendPresenceChangeDelegate_Params.PresenceDelegate, &PresenceDelegate, sizeof(PresenceDelegate));

	this->ProcessEvent(uFnAddFriendPresenceChangeDelegate, &AddFriendPresenceChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.FriendPresenceChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::FriendPresenceChange(const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnFriendPresenceChange = nullptr;

	if (!uFnFriendPresenceChange)
	{
		uFnFriendPresenceChange = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.FriendPresenceChange");
	}

	UOnlinePlayerInterfaceEOS_execFriendPresenceChange_Params FriendPresenceChange_Params;
	memset(&FriendPresenceChange_Params, 0, sizeof(FriendPresenceChange_Params));
	memcpy(&FriendPresenceChange_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	this->ProcessEvent(uFnFriendPresenceChange, &FriendPresenceChange_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnAvatarChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::OnAvatarChange(const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnOnAvatarChange = nullptr;

	if (!uFnOnAvatarChange)
	{
		uFnOnAvatarChange = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnAvatarChange");
	}

	UOnlinePlayerInterfaceEOS_execOnAvatarChange_Params OnAvatarChange_Params;
	memset(&OnAvatarChange_Params, 0, sizeof(OnAvatarChange_Params));
	memcpy(&OnAvatarChange_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	this->ProcessEvent(uFnOnAvatarChange, &OnAvatarChange_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.UnlockAchievement
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        AchievementId                  (CPF_Parm)
// float                          PercentComplete                (CPF_OptionalParm | CPF_Parm)

bool UOnlinePlayerInterfaceEOS::UnlockAchievement(uint8_t LocalUserNum, int32_t AchievementId, float optionalPercentComplete)
{
	static UFunction* uFnUnlockAchievement = nullptr;

	if (!uFnUnlockAchievement)
	{
		uFnUnlockAchievement = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.UnlockAchievement");
	}

	UOnlinePlayerInterfaceEOS_execUnlockAchievement_Params UnlockAchievement_Params;
	memset(&UnlockAchievement_Params, 0, sizeof(UnlockAchievement_Params));
	UnlockAchievement_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	UnlockAchievement_Params.AchievementId = AchievementId;
	UnlockAchievement_Params.PercentComplete = optionalPercentComplete;

	uFnUnlockAchievement->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnUnlockAchievement, &UnlockAchievement_Params, nullptr);
	uFnUnlockAchievement->FunctionFlags |= 0x400;

	return UnlockAchievement_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ReadAchievements
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        TitleId                        (CPF_OptionalParm | CPF_Parm)
// uint32_t                       bShouldReadText                (CPF_OptionalParm | CPF_Parm)
// uint32_t                       bShouldReadImages              (CPF_OptionalParm | CPF_Parm)

bool UOnlinePlayerInterfaceEOS::ReadAchievements(uint8_t LocalUserNum, int32_t optionalTitleId, bool optionalBShouldReadText, bool optionalBShouldReadImages)
{
	static UFunction* uFnReadAchievements = nullptr;

	if (!uFnReadAchievements)
	{
		uFnReadAchievements = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ReadAchievements");
	}

	UOnlinePlayerInterfaceEOS_execReadAchievements_Params ReadAchievements_Params;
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

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetAchievements
// [0x00424401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// EOnlineEnumerationReadState    ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        TitleId                        (CPF_OptionalParm | CPF_Parm)
// class TArray<struct FAchievementDetails> Achievements                   (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

EOnlineEnumerationReadState UOnlinePlayerInterfaceEOS::GetAchievements(uint8_t LocalUserNum, int32_t optionalTitleId, class TArray<struct FAchievementDetails>& outAchievements)
{
	static UFunction* uFnGetAchievements = nullptr;

	if (!uFnGetAchievements)
	{
		uFnGetAchievements = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetAchievements");
	}

	UOnlinePlayerInterfaceEOS_execGetAchievements_Params GetAchievements_Params;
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

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearReadAchievementsCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearReadAchievementsCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnClearReadAchievementsCompleteDelegate = nullptr;

	if (!uFnClearReadAchievementsCompleteDelegate)
	{
		uFnClearReadAchievementsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearReadAchievementsCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearReadAchievementsCompleteDelegate_Params ClearReadAchievementsCompleteDelegate_Params;
	memset(&ClearReadAchievementsCompleteDelegate_Params, 0, sizeof(ClearReadAchievementsCompleteDelegate_Params));
	ClearReadAchievementsCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearReadAchievementsCompleteDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnClearReadAchievementsCompleteDelegate, &ClearReadAchievementsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearUnlockAchievementCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearUnlockAchievementCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnClearUnlockAchievementCompleteDelegate = nullptr;

	if (!uFnClearUnlockAchievementCompleteDelegate)
	{
		uFnClearUnlockAchievementCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearUnlockAchievementCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearUnlockAchievementCompleteDelegate_Params ClearUnlockAchievementCompleteDelegate_Params;
	memset(&ClearUnlockAchievementCompleteDelegate_Params, 0, sizeof(ClearUnlockAchievementCompleteDelegate_Params));
	ClearUnlockAchievementCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearUnlockAchievementCompleteDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnClearUnlockAchievementCompleteDelegate, &ClearUnlockAchievementCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddReadAchievementsCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddReadAchievementsCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnAddReadAchievementsCompleteDelegate = nullptr;

	if (!uFnAddReadAchievementsCompleteDelegate)
	{
		uFnAddReadAchievementsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddReadAchievementsCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddReadAchievementsCompleteDelegate_Params AddReadAchievementsCompleteDelegate_Params;
	memset(&AddReadAchievementsCompleteDelegate_Params, 0, sizeof(AddReadAchievementsCompleteDelegate_Params));
	AddReadAchievementsCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddReadAchievementsCompleteDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnAddReadAchievementsCompleteDelegate, &AddReadAchievementsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddUnlockAchievementCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddUnlockAchievementCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnAddUnlockAchievementCompleteDelegate = nullptr;

	if (!uFnAddUnlockAchievementCompleteDelegate)
	{
		uFnAddUnlockAchievementCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddUnlockAchievementCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddUnlockAchievementCompleteDelegate_Params AddUnlockAchievementCompleteDelegate_Params;
	memset(&AddUnlockAchievementCompleteDelegate_Params, 0, sizeof(AddUnlockAchievementCompleteDelegate_Params));
	AddUnlockAchievementCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddUnlockAchievementCompleteDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnAddUnlockAchievementCompleteDelegate, &AddUnlockAchievementCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnReadAchievementsComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// int32_t                        TitleId                        (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnReadAchievementsComplete(int32_t TitleId)
{
	static UFunction* uFnOnReadAchievementsComplete = nullptr;

	if (!uFnOnReadAchievementsComplete)
	{
		uFnOnReadAchievementsComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnReadAchievementsComplete");
	}

	UOnlinePlayerInterfaceEOS_execOnReadAchievementsComplete_Params OnReadAchievementsComplete_Params;
	memset(&OnReadAchievementsComplete_Params, 0, sizeof(OnReadAchievementsComplete_Params));
	OnReadAchievementsComplete_Params.TitleId = TitleId;

	this->ProcessEvent(uFnOnReadAchievementsComplete, &OnReadAchievementsComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnUnlockAchievementComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnUnlockAchievementComplete(bool bWasSuccessful)
{
	static UFunction* uFnOnUnlockAchievementComplete = nullptr;

	if (!uFnOnUnlockAchievementComplete)
	{
		uFnOnUnlockAchievementComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnUnlockAchievementComplete");
	}

	UOnlinePlayerInterfaceEOS_execOnUnlockAchievementComplete_Params OnUnlockAchievementComplete_Params;
	memset(&OnUnlockAchievementComplete_Params, 0, sizeof(OnUnlockAchievementComplete_Params));
	OnUnlockAchievementComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnUnlockAchievementComplete, &OnUnlockAchievementComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowControllerUI
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlinePlayerInterfaceEOS::ShowControllerUI()
{
	static UFunction* uFnShowControllerUI = nullptr;

	if (!uFnShowControllerUI)
	{
		uFnShowControllerUI = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowControllerUI");
	}

	UOnlinePlayerInterfaceEOS_execShowControllerUI_Params ShowControllerUI_Params;
	memset(&ShowControllerUI_Params, 0, sizeof(ShowControllerUI_Params));

	this->ProcessEvent(uFnShowControllerUI, &ShowControllerUI_Params, nullptr);

	return ShowControllerUI_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetPlayerLanguage
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// uint8_t                        LocalUserNum                   (CPF_Parm)

class FString UOnlinePlayerInterfaceEOS::GetPlayerLanguage(uint8_t LocalUserNum)
{
	static UFunction* uFnGetPlayerLanguage = nullptr;

	if (!uFnGetPlayerLanguage)
	{
		uFnGetPlayerLanguage = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetPlayerLanguage");
	}

	UOnlinePlayerInterfaceEOS_execGetPlayerLanguage_Params GetPlayerLanguage_Params;
	memset(&GetPlayerLanguage_Params, 0, sizeof(GetPlayerLanguage_Params));
	GetPlayerLanguage_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnGetPlayerLanguage, &GetPlayerLanguage_Params, nullptr);

	return GetPlayerLanguage_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowPlayersUI
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlinePlayerInterfaceEOS::ShowPlayersUI(uint8_t LocalUserNum)
{
	static UFunction* uFnShowPlayersUI = nullptr;

	if (!uFnShowPlayersUI)
	{
		uFnShowPlayersUI = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowPlayersUI");
	}

	UOnlinePlayerInterfaceEOS_execShowPlayersUI_Params ShowPlayersUI_Params;
	memset(&ShowPlayersUI_Params, 0, sizeof(ShowPlayersUI_Params));
	ShowPlayersUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnShowPlayersUI, &ShowPlayersUI_Params, nullptr);

	return ShowPlayersUI_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearProfileDataChangedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         ProfileDataChangedDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearProfileDataChangedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& ProfileDataChangedDelegate)
{
	static UFunction* uFnClearProfileDataChangedDelegate = nullptr;

	if (!uFnClearProfileDataChangedDelegate)
	{
		uFnClearProfileDataChangedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearProfileDataChangedDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearProfileDataChangedDelegate_Params ClearProfileDataChangedDelegate_Params;
	memset(&ClearProfileDataChangedDelegate_Params, 0, sizeof(ClearProfileDataChangedDelegate_Params));
	ClearProfileDataChangedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearProfileDataChangedDelegate_Params.ProfileDataChangedDelegate, &ProfileDataChangedDelegate, sizeof(ProfileDataChangedDelegate));

	this->ProcessEvent(uFnClearProfileDataChangedDelegate, &ClearProfileDataChangedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddProfileDataChangedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         ProfileDataChangedDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddProfileDataChangedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& ProfileDataChangedDelegate)
{
	static UFunction* uFnAddProfileDataChangedDelegate = nullptr;

	if (!uFnAddProfileDataChangedDelegate)
	{
		uFnAddProfileDataChangedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddProfileDataChangedDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddProfileDataChangedDelegate_Params AddProfileDataChangedDelegate_Params;
	memset(&AddProfileDataChangedDelegate_Params, 0, sizeof(AddProfileDataChangedDelegate_Params));
	AddProfileDataChangedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddProfileDataChangedDelegate_Params.ProfileDataChangedDelegate, &ProfileDataChangedDelegate, sizeof(ProfileDataChangedDelegate));

	this->ProcessEvent(uFnAddProfileDataChangedDelegate, &AddProfileDataChangedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnProfileDataChanged
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlinePlayerInterfaceEOS::OnProfileDataChanged()
{
	static UFunction* uFnOnProfileDataChanged = nullptr;

	if (!uFnOnProfileDataChanged)
	{
		uFnOnProfileDataChanged = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnProfileDataChanged");
	}

	UOnlinePlayerInterfaceEOS_execOnProfileDataChanged_Params OnProfileDataChanged_Params;
	memset(&OnProfileDataChanged_Params, 0, sizeof(OnProfileDataChanged_Params));

	this->ProcessEvent(uFnOnProfileDataChanged, &OnProfileDataChanged_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.UnlockGamerPicture
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        PictureId                      (CPF_Parm)

bool UOnlinePlayerInterfaceEOS::UnlockGamerPicture(uint8_t LocalUserNum, int32_t PictureId)
{
	static UFunction* uFnUnlockGamerPicture = nullptr;

	if (!uFnUnlockGamerPicture)
	{
		uFnUnlockGamerPicture = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.UnlockGamerPicture");
	}

	UOnlinePlayerInterfaceEOS_execUnlockGamerPicture_Params UnlockGamerPicture_Params;
	memset(&UnlockGamerPicture_Params, 0, sizeof(UnlockGamerPicture_Params));
	UnlockGamerPicture_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	UnlockGamerPicture_Params.PictureId = PictureId;

	this->ProcessEvent(uFnUnlockGamerPicture, &UnlockGamerPicture_Params, nullptr);

	return UnlockGamerPicture_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.IsDeviceValid
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        DeviceID                       (CPF_Parm)

bool UOnlinePlayerInterfaceEOS::IsDeviceValid(int32_t DeviceID)
{
	static UFunction* uFnIsDeviceValid = nullptr;

	if (!uFnIsDeviceValid)
	{
		uFnIsDeviceValid = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.IsDeviceValid");
	}

	UOnlinePlayerInterfaceEOS_execIsDeviceValid_Params IsDeviceValid_Params;
	memset(&IsDeviceValid_Params, 0, sizeof(IsDeviceValid_Params));
	IsDeviceValid_Params.DeviceID = DeviceID;

	this->ProcessEvent(uFnIsDeviceValid, &IsDeviceValid_Params, nullptr);

	return IsDeviceValid_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetDeviceSelectionResults
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  DeviceName                     (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

int32_t UOnlinePlayerInterfaceEOS::GetDeviceSelectionResults(uint8_t LocalUserNum, class FString& outDeviceName)
{
	static UFunction* uFnGetDeviceSelectionResults = nullptr;

	if (!uFnGetDeviceSelectionResults)
	{
		uFnGetDeviceSelectionResults = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetDeviceSelectionResults");
	}

	UOnlinePlayerInterfaceEOS_execGetDeviceSelectionResults_Params GetDeviceSelectionResults_Params;
	memset(&GetDeviceSelectionResults_Params, 0, sizeof(GetDeviceSelectionResults_Params));
	GetDeviceSelectionResults_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&GetDeviceSelectionResults_Params.DeviceName, &outDeviceName, sizeof(outDeviceName));

	this->ProcessEvent(uFnGetDeviceSelectionResults, &GetDeviceSelectionResults_Params, nullptr);

	memcpy(&outDeviceName, &GetDeviceSelectionResults_Params.DeviceName, sizeof(GetDeviceSelectionResults_Params.DeviceName));

	return GetDeviceSelectionResults_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearDeviceSelectionDoneDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         DeviceDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearDeviceSelectionDoneDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& DeviceDelegate)
{
	static UFunction* uFnClearDeviceSelectionDoneDelegate = nullptr;

	if (!uFnClearDeviceSelectionDoneDelegate)
	{
		uFnClearDeviceSelectionDoneDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearDeviceSelectionDoneDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearDeviceSelectionDoneDelegate_Params ClearDeviceSelectionDoneDelegate_Params;
	memset(&ClearDeviceSelectionDoneDelegate_Params, 0, sizeof(ClearDeviceSelectionDoneDelegate_Params));
	ClearDeviceSelectionDoneDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearDeviceSelectionDoneDelegate_Params.DeviceDelegate, &DeviceDelegate, sizeof(DeviceDelegate));

	this->ProcessEvent(uFnClearDeviceSelectionDoneDelegate, &ClearDeviceSelectionDoneDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddDeviceSelectionDoneDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         DeviceDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddDeviceSelectionDoneDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& DeviceDelegate)
{
	static UFunction* uFnAddDeviceSelectionDoneDelegate = nullptr;

	if (!uFnAddDeviceSelectionDoneDelegate)
	{
		uFnAddDeviceSelectionDoneDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddDeviceSelectionDoneDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddDeviceSelectionDoneDelegate_Params AddDeviceSelectionDoneDelegate_Params;
	memset(&AddDeviceSelectionDoneDelegate_Params, 0, sizeof(AddDeviceSelectionDoneDelegate_Params));
	AddDeviceSelectionDoneDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddDeviceSelectionDoneDelegate_Params.DeviceDelegate, &DeviceDelegate, sizeof(DeviceDelegate));

	this->ProcessEvent(uFnAddDeviceSelectionDoneDelegate, &AddDeviceSelectionDoneDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnDeviceSelectionComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnDeviceSelectionComplete(bool bWasSuccessful)
{
	static UFunction* uFnOnDeviceSelectionComplete = nullptr;

	if (!uFnOnDeviceSelectionComplete)
	{
		uFnOnDeviceSelectionComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnDeviceSelectionComplete");
	}

	UOnlinePlayerInterfaceEOS_execOnDeviceSelectionComplete_Params OnDeviceSelectionComplete_Params;
	memset(&OnDeviceSelectionComplete_Params, 0, sizeof(OnDeviceSelectionComplete_Params));
	OnDeviceSelectionComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnDeviceSelectionComplete, &OnDeviceSelectionComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowDeviceSelectionUI
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        SizeNeeded                     (CPF_Parm)
// uint32_t                       bForceShowUI                   (CPF_OptionalParm | CPF_Parm)

bool UOnlinePlayerInterfaceEOS::ShowDeviceSelectionUI(uint8_t LocalUserNum, int32_t SizeNeeded, bool optionalBForceShowUI)
{
	static UFunction* uFnShowDeviceSelectionUI = nullptr;

	if (!uFnShowDeviceSelectionUI)
	{
		uFnShowDeviceSelectionUI = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowDeviceSelectionUI");
	}

	UOnlinePlayerInterfaceEOS_execShowDeviceSelectionUI_Params ShowDeviceSelectionUI_Params;
	memset(&ShowDeviceSelectionUI_Params, 0, sizeof(ShowDeviceSelectionUI_Params));
	ShowDeviceSelectionUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ShowDeviceSelectionUI_Params.SizeNeeded = SizeNeeded;
	ShowDeviceSelectionUI_Params.bForceShowUI = optionalBForceShowUI;

	this->ProcessEvent(uFnShowDeviceSelectionUI, &ShowDeviceSelectionUI_Params, nullptr);

	return ShowDeviceSelectionUI_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowCustomPlayersUI
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  Title                          (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Description                    (CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FUniqueNetId> Players                        (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::ShowCustomPlayersUI(uint8_t LocalUserNum, const class FString& Title, const class FString& Description, class TArray<struct FUniqueNetId>& outPlayers)
{
	static UFunction* uFnShowCustomPlayersUI = nullptr;

	if (!uFnShowCustomPlayersUI)
	{
		uFnShowCustomPlayersUI = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowCustomPlayersUI");
	}

	UOnlinePlayerInterfaceEOS_execShowCustomPlayersUI_Params ShowCustomPlayersUI_Params;
	memset(&ShowCustomPlayersUI_Params, 0, sizeof(ShowCustomPlayersUI_Params));
	ShowCustomPlayersUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ShowCustomPlayersUI_Params.Title, &Title, sizeof(Title));
	memcpy(&ShowCustomPlayersUI_Params.Description, &Description, sizeof(Description));
	memcpy(&ShowCustomPlayersUI_Params.Players, &outPlayers, sizeof(outPlayers));

	this->ProcessEvent(uFnShowCustomPlayersUI, &ShowCustomPlayersUI_Params, nullptr);

	memcpy(&outPlayers, &ShowCustomPlayersUI_Params.Players, sizeof(ShowCustomPlayersUI_Params.Players));

	return ShowCustomPlayersUI_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.IsUserSwitchActive
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlinePlayerInterfaceEOS::IsUserSwitchActive()
{
	static UFunction* uFnIsUserSwitchActive = nullptr;

	if (!uFnIsUserSwitchActive)
	{
		uFnIsUserSwitchActive = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.IsUserSwitchActive");
	}

	UOnlinePlayerInterfaceEOS_execIsUserSwitchActive_Params IsUserSwitchActive_Params;
	memset(&IsUserSwitchActive_Params, 0, sizeof(IsUserSwitchActive_Params));

	this->ProcessEvent(uFnIsUserSwitchActive, &IsUserSwitchActive_Params, nullptr);

	return IsUserSwitchActive_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SetKickPlayerDialogActive
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       Active                         (CPF_Parm)

void UOnlinePlayerInterfaceEOS::SetKickPlayerDialogActive(bool Active)
{
	static UFunction* uFnSetKickPlayerDialogActive = nullptr;

	if (!uFnSetKickPlayerDialogActive)
	{
		uFnSetKickPlayerDialogActive = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SetKickPlayerDialogActive");
	}

	UOnlinePlayerInterfaceEOS_execSetKickPlayerDialogActive_Params SetKickPlayerDialogActive_Params;
	memset(&SetKickPlayerDialogActive_Params, 0, sizeof(SetKickPlayerDialogActive_Params));
	SetKickPlayerDialogActive_Params.Active = Active;

	this->ProcessEvent(uFnSetKickPlayerDialogActive, &SetKickPlayerDialogActive_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SetKickPreviousUser
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlinePlayerInterfaceEOS::SetKickPreviousUser(uint8_t LocalUserNum)
{
	static UFunction* uFnSetKickPreviousUser = nullptr;

	if (!uFnSetKickPreviousUser)
	{
		uFnSetKickPreviousUser = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SetKickPreviousUser");
	}

	UOnlinePlayerInterfaceEOS_execSetKickPreviousUser_Params SetKickPreviousUser_Params;
	memset(&SetKickPreviousUser_Params, 0, sizeof(SetKickPreviousUser_Params));
	SetKickPreviousUser_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnSetKickPreviousUser, &SetKickPreviousUser_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowLoginUIForOrphanedUser
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlinePlayerInterfaceEOS::ShowLoginUIForOrphanedUser(uint8_t LocalUserNum)
{
	static UFunction* uFnShowLoginUIForOrphanedUser = nullptr;

	if (!uFnShowLoginUIForOrphanedUser)
	{
		uFnShowLoginUIForOrphanedUser = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowLoginUIForOrphanedUser");
	}

	UOnlinePlayerInterfaceEOS_execShowLoginUIForOrphanedUser_Params ShowLoginUIForOrphanedUser_Params;
	memset(&ShowLoginUIForOrphanedUser_Params, 0, sizeof(ShowLoginUIForOrphanedUser_Params));
	ShowLoginUIForOrphanedUser_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnShowLoginUIForOrphanedUser, &ShowLoginUIForOrphanedUser_Params, nullptr);

	return ShowLoginUIForOrphanedUser_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetSyncedAchievements
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class TArray<uint32_t>         ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// uint8_t                        LocalUserNum                   (CPF_Parm)

class TArray<uint32_t> UOnlinePlayerInterfaceEOS::GetSyncedAchievements(uint8_t LocalUserNum)
{
	static UFunction* uFnGetSyncedAchievements = nullptr;

	if (!uFnGetSyncedAchievements)
	{
		uFnGetSyncedAchievements = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetSyncedAchievements");
	}

	UOnlinePlayerInterfaceEOS_execGetSyncedAchievements_Params GetSyncedAchievements_Params;
	memset(&GetSyncedAchievements_Params, 0, sizeof(GetSyncedAchievements_Params));
	GetSyncedAchievements_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnGetSyncedAchievements, &GetSyncedAchievements_Params, nullptr);

	return GetSyncedAchievements_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.IsGuestLogin
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlinePlayerInterfaceEOS::IsGuestLogin(uint8_t LocalUserNum)
{
	static UFunction* uFnIsGuestLogin = nullptr;

	if (!uFnIsGuestLogin)
	{
		uFnIsGuestLogin = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.IsGuestLogin");
	}

	UOnlinePlayerInterfaceEOS_execIsGuestLogin_Params IsGuestLogin_Params;
	memset(&IsGuestLogin_Params, 0, sizeof(IsGuestLogin_Params));
	IsGuestLogin_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnIsGuestLogin, &IsGuestLogin_Params, nullptr);

	return IsGuestLogin_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.RequestRestrictedFeatureMessaging
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// EFeaturePrivilege              RestrictedFeature              (CPF_Parm)

void UOnlinePlayerInterfaceEOS::RequestRestrictedFeatureMessaging(uint8_t LocalUserNum, EFeaturePrivilege RestrictedFeature)
{
	static UFunction* uFnRequestRestrictedFeatureMessaging = nullptr;

	if (!uFnRequestRestrictedFeatureMessaging)
	{
		uFnRequestRestrictedFeatureMessaging = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.RequestRestrictedFeatureMessaging");
	}

	UOnlinePlayerInterfaceEOS_execRequestRestrictedFeatureMessaging_Params RequestRestrictedFeatureMessaging_Params;
	memset(&RequestRestrictedFeatureMessaging_Params, 0, sizeof(RequestRestrictedFeatureMessaging_Params));
	RequestRestrictedFeatureMessaging_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	RequestRestrictedFeatureMessaging_Params.RestrictedFeature = static_cast<uint8_t>(RestrictedFeature);

	this->ProcessEvent(uFnRequestRestrictedFeatureMessaging, &RequestRestrictedFeatureMessaging_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanCommunicateVoice
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlinePlayerInterfaceEOS::CanCommunicateVoice(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanCommunicateVoice = nullptr;

	if (!uFnCanCommunicateVoice)
	{
		uFnCanCommunicateVoice = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanCommunicateVoice");
	}

	UOnlinePlayerInterfaceEOS_execCanCommunicateVoice_Params CanCommunicateVoice_Params;
	memset(&CanCommunicateVoice_Params, 0, sizeof(CanCommunicateVoice_Params));
	CanCommunicateVoice_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanCommunicateVoice_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanCommunicateVoice_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanCommunicateVoice_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanCommunicateVoice, &CanCommunicateVoice_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanCommunicateVoice_Params.PrivilegeLevelHint);

	return CanCommunicateVoice_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanCommunicateVideo
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlinePlayerInterfaceEOS::CanCommunicateVideo(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanCommunicateVideo = nullptr;

	if (!uFnCanCommunicateVideo)
	{
		uFnCanCommunicateVideo = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanCommunicateVideo");
	}

	UOnlinePlayerInterfaceEOS_execCanCommunicateVideo_Params CanCommunicateVideo_Params;
	memset(&CanCommunicateVideo_Params, 0, sizeof(CanCommunicateVideo_Params));
	CanCommunicateVideo_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanCommunicateVideo_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanCommunicateVideo_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanCommunicateVideo_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanCommunicateVideo, &CanCommunicateVideo_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanCommunicateVideo_Params.PrivilegeLevelHint);

	return CanCommunicateVideo_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanCommunicateText
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlinePlayerInterfaceEOS::CanCommunicateText(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanCommunicateText = nullptr;

	if (!uFnCanCommunicateText)
	{
		uFnCanCommunicateText = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanCommunicateText");
	}

	UOnlinePlayerInterfaceEOS_execCanCommunicateText_Params CanCommunicateText_Params;
	memset(&CanCommunicateText_Params, 0, sizeof(CanCommunicateText_Params));
	CanCommunicateText_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanCommunicateText_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanCommunicateText_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanCommunicateText_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanCommunicateText, &CanCommunicateText_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanCommunicateText_Params.PrivilegeLevelHint);

	return CanCommunicateText_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanShareUserCreatedContent
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlinePlayerInterfaceEOS::CanShareUserCreatedContent(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanShareUserCreatedContent = nullptr;

	if (!uFnCanShareUserCreatedContent)
	{
		uFnCanShareUserCreatedContent = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanShareUserCreatedContent");
	}

	UOnlinePlayerInterfaceEOS_execCanShareUserCreatedContent_Params CanShareUserCreatedContent_Params;
	memset(&CanShareUserCreatedContent_Params, 0, sizeof(CanShareUserCreatedContent_Params));
	CanShareUserCreatedContent_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanShareUserCreatedContent_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanShareUserCreatedContent_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanShareUserCreatedContent_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanShareUserCreatedContent, &CanShareUserCreatedContent_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanShareUserCreatedContent_Params.PrivilegeLevelHint);

	return CanShareUserCreatedContent_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanAccessPremiumVideoContent
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlinePlayerInterfaceEOS::CanAccessPremiumVideoContent(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanAccessPremiumVideoContent = nullptr;

	if (!uFnCanAccessPremiumVideoContent)
	{
		uFnCanAccessPremiumVideoContent = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanAccessPremiumVideoContent");
	}

	UOnlinePlayerInterfaceEOS_execCanAccessPremiumVideoContent_Params CanAccessPremiumVideoContent_Params;
	memset(&CanAccessPremiumVideoContent_Params, 0, sizeof(CanAccessPremiumVideoContent_Params));
	CanAccessPremiumVideoContent_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanAccessPremiumVideoContent_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanAccessPremiumVideoContent_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanAccessPremiumVideoContent_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanAccessPremiumVideoContent, &CanAccessPremiumVideoContent_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanAccessPremiumVideoContent_Params.PrivilegeLevelHint);

	return CanAccessPremiumVideoContent_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanAccessPremiumContent
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlinePlayerInterfaceEOS::CanAccessPremiumContent(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanAccessPremiumContent = nullptr;

	if (!uFnCanAccessPremiumContent)
	{
		uFnCanAccessPremiumContent = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanAccessPremiumContent");
	}

	UOnlinePlayerInterfaceEOS_execCanAccessPremiumContent_Params CanAccessPremiumContent_Params;
	memset(&CanAccessPremiumContent_Params, 0, sizeof(CanAccessPremiumContent_Params));
	CanAccessPremiumContent_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanAccessPremiumContent_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanAccessPremiumContent_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanAccessPremiumContent_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanAccessPremiumContent, &CanAccessPremiumContent_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanAccessPremiumContent_Params.PrivilegeLevelHint);

	return CanAccessPremiumContent_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanUseCloudStorage
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlinePlayerInterfaceEOS::CanUseCloudStorage(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanUseCloudStorage = nullptr;

	if (!uFnCanUseCloudStorage)
	{
		uFnCanUseCloudStorage = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanUseCloudStorage");
	}

	UOnlinePlayerInterfaceEOS_execCanUseCloudStorage_Params CanUseCloudStorage_Params;
	memset(&CanUseCloudStorage_Params, 0, sizeof(CanUseCloudStorage_Params));
	CanUseCloudStorage_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanUseCloudStorage_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanUseCloudStorage_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanUseCloudStorage_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanUseCloudStorage, &CanUseCloudStorage_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanUseCloudStorage_Params.PrivilegeLevelHint);

	return CanUseCloudStorage_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanRecordDVRClips
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlinePlayerInterfaceEOS::CanRecordDVRClips(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanRecordDVRClips = nullptr;

	if (!uFnCanRecordDVRClips)
	{
		uFnCanRecordDVRClips = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanRecordDVRClips");
	}

	UOnlinePlayerInterfaceEOS_execCanRecordDVRClips_Params CanRecordDVRClips_Params;
	memset(&CanRecordDVRClips_Params, 0, sizeof(CanRecordDVRClips_Params));
	CanRecordDVRClips_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanRecordDVRClips_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanRecordDVRClips_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanRecordDVRClips_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanRecordDVRClips, &CanRecordDVRClips_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanRecordDVRClips_Params.PrivilegeLevelHint);

	return CanRecordDVRClips_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanBrowseInternet
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlinePlayerInterfaceEOS::CanBrowseInternet(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanBrowseInternet = nullptr;

	if (!uFnCanBrowseInternet)
	{
		uFnCanBrowseInternet = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanBrowseInternet");
	}

	UOnlinePlayerInterfaceEOS_execCanBrowseInternet_Params CanBrowseInternet_Params;
	memset(&CanBrowseInternet_Params, 0, sizeof(CanBrowseInternet_Params));
	CanBrowseInternet_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanBrowseInternet_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanBrowseInternet_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanBrowseInternet_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanBrowseInternet, &CanBrowseInternet_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanBrowseInternet_Params.PrivilegeLevelHint);

	return CanBrowseInternet_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanShareWithSocialNetwork
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlinePlayerInterfaceEOS::CanShareWithSocialNetwork(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanShareWithSocialNetwork = nullptr;

	if (!uFnCanShareWithSocialNetwork)
	{
		uFnCanShareWithSocialNetwork = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanShareWithSocialNetwork");
	}

	UOnlinePlayerInterfaceEOS_execCanShareWithSocialNetwork_Params CanShareWithSocialNetwork_Params;
	memset(&CanShareWithSocialNetwork_Params, 0, sizeof(CanShareWithSocialNetwork_Params));
	CanShareWithSocialNetwork_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanShareWithSocialNetwork_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanShareWithSocialNetwork_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanShareWithSocialNetwork_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanShareWithSocialNetwork, &CanShareWithSocialNetwork_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanShareWithSocialNetwork_Params.PrivilegeLevelHint);

	return CanShareWithSocialNetwork_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanShareKinectContent
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlinePlayerInterfaceEOS::CanShareKinectContent(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanShareKinectContent = nullptr;

	if (!uFnCanShareKinectContent)
	{
		uFnCanShareKinectContent = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanShareKinectContent");
	}

	UOnlinePlayerInterfaceEOS_execCanShareKinectContent_Params CanShareKinectContent_Params;
	memset(&CanShareKinectContent_Params, 0, sizeof(CanShareKinectContent_Params));
	CanShareKinectContent_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanShareKinectContent_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanShareKinectContent_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanShareKinectContent_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanShareKinectContent, &CanShareKinectContent_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanShareKinectContent_Params.PrivilegeLevelHint);

	return CanShareKinectContent_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanUploadFitnessData
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlinePlayerInterfaceEOS::CanUploadFitnessData(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanUploadFitnessData = nullptr;

	if (!uFnCanUploadFitnessData)
	{
		uFnCanUploadFitnessData = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanUploadFitnessData");
	}

	UOnlinePlayerInterfaceEOS_execCanUploadFitnessData_Params CanUploadFitnessData_Params;
	memset(&CanUploadFitnessData_Params, 0, sizeof(CanUploadFitnessData_Params));
	CanUploadFitnessData_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanUploadFitnessData_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanUploadFitnessData_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanUploadFitnessData_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanUploadFitnessData, &CanUploadFitnessData_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanUploadFitnessData_Params.PrivilegeLevelHint);

	return CanUploadFitnessData_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SetPrimaryPlayerGamepadToLastInput
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlinePlayerInterfaceEOS::SetPrimaryPlayerGamepadToLastInput()
{
	static UFunction* uFnSetPrimaryPlayerGamepadToLastInput = nullptr;

	if (!uFnSetPrimaryPlayerGamepadToLastInput)
	{
		uFnSetPrimaryPlayerGamepadToLastInput = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SetPrimaryPlayerGamepadToLastInput");
	}

	UOnlinePlayerInterfaceEOS_execSetPrimaryPlayerGamepadToLastInput_Params SetPrimaryPlayerGamepadToLastInput_Params;
	memset(&SetPrimaryPlayerGamepadToLastInput_Params, 0, sizeof(SetPrimaryPlayerGamepadToLastInput_Params));

	this->ProcessEvent(uFnSetPrimaryPlayerGamepadToLastInput, &SetPrimaryPlayerGamepadToLastInput_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearUserSwitchCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UserSwitchCompleteDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearUserSwitchCompleteDelegate(const struct FScriptDelegate& UserSwitchCompleteDelegate)
{
	static UFunction* uFnClearUserSwitchCompleteDelegate = nullptr;

	if (!uFnClearUserSwitchCompleteDelegate)
	{
		uFnClearUserSwitchCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearUserSwitchCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearUserSwitchCompleteDelegate_Params ClearUserSwitchCompleteDelegate_Params;
	memset(&ClearUserSwitchCompleteDelegate_Params, 0, sizeof(ClearUserSwitchCompleteDelegate_Params));
	memcpy(&ClearUserSwitchCompleteDelegate_Params.UserSwitchCompleteDelegate, &UserSwitchCompleteDelegate, sizeof(UserSwitchCompleteDelegate));

	this->ProcessEvent(uFnClearUserSwitchCompleteDelegate, &ClearUserSwitchCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddUserSwitchCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UserSwitchCompleteDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddUserSwitchCompleteDelegate(const struct FScriptDelegate& UserSwitchCompleteDelegate)
{
	static UFunction* uFnAddUserSwitchCompleteDelegate = nullptr;

	if (!uFnAddUserSwitchCompleteDelegate)
	{
		uFnAddUserSwitchCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddUserSwitchCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddUserSwitchCompleteDelegate_Params AddUserSwitchCompleteDelegate_Params;
	memset(&AddUserSwitchCompleteDelegate_Params, 0, sizeof(AddUserSwitchCompleteDelegate_Params));
	memcpy(&AddUserSwitchCompleteDelegate_Params.UserSwitchCompleteDelegate, &UserSwitchCompleteDelegate, sizeof(UserSwitchCompleteDelegate));

	this->ProcessEvent(uFnAddUserSwitchCompleteDelegate, &AddUserSwitchCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnUserSwitchComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnUserSwitchComplete(uint8_t LocalUserNum)
{
	static UFunction* uFnOnUserSwitchComplete = nullptr;

	if (!uFnOnUserSwitchComplete)
	{
		uFnOnUserSwitchComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnUserSwitchComplete");
	}

	UOnlinePlayerInterfaceEOS_execOnUserSwitchComplete_Params OnUserSwitchComplete_Params;
	memset(&OnUserSwitchComplete_Params, 0, sizeof(OnUserSwitchComplete_Params));
	OnUserSwitchComplete_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnOnUserSwitchComplete, &OnUserSwitchComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearLoginStatusChangeDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlinePlayerInterfaceEOS::ClearLoginStatusChangeDelegate(const struct FScriptDelegate& InDelegate, uint8_t LocalUserNum)
{
	static UFunction* uFnClearLoginStatusChangeDelegate = nullptr;

	if (!uFnClearLoginStatusChangeDelegate)
	{
		uFnClearLoginStatusChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearLoginStatusChangeDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearLoginStatusChangeDelegate_Params ClearLoginStatusChangeDelegate_Params;
	memset(&ClearLoginStatusChangeDelegate_Params, 0, sizeof(ClearLoginStatusChangeDelegate_Params));
	memcpy(&ClearLoginStatusChangeDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));
	ClearLoginStatusChangeDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnClearLoginStatusChangeDelegate, &ClearLoginStatusChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddLoginStatusChangeDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlinePlayerInterfaceEOS::AddLoginStatusChangeDelegate(const struct FScriptDelegate& InDelegate, uint8_t LocalUserNum)
{
	static UFunction* uFnAddLoginStatusChangeDelegate = nullptr;

	if (!uFnAddLoginStatusChangeDelegate)
	{
		uFnAddLoginStatusChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddLoginStatusChangeDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddLoginStatusChangeDelegate_Params AddLoginStatusChangeDelegate_Params;
	memset(&AddLoginStatusChangeDelegate_Params, 0, sizeof(AddLoginStatusChangeDelegate_Params));
	memcpy(&AddLoginStatusChangeDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));
	AddLoginStatusChangeDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnAddLoginStatusChangeDelegate, &AddLoginStatusChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnLoginStatusChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// ELoginStatus                   NewStatus                      (CPF_Parm)
// struct FUniqueNetId            NewId                          (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::OnLoginStatusChange(ELoginStatus NewStatus, const struct FUniqueNetId& NewId)
{
	static UFunction* uFnOnLoginStatusChange = nullptr;

	if (!uFnOnLoginStatusChange)
	{
		uFnOnLoginStatusChange = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnLoginStatusChange");
	}

	UOnlinePlayerInterfaceEOS_execOnLoginStatusChange_Params OnLoginStatusChange_Params;
	memset(&OnLoginStatusChange_Params, 0, sizeof(OnLoginStatusChange_Params));
	OnLoginStatusChange_Params.NewStatus = static_cast<uint8_t>(NewStatus);
	memcpy(&OnLoginStatusChange_Params.NewId, &NewId, sizeof(NewId));

	this->ProcessEvent(uFnOnLoginStatusChange, &OnLoginStatusChange_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetPlayHistoryRegistrationKey
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class TArray<uint8_t>          Key                            (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::GetPlayHistoryRegistrationKey(class TArray<uint8_t>& outKey)
{
	static UFunction* uFnGetPlayHistoryRegistrationKey = nullptr;

	if (!uFnGetPlayHistoryRegistrationKey)
	{
		uFnGetPlayHistoryRegistrationKey = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetPlayHistoryRegistrationKey");
	}

	UOnlinePlayerInterfaceEOS_execGetPlayHistoryRegistrationKey_Params GetPlayHistoryRegistrationKey_Params;
	memset(&GetPlayHistoryRegistrationKey_Params, 0, sizeof(GetPlayHistoryRegistrationKey_Params));
	memcpy(&GetPlayHistoryRegistrationKey_Params.Key, &outKey, sizeof(outKey));

	this->ProcessEvent(uFnGetPlayHistoryRegistrationKey, &GetPlayHistoryRegistrationKey_Params, nullptr);

	memcpy(&outKey, &GetPlayHistoryRegistrationKey_Params.Key, sizeof(GetPlayHistoryRegistrationKey_Params.Key));

	return GetPlayHistoryRegistrationKey_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CheckParentalControlInfo
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint32_t                       bShowUi                        (CPF_Parm)

bool UOnlinePlayerInterfaceEOS::CheckParentalControlInfo(bool bShowUi)
{
	static UFunction* uFnCheckParentalControlInfo = nullptr;

	if (!uFnCheckParentalControlInfo)
	{
		uFnCheckParentalControlInfo = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CheckParentalControlInfo");
	}

	UOnlinePlayerInterfaceEOS_execCheckParentalControlInfo_Params CheckParentalControlInfo_Params;
	memset(&CheckParentalControlInfo_Params, 0, sizeof(CheckParentalControlInfo_Params));
	CheckParentalControlInfo_Params.bShowUi = bShowUi;

	this->ProcessEvent(uFnCheckParentalControlInfo, &CheckParentalControlInfo_Params, nullptr);

	return CheckParentalControlInfo_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetActiveDiscDLC
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class TArray<class FName>      ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class TArray<class FName> UOnlinePlayerInterfaceEOS::GetActiveDiscDLC()
{
	static UFunction* uFnGetActiveDiscDLC = nullptr;

	if (!uFnGetActiveDiscDLC)
	{
		uFnGetActiveDiscDLC = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetActiveDiscDLC");
	}

	UOnlinePlayerInterfaceEOS_execGetActiveDiscDLC_Params GetActiveDiscDLC_Params;
	memset(&GetActiveDiscDLC_Params, 0, sizeof(GetActiveDiscDLC_Params));

	this->ProcessEvent(uFnGetActiveDiscDLC, &GetActiveDiscDLC_Params, nullptr);

	return GetActiveDiscDLC_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SetOnlineSubscriptionRequirement
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bRequiresOnlineSubscription    (CPF_Parm)

void UOnlinePlayerInterfaceEOS::SetOnlineSubscriptionRequirement(bool bRequiresOnlineSubscription)
{
	static UFunction* uFnSetOnlineSubscriptionRequirement = nullptr;

	if (!uFnSetOnlineSubscriptionRequirement)
	{
		uFnSetOnlineSubscriptionRequirement = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SetOnlineSubscriptionRequirement");
	}

	UOnlinePlayerInterfaceEOS_execSetOnlineSubscriptionRequirement_Params SetOnlineSubscriptionRequirement_Params;
	memset(&SetOnlineSubscriptionRequirement_Params, 0, sizeof(SetOnlineSubscriptionRequirement_Params));
	SetOnlineSubscriptionRequirement_Params.bRequiresOnlineSubscription = bRequiresOnlineSubscription;

	this->ProcessEvent(uFnSetOnlineSubscriptionRequirement, &SetOnlineSubscriptionRequirement_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetControllerID
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        LocalPlayerNum                 (CPF_Parm)

int32_t UOnlinePlayerInterfaceEOS::GetControllerID(int32_t LocalPlayerNum)
{
	static UFunction* uFnGetControllerID = nullptr;

	if (!uFnGetControllerID)
	{
		uFnGetControllerID = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetControllerID");
	}

	UOnlinePlayerInterfaceEOS_execGetControllerID_Params GetControllerID_Params;
	memset(&GetControllerID_Params, 0, sizeof(GetControllerID_Params));
	GetControllerID_Params.LocalPlayerNum = LocalPlayerNum;

	this->ProcessEvent(uFnGetControllerID, &GetControllerID_Params, nullptr);

	return GetControllerID_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetConnectedControllerNames
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class TArray<class FName>      ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class TArray<class FName> UOnlinePlayerInterfaceEOS::GetConnectedControllerNames()
{
	static UFunction* uFnGetConnectedControllerNames = nullptr;

	if (!uFnGetConnectedControllerNames)
	{
		uFnGetConnectedControllerNames = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetConnectedControllerNames");
	}

	UOnlinePlayerInterfaceEOS_execGetConnectedControllerNames_Params GetConnectedControllerNames_Params;
	memset(&GetConnectedControllerNames_Params, 0, sizeof(GetConnectedControllerNames_Params));

	this->ProcessEvent(uFnGetConnectedControllerNames, &GetConnectedControllerNames_Params, nullptr);

	return GetConnectedControllerNames_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnLocalPlayerRemoved
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LocalPlayerNum                 (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnLocalPlayerRemoved(int32_t LocalPlayerNum)
{
	static UFunction* uFnOnLocalPlayerRemoved = nullptr;

	if (!uFnOnLocalPlayerRemoved)
	{
		uFnOnLocalPlayerRemoved = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnLocalPlayerRemoved");
	}

	UOnlinePlayerInterfaceEOS_execOnLocalPlayerRemoved_Params OnLocalPlayerRemoved_Params;
	memset(&OnLocalPlayerRemoved_Params, 0, sizeof(OnLocalPlayerRemoved_Params));
	OnLocalPlayerRemoved_Params.LocalPlayerNum = LocalPlayerNum;

	this->ProcessEvent(uFnOnLocalPlayerRemoved, &OnLocalPlayerRemoved_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.UnregisterController
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LocalPlayerNum                 (CPF_Parm)

void UOnlinePlayerInterfaceEOS::UnregisterController(int32_t LocalPlayerNum)
{
	static UFunction* uFnUnregisterController = nullptr;

	if (!uFnUnregisterController)
	{
		uFnUnregisterController = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.UnregisterController");
	}

	UOnlinePlayerInterfaceEOS_execUnregisterController_Params UnregisterController_Params;
	memset(&UnregisterController_Params, 0, sizeof(UnregisterController_Params));
	UnregisterController_Params.LocalPlayerNum = LocalPlayerNum;

	this->ProcessEvent(uFnUnregisterController, &UnregisterController_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.RegisterController
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LocalPlayerNum                 (CPF_Parm)
// int32_t                        ControllerId                   (CPF_OptionalParm | CPF_Parm)

void UOnlinePlayerInterfaceEOS::RegisterController(int32_t LocalPlayerNum, int32_t optionalControllerId)
{
	static UFunction* uFnRegisterController = nullptr;

	if (!uFnRegisterController)
	{
		uFnRegisterController = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.RegisterController");
	}

	UOnlinePlayerInterfaceEOS_execRegisterController_Params RegisterController_Params;
	memset(&RegisterController_Params, 0, sizeof(RegisterController_Params));
	RegisterController_Params.LocalPlayerNum = LocalPlayerNum;
	RegisterController_Params.ControllerId = optionalControllerId;

	this->ProcessEvent(uFnRegisterController, &RegisterController_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanRegisterController
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        LocalPlayerNum                 (CPF_Parm)

bool UOnlinePlayerInterfaceEOS::CanRegisterController(int32_t LocalPlayerNum)
{
	static UFunction* uFnCanRegisterController = nullptr;

	if (!uFnCanRegisterController)
	{
		uFnCanRegisterController = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanRegisterController");
	}

	UOnlinePlayerInterfaceEOS_execCanRegisterController_Params CanRegisterController_Params;
	memset(&CanRegisterController_Params, 0, sizeof(CanRegisterController_Params));
	CanRegisterController_Params.LocalPlayerNum = LocalPlayerNum;

	this->ProcessEvent(uFnCanRegisterController, &CanRegisterController_Params, nullptr);

	return CanRegisterController_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowBindings
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        ControllerId                   (CPF_Parm)

bool UOnlinePlayerInterfaceEOS::ShowBindings(int32_t ControllerId)
{
	static UFunction* uFnShowBindings = nullptr;

	if (!uFnShowBindings)
	{
		uFnShowBindings = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowBindings");
	}

	UOnlinePlayerInterfaceEOS_execShowBindings_Params ShowBindings_Params;
	memset(&ShowBindings_Params, 0, sizeof(ShowBindings_Params));
	ShowBindings_Params.ControllerId = ControllerId;

	this->ProcessEvent(uFnShowBindings, &ShowBindings_Params, nullptr);

	return ShowBindings_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SetControllerLayout
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        ControllerId                   (CPF_Parm)
// class FName                    LayoutName                     (CPF_Parm)

void UOnlinePlayerInterfaceEOS::SetControllerLayout(int32_t ControllerId, const class FName& LayoutName)
{
	static UFunction* uFnSetControllerLayout = nullptr;

	if (!uFnSetControllerLayout)
	{
		uFnSetControllerLayout = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SetControllerLayout");
	}

	UOnlinePlayerInterfaceEOS_execSetControllerLayout_Params SetControllerLayout_Params;
	memset(&SetControllerLayout_Params, 0, sizeof(SetControllerLayout_Params));
	SetControllerLayout_Params.ControllerId = ControllerId;
	memcpy(&SetControllerLayout_Params.LayoutName, &LayoutName, sizeof(LayoutName));

	this->ProcessEvent(uFnSetControllerLayout, &SetControllerLayout_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SetInputAPI
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// EInputAPI                      TargetAPI                      (CPF_Parm)

void UOnlinePlayerInterfaceEOS::SetInputAPI(EInputAPI TargetAPI)
{
	static UFunction* uFnSetInputAPI = nullptr;

	if (!uFnSetInputAPI)
	{
		uFnSetInputAPI = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SetInputAPI");
	}

	UOnlinePlayerInterfaceEOS_execSetInputAPI_Params SetInputAPI_Params;
	memset(&SetInputAPI_Params, 0, sizeof(SetInputAPI_Params));
	SetInputAPI_Params.TargetAPI = static_cast<uint8_t>(TargetAPI);

	this->ProcessEvent(uFnSetInputAPI, &SetInputAPI_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearInputAPIChangedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InputAPIChangedDelegate        (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearInputAPIChangedDelegate(const struct FScriptDelegate& InputAPIChangedDelegate)
{
	static UFunction* uFnClearInputAPIChangedDelegate = nullptr;

	if (!uFnClearInputAPIChangedDelegate)
	{
		uFnClearInputAPIChangedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearInputAPIChangedDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearInputAPIChangedDelegate_Params ClearInputAPIChangedDelegate_Params;
	memset(&ClearInputAPIChangedDelegate_Params, 0, sizeof(ClearInputAPIChangedDelegate_Params));
	memcpy(&ClearInputAPIChangedDelegate_Params.InputAPIChangedDelegate, &InputAPIChangedDelegate, sizeof(InputAPIChangedDelegate));

	this->ProcessEvent(uFnClearInputAPIChangedDelegate, &ClearInputAPIChangedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddInputAPIChangedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InputAPIChangedDelegate        (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddInputAPIChangedDelegate(const struct FScriptDelegate& InputAPIChangedDelegate)
{
	static UFunction* uFnAddInputAPIChangedDelegate = nullptr;

	if (!uFnAddInputAPIChangedDelegate)
	{
		uFnAddInputAPIChangedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddInputAPIChangedDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddInputAPIChangedDelegate_Params AddInputAPIChangedDelegate_Params;
	memset(&AddInputAPIChangedDelegate_Params, 0, sizeof(AddInputAPIChangedDelegate_Params));
	memcpy(&AddInputAPIChangedDelegate_Params.InputAPIChangedDelegate, &InputAPIChangedDelegate, sizeof(InputAPIChangedDelegate));

	this->ProcessEvent(uFnAddInputAPIChangedDelegate, &AddInputAPIChangedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnInputAPIChanged
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// EInputAPI                      TargetAPI                      (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnInputAPIChanged(EInputAPI TargetAPI)
{
	static UFunction* uFnOnInputAPIChanged = nullptr;

	if (!uFnOnInputAPIChanged)
	{
		uFnOnInputAPIChanged = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnInputAPIChanged");
	}

	UOnlinePlayerInterfaceEOS_execOnInputAPIChanged_Params OnInputAPIChanged_Params;
	memset(&OnInputAPIChanged_Params, 0, sizeof(OnInputAPIChanged_Params));
	OnInputAPIChanged_Params.TargetAPI = static_cast<uint8_t>(TargetAPI);

	this->ProcessEvent(uFnOnInputAPIChanged, &OnInputAPIChanged_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearUnregisteredControllerDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UnregisteredControllerDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearUnregisteredControllerDelegate(const struct FScriptDelegate& UnregisteredControllerDelegate)
{
	static UFunction* uFnClearUnregisteredControllerDelegate = nullptr;

	if (!uFnClearUnregisteredControllerDelegate)
	{
		uFnClearUnregisteredControllerDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearUnregisteredControllerDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearUnregisteredControllerDelegate_Params ClearUnregisteredControllerDelegate_Params;
	memset(&ClearUnregisteredControllerDelegate_Params, 0, sizeof(ClearUnregisteredControllerDelegate_Params));
	memcpy(&ClearUnregisteredControllerDelegate_Params.UnregisteredControllerDelegate, &UnregisteredControllerDelegate, sizeof(UnregisteredControllerDelegate));

	this->ProcessEvent(uFnClearUnregisteredControllerDelegate, &ClearUnregisteredControllerDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearRegisteredControllerDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         RegisteredControllerDelegate   (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearRegisteredControllerDelegate(const struct FScriptDelegate& RegisteredControllerDelegate)
{
	static UFunction* uFnClearRegisteredControllerDelegate = nullptr;

	if (!uFnClearRegisteredControllerDelegate)
	{
		uFnClearRegisteredControllerDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearRegisteredControllerDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearRegisteredControllerDelegate_Params ClearRegisteredControllerDelegate_Params;
	memset(&ClearRegisteredControllerDelegate_Params, 0, sizeof(ClearRegisteredControllerDelegate_Params));
	memcpy(&ClearRegisteredControllerDelegate_Params.RegisteredControllerDelegate, &RegisteredControllerDelegate, sizeof(RegisteredControllerDelegate));

	this->ProcessEvent(uFnClearRegisteredControllerDelegate, &ClearRegisteredControllerDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddUnregisteredControllerDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         UnregisteredControllerDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddUnregisteredControllerDelegate(const struct FScriptDelegate& UnregisteredControllerDelegate)
{
	static UFunction* uFnAddUnregisteredControllerDelegate = nullptr;

	if (!uFnAddUnregisteredControllerDelegate)
	{
		uFnAddUnregisteredControllerDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddUnregisteredControllerDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddUnregisteredControllerDelegate_Params AddUnregisteredControllerDelegate_Params;
	memset(&AddUnregisteredControllerDelegate_Params, 0, sizeof(AddUnregisteredControllerDelegate_Params));
	memcpy(&AddUnregisteredControllerDelegate_Params.UnregisteredControllerDelegate, &UnregisteredControllerDelegate, sizeof(UnregisteredControllerDelegate));

	this->ProcessEvent(uFnAddUnregisteredControllerDelegate, &AddUnregisteredControllerDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddRegisteredControllerDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         RegisteredControllerDelegate   (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddRegisteredControllerDelegate(const struct FScriptDelegate& RegisteredControllerDelegate)
{
	static UFunction* uFnAddRegisteredControllerDelegate = nullptr;

	if (!uFnAddRegisteredControllerDelegate)
	{
		uFnAddRegisteredControllerDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddRegisteredControllerDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddRegisteredControllerDelegate_Params AddRegisteredControllerDelegate_Params;
	memset(&AddRegisteredControllerDelegate_Params, 0, sizeof(AddRegisteredControllerDelegate_Params));
	memcpy(&AddRegisteredControllerDelegate_Params.RegisteredControllerDelegate, &RegisteredControllerDelegate, sizeof(RegisteredControllerDelegate));

	this->ProcessEvent(uFnAddRegisteredControllerDelegate, &AddRegisteredControllerDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnUnregisteredController
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LocalPlayerNum                 (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnUnregisteredController(int32_t LocalPlayerNum)
{
	static UFunction* uFnOnUnregisteredController = nullptr;

	if (!uFnOnUnregisteredController)
	{
		uFnOnUnregisteredController = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnUnregisteredController");
	}

	UOnlinePlayerInterfaceEOS_execOnUnregisteredController_Params OnUnregisteredController_Params;
	memset(&OnUnregisteredController_Params, 0, sizeof(OnUnregisteredController_Params));
	OnUnregisteredController_Params.LocalPlayerNum = LocalPlayerNum;

	this->ProcessEvent(uFnOnUnregisteredController, &OnUnregisteredController_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnRegisteredController
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LocalPlayerNum                 (CPF_Parm)
// int32_t                        ControllerId                   (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnRegisteredController(int32_t LocalPlayerNum, int32_t ControllerId)
{
	static UFunction* uFnOnRegisteredController = nullptr;

	if (!uFnOnRegisteredController)
	{
		uFnOnRegisteredController = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnRegisteredController");
	}

	UOnlinePlayerInterfaceEOS_execOnRegisteredController_Params OnRegisteredController_Params;
	memset(&OnRegisteredController_Params, 0, sizeof(OnRegisteredController_Params));
	OnRegisteredController_Params.LocalPlayerNum = LocalPlayerNum;
	OnRegisteredController_Params.ControllerId = ControllerId;

	this->ProcessEvent(uFnOnRegisteredController, &OnRegisteredController_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddInGamePost
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  InPostID                       (CPF_Parm | CPF_NeedCtorLink)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class TArray<class FString>    StringReplaceList              (CPF_Parm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::AddInGamePost(const class FString& InPostID, uint8_t LocalUserNum, const class TArray<class FString>& StringReplaceList)
{
	static UFunction* uFnAddInGamePost = nullptr;

	if (!uFnAddInGamePost)
	{
		uFnAddInGamePost = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddInGamePost");
	}

	UOnlinePlayerInterfaceEOS_execAddInGamePost_Params AddInGamePost_Params;
	memset(&AddInGamePost_Params, 0, sizeof(AddInGamePost_Params));
	memcpy(&AddInGamePost_Params.InPostID, &InPostID, sizeof(InPostID));
	AddInGamePost_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddInGamePost_Params.StringReplaceList, &StringReplaceList, sizeof(StringReplaceList));

	this->ProcessEvent(uFnAddInGamePost, &AddInGamePost_Params, nullptr);

	return AddInGamePost_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.UpdateStat
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FName                    StatName                       (CPF_Parm)
// int32_t                        Points                         (CPF_Parm)

bool UOnlinePlayerInterfaceEOS::UpdateStat(uint8_t LocalUserNum, const class FName& StatName, int32_t Points)
{
	static UFunction* uFnUpdateStat = nullptr;

	if (!uFnUpdateStat)
	{
		uFnUpdateStat = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.UpdateStat");
	}

	UOnlinePlayerInterfaceEOS_execUpdateStat_Params UpdateStat_Params;
	memset(&UpdateStat_Params, 0, sizeof(UpdateStat_Params));
	UpdateStat_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&UpdateStat_Params.StatName, &StatName, sizeof(StatName));
	UpdateStat_Params.Points = Points;

	this->ProcessEvent(uFnUpdateStat, &UpdateStat_Params, nullptr);

	return UpdateStat_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearSaveDataNoSpaceDialogCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         DeviceDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearSaveDataNoSpaceDialogCompleteDelegate(const struct FScriptDelegate& DeviceDelegate)
{
	static UFunction* uFnClearSaveDataNoSpaceDialogCompleteDelegate = nullptr;

	if (!uFnClearSaveDataNoSpaceDialogCompleteDelegate)
	{
		uFnClearSaveDataNoSpaceDialogCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearSaveDataNoSpaceDialogCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearSaveDataNoSpaceDialogCompleteDelegate_Params ClearSaveDataNoSpaceDialogCompleteDelegate_Params;
	memset(&ClearSaveDataNoSpaceDialogCompleteDelegate_Params, 0, sizeof(ClearSaveDataNoSpaceDialogCompleteDelegate_Params));
	memcpy(&ClearSaveDataNoSpaceDialogCompleteDelegate_Params.DeviceDelegate, &DeviceDelegate, sizeof(DeviceDelegate));

	this->ProcessEvent(uFnClearSaveDataNoSpaceDialogCompleteDelegate, &ClearSaveDataNoSpaceDialogCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddSaveDataNoSpaceDialogCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         DeviceDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddSaveDataNoSpaceDialogCompleteDelegate(const struct FScriptDelegate& DeviceDelegate)
{
	static UFunction* uFnAddSaveDataNoSpaceDialogCompleteDelegate = nullptr;

	if (!uFnAddSaveDataNoSpaceDialogCompleteDelegate)
	{
		uFnAddSaveDataNoSpaceDialogCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddSaveDataNoSpaceDialogCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddSaveDataNoSpaceDialogCompleteDelegate_Params AddSaveDataNoSpaceDialogCompleteDelegate_Params;
	memset(&AddSaveDataNoSpaceDialogCompleteDelegate_Params, 0, sizeof(AddSaveDataNoSpaceDialogCompleteDelegate_Params));
	memcpy(&AddSaveDataNoSpaceDialogCompleteDelegate_Params.DeviceDelegate, &DeviceDelegate, sizeof(DeviceDelegate));

	this->ProcessEvent(uFnAddSaveDataNoSpaceDialogCompleteDelegate, &AddSaveDataNoSpaceDialogCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnSaveDataNoSpaceDialogComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bContinueWithoutSave           (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnSaveDataNoSpaceDialogComplete(bool bContinueWithoutSave)
{
	static UFunction* uFnOnSaveDataNoSpaceDialogComplete = nullptr;

	if (!uFnOnSaveDataNoSpaceDialogComplete)
	{
		uFnOnSaveDataNoSpaceDialogComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnSaveDataNoSpaceDialogComplete");
	}

	UOnlinePlayerInterfaceEOS_execOnSaveDataNoSpaceDialogComplete_Params OnSaveDataNoSpaceDialogComplete_Params;
	memset(&OnSaveDataNoSpaceDialogComplete_Params, 0, sizeof(OnSaveDataNoSpaceDialogComplete_Params));
	OnSaveDataNoSpaceDialogComplete_Params.bContinueWithoutSave = bContinueWithoutSave;

	this->ProcessEvent(uFnOnSaveDataNoSpaceDialogComplete, &OnSaveDataNoSpaceDialogComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.RecordPlayersRecentlyMetKeys
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class TArray<struct FFriendHistoryKey> PlayerKeys                     (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::RecordPlayersRecentlyMetKeys(uint8_t LocalUserNum, class TArray<struct FFriendHistoryKey>& outPlayerKeys)
{
	static UFunction* uFnRecordPlayersRecentlyMetKeys = nullptr;

	if (!uFnRecordPlayersRecentlyMetKeys)
	{
		uFnRecordPlayersRecentlyMetKeys = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.RecordPlayersRecentlyMetKeys");
	}

	UOnlinePlayerInterfaceEOS_execRecordPlayersRecentlyMetKeys_Params RecordPlayersRecentlyMetKeys_Params;
	memset(&RecordPlayersRecentlyMetKeys_Params, 0, sizeof(RecordPlayersRecentlyMetKeys_Params));
	RecordPlayersRecentlyMetKeys_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&RecordPlayersRecentlyMetKeys_Params.PlayerKeys, &outPlayerKeys, sizeof(outPlayerKeys));

	this->ProcessEvent(uFnRecordPlayersRecentlyMetKeys, &RecordPlayersRecentlyMetKeys_Params, nullptr);

	memcpy(&outPlayerKeys, &RecordPlayersRecentlyMetKeys_Params.PlayerKeys, sizeof(RecordPlayersRecentlyMetKeys_Params.PlayerKeys));

	return RecordPlayersRecentlyMetKeys_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.IsAchievementUnlocked
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// int32_t                        AchievementId                  (CPF_Parm)

bool UOnlinePlayerInterfaceEOS::IsAchievementUnlocked(int32_t AchievementId)
{
	static UFunction* uFnIsAchievementUnlocked = nullptr;

	if (!uFnIsAchievementUnlocked)
	{
		uFnIsAchievementUnlocked = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.IsAchievementUnlocked");
	}

	UOnlinePlayerInterfaceEOS_execIsAchievementUnlocked_Params IsAchievementUnlocked_Params;
	memset(&IsAchievementUnlocked_Params, 0, sizeof(IsAchievementUnlocked_Params));
	IsAchievementUnlocked_Params.AchievementId = AchievementId;

	this->ProcessEvent(uFnIsAchievementUnlocked, &IsAchievementUnlocked_Params, nullptr);

	return IsAchievementUnlocked_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowContentMarketplaceUI
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlinePlayerInterfaceEOS::ShowContentMarketplaceUI(uint8_t LocalUserNum)
{
	static UFunction* uFnShowContentMarketplaceUI = nullptr;

	if (!uFnShowContentMarketplaceUI)
	{
		uFnShowContentMarketplaceUI = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowContentMarketplaceUI");
	}

	UOnlinePlayerInterfaceEOS_execShowContentMarketplaceUI_Params ShowContentMarketplaceUI_Params;
	memset(&ShowContentMarketplaceUI_Params, 0, sizeof(ShowContentMarketplaceUI_Params));
	ShowContentMarketplaceUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnShowContentMarketplaceUI, &ShowContentMarketplaceUI_Params, nullptr);

	return ShowContentMarketplaceUI_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowFriendsInviteUI
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::ShowFriendsInviteUI(uint8_t LocalUserNum, const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnShowFriendsInviteUI = nullptr;

	if (!uFnShowFriendsInviteUI)
	{
		uFnShowFriendsInviteUI = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowFriendsInviteUI");
	}

	UOnlinePlayerInterfaceEOS_execShowFriendsInviteUI_Params ShowFriendsInviteUI_Params;
	memset(&ShowFriendsInviteUI_Params, 0, sizeof(ShowFriendsInviteUI_Params));
	ShowFriendsInviteUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ShowFriendsInviteUI_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	this->ProcessEvent(uFnShowFriendsInviteUI, &ShowFriendsInviteUI_Params, nullptr);

	return ShowFriendsInviteUI_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowAchievementsUI
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlinePlayerInterfaceEOS::ShowAchievementsUI(uint8_t LocalUserNum)
{
	static UFunction* uFnShowAchievementsUI = nullptr;

	if (!uFnShowAchievementsUI)
	{
		uFnShowAchievementsUI = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowAchievementsUI");
	}

	UOnlinePlayerInterfaceEOS_execShowAchievementsUI_Params ShowAchievementsUI_Params;
	memset(&ShowAchievementsUI_Params, 0, sizeof(ShowAchievementsUI_Params));
	ShowAchievementsUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnShowAchievementsUI, &ShowAchievementsUI_Params, nullptr);

	return ShowAchievementsUI_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowMessagesUI
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlinePlayerInterfaceEOS::ShowMessagesUI(uint8_t LocalUserNum)
{
	static UFunction* uFnShowMessagesUI = nullptr;

	if (!uFnShowMessagesUI)
	{
		uFnShowMessagesUI = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowMessagesUI");
	}

	UOnlinePlayerInterfaceEOS_execShowMessagesUI_Params ShowMessagesUI_Params;
	memset(&ShowMessagesUI_Params, 0, sizeof(ShowMessagesUI_Params));
	ShowMessagesUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnShowMessagesUI, &ShowMessagesUI_Params, nullptr);

	return ShowMessagesUI_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowFeedbackUI
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::ShowFeedbackUI(uint8_t LocalUserNum, const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnShowFeedbackUI = nullptr;

	if (!uFnShowFeedbackUI)
	{
		uFnShowFeedbackUI = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowFeedbackUI");
	}

	UOnlinePlayerInterfaceEOS_execShowFeedbackUI_Params ShowFeedbackUI_Params;
	memset(&ShowFeedbackUI_Params, 0, sizeof(ShowFeedbackUI_Params));
	ShowFeedbackUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ShowFeedbackUI_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	this->ProcessEvent(uFnShowFeedbackUI, &ShowFeedbackUI_Params, nullptr);

	return ShowFeedbackUI_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.RemoveCanPlayOnlineChangedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         Callback                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::RemoveCanPlayOnlineChangedDelegate(const struct FScriptDelegate& Callback)
{
	static UFunction* uFnRemoveCanPlayOnlineChangedDelegate = nullptr;

	if (!uFnRemoveCanPlayOnlineChangedDelegate)
	{
		uFnRemoveCanPlayOnlineChangedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.RemoveCanPlayOnlineChangedDelegate");
	}

	UOnlinePlayerInterfaceEOS_execRemoveCanPlayOnlineChangedDelegate_Params RemoveCanPlayOnlineChangedDelegate_Params;
	memset(&RemoveCanPlayOnlineChangedDelegate_Params, 0, sizeof(RemoveCanPlayOnlineChangedDelegate_Params));
	memcpy(&RemoveCanPlayOnlineChangedDelegate_Params.Callback, &Callback, sizeof(Callback));

	this->ProcessEvent(uFnRemoveCanPlayOnlineChangedDelegate, &RemoveCanPlayOnlineChangedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddCanPlayOnlineChangedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         Callback                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddCanPlayOnlineChangedDelegate(const struct FScriptDelegate& Callback)
{
	static UFunction* uFnAddCanPlayOnlineChangedDelegate = nullptr;

	if (!uFnAddCanPlayOnlineChangedDelegate)
	{
		uFnAddCanPlayOnlineChangedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddCanPlayOnlineChangedDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddCanPlayOnlineChangedDelegate_Params AddCanPlayOnlineChangedDelegate_Params;
	memset(&AddCanPlayOnlineChangedDelegate_Params, 0, sizeof(AddCanPlayOnlineChangedDelegate_Params));
	memcpy(&AddCanPlayOnlineChangedDelegate_Params.Callback, &Callback, sizeof(Callback));

	this->ProcessEvent(uFnAddCanPlayOnlineChangedDelegate, &AddCanPlayOnlineChangedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanPlayOnlineChanged
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlinePlayerInterfaceEOS::CanPlayOnlineChanged(uint8_t LocalUserNum)
{
	static UFunction* uFnCanPlayOnlineChanged = nullptr;

	if (!uFnCanPlayOnlineChanged)
	{
		uFnCanPlayOnlineChanged = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanPlayOnlineChanged");
	}

	UOnlinePlayerInterfaceEOS_execCanPlayOnlineChanged_Params CanPlayOnlineChanged_Params;
	memset(&CanPlayOnlineChanged_Params, 0, sizeof(CanPlayOnlineChanged_Params));
	CanPlayOnlineChanged_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnCanPlayOnlineChanged, &CanPlayOnlineChanged_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearUserSignInCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearUserSignInCompleteDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnClearUserSignInCompleteDelegate = nullptr;

	if (!uFnClearUserSignInCompleteDelegate)
	{
		uFnClearUserSignInCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearUserSignInCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearUserSignInCompleteDelegate_Params ClearUserSignInCompleteDelegate_Params;
	memset(&ClearUserSignInCompleteDelegate_Params, 0, sizeof(ClearUserSignInCompleteDelegate_Params));
	memcpy(&ClearUserSignInCompleteDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnClearUserSignInCompleteDelegate, &ClearUserSignInCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddUserSignInCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddUserSignInCompleteDelegate(const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnAddUserSignInCompleteDelegate = nullptr;

	if (!uFnAddUserSignInCompleteDelegate)
	{
		uFnAddUserSignInCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddUserSignInCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddUserSignInCompleteDelegate_Params AddUserSignInCompleteDelegate_Params;
	memset(&AddUserSignInCompleteDelegate_Params, 0, sizeof(AddUserSignInCompleteDelegate_Params));
	memcpy(&AddUserSignInCompleteDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnAddUserSignInCompleteDelegate, &AddUserSignInCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnUserSignInComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnUserSignInComplete(uint8_t LocalUserNum)
{
	static UFunction* uFnOnUserSignInComplete = nullptr;

	if (!uFnOnUserSignInComplete)
	{
		uFnOnUserSignInComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnUserSignInComplete");
	}

	UOnlinePlayerInterfaceEOS_execOnUserSignInComplete_Params OnUserSignInComplete_Params;
	memset(&OnUserSignInComplete_Params, 0, sizeof(OnUserSignInComplete_Params));
	OnUserSignInComplete_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnOnUserSignInComplete, &OnUserSignInComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowCustomMessageUI
// [0x00424001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  MessageTitle                   (CPF_Parm | CPF_NeedCtorLink)
// class FString                  NonEditableMessage             (CPF_Parm | CPF_NeedCtorLink)
// class FString                  EditableMessage                (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FUniqueNetId> Recipients                     (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::ShowCustomMessageUI(uint8_t LocalUserNum, const class FString& MessageTitle, const class FString& NonEditableMessage, const class FString& optionalEditableMessage, class TArray<struct FUniqueNetId>& outRecipients)
{
	static UFunction* uFnShowCustomMessageUI = nullptr;

	if (!uFnShowCustomMessageUI)
	{
		uFnShowCustomMessageUI = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowCustomMessageUI");
	}

	UOnlinePlayerInterfaceEOS_execShowCustomMessageUI_Params ShowCustomMessageUI_Params;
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

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearCrossTitleProfileSettings
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        TitleId                        (CPF_Parm)

void UOnlinePlayerInterfaceEOS::ClearCrossTitleProfileSettings(uint8_t LocalUserNum, int32_t TitleId)
{
	static UFunction* uFnClearCrossTitleProfileSettings = nullptr;

	if (!uFnClearCrossTitleProfileSettings)
	{
		uFnClearCrossTitleProfileSettings = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearCrossTitleProfileSettings");
	}

	UOnlinePlayerInterfaceEOS_execClearCrossTitleProfileSettings_Params ClearCrossTitleProfileSettings_Params;
	memset(&ClearCrossTitleProfileSettings_Params, 0, sizeof(ClearCrossTitleProfileSettings_Params));
	ClearCrossTitleProfileSettings_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ClearCrossTitleProfileSettings_Params.TitleId = TitleId;

	this->ProcessEvent(uFnClearCrossTitleProfileSettings, &ClearCrossTitleProfileSettings_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetCrossTitleProfileSettings
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UOnlineProfileSettings*  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        TitleId                        (CPF_Parm)

class UOnlineProfileSettings* UOnlinePlayerInterfaceEOS::GetCrossTitleProfileSettings(uint8_t LocalUserNum, int32_t TitleId)
{
	static UFunction* uFnGetCrossTitleProfileSettings = nullptr;

	if (!uFnGetCrossTitleProfileSettings)
	{
		uFnGetCrossTitleProfileSettings = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetCrossTitleProfileSettings");
	}

	UOnlinePlayerInterfaceEOS_execGetCrossTitleProfileSettings_Params GetCrossTitleProfileSettings_Params;
	memset(&GetCrossTitleProfileSettings_Params, 0, sizeof(GetCrossTitleProfileSettings_Params));
	GetCrossTitleProfileSettings_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	GetCrossTitleProfileSettings_Params.TitleId = TitleId;

	this->ProcessEvent(uFnGetCrossTitleProfileSettings, &GetCrossTitleProfileSettings_Params, nullptr);

	return GetCrossTitleProfileSettings_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearReadCrossTitleProfileSettingsCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearReadCrossTitleProfileSettingsCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnClearReadCrossTitleProfileSettingsCompleteDelegate = nullptr;

	if (!uFnClearReadCrossTitleProfileSettingsCompleteDelegate)
	{
		uFnClearReadCrossTitleProfileSettingsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearReadCrossTitleProfileSettingsCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearReadCrossTitleProfileSettingsCompleteDelegate_Params ClearReadCrossTitleProfileSettingsCompleteDelegate_Params;
	memset(&ClearReadCrossTitleProfileSettingsCompleteDelegate_Params, 0, sizeof(ClearReadCrossTitleProfileSettingsCompleteDelegate_Params));
	ClearReadCrossTitleProfileSettingsCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearReadCrossTitleProfileSettingsCompleteDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnClearReadCrossTitleProfileSettingsCompleteDelegate, &ClearReadCrossTitleProfileSettingsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddReadCrossTitleProfileSettingsCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddReadCrossTitleProfileSettingsCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnAddReadCrossTitleProfileSettingsCompleteDelegate = nullptr;

	if (!uFnAddReadCrossTitleProfileSettingsCompleteDelegate)
	{
		uFnAddReadCrossTitleProfileSettingsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddReadCrossTitleProfileSettingsCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddReadCrossTitleProfileSettingsCompleteDelegate_Params AddReadCrossTitleProfileSettingsCompleteDelegate_Params;
	memset(&AddReadCrossTitleProfileSettingsCompleteDelegate_Params, 0, sizeof(AddReadCrossTitleProfileSettingsCompleteDelegate_Params));
	AddReadCrossTitleProfileSettingsCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddReadCrossTitleProfileSettingsCompleteDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnAddReadCrossTitleProfileSettingsCompleteDelegate, &AddReadCrossTitleProfileSettingsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnReadCrossTitleProfileSettingsComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        TitleId                        (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnReadCrossTitleProfileSettingsComplete(uint8_t LocalUserNum, int32_t TitleId, bool bWasSuccessful)
{
	static UFunction* uFnOnReadCrossTitleProfileSettingsComplete = nullptr;

	if (!uFnOnReadCrossTitleProfileSettingsComplete)
	{
		uFnOnReadCrossTitleProfileSettingsComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnReadCrossTitleProfileSettingsComplete");
	}

	UOnlinePlayerInterfaceEOS_execOnReadCrossTitleProfileSettingsComplete_Params OnReadCrossTitleProfileSettingsComplete_Params;
	memset(&OnReadCrossTitleProfileSettingsComplete_Params, 0, sizeof(OnReadCrossTitleProfileSettingsComplete_Params));
	OnReadCrossTitleProfileSettingsComplete_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	OnReadCrossTitleProfileSettingsComplete_Params.TitleId = TitleId;
	OnReadCrossTitleProfileSettingsComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnReadCrossTitleProfileSettingsComplete, &OnReadCrossTitleProfileSettingsComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ReadCrossTitleProfileSettings
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        TitleId                        (CPF_Parm)
// class UOnlineProfileSettings*  ProfileSettings                (CPF_Parm)

bool UOnlinePlayerInterfaceEOS::ReadCrossTitleProfileSettings(uint8_t LocalUserNum, int32_t TitleId, class UOnlineProfileSettings* ProfileSettings)
{
	static UFunction* uFnReadCrossTitleProfileSettings = nullptr;

	if (!uFnReadCrossTitleProfileSettings)
	{
		uFnReadCrossTitleProfileSettings = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ReadCrossTitleProfileSettings");
	}

	UOnlinePlayerInterfaceEOS_execReadCrossTitleProfileSettings_Params ReadCrossTitleProfileSettings_Params;
	memset(&ReadCrossTitleProfileSettings_Params, 0, sizeof(ReadCrossTitleProfileSettings_Params));
	ReadCrossTitleProfileSettings_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ReadCrossTitleProfileSettings_Params.TitleId = TitleId;
	ReadCrossTitleProfileSettings_Params.ProfileSettings = ProfileSettings;

	this->ProcessEvent(uFnReadCrossTitleProfileSettings, &ReadCrossTitleProfileSettings_Params, nullptr);

	return ReadCrossTitleProfileSettings_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearWritePlayerStorageCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearWritePlayerStorageCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnClearWritePlayerStorageCompleteDelegate = nullptr;

	if (!uFnClearWritePlayerStorageCompleteDelegate)
	{
		uFnClearWritePlayerStorageCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearWritePlayerStorageCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearWritePlayerStorageCompleteDelegate_Params ClearWritePlayerStorageCompleteDelegate_Params;
	memset(&ClearWritePlayerStorageCompleteDelegate_Params, 0, sizeof(ClearWritePlayerStorageCompleteDelegate_Params));
	ClearWritePlayerStorageCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearWritePlayerStorageCompleteDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnClearWritePlayerStorageCompleteDelegate, &ClearWritePlayerStorageCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddWritePlayerStorageCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddWritePlayerStorageCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnAddWritePlayerStorageCompleteDelegate = nullptr;

	if (!uFnAddWritePlayerStorageCompleteDelegate)
	{
		uFnAddWritePlayerStorageCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddWritePlayerStorageCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddWritePlayerStorageCompleteDelegate_Params AddWritePlayerStorageCompleteDelegate_Params;
	memset(&AddWritePlayerStorageCompleteDelegate_Params, 0, sizeof(AddWritePlayerStorageCompleteDelegate_Params));
	AddWritePlayerStorageCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddWritePlayerStorageCompleteDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnAddWritePlayerStorageCompleteDelegate, &AddWritePlayerStorageCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnWritePlayerStorageComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnWritePlayerStorageComplete(uint8_t LocalUserNum, bool bWasSuccessful)
{
	static UFunction* uFnOnWritePlayerStorageComplete = nullptr;

	if (!uFnOnWritePlayerStorageComplete)
	{
		uFnOnWritePlayerStorageComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnWritePlayerStorageComplete");
	}

	UOnlinePlayerInterfaceEOS_execOnWritePlayerStorageComplete_Params OnWritePlayerStorageComplete_Params;
	memset(&OnWritePlayerStorageComplete_Params, 0, sizeof(OnWritePlayerStorageComplete_Params));
	OnWritePlayerStorageComplete_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	OnWritePlayerStorageComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnWritePlayerStorageComplete, &OnWritePlayerStorageComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.WritePlayerStorage
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class UOnlinePlayerStorage*    PlayerStorage                  (CPF_Parm)
// int32_t                        DeviceID                       (CPF_OptionalParm | CPF_Parm)

bool UOnlinePlayerInterfaceEOS::WritePlayerStorage(uint8_t LocalUserNum, class UOnlinePlayerStorage* PlayerStorage, int32_t optionalDeviceID)
{
	static UFunction* uFnWritePlayerStorage = nullptr;

	if (!uFnWritePlayerStorage)
	{
		uFnWritePlayerStorage = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.WritePlayerStorage");
	}

	UOnlinePlayerInterfaceEOS_execWritePlayerStorage_Params WritePlayerStorage_Params;
	memset(&WritePlayerStorage_Params, 0, sizeof(WritePlayerStorage_Params));
	WritePlayerStorage_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	WritePlayerStorage_Params.PlayerStorage = PlayerStorage;
	WritePlayerStorage_Params.DeviceID = optionalDeviceID;

	this->ProcessEvent(uFnWritePlayerStorage, &WritePlayerStorage_Params, nullptr);

	return WritePlayerStorage_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearReadPlayerStorageForNetIdCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            NetId                          (CPF_Parm | CPF_NeedCtorLink)
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearReadPlayerStorageForNetIdCompleteDelegate(const struct FUniqueNetId& NetId, const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnClearReadPlayerStorageForNetIdCompleteDelegate = nullptr;

	if (!uFnClearReadPlayerStorageForNetIdCompleteDelegate)
	{
		uFnClearReadPlayerStorageForNetIdCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearReadPlayerStorageForNetIdCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearReadPlayerStorageForNetIdCompleteDelegate_Params ClearReadPlayerStorageForNetIdCompleteDelegate_Params;
	memset(&ClearReadPlayerStorageForNetIdCompleteDelegate_Params, 0, sizeof(ClearReadPlayerStorageForNetIdCompleteDelegate_Params));
	memcpy(&ClearReadPlayerStorageForNetIdCompleteDelegate_Params.NetId, &NetId, sizeof(NetId));
	memcpy(&ClearReadPlayerStorageForNetIdCompleteDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnClearReadPlayerStorageForNetIdCompleteDelegate, &ClearReadPlayerStorageForNetIdCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddReadPlayerStorageForNetIdCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            NetId                          (CPF_Parm | CPF_NeedCtorLink)
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddReadPlayerStorageForNetIdCompleteDelegate(const struct FUniqueNetId& NetId, const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnAddReadPlayerStorageForNetIdCompleteDelegate = nullptr;

	if (!uFnAddReadPlayerStorageForNetIdCompleteDelegate)
	{
		uFnAddReadPlayerStorageForNetIdCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddReadPlayerStorageForNetIdCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddReadPlayerStorageForNetIdCompleteDelegate_Params AddReadPlayerStorageForNetIdCompleteDelegate_Params;
	memset(&AddReadPlayerStorageForNetIdCompleteDelegate_Params, 0, sizeof(AddReadPlayerStorageForNetIdCompleteDelegate_Params));
	memcpy(&AddReadPlayerStorageForNetIdCompleteDelegate_Params.NetId, &NetId, sizeof(NetId));
	memcpy(&AddReadPlayerStorageForNetIdCompleteDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnAddReadPlayerStorageForNetIdCompleteDelegate, &AddReadPlayerStorageForNetIdCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnReadPlayerStorageForNetIdComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            NetId                          (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnReadPlayerStorageForNetIdComplete(const struct FUniqueNetId& NetId, bool bWasSuccessful)
{
	static UFunction* uFnOnReadPlayerStorageForNetIdComplete = nullptr;

	if (!uFnOnReadPlayerStorageForNetIdComplete)
	{
		uFnOnReadPlayerStorageForNetIdComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnReadPlayerStorageForNetIdComplete");
	}

	UOnlinePlayerInterfaceEOS_execOnReadPlayerStorageForNetIdComplete_Params OnReadPlayerStorageForNetIdComplete_Params;
	memset(&OnReadPlayerStorageForNetIdComplete_Params, 0, sizeof(OnReadPlayerStorageForNetIdComplete_Params));
	memcpy(&OnReadPlayerStorageForNetIdComplete_Params.NetId, &NetId, sizeof(NetId));
	OnReadPlayerStorageForNetIdComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnReadPlayerStorageForNetIdComplete, &OnReadPlayerStorageForNetIdComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ReadPlayerStorageForNetId
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            NetId                          (CPF_Parm | CPF_NeedCtorLink)
// class UOnlinePlayerStorage*    PlayerStorage                  (CPF_Parm)

bool UOnlinePlayerInterfaceEOS::ReadPlayerStorageForNetId(uint8_t LocalUserNum, const struct FUniqueNetId& NetId, class UOnlinePlayerStorage* PlayerStorage)
{
	static UFunction* uFnReadPlayerStorageForNetId = nullptr;

	if (!uFnReadPlayerStorageForNetId)
	{
		uFnReadPlayerStorageForNetId = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ReadPlayerStorageForNetId");
	}

	UOnlinePlayerInterfaceEOS_execReadPlayerStorageForNetId_Params ReadPlayerStorageForNetId_Params;
	memset(&ReadPlayerStorageForNetId_Params, 0, sizeof(ReadPlayerStorageForNetId_Params));
	ReadPlayerStorageForNetId_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ReadPlayerStorageForNetId_Params.NetId, &NetId, sizeof(NetId));
	ReadPlayerStorageForNetId_Params.PlayerStorage = PlayerStorage;

	this->ProcessEvent(uFnReadPlayerStorageForNetId, &ReadPlayerStorageForNetId_Params, nullptr);

	return ReadPlayerStorageForNetId_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearReadPlayerStorageCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearReadPlayerStorageCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnClearReadPlayerStorageCompleteDelegate = nullptr;

	if (!uFnClearReadPlayerStorageCompleteDelegate)
	{
		uFnClearReadPlayerStorageCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearReadPlayerStorageCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearReadPlayerStorageCompleteDelegate_Params ClearReadPlayerStorageCompleteDelegate_Params;
	memset(&ClearReadPlayerStorageCompleteDelegate_Params, 0, sizeof(ClearReadPlayerStorageCompleteDelegate_Params));
	ClearReadPlayerStorageCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearReadPlayerStorageCompleteDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnClearReadPlayerStorageCompleteDelegate, &ClearReadPlayerStorageCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddReadPlayerStorageCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         InDelegate                     (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddReadPlayerStorageCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& InDelegate)
{
	static UFunction* uFnAddReadPlayerStorageCompleteDelegate = nullptr;

	if (!uFnAddReadPlayerStorageCompleteDelegate)
	{
		uFnAddReadPlayerStorageCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddReadPlayerStorageCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddReadPlayerStorageCompleteDelegate_Params AddReadPlayerStorageCompleteDelegate_Params;
	memset(&AddReadPlayerStorageCompleteDelegate_Params, 0, sizeof(AddReadPlayerStorageCompleteDelegate_Params));
	AddReadPlayerStorageCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddReadPlayerStorageCompleteDelegate_Params.InDelegate, &InDelegate, sizeof(InDelegate));

	this->ProcessEvent(uFnAddReadPlayerStorageCompleteDelegate, &AddReadPlayerStorageCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnReadPlayerStorageComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnReadPlayerStorageComplete(uint8_t LocalUserNum, bool bWasSuccessful)
{
	static UFunction* uFnOnReadPlayerStorageComplete = nullptr;

	if (!uFnOnReadPlayerStorageComplete)
	{
		uFnOnReadPlayerStorageComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnReadPlayerStorageComplete");
	}

	UOnlinePlayerInterfaceEOS_execOnReadPlayerStorageComplete_Params OnReadPlayerStorageComplete_Params;
	memset(&OnReadPlayerStorageComplete_Params, 0, sizeof(OnReadPlayerStorageComplete_Params));
	OnReadPlayerStorageComplete_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	OnReadPlayerStorageComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnReadPlayerStorageComplete, &OnReadPlayerStorageComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ReadPlayerStorage
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class UOnlinePlayerStorage*    PlayerStorage                  (CPF_Parm)
// int32_t                        DeviceID                       (CPF_OptionalParm | CPF_Parm)

bool UOnlinePlayerInterfaceEOS::ReadPlayerStorage(uint8_t LocalUserNum, class UOnlinePlayerStorage* PlayerStorage, int32_t optionalDeviceID)
{
	static UFunction* uFnReadPlayerStorage = nullptr;

	if (!uFnReadPlayerStorage)
	{
		uFnReadPlayerStorage = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ReadPlayerStorage");
	}

	UOnlinePlayerInterfaceEOS_execReadPlayerStorage_Params ReadPlayerStorage_Params;
	memset(&ReadPlayerStorage_Params, 0, sizeof(ReadPlayerStorage_Params));
	ReadPlayerStorage_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ReadPlayerStorage_Params.PlayerStorage = PlayerStorage;
	ReadPlayerStorage_Params.DeviceID = optionalDeviceID;

	this->ProcessEvent(uFnReadPlayerStorage, &ReadPlayerStorage_Params, nullptr);

	return ReadPlayerStorage_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetPlayerStorage
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UOnlinePlayerStorage*    ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

class UOnlinePlayerStorage* UOnlinePlayerInterfaceEOS::GetPlayerStorage(uint8_t LocalUserNum)
{
	static UFunction* uFnGetPlayerStorage = nullptr;

	if (!uFnGetPlayerStorage)
	{
		uFnGetPlayerStorage = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetPlayerStorage");
	}

	UOnlinePlayerInterfaceEOS_execGetPlayerStorage_Params GetPlayerStorage_Params;
	memset(&GetPlayerStorage_Params, 0, sizeof(GetPlayerStorage_Params));
	GetPlayerStorage_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnGetPlayerStorage, &GetPlayerStorage_Params, nullptr);

	return GetPlayerStorage_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.RequestNativePlatformAuthTicket
// [0x00840003] (FUNC_Final | FUNC_Defined | FUNC_Private | FUNC_HasDefaults | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         Callback                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::RequestNativePlatformAuthTicket(int32_t LocalUserNum, const struct FScriptDelegate& Callback)
{
	static UFunction* uFnRequestNativePlatformAuthTicket = nullptr;

	if (!uFnRequestNativePlatformAuthTicket)
	{
		uFnRequestNativePlatformAuthTicket = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.RequestNativePlatformAuthTicket");
	}

	UOnlinePlayerInterfaceEOS_execRequestNativePlatformAuthTicket_Params RequestNativePlatformAuthTicket_Params;
	memset(&RequestNativePlatformAuthTicket_Params, 0, sizeof(RequestNativePlatformAuthTicket_Params));
	RequestNativePlatformAuthTicket_Params.LocalUserNum = LocalUserNum;
	memcpy(&RequestNativePlatformAuthTicket_Params.Callback, &Callback, sizeof(Callback));

	this->ProcessEvent(uFnRequestNativePlatformAuthTicket, &RequestNativePlatformAuthTicket_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnRequestNativePlatformAuthTicketComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LocalUserNum                   (CPF_Parm)
// class FString                  PlatformAuthTicket             (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::OnRequestNativePlatformAuthTicketComplete(int32_t LocalUserNum, const class FString& PlatformAuthTicket)
{
	static UFunction* uFnOnRequestNativePlatformAuthTicketComplete = nullptr;

	if (!uFnOnRequestNativePlatformAuthTicketComplete)
	{
		uFnOnRequestNativePlatformAuthTicketComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnRequestNativePlatformAuthTicketComplete");
	}

	UOnlinePlayerInterfaceEOS_execOnRequestNativePlatformAuthTicketComplete_Params OnRequestNativePlatformAuthTicketComplete_Params;
	memset(&OnRequestNativePlatformAuthTicketComplete_Params, 0, sizeof(OnRequestNativePlatformAuthTicketComplete_Params));
	OnRequestNativePlatformAuthTicketComplete_Params.LocalUserNum = LocalUserNum;
	memcpy(&OnRequestNativePlatformAuthTicketComplete_Params.PlatformAuthTicket, &PlatformAuthTicket, sizeof(PlatformAuthTicket));

	this->ProcessEvent(uFnOnRequestNativePlatformAuthTicketComplete, &OnRequestNativePlatformAuthTicketComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.LinkedAccount
// [0x00040803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LocalUserNum                   (CPF_Parm)

void UOnlinePlayerInterfaceEOS::eventLinkedAccount(int32_t LocalUserNum)
{
	static UFunction* uFnLinkedAccount = nullptr;

	if (!uFnLinkedAccount)
	{
		uFnLinkedAccount = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.LinkedAccount");
	}

	UOnlinePlayerInterfaceEOS_eventLinkedAccount_Params LinkedAccount_Params;
	memset(&LinkedAccount_Params, 0, sizeof(LinkedAccount_Params));
	LinkedAccount_Params.LocalUserNum = LocalUserNum;

	this->ProcessEvent(uFnLinkedAccount, &LinkedAccount_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ConnectLogin
// [0x00040401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_AllFlags)
// Parameter Info:
// int32_t                        LocalUserNum                   (CPF_Parm)

void UOnlinePlayerInterfaceEOS::ConnectLogin(int32_t LocalUserNum)
{
	static UFunction* uFnConnectLogin = nullptr;

	if (!uFnConnectLogin)
	{
		uFnConnectLogin = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ConnectLogin");
	}

	UOnlinePlayerInterfaceEOS_execConnectLogin_Params ConnectLogin_Params;
	memset(&ConnectLogin_Params, 0, sizeof(ConnectLogin_Params));
	ConnectLogin_Params.LocalUserNum = LocalUserNum;

	uFnConnectLogin->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnConnectLogin, &ConnectLogin_Params, nullptr);
	uFnConnectLogin->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.HasIncomingFriendInvite
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            InviteFrom                     (CPF_Parm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::HasIncomingFriendInvite(uint8_t LocalUserNum, const struct FUniqueNetId& InviteFrom)
{
	static UFunction* uFnHasIncomingFriendInvite = nullptr;

	if (!uFnHasIncomingFriendInvite)
	{
		uFnHasIncomingFriendInvite = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.HasIncomingFriendInvite");
	}

	UOnlinePlayerInterfaceEOS_execHasIncomingFriendInvite_Params HasIncomingFriendInvite_Params;
	memset(&HasIncomingFriendInvite_Params, 0, sizeof(HasIncomingFriendInvite_Params));
	HasIncomingFriendInvite_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&HasIncomingFriendInvite_Params.InviteFrom, &InviteFrom, sizeof(InviteFrom));

	uFnHasIncomingFriendInvite->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnHasIncomingFriendInvite, &HasIncomingFriendInvite_Params, nullptr);
	uFnHasIncomingFriendInvite->FunctionFlags |= 0x400;

	return HasIncomingFriendInvite_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SupportInGameLogin
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlinePlayerInterfaceEOS::SupportInGameLogin()
{
	static UFunction* uFnSupportInGameLogin = nullptr;

	if (!uFnSupportInGameLogin)
	{
		uFnSupportInGameLogin = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SupportInGameLogin");
	}

	UOnlinePlayerInterfaceEOS_execSupportInGameLogin_Params SupportInGameLogin_Params;
	memset(&SupportInGameLogin_Params, 0, sizeof(SupportInGameLogin_Params));

	this->ProcessEvent(uFnSupportInGameLogin, &SupportInGameLogin_Params, nullptr);

	return SupportInGameLogin_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.HasFriendsFunctionality
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlinePlayerInterfaceEOS::HasFriendsFunctionality()
{
	static UFunction* uFnHasFriendsFunctionality = nullptr;

	if (!uFnHasFriendsFunctionality)
	{
		uFnHasFriendsFunctionality = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.HasFriendsFunctionality");
	}

	UOnlinePlayerInterfaceEOS_execHasFriendsFunctionality_Params HasFriendsFunctionality_Params;
	memset(&HasFriendsFunctionality_Params, 0, sizeof(HasFriendsFunctionality_Params));

	this->ProcessEvent(uFnHasFriendsFunctionality, &HasFriendsFunctionality_Params, nullptr);

	return HasFriendsFunctionality_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.DeleteMessage
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        MessageIndex                   (CPF_Parm)

bool UOnlinePlayerInterfaceEOS::DeleteMessage(uint8_t LocalUserNum, int32_t MessageIndex)
{
	static UFunction* uFnDeleteMessage = nullptr;

	if (!uFnDeleteMessage)
	{
		uFnDeleteMessage = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.DeleteMessage");
	}

	UOnlinePlayerInterfaceEOS_execDeleteMessage_Params DeleteMessage_Params;
	memset(&DeleteMessage_Params, 0, sizeof(DeleteMessage_Params));
	DeleteMessage_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	DeleteMessage_Params.MessageIndex = MessageIndex;

	this->ProcessEvent(uFnDeleteMessage, &DeleteMessage_Params, nullptr);

	return DeleteMessage_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearFriendMessageReceivedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         MessageDelegate                (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearFriendMessageReceivedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& MessageDelegate)
{
	static UFunction* uFnClearFriendMessageReceivedDelegate = nullptr;

	if (!uFnClearFriendMessageReceivedDelegate)
	{
		uFnClearFriendMessageReceivedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearFriendMessageReceivedDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearFriendMessageReceivedDelegate_Params ClearFriendMessageReceivedDelegate_Params;
	memset(&ClearFriendMessageReceivedDelegate_Params, 0, sizeof(ClearFriendMessageReceivedDelegate_Params));
	ClearFriendMessageReceivedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearFriendMessageReceivedDelegate_Params.MessageDelegate, &MessageDelegate, sizeof(MessageDelegate));

	this->ProcessEvent(uFnClearFriendMessageReceivedDelegate, &ClearFriendMessageReceivedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddFriendMessageReceivedDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         MessageDelegate                (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddFriendMessageReceivedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& MessageDelegate)
{
	static UFunction* uFnAddFriendMessageReceivedDelegate = nullptr;

	if (!uFnAddFriendMessageReceivedDelegate)
	{
		uFnAddFriendMessageReceivedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddFriendMessageReceivedDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddFriendMessageReceivedDelegate_Params AddFriendMessageReceivedDelegate_Params;
	memset(&AddFriendMessageReceivedDelegate_Params, 0, sizeof(AddFriendMessageReceivedDelegate_Params));
	AddFriendMessageReceivedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddFriendMessageReceivedDelegate_Params.MessageDelegate, &MessageDelegate, sizeof(MessageDelegate));

	this->ProcessEvent(uFnAddFriendMessageReceivedDelegate, &AddFriendMessageReceivedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnFriendMessageReceived
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            SendingPlayer                  (CPF_Parm | CPF_NeedCtorLink)
// class FString                  SendingNick                    (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Message                        (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::OnFriendMessageReceived(uint8_t LocalUserNum, const struct FUniqueNetId& SendingPlayer, const class FString& SendingNick, const class FString& Message)
{
	static UFunction* uFnOnFriendMessageReceived = nullptr;

	if (!uFnOnFriendMessageReceived)
	{
		uFnOnFriendMessageReceived = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnFriendMessageReceived");
	}

	UOnlinePlayerInterfaceEOS_execOnFriendMessageReceived_Params OnFriendMessageReceived_Params;
	memset(&OnFriendMessageReceived_Params, 0, sizeof(OnFriendMessageReceived_Params));
	OnFriendMessageReceived_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&OnFriendMessageReceived_Params.SendingPlayer, &SendingPlayer, sizeof(SendingPlayer));
	memcpy(&OnFriendMessageReceived_Params.SendingNick, &SendingNick, sizeof(SendingNick));
	memcpy(&OnFriendMessageReceived_Params.Message, &Message, sizeof(Message));

	this->ProcessEvent(uFnOnFriendMessageReceived, &OnFriendMessageReceived_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetFriendMessages
// [0x00420003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class TArray<struct FOnlineFriendMessage> FriendMessages                 (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::GetFriendMessages(uint8_t LocalUserNum, class TArray<struct FOnlineFriendMessage>& outFriendMessages)
{
	static UFunction* uFnGetFriendMessages = nullptr;

	if (!uFnGetFriendMessages)
	{
		uFnGetFriendMessages = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetFriendMessages");
	}

	UOnlinePlayerInterfaceEOS_execGetFriendMessages_Params GetFriendMessages_Params;
	memset(&GetFriendMessages_Params, 0, sizeof(GetFriendMessages_Params));
	GetFriendMessages_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&GetFriendMessages_Params.FriendMessages, &outFriendMessages, sizeof(outFriendMessages));

	this->ProcessEvent(uFnGetFriendMessages, &GetFriendMessages_Params, nullptr);

	memcpy(&outFriendMessages, &GetFriendMessages_Params.FriendMessages, sizeof(GetFriendMessages_Params.FriendMessages));
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearJoinFriendGameCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         JoinFriendGameCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearJoinFriendGameCompleteDelegate(const struct FScriptDelegate& JoinFriendGameCompleteDelegate)
{
	static UFunction* uFnClearJoinFriendGameCompleteDelegate = nullptr;

	if (!uFnClearJoinFriendGameCompleteDelegate)
	{
		uFnClearJoinFriendGameCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearJoinFriendGameCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearJoinFriendGameCompleteDelegate_Params ClearJoinFriendGameCompleteDelegate_Params;
	memset(&ClearJoinFriendGameCompleteDelegate_Params, 0, sizeof(ClearJoinFriendGameCompleteDelegate_Params));
	memcpy(&ClearJoinFriendGameCompleteDelegate_Params.JoinFriendGameCompleteDelegate, &JoinFriendGameCompleteDelegate, sizeof(JoinFriendGameCompleteDelegate));

	this->ProcessEvent(uFnClearJoinFriendGameCompleteDelegate, &ClearJoinFriendGameCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddJoinFriendGameCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         JoinFriendGameCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddJoinFriendGameCompleteDelegate(const struct FScriptDelegate& JoinFriendGameCompleteDelegate)
{
	static UFunction* uFnAddJoinFriendGameCompleteDelegate = nullptr;

	if (!uFnAddJoinFriendGameCompleteDelegate)
	{
		uFnAddJoinFriendGameCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddJoinFriendGameCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddJoinFriendGameCompleteDelegate_Params AddJoinFriendGameCompleteDelegate_Params;
	memset(&AddJoinFriendGameCompleteDelegate_Params, 0, sizeof(AddJoinFriendGameCompleteDelegate_Params));
	memcpy(&AddJoinFriendGameCompleteDelegate_Params.JoinFriendGameCompleteDelegate, &JoinFriendGameCompleteDelegate, sizeof(JoinFriendGameCompleteDelegate));

	this->ProcessEvent(uFnAddJoinFriendGameCompleteDelegate, &AddJoinFriendGameCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnJoinFriendGameComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnJoinFriendGameComplete(bool bWasSuccessful)
{
	static UFunction* uFnOnJoinFriendGameComplete = nullptr;

	if (!uFnOnJoinFriendGameComplete)
	{
		uFnOnJoinFriendGameComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnJoinFriendGameComplete");
	}

	UOnlinePlayerInterfaceEOS_execOnJoinFriendGameComplete_Params OnJoinFriendGameComplete_Params;
	memset(&OnJoinFriendGameComplete_Params, 0, sizeof(OnJoinFriendGameComplete_Params));
	OnJoinFriendGameComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnJoinFriendGameComplete, &OnJoinFriendGameComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.JoinFriendGame
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            Friend                         (CPF_Parm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::JoinFriendGame(uint8_t LocalUserNum, const struct FUniqueNetId& Friend)
{
	static UFunction* uFnJoinFriendGame = nullptr;

	if (!uFnJoinFriendGame)
	{
		uFnJoinFriendGame = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.JoinFriendGame");
	}

	UOnlinePlayerInterfaceEOS_execJoinFriendGame_Params JoinFriendGame_Params;
	memset(&JoinFriendGame_Params, 0, sizeof(JoinFriendGame_Params));
	JoinFriendGame_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&JoinFriendGame_Params.Friend, &Friend, sizeof(Friend));

	this->ProcessEvent(uFnJoinFriendGame, &JoinFriendGame_Params, nullptr);

	return JoinFriendGame_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearReceivedGameInviteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         ReceivedGameInviteDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearReceivedGameInviteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& ReceivedGameInviteDelegate)
{
	static UFunction* uFnClearReceivedGameInviteDelegate = nullptr;

	if (!uFnClearReceivedGameInviteDelegate)
	{
		uFnClearReceivedGameInviteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearReceivedGameInviteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearReceivedGameInviteDelegate_Params ClearReceivedGameInviteDelegate_Params;
	memset(&ClearReceivedGameInviteDelegate_Params, 0, sizeof(ClearReceivedGameInviteDelegate_Params));
	ClearReceivedGameInviteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearReceivedGameInviteDelegate_Params.ReceivedGameInviteDelegate, &ReceivedGameInviteDelegate, sizeof(ReceivedGameInviteDelegate));

	this->ProcessEvent(uFnClearReceivedGameInviteDelegate, &ClearReceivedGameInviteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddReceivedGameInviteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         ReceivedGameInviteDelegate     (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddReceivedGameInviteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& ReceivedGameInviteDelegate)
{
	static UFunction* uFnAddReceivedGameInviteDelegate = nullptr;

	if (!uFnAddReceivedGameInviteDelegate)
	{
		uFnAddReceivedGameInviteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddReceivedGameInviteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddReceivedGameInviteDelegate_Params AddReceivedGameInviteDelegate_Params;
	memset(&AddReceivedGameInviteDelegate_Params, 0, sizeof(AddReceivedGameInviteDelegate_Params));
	AddReceivedGameInviteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddReceivedGameInviteDelegate_Params.ReceivedGameInviteDelegate, &ReceivedGameInviteDelegate, sizeof(ReceivedGameInviteDelegate));

	this->ProcessEvent(uFnAddReceivedGameInviteDelegate, &AddReceivedGameInviteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnReceivedGameInvite
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  InviterName                    (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::OnReceivedGameInvite(uint8_t LocalUserNum, const class FString& InviterName)
{
	static UFunction* uFnOnReceivedGameInvite = nullptr;

	if (!uFnOnReceivedGameInvite)
	{
		uFnOnReceivedGameInvite = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnReceivedGameInvite");
	}

	UOnlinePlayerInterfaceEOS_execOnReceivedGameInvite_Params OnReceivedGameInvite_Params;
	memset(&OnReceivedGameInvite_Params, 0, sizeof(OnReceivedGameInvite_Params));
	OnReceivedGameInvite_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&OnReceivedGameInvite_Params.InviterName, &InviterName, sizeof(InviterName));

	this->ProcessEvent(uFnOnReceivedGameInvite, &OnReceivedGameInvite_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SendGameInviteToFriends
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class TArray<struct FUniqueNetId> Friends                        (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Text                           (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::SendGameInviteToFriends(uint8_t LocalUserNum, const class TArray<struct FUniqueNetId>& Friends, const class FString& optionalText)
{
	static UFunction* uFnSendGameInviteToFriends = nullptr;

	if (!uFnSendGameInviteToFriends)
	{
		uFnSendGameInviteToFriends = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SendGameInviteToFriends");
	}

	UOnlinePlayerInterfaceEOS_execSendGameInviteToFriends_Params SendGameInviteToFriends_Params;
	memset(&SendGameInviteToFriends_Params, 0, sizeof(SendGameInviteToFriends_Params));
	SendGameInviteToFriends_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&SendGameInviteToFriends_Params.Friends, &Friends, sizeof(Friends));
	memcpy(&SendGameInviteToFriends_Params.Text, &optionalText, sizeof(optionalText));

	this->ProcessEvent(uFnSendGameInviteToFriends, &SendGameInviteToFriends_Params, nullptr);

	return SendGameInviteToFriends_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SendGameInviteToFriend
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            Friend                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Text                           (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::SendGameInviteToFriend(uint8_t LocalUserNum, const struct FUniqueNetId& Friend, const class FString& optionalText)
{
	static UFunction* uFnSendGameInviteToFriend = nullptr;

	if (!uFnSendGameInviteToFriend)
	{
		uFnSendGameInviteToFriend = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SendGameInviteToFriend");
	}

	UOnlinePlayerInterfaceEOS_execSendGameInviteToFriend_Params SendGameInviteToFriend_Params;
	memset(&SendGameInviteToFriend_Params, 0, sizeof(SendGameInviteToFriend_Params));
	SendGameInviteToFriend_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&SendGameInviteToFriend_Params.Friend, &Friend, sizeof(Friend));
	memcpy(&SendGameInviteToFriend_Params.Text, &optionalText, sizeof(optionalText));

	this->ProcessEvent(uFnSendGameInviteToFriend, &SendGameInviteToFriend_Params, nullptr);

	return SendGameInviteToFriend_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SendMessageToFriend
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            Friend                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Message                        (CPF_Parm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::SendMessageToFriendWin(uint8_t LocalUserNum, const struct FUniqueNetId& Friend, const class FString& Message)
{
	static UFunction* uFnSendMessageToFriendWin = nullptr;

	if (!uFnSendMessageToFriendWin)
	{
		uFnSendMessageToFriendWin = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SendMessageToFriend");
	}

	UOnlinePlayerInterfaceEOS_execSendMessageToFriendWin_Params SendMessageToFriendWin_Params;
	memset(&SendMessageToFriendWin_Params, 0, sizeof(SendMessageToFriendWin_Params));
	SendMessageToFriendWin_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&SendMessageToFriendWin_Params.Friend, &Friend, sizeof(Friend));
	memcpy(&SendMessageToFriendWin_Params.Message, &Message, sizeof(Message));

	this->ProcessEvent(uFnSendMessageToFriendWin, &SendMessageToFriendWin_Params, nullptr);

	return SendMessageToFriendWin_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearFriendInviteCanceledDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         InviteDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearFriendInviteCanceledDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& InviteDelegate)
{
	static UFunction* uFnClearFriendInviteCanceledDelegate = nullptr;

	if (!uFnClearFriendInviteCanceledDelegate)
	{
		uFnClearFriendInviteCanceledDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearFriendInviteCanceledDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearFriendInviteCanceledDelegate_Params ClearFriendInviteCanceledDelegate_Params;
	memset(&ClearFriendInviteCanceledDelegate_Params, 0, sizeof(ClearFriendInviteCanceledDelegate_Params));
	ClearFriendInviteCanceledDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearFriendInviteCanceledDelegate_Params.InviteDelegate, &InviteDelegate, sizeof(InviteDelegate));

	this->ProcessEvent(uFnClearFriendInviteCanceledDelegate, &ClearFriendInviteCanceledDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddFriendInviteCanceledDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         InviteDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddFriendInviteCanceledDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& InviteDelegate)
{
	static UFunction* uFnAddFriendInviteCanceledDelegate = nullptr;

	if (!uFnAddFriendInviteCanceledDelegate)
	{
		uFnAddFriendInviteCanceledDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddFriendInviteCanceledDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddFriendInviteCanceledDelegate_Params AddFriendInviteCanceledDelegate_Params;
	memset(&AddFriendInviteCanceledDelegate_Params, 0, sizeof(AddFriendInviteCanceledDelegate_Params));
	AddFriendInviteCanceledDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddFriendInviteCanceledDelegate_Params.InviteDelegate, &InviteDelegate, sizeof(InviteDelegate));

	this->ProcessEvent(uFnAddFriendInviteCanceledDelegate, &AddFriendInviteCanceledDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnFriendInviteCanceled
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            CanceledUserId                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::OnFriendInviteCanceled(uint8_t LocalUserNum, const struct FUniqueNetId& CanceledUserId)
{
	static UFunction* uFnOnFriendInviteCanceled = nullptr;

	if (!uFnOnFriendInviteCanceled)
	{
		uFnOnFriendInviteCanceled = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnFriendInviteCanceled");
	}

	UOnlinePlayerInterfaceEOS_execOnFriendInviteCanceled_Params OnFriendInviteCanceled_Params;
	memset(&OnFriendInviteCanceled_Params, 0, sizeof(OnFriendInviteCanceled_Params));
	OnFriendInviteCanceled_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&OnFriendInviteCanceled_Params.CanceledUserId, &CanceledUserId, sizeof(CanceledUserId));

	this->ProcessEvent(uFnOnFriendInviteCanceled, &OnFriendInviteCanceled_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearFriendInviteReceivedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         InviteDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearFriendInviteReceivedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& InviteDelegate)
{
	static UFunction* uFnClearFriendInviteReceivedDelegate = nullptr;

	if (!uFnClearFriendInviteReceivedDelegate)
	{
		uFnClearFriendInviteReceivedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearFriendInviteReceivedDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearFriendInviteReceivedDelegate_Params ClearFriendInviteReceivedDelegate_Params;
	memset(&ClearFriendInviteReceivedDelegate_Params, 0, sizeof(ClearFriendInviteReceivedDelegate_Params));
	ClearFriendInviteReceivedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearFriendInviteReceivedDelegate_Params.InviteDelegate, &InviteDelegate, sizeof(InviteDelegate));

	this->ProcessEvent(uFnClearFriendInviteReceivedDelegate, &ClearFriendInviteReceivedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddFriendInviteReceivedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         InviteDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddFriendInviteReceivedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& InviteDelegate)
{
	static UFunction* uFnAddFriendInviteReceivedDelegate = nullptr;

	if (!uFnAddFriendInviteReceivedDelegate)
	{
		uFnAddFriendInviteReceivedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddFriendInviteReceivedDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddFriendInviteReceivedDelegate_Params AddFriendInviteReceivedDelegate_Params;
	memset(&AddFriendInviteReceivedDelegate_Params, 0, sizeof(AddFriendInviteReceivedDelegate_Params));
	AddFriendInviteReceivedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddFriendInviteReceivedDelegate_Params.InviteDelegate, &InviteDelegate, sizeof(InviteDelegate));

	this->ProcessEvent(uFnAddFriendInviteReceivedDelegate, &AddFriendInviteReceivedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnFriendInviteReceived
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            RequestingPlayer               (CPF_Parm | CPF_NeedCtorLink)
// class FString                  RequestingNick                 (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Message                        (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::OnFriendInviteReceived(uint8_t LocalUserNum, const struct FUniqueNetId& RequestingPlayer, const class FString& RequestingNick, const class FString& Message)
{
	static UFunction* uFnOnFriendInviteReceived = nullptr;

	if (!uFnOnFriendInviteReceived)
	{
		uFnOnFriendInviteReceived = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnFriendInviteReceived");
	}

	UOnlinePlayerInterfaceEOS_execOnFriendInviteReceived_Params OnFriendInviteReceived_Params;
	memset(&OnFriendInviteReceived_Params, 0, sizeof(OnFriendInviteReceived_Params));
	OnFriendInviteReceived_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&OnFriendInviteReceived_Params.RequestingPlayer, &RequestingPlayer, sizeof(RequestingPlayer));
	memcpy(&OnFriendInviteReceived_Params.RequestingNick, &RequestingNick, sizeof(RequestingNick));
	memcpy(&OnFriendInviteReceived_Params.Message, &Message, sizeof(Message));

	this->ProcessEvent(uFnOnFriendInviteReceived, &OnFriendInviteReceived_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.RemoveFriend
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            FormerFriend                   (CPF_Parm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::RemoveFriend(uint8_t LocalUserNum, const struct FUniqueNetId& FormerFriend)
{
	static UFunction* uFnRemoveFriend = nullptr;

	if (!uFnRemoveFriend)
	{
		uFnRemoveFriend = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.RemoveFriend");
	}

	UOnlinePlayerInterfaceEOS_execRemoveFriend_Params RemoveFriend_Params;
	memset(&RemoveFriend_Params, 0, sizeof(RemoveFriend_Params));
	RemoveFriend_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&RemoveFriend_Params.FormerFriend, &FormerFriend, sizeof(FormerFriend));

	this->ProcessEvent(uFnRemoveFriend, &RemoveFriend_Params, nullptr);

	return RemoveFriend_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearRemoveFriendCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         RemoveFriendDelegate           (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearRemoveFriendCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& RemoveFriendDelegate)
{
	static UFunction* uFnClearRemoveFriendCompleteDelegate = nullptr;

	if (!uFnClearRemoveFriendCompleteDelegate)
	{
		uFnClearRemoveFriendCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearRemoveFriendCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearRemoveFriendCompleteDelegate_Params ClearRemoveFriendCompleteDelegate_Params;
	memset(&ClearRemoveFriendCompleteDelegate_Params, 0, sizeof(ClearRemoveFriendCompleteDelegate_Params));
	ClearRemoveFriendCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearRemoveFriendCompleteDelegate_Params.RemoveFriendDelegate, &RemoveFriendDelegate, sizeof(RemoveFriendDelegate));

	this->ProcessEvent(uFnClearRemoveFriendCompleteDelegate, &ClearRemoveFriendCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddRemoveFriendCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         RemoveFriendDelegate           (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddRemoveFriendCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& RemoveFriendDelegate)
{
	static UFunction* uFnAddRemoveFriendCompleteDelegate = nullptr;

	if (!uFnAddRemoveFriendCompleteDelegate)
	{
		uFnAddRemoveFriendCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddRemoveFriendCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddRemoveFriendCompleteDelegate_Params AddRemoveFriendCompleteDelegate_Params;
	memset(&AddRemoveFriendCompleteDelegate_Params, 0, sizeof(AddRemoveFriendCompleteDelegate_Params));
	AddRemoveFriendCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddRemoveFriendCompleteDelegate_Params.RemoveFriendDelegate, &RemoveFriendDelegate, sizeof(RemoveFriendDelegate));

	this->ProcessEvent(uFnAddRemoveFriendCompleteDelegate, &AddRemoveFriendCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnRemoveFriendComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// struct FUniqueNetId            RemovedID                      (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::OnRemoveFriendComplete(bool bWasSuccessful, const struct FUniqueNetId& RemovedID)
{
	static UFunction* uFnOnRemoveFriendComplete = nullptr;

	if (!uFnOnRemoveFriendComplete)
	{
		uFnOnRemoveFriendComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnRemoveFriendComplete");
	}

	UOnlinePlayerInterfaceEOS_execOnRemoveFriendComplete_Params OnRemoveFriendComplete_Params;
	memset(&OnRemoveFriendComplete_Params, 0, sizeof(OnRemoveFriendComplete_Params));
	OnRemoveFriendComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnRemoveFriendComplete_Params.RemovedID, &RemovedID, sizeof(RemovedID));

	this->ProcessEvent(uFnOnRemoveFriendComplete, &OnRemoveFriendComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.DenyFriendInvite
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            RequestingPlayer               (CPF_Parm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::DenyFriendInvite(uint8_t LocalUserNum, const struct FUniqueNetId& RequestingPlayer)
{
	static UFunction* uFnDenyFriendInvite = nullptr;

	if (!uFnDenyFriendInvite)
	{
		uFnDenyFriendInvite = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.DenyFriendInvite");
	}

	UOnlinePlayerInterfaceEOS_execDenyFriendInvite_Params DenyFriendInvite_Params;
	memset(&DenyFriendInvite_Params, 0, sizeof(DenyFriendInvite_Params));
	DenyFriendInvite_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&DenyFriendInvite_Params.RequestingPlayer, &RequestingPlayer, sizeof(RequestingPlayer));

	this->ProcessEvent(uFnDenyFriendInvite, &DenyFriendInvite_Params, nullptr);

	return DenyFriendInvite_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearDenyFriendInviteCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         FriendDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearDenyFriendInviteCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& FriendDelegate)
{
	static UFunction* uFnClearDenyFriendInviteCompleteDelegate = nullptr;

	if (!uFnClearDenyFriendInviteCompleteDelegate)
	{
		uFnClearDenyFriendInviteCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearDenyFriendInviteCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearDenyFriendInviteCompleteDelegate_Params ClearDenyFriendInviteCompleteDelegate_Params;
	memset(&ClearDenyFriendInviteCompleteDelegate_Params, 0, sizeof(ClearDenyFriendInviteCompleteDelegate_Params));
	ClearDenyFriendInviteCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearDenyFriendInviteCompleteDelegate_Params.FriendDelegate, &FriendDelegate, sizeof(FriendDelegate));

	this->ProcessEvent(uFnClearDenyFriendInviteCompleteDelegate, &ClearDenyFriendInviteCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddDenyFriendInviteCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         FriendDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddDenyFriendInviteCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& FriendDelegate)
{
	static UFunction* uFnAddDenyFriendInviteCompleteDelegate = nullptr;

	if (!uFnAddDenyFriendInviteCompleteDelegate)
	{
		uFnAddDenyFriendInviteCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddDenyFriendInviteCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddDenyFriendInviteCompleteDelegate_Params AddDenyFriendInviteCompleteDelegate_Params;
	memset(&AddDenyFriendInviteCompleteDelegate_Params, 0, sizeof(AddDenyFriendInviteCompleteDelegate_Params));
	AddDenyFriendInviteCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddDenyFriendInviteCompleteDelegate_Params.FriendDelegate, &FriendDelegate, sizeof(FriendDelegate));

	this->ProcessEvent(uFnAddDenyFriendInviteCompleteDelegate, &AddDenyFriendInviteCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnDenyFriendInviteComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            FriendId                       (CPF_Parm | CPF_NeedCtorLink)
// class UError*                  Error                          (CPF_Const | CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnDenyFriendInviteComplete(const struct FUniqueNetId& FriendId, class UError* Error)
{
	static UFunction* uFnOnDenyFriendInviteComplete = nullptr;

	if (!uFnOnDenyFriendInviteComplete)
	{
		uFnOnDenyFriendInviteComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnDenyFriendInviteComplete");
	}

	UOnlinePlayerInterfaceEOS_execOnDenyFriendInviteComplete_Params OnDenyFriendInviteComplete_Params;
	memset(&OnDenyFriendInviteComplete_Params, 0, sizeof(OnDenyFriendInviteComplete_Params));
	memcpy(&OnDenyFriendInviteComplete_Params.FriendId, &FriendId, sizeof(FriendId));
	OnDenyFriendInviteComplete_Params.Error = Error;

	this->ProcessEvent(uFnOnDenyFriendInviteComplete, &OnDenyFriendInviteComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AcceptFriendInvite
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            RequestingPlayer               (CPF_Parm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::AcceptFriendInvite(uint8_t LocalUserNum, const struct FUniqueNetId& RequestingPlayer)
{
	static UFunction* uFnAcceptFriendInvite = nullptr;

	if (!uFnAcceptFriendInvite)
	{
		uFnAcceptFriendInvite = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AcceptFriendInvite");
	}

	UOnlinePlayerInterfaceEOS_execAcceptFriendInvite_Params AcceptFriendInvite_Params;
	memset(&AcceptFriendInvite_Params, 0, sizeof(AcceptFriendInvite_Params));
	AcceptFriendInvite_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AcceptFriendInvite_Params.RequestingPlayer, &RequestingPlayer, sizeof(RequestingPlayer));

	this->ProcessEvent(uFnAcceptFriendInvite, &AcceptFriendInvite_Params, nullptr);

	return AcceptFriendInvite_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearAcceptFriendInviteCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         FriendDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearAcceptFriendInviteCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& FriendDelegate)
{
	static UFunction* uFnClearAcceptFriendInviteCompleteDelegate = nullptr;

	if (!uFnClearAcceptFriendInviteCompleteDelegate)
	{
		uFnClearAcceptFriendInviteCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearAcceptFriendInviteCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearAcceptFriendInviteCompleteDelegate_Params ClearAcceptFriendInviteCompleteDelegate_Params;
	memset(&ClearAcceptFriendInviteCompleteDelegate_Params, 0, sizeof(ClearAcceptFriendInviteCompleteDelegate_Params));
	ClearAcceptFriendInviteCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearAcceptFriendInviteCompleteDelegate_Params.FriendDelegate, &FriendDelegate, sizeof(FriendDelegate));

	this->ProcessEvent(uFnClearAcceptFriendInviteCompleteDelegate, &ClearAcceptFriendInviteCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddAcceptFriendInviteCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         FriendDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddAcceptFriendInviteCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& FriendDelegate)
{
	static UFunction* uFnAddAcceptFriendInviteCompleteDelegate = nullptr;

	if (!uFnAddAcceptFriendInviteCompleteDelegate)
	{
		uFnAddAcceptFriendInviteCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddAcceptFriendInviteCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddAcceptFriendInviteCompleteDelegate_Params AddAcceptFriendInviteCompleteDelegate_Params;
	memset(&AddAcceptFriendInviteCompleteDelegate_Params, 0, sizeof(AddAcceptFriendInviteCompleteDelegate_Params));
	AddAcceptFriendInviteCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddAcceptFriendInviteCompleteDelegate_Params.FriendDelegate, &FriendDelegate, sizeof(FriendDelegate));

	this->ProcessEvent(uFnAddAcceptFriendInviteCompleteDelegate, &AddAcceptFriendInviteCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnAcceptFriendInviteComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            FriendId                       (CPF_Parm | CPF_NeedCtorLink)
// class UError*                  Error                          (CPF_Const | CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnAcceptFriendInviteComplete(const struct FUniqueNetId& FriendId, class UError* Error)
{
	static UFunction* uFnOnAcceptFriendInviteComplete = nullptr;

	if (!uFnOnAcceptFriendInviteComplete)
	{
		uFnOnAcceptFriendInviteComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnAcceptFriendInviteComplete");
	}

	UOnlinePlayerInterfaceEOS_execOnAcceptFriendInviteComplete_Params OnAcceptFriendInviteComplete_Params;
	memset(&OnAcceptFriendInviteComplete_Params, 0, sizeof(OnAcceptFriendInviteComplete_Params));
	memcpy(&OnAcceptFriendInviteComplete_Params.FriendId, &FriendId, sizeof(FriendId));
	OnAcceptFriendInviteComplete_Params.Error = Error;

	this->ProcessEvent(uFnOnAcceptFriendInviteComplete, &OnAcceptFriendInviteComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearAddFriendByNameCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         FriendDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearAddFriendByNameCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& FriendDelegate)
{
	static UFunction* uFnClearAddFriendByNameCompleteDelegate = nullptr;

	if (!uFnClearAddFriendByNameCompleteDelegate)
	{
		uFnClearAddFriendByNameCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearAddFriendByNameCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearAddFriendByNameCompleteDelegate_Params ClearAddFriendByNameCompleteDelegate_Params;
	memset(&ClearAddFriendByNameCompleteDelegate_Params, 0, sizeof(ClearAddFriendByNameCompleteDelegate_Params));
	ClearAddFriendByNameCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearAddFriendByNameCompleteDelegate_Params.FriendDelegate, &FriendDelegate, sizeof(FriendDelegate));

	this->ProcessEvent(uFnClearAddFriendByNameCompleteDelegate, &ClearAddFriendByNameCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddAddFriendByNameCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         FriendDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddAddFriendByNameCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& FriendDelegate)
{
	static UFunction* uFnAddAddFriendByNameCompleteDelegate = nullptr;

	if (!uFnAddAddFriendByNameCompleteDelegate)
	{
		uFnAddAddFriendByNameCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddAddFriendByNameCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddAddFriendByNameCompleteDelegate_Params AddAddFriendByNameCompleteDelegate_Params;
	memset(&AddAddFriendByNameCompleteDelegate_Params, 0, sizeof(AddAddFriendByNameCompleteDelegate_Params));
	AddAddFriendByNameCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddAddFriendByNameCompleteDelegate_Params.FriendDelegate, &FriendDelegate, sizeof(FriendDelegate));

	this->ProcessEvent(uFnAddAddFriendByNameCompleteDelegate, &AddAddFriendByNameCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnAddFriendByNameComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnAddFriendByNameComplete(bool bWasSuccessful)
{
	static UFunction* uFnOnAddFriendByNameComplete = nullptr;

	if (!uFnOnAddFriendByNameComplete)
	{
		uFnOnAddFriendByNameComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnAddFriendByNameComplete");
	}

	UOnlinePlayerInterfaceEOS_execOnAddFriendByNameComplete_Params OnAddFriendByNameComplete_Params;
	memset(&OnAddFriendByNameComplete_Params, 0, sizeof(OnAddFriendByNameComplete_Params));
	OnAddFriendByNameComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnAddFriendByNameComplete, &OnAddFriendByNameComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddFriendByName
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  FriendName                     (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Message                        (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::AddFriendByName(uint8_t LocalUserNum, const class FString& FriendName, const class FString& optionalMessage)
{
	static UFunction* uFnAddFriendByName = nullptr;

	if (!uFnAddFriendByName)
	{
		uFnAddFriendByName = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddFriendByName");
	}

	UOnlinePlayerInterfaceEOS_execAddFriendByName_Params AddFriendByName_Params;
	memset(&AddFriendByName_Params, 0, sizeof(AddFriendByName_Params));
	AddFriendByName_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddFriendByName_Params.FriendName, &FriendName, sizeof(FriendName));
	memcpy(&AddFriendByName_Params.Message, &optionalMessage, sizeof(optionalMessage));

	this->ProcessEvent(uFnAddFriendByName, &AddFriendByName_Params, nullptr);

	return AddFriendByName_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.QueryUserByDisplayName
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  DisplayName                    (CPF_Parm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::QueryUserByDisplayName(uint8_t LocalUserNum, const class FString& DisplayName)
{
	static UFunction* uFnQueryUserByDisplayName = nullptr;

	if (!uFnQueryUserByDisplayName)
	{
		uFnQueryUserByDisplayName = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.QueryUserByDisplayName");
	}

	UOnlinePlayerInterfaceEOS_execQueryUserByDisplayName_Params QueryUserByDisplayName_Params;
	memset(&QueryUserByDisplayName_Params, 0, sizeof(QueryUserByDisplayName_Params));
	QueryUserByDisplayName_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&QueryUserByDisplayName_Params.DisplayName, &DisplayName, sizeof(DisplayName));

	uFnQueryUserByDisplayName->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnQueryUserByDisplayName, &QueryUserByDisplayName_Params, nullptr);
	uFnQueryUserByDisplayName->FunctionFlags |= 0x400;

	return QueryUserByDisplayName_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearQueryUserByDisplayNameCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         QueryDelegate                  (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearQueryUserByDisplayNameCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& QueryDelegate)
{
	static UFunction* uFnClearQueryUserByDisplayNameCompleteDelegate = nullptr;

	if (!uFnClearQueryUserByDisplayNameCompleteDelegate)
	{
		uFnClearQueryUserByDisplayNameCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearQueryUserByDisplayNameCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearQueryUserByDisplayNameCompleteDelegate_Params ClearQueryUserByDisplayNameCompleteDelegate_Params;
	memset(&ClearQueryUserByDisplayNameCompleteDelegate_Params, 0, sizeof(ClearQueryUserByDisplayNameCompleteDelegate_Params));
	ClearQueryUserByDisplayNameCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearQueryUserByDisplayNameCompleteDelegate_Params.QueryDelegate, &QueryDelegate, sizeof(QueryDelegate));

	this->ProcessEvent(uFnClearQueryUserByDisplayNameCompleteDelegate, &ClearQueryUserByDisplayNameCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddQueryUserByDisplayNameCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         QueryDelegate                  (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddQueryUserByDisplayNameCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& QueryDelegate)
{
	static UFunction* uFnAddQueryUserByDisplayNameCompleteDelegate = nullptr;

	if (!uFnAddQueryUserByDisplayNameCompleteDelegate)
	{
		uFnAddQueryUserByDisplayNameCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddQueryUserByDisplayNameCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddQueryUserByDisplayNameCompleteDelegate_Params AddQueryUserByDisplayNameCompleteDelegate_Params;
	memset(&AddQueryUserByDisplayNameCompleteDelegate_Params, 0, sizeof(AddQueryUserByDisplayNameCompleteDelegate_Params));
	AddQueryUserByDisplayNameCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddQueryUserByDisplayNameCompleteDelegate_Params.QueryDelegate, &QueryDelegate, sizeof(QueryDelegate));

	this->ProcessEvent(uFnAddQueryUserByDisplayNameCompleteDelegate, &AddQueryUserByDisplayNameCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnQueryUserByDisplayName
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  QueriedDisplayName             (CPF_Parm | CPF_NeedCtorLink)
// struct FUniqueNetId            UserId                         (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::OnQueryUserByDisplayName(bool bWasSuccessful, const class FString& QueriedDisplayName, const struct FUniqueNetId& UserId)
{
	static UFunction* uFnOnQueryUserByDisplayName = nullptr;

	if (!uFnOnQueryUserByDisplayName)
	{
		uFnOnQueryUserByDisplayName = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnQueryUserByDisplayName");
	}

	UOnlinePlayerInterfaceEOS_execOnQueryUserByDisplayName_Params OnQueryUserByDisplayName_Params;
	memset(&OnQueryUserByDisplayName_Params, 0, sizeof(OnQueryUserByDisplayName_Params));
	OnQueryUserByDisplayName_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnQueryUserByDisplayName_Params.QueriedDisplayName, &QueriedDisplayName, sizeof(QueriedDisplayName));
	memcpy(&OnQueryUserByDisplayName_Params.UserId, &UserId, sizeof(UserId));

	this->ProcessEvent(uFnOnQueryUserByDisplayName, &OnQueryUserByDisplayName_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddFriend
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            NewFriend                      (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Message                        (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::AddFriend(uint8_t LocalUserNum, const struct FUniqueNetId& NewFriend, const class FString& optionalMessage)
{
	static UFunction* uFnAddFriend = nullptr;

	if (!uFnAddFriend)
	{
		uFnAddFriend = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddFriend");
	}

	UOnlinePlayerInterfaceEOS_execAddFriend_Params AddFriend_Params;
	memset(&AddFriend_Params, 0, sizeof(AddFriend_Params));
	AddFriend_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddFriend_Params.NewFriend, &NewFriend, sizeof(NewFriend));
	memcpy(&AddFriend_Params.Message, &optionalMessage, sizeof(optionalMessage));

	this->ProcessEvent(uFnAddFriend, &AddFriend_Params, nullptr);

	return AddFriend_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearAddFriendCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         FriendDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearAddFriendCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& FriendDelegate)
{
	static UFunction* uFnClearAddFriendCompleteDelegate = nullptr;

	if (!uFnClearAddFriendCompleteDelegate)
	{
		uFnClearAddFriendCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearAddFriendCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearAddFriendCompleteDelegate_Params ClearAddFriendCompleteDelegate_Params;
	memset(&ClearAddFriendCompleteDelegate_Params, 0, sizeof(ClearAddFriendCompleteDelegate_Params));
	ClearAddFriendCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearAddFriendCompleteDelegate_Params.FriendDelegate, &FriendDelegate, sizeof(FriendDelegate));

	this->ProcessEvent(uFnClearAddFriendCompleteDelegate, &ClearAddFriendCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddAddFriendCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         FriendDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddAddFriendCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& FriendDelegate)
{
	static UFunction* uFnAddAddFriendCompleteDelegate = nullptr;

	if (!uFnAddAddFriendCompleteDelegate)
	{
		uFnAddAddFriendCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddAddFriendCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddAddFriendCompleteDelegate_Params AddAddFriendCompleteDelegate_Params;
	memset(&AddAddFriendCompleteDelegate_Params, 0, sizeof(AddAddFriendCompleteDelegate_Params));
	AddAddFriendCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddAddFriendCompleteDelegate_Params.FriendDelegate, &FriendDelegate, sizeof(FriendDelegate));

	this->ProcessEvent(uFnAddAddFriendCompleteDelegate, &AddAddFriendCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnAddFriendComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            NewFriendId                    (CPF_Parm | CPF_NeedCtorLink)
// class UError*                  Error                          (CPF_Const | CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnAddFriendComplete(const struct FUniqueNetId& NewFriendId, class UError* Error)
{
	static UFunction* uFnOnAddFriendComplete = nullptr;

	if (!uFnOnAddFriendComplete)
	{
		uFnOnAddFriendComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnAddFriendComplete");
	}

	UOnlinePlayerInterfaceEOS_execOnAddFriendComplete_Params OnAddFriendComplete_Params;
	memset(&OnAddFriendComplete_Params, 0, sizeof(OnAddFriendComplete_Params));
	memcpy(&OnAddFriendComplete_Params.NewFriendId, &NewFriendId, sizeof(NewFriendId));
	OnAddFriendComplete_Params.Error = Error;

	this->ProcessEvent(uFnOnAddFriendComplete, &OnAddFriendComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetKeyboardInputResults
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// uint8_t                        bWasCanceled                   (CPF_Parm | CPF_OutParm)

class FString UOnlinePlayerInterfaceEOS::GetKeyboardInputResults(uint8_t& outBWasCanceled)
{
	static UFunction* uFnGetKeyboardInputResults = nullptr;

	if (!uFnGetKeyboardInputResults)
	{
		uFnGetKeyboardInputResults = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetKeyboardInputResults");
	}

	UOnlinePlayerInterfaceEOS_execGetKeyboardInputResults_Params GetKeyboardInputResults_Params;
	memset(&GetKeyboardInputResults_Params, 0, sizeof(GetKeyboardInputResults_Params));
	GetKeyboardInputResults_Params.bWasCanceled = static_cast<uint8_t>(outBWasCanceled);

	this->ProcessEvent(uFnGetKeyboardInputResults, &GetKeyboardInputResults_Params, nullptr);

	outBWasCanceled = static_cast<uint8_t>(GetKeyboardInputResults_Params.bWasCanceled);

	return GetKeyboardInputResults_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearKeyboardInputDoneDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InputDelegate                  (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearKeyboardInputDoneDelegate(const struct FScriptDelegate& InputDelegate)
{
	static UFunction* uFnClearKeyboardInputDoneDelegate = nullptr;

	if (!uFnClearKeyboardInputDoneDelegate)
	{
		uFnClearKeyboardInputDoneDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearKeyboardInputDoneDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearKeyboardInputDoneDelegate_Params ClearKeyboardInputDoneDelegate_Params;
	memset(&ClearKeyboardInputDoneDelegate_Params, 0, sizeof(ClearKeyboardInputDoneDelegate_Params));
	memcpy(&ClearKeyboardInputDoneDelegate_Params.InputDelegate, &InputDelegate, sizeof(InputDelegate));

	this->ProcessEvent(uFnClearKeyboardInputDoneDelegate, &ClearKeyboardInputDoneDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddKeyboardInputDoneDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         InputDelegate                  (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddKeyboardInputDoneDelegate(const struct FScriptDelegate& InputDelegate)
{
	static UFunction* uFnAddKeyboardInputDoneDelegate = nullptr;

	if (!uFnAddKeyboardInputDoneDelegate)
	{
		uFnAddKeyboardInputDoneDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddKeyboardInputDoneDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddKeyboardInputDoneDelegate_Params AddKeyboardInputDoneDelegate_Params;
	memset(&AddKeyboardInputDoneDelegate_Params, 0, sizeof(AddKeyboardInputDoneDelegate_Params));
	memcpy(&AddKeyboardInputDoneDelegate_Params.InputDelegate, &InputDelegate, sizeof(InputDelegate));

	this->ProcessEvent(uFnAddKeyboardInputDoneDelegate, &AddKeyboardInputDoneDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnKeyboardInputComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnKeyboardInputComplete(bool bWasSuccessful)
{
	static UFunction* uFnOnKeyboardInputComplete = nullptr;

	if (!uFnOnKeyboardInputComplete)
	{
		uFnOnKeyboardInputComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnKeyboardInputComplete");
	}

	UOnlinePlayerInterfaceEOS_execOnKeyboardInputComplete_Params OnKeyboardInputComplete_Params;
	memset(&OnKeyboardInputComplete_Params, 0, sizeof(OnKeyboardInputComplete_Params));
	OnKeyboardInputComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnKeyboardInputComplete, &OnKeyboardInputComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowKeyboardUI
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  TitleText                      (CPF_Parm | CPF_NeedCtorLink)
// class FString                  DescriptionText                (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bIsPassword                    (CPF_OptionalParm | CPF_Parm)
// uint32_t                       bShouldValidate                (CPF_OptionalParm | CPF_Parm)
// class FString                  DefaultText                    (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// int32_t                        MaxResultLength                (CPF_OptionalParm | CPF_Parm)

bool UOnlinePlayerInterfaceEOS::ShowKeyboardUI(uint8_t LocalUserNum, const class FString& TitleText, const class FString& DescriptionText, bool optionalBIsPassword, bool optionalBShouldValidate, const class FString& optionalDefaultText, int32_t optionalMaxResultLength)
{
	static UFunction* uFnShowKeyboardUI = nullptr;

	if (!uFnShowKeyboardUI)
	{
		uFnShowKeyboardUI = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowKeyboardUI");
	}

	UOnlinePlayerInterfaceEOS_execShowKeyboardUI_Params ShowKeyboardUI_Params;
	memset(&ShowKeyboardUI_Params, 0, sizeof(ShowKeyboardUI_Params));
	ShowKeyboardUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ShowKeyboardUI_Params.TitleText, &TitleText, sizeof(TitleText));
	memcpy(&ShowKeyboardUI_Params.DescriptionText, &DescriptionText, sizeof(DescriptionText));
	ShowKeyboardUI_Params.bIsPassword = optionalBIsPassword;
	ShowKeyboardUI_Params.bShouldValidate = optionalBShouldValidate;
	memcpy(&ShowKeyboardUI_Params.DefaultText, &optionalDefaultText, sizeof(optionalDefaultText));
	ShowKeyboardUI_Params.MaxResultLength = optionalMaxResultLength;

	this->ProcessEvent(uFnShowKeyboardUI, &ShowKeyboardUI_Params, nullptr);

	return ShowKeyboardUI_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SetOnlineStatus
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        StatusId                       (CPF_Parm)
// class TArray<struct FLocalizedStringSetting> LocalizedStringSettings        (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class TArray<struct FSettingsProperty> Properties                     (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::SetOnlineStatus(uint8_t LocalUserNum, int32_t StatusId, class TArray<struct FLocalizedStringSetting>& outLocalizedStringSettings, class TArray<struct FSettingsProperty>& outProperties)
{
	static UFunction* uFnSetOnlineStatus = nullptr;

	if (!uFnSetOnlineStatus)
	{
		uFnSetOnlineStatus = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.SetOnlineStatus");
	}

	UOnlinePlayerInterfaceEOS_execSetOnlineStatus_Params SetOnlineStatus_Params;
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

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetFriendsList
// [0x00424401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// EOnlineEnumerationReadState    ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        Count                          (CPF_OptionalParm | CPF_Parm)
// int32_t                        StartingAt                     (CPF_OptionalParm | CPF_Parm)
// class TArray<struct FOnlineFriend> Friends                        (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

EOnlineEnumerationReadState UOnlinePlayerInterfaceEOS::GetFriendsList(uint8_t LocalUserNum, int32_t optionalCount, int32_t optionalStartingAt, class TArray<struct FOnlineFriend>& outFriends)
{
	static UFunction* uFnGetFriendsList = nullptr;

	if (!uFnGetFriendsList)
	{
		uFnGetFriendsList = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetFriendsList");
	}

	UOnlinePlayerInterfaceEOS_execGetFriendsList_Params GetFriendsList_Params;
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

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearReadFriendsCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         ReadFriendsCompleteDelegate    (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearReadFriendsCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& ReadFriendsCompleteDelegate)
{
	static UFunction* uFnClearReadFriendsCompleteDelegate = nullptr;

	if (!uFnClearReadFriendsCompleteDelegate)
	{
		uFnClearReadFriendsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearReadFriendsCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearReadFriendsCompleteDelegate_Params ClearReadFriendsCompleteDelegate_Params;
	memset(&ClearReadFriendsCompleteDelegate_Params, 0, sizeof(ClearReadFriendsCompleteDelegate_Params));
	ClearReadFriendsCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearReadFriendsCompleteDelegate_Params.ReadFriendsCompleteDelegate, &ReadFriendsCompleteDelegate, sizeof(ReadFriendsCompleteDelegate));

	this->ProcessEvent(uFnClearReadFriendsCompleteDelegate, &ClearReadFriendsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddReadFriendsCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         ReadFriendsCompleteDelegate    (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddReadFriendsCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& ReadFriendsCompleteDelegate)
{
	static UFunction* uFnAddReadFriendsCompleteDelegate = nullptr;

	if (!uFnAddReadFriendsCompleteDelegate)
	{
		uFnAddReadFriendsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddReadFriendsCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddReadFriendsCompleteDelegate_Params AddReadFriendsCompleteDelegate_Params;
	memset(&AddReadFriendsCompleteDelegate_Params, 0, sizeof(AddReadFriendsCompleteDelegate_Params));
	AddReadFriendsCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddReadFriendsCompleteDelegate_Params.ReadFriendsCompleteDelegate, &ReadFriendsCompleteDelegate, sizeof(ReadFriendsCompleteDelegate));

	this->ProcessEvent(uFnAddReadFriendsCompleteDelegate, &AddReadFriendsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnReadFriendsComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnReadFriendsComplete(bool bWasSuccessful)
{
	static UFunction* uFnOnReadFriendsComplete = nullptr;

	if (!uFnOnReadFriendsComplete)
	{
		uFnOnReadFriendsComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnReadFriendsComplete");
	}

	UOnlinePlayerInterfaceEOS_execOnReadFriendsComplete_Params OnReadFriendsComplete_Params;
	memset(&OnReadFriendsComplete_Params, 0, sizeof(OnReadFriendsComplete_Params));
	OnReadFriendsComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnReadFriendsComplete, &OnReadFriendsComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ReadFriendsList
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        Count                          (CPF_OptionalParm | CPF_Parm)
// int32_t                        StartingAt                     (CPF_OptionalParm | CPF_Parm)

bool UOnlinePlayerInterfaceEOS::ReadFriendsList(uint8_t LocalUserNum, int32_t optionalCount, int32_t optionalStartingAt)
{
	static UFunction* uFnReadFriendsList = nullptr;

	if (!uFnReadFriendsList)
	{
		uFnReadFriendsList = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ReadFriendsList");
	}

	UOnlinePlayerInterfaceEOS_execReadFriendsList_Params ReadFriendsList_Params;
	memset(&ReadFriendsList_Params, 0, sizeof(ReadFriendsList_Params));
	ReadFriendsList_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ReadFriendsList_Params.Count = optionalCount;
	ReadFriendsList_Params.StartingAt = optionalStartingAt;

	uFnReadFriendsList->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReadFriendsList, &ReadFriendsList_Params, nullptr);
	uFnReadFriendsList->FunctionFlags |= 0x400;

	return ReadFriendsList_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearWriteProfileSettingsCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         WriteProfileSettingsCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearWriteProfileSettingsCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& WriteProfileSettingsCompleteDelegate)
{
	static UFunction* uFnClearWriteProfileSettingsCompleteDelegate = nullptr;

	if (!uFnClearWriteProfileSettingsCompleteDelegate)
	{
		uFnClearWriteProfileSettingsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearWriteProfileSettingsCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearWriteProfileSettingsCompleteDelegate_Params ClearWriteProfileSettingsCompleteDelegate_Params;
	memset(&ClearWriteProfileSettingsCompleteDelegate_Params, 0, sizeof(ClearWriteProfileSettingsCompleteDelegate_Params));
	ClearWriteProfileSettingsCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearWriteProfileSettingsCompleteDelegate_Params.WriteProfileSettingsCompleteDelegate, &WriteProfileSettingsCompleteDelegate, sizeof(WriteProfileSettingsCompleteDelegate));

	this->ProcessEvent(uFnClearWriteProfileSettingsCompleteDelegate, &ClearWriteProfileSettingsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddWriteProfileSettingsCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         WriteProfileSettingsCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddWriteProfileSettingsCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& WriteProfileSettingsCompleteDelegate)
{
	static UFunction* uFnAddWriteProfileSettingsCompleteDelegate = nullptr;

	if (!uFnAddWriteProfileSettingsCompleteDelegate)
	{
		uFnAddWriteProfileSettingsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddWriteProfileSettingsCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddWriteProfileSettingsCompleteDelegate_Params AddWriteProfileSettingsCompleteDelegate_Params;
	memset(&AddWriteProfileSettingsCompleteDelegate_Params, 0, sizeof(AddWriteProfileSettingsCompleteDelegate_Params));
	AddWriteProfileSettingsCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddWriteProfileSettingsCompleteDelegate_Params.WriteProfileSettingsCompleteDelegate, &WriteProfileSettingsCompleteDelegate, sizeof(WriteProfileSettingsCompleteDelegate));

	this->ProcessEvent(uFnAddWriteProfileSettingsCompleteDelegate, &AddWriteProfileSettingsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnWriteProfileSettingsComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnWriteProfileSettingsComplete(uint8_t LocalUserNum, bool bWasSuccessful)
{
	static UFunction* uFnOnWriteProfileSettingsComplete = nullptr;

	if (!uFnOnWriteProfileSettingsComplete)
	{
		uFnOnWriteProfileSettingsComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnWriteProfileSettingsComplete");
	}

	UOnlinePlayerInterfaceEOS_execOnWriteProfileSettingsComplete_Params OnWriteProfileSettingsComplete_Params;
	memset(&OnWriteProfileSettingsComplete_Params, 0, sizeof(OnWriteProfileSettingsComplete_Params));
	OnWriteProfileSettingsComplete_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	OnWriteProfileSettingsComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnWriteProfileSettingsComplete, &OnWriteProfileSettingsComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.WriteProfileSettings
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class UOnlineProfileSettings*  ProfileSettings                (CPF_Parm)

bool UOnlinePlayerInterfaceEOS::WriteProfileSettings(uint8_t LocalUserNum, class UOnlineProfileSettings* ProfileSettings)
{
	static UFunction* uFnWriteProfileSettings = nullptr;

	if (!uFnWriteProfileSettings)
	{
		uFnWriteProfileSettings = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.WriteProfileSettings");
	}

	UOnlinePlayerInterfaceEOS_execWriteProfileSettings_Params WriteProfileSettings_Params;
	memset(&WriteProfileSettings_Params, 0, sizeof(WriteProfileSettings_Params));
	WriteProfileSettings_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	WriteProfileSettings_Params.ProfileSettings = ProfileSettings;

	uFnWriteProfileSettings->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnWriteProfileSettings, &WriteProfileSettings_Params, nullptr);
	uFnWriteProfileSettings->FunctionFlags |= 0x400;

	return WriteProfileSettings_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetProfileSettings
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UOnlineProfileSettings*  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

class UOnlineProfileSettings* UOnlinePlayerInterfaceEOS::GetProfileSettings(uint8_t LocalUserNum)
{
	static UFunction* uFnGetProfileSettings = nullptr;

	if (!uFnGetProfileSettings)
	{
		uFnGetProfileSettings = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetProfileSettings");
	}

	UOnlinePlayerInterfaceEOS_execGetProfileSettings_Params GetProfileSettings_Params;
	memset(&GetProfileSettings_Params, 0, sizeof(GetProfileSettings_Params));
	GetProfileSettings_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnGetProfileSettings, &GetProfileSettings_Params, nullptr);

	return GetProfileSettings_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearReadProfileSettingsCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         ReadProfileSettingsCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearReadProfileSettingsCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& ReadProfileSettingsCompleteDelegate)
{
	static UFunction* uFnClearReadProfileSettingsCompleteDelegate = nullptr;

	if (!uFnClearReadProfileSettingsCompleteDelegate)
	{
		uFnClearReadProfileSettingsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearReadProfileSettingsCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearReadProfileSettingsCompleteDelegate_Params ClearReadProfileSettingsCompleteDelegate_Params;
	memset(&ClearReadProfileSettingsCompleteDelegate_Params, 0, sizeof(ClearReadProfileSettingsCompleteDelegate_Params));
	ClearReadProfileSettingsCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearReadProfileSettingsCompleteDelegate_Params.ReadProfileSettingsCompleteDelegate, &ReadProfileSettingsCompleteDelegate, sizeof(ReadProfileSettingsCompleteDelegate));

	this->ProcessEvent(uFnClearReadProfileSettingsCompleteDelegate, &ClearReadProfileSettingsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddReadProfileSettingsCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         ReadProfileSettingsCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddReadProfileSettingsCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& ReadProfileSettingsCompleteDelegate)
{
	static UFunction* uFnAddReadProfileSettingsCompleteDelegate = nullptr;

	if (!uFnAddReadProfileSettingsCompleteDelegate)
	{
		uFnAddReadProfileSettingsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddReadProfileSettingsCompleteDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddReadProfileSettingsCompleteDelegate_Params AddReadProfileSettingsCompleteDelegate_Params;
	memset(&AddReadProfileSettingsCompleteDelegate_Params, 0, sizeof(AddReadProfileSettingsCompleteDelegate_Params));
	AddReadProfileSettingsCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddReadProfileSettingsCompleteDelegate_Params.ReadProfileSettingsCompleteDelegate, &ReadProfileSettingsCompleteDelegate, sizeof(ReadProfileSettingsCompleteDelegate));

	this->ProcessEvent(uFnAddReadProfileSettingsCompleteDelegate, &AddReadProfileSettingsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnReadProfileSettingsComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnReadProfileSettingsComplete(uint8_t LocalUserNum, bool bWasSuccessful)
{
	static UFunction* uFnOnReadProfileSettingsComplete = nullptr;

	if (!uFnOnReadProfileSettingsComplete)
	{
		uFnOnReadProfileSettingsComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnReadProfileSettingsComplete");
	}

	UOnlinePlayerInterfaceEOS_execOnReadProfileSettingsComplete_Params OnReadProfileSettingsComplete_Params;
	memset(&OnReadProfileSettingsComplete_Params, 0, sizeof(OnReadProfileSettingsComplete_Params));
	OnReadProfileSettingsComplete_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	OnReadProfileSettingsComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnReadProfileSettingsComplete, &OnReadProfileSettingsComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ReadProfileSettings
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class UOnlineProfileSettings*  ProfileSettings                (CPF_Parm)

bool UOnlinePlayerInterfaceEOS::ReadProfileSettings(uint8_t LocalUserNum, class UOnlineProfileSettings* ProfileSettings)
{
	static UFunction* uFnReadProfileSettings = nullptr;

	if (!uFnReadProfileSettings)
	{
		uFnReadProfileSettings = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ReadProfileSettings");
	}

	UOnlinePlayerInterfaceEOS_execReadProfileSettings_Params ReadProfileSettings_Params;
	memset(&ReadProfileSettings_Params, 0, sizeof(ReadProfileSettings_Params));
	ReadProfileSettings_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ReadProfileSettings_Params.ProfileSettings = ProfileSettings;

	uFnReadProfileSettings->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReadProfileSettings, &ReadProfileSettings_Params, nullptr);
	uFnReadProfileSettings->FunctionFlags |= 0x400;

	return ReadProfileSettings_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearFriendsChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         FriendsDelegate                (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearFriendsChangeDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& FriendsDelegate)
{
	static UFunction* uFnClearFriendsChangeDelegate = nullptr;

	if (!uFnClearFriendsChangeDelegate)
	{
		uFnClearFriendsChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearFriendsChangeDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearFriendsChangeDelegate_Params ClearFriendsChangeDelegate_Params;
	memset(&ClearFriendsChangeDelegate_Params, 0, sizeof(ClearFriendsChangeDelegate_Params));
	ClearFriendsChangeDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearFriendsChangeDelegate_Params.FriendsDelegate, &FriendsDelegate, sizeof(FriendsDelegate));

	this->ProcessEvent(uFnClearFriendsChangeDelegate, &ClearFriendsChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddFriendsChangeDelegate
// [0x00020803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         FriendsDelegate                (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::eventAddFriendsChangeDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& FriendsDelegate)
{
	static UFunction* uFnAddFriendsChangeDelegate = nullptr;

	if (!uFnAddFriendsChangeDelegate)
	{
		uFnAddFriendsChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddFriendsChangeDelegate");
	}

	UOnlinePlayerInterfaceEOS_eventAddFriendsChangeDelegate_Params AddFriendsChangeDelegate_Params;
	memset(&AddFriendsChangeDelegate_Params, 0, sizeof(AddFriendsChangeDelegate_Params));
	AddFriendsChangeDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddFriendsChangeDelegate_Params.FriendsDelegate, &FriendsDelegate, sizeof(FriendsDelegate));

	this->ProcessEvent(uFnAddFriendsChangeDelegate, &AddFriendsChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearMutingChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         MutingDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearMutingChangeDelegate(const struct FScriptDelegate& MutingDelegate)
{
	static UFunction* uFnClearMutingChangeDelegate = nullptr;

	if (!uFnClearMutingChangeDelegate)
	{
		uFnClearMutingChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearMutingChangeDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearMutingChangeDelegate_Params ClearMutingChangeDelegate_Params;
	memset(&ClearMutingChangeDelegate_Params, 0, sizeof(ClearMutingChangeDelegate_Params));
	memcpy(&ClearMutingChangeDelegate_Params.MutingDelegate, &MutingDelegate, sizeof(MutingDelegate));

	this->ProcessEvent(uFnClearMutingChangeDelegate, &ClearMutingChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddMutingChangeDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         MutingDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddMutingChangeDelegate(const struct FScriptDelegate& MutingDelegate)
{
	static UFunction* uFnAddMutingChangeDelegate = nullptr;

	if (!uFnAddMutingChangeDelegate)
	{
		uFnAddMutingChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddMutingChangeDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddMutingChangeDelegate_Params AddMutingChangeDelegate_Params;
	memset(&AddMutingChangeDelegate_Params, 0, sizeof(AddMutingChangeDelegate_Params));
	memcpy(&AddMutingChangeDelegate_Params.MutingDelegate, &MutingDelegate, sizeof(MutingDelegate));

	this->ProcessEvent(uFnAddMutingChangeDelegate, &AddMutingChangeDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearLoginCancelledDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         CancelledDelegate              (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearLoginCancelledDelegate(const struct FScriptDelegate& CancelledDelegate)
{
	static UFunction* uFnClearLoginCancelledDelegate = nullptr;

	if (!uFnClearLoginCancelledDelegate)
	{
		uFnClearLoginCancelledDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearLoginCancelledDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearLoginCancelledDelegate_Params ClearLoginCancelledDelegate_Params;
	memset(&ClearLoginCancelledDelegate_Params, 0, sizeof(ClearLoginCancelledDelegate_Params));
	memcpy(&ClearLoginCancelledDelegate_Params.CancelledDelegate, &CancelledDelegate, sizeof(CancelledDelegate));

	this->ProcessEvent(uFnClearLoginCancelledDelegate, &ClearLoginCancelledDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddLoginCancelledDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         CancelledDelegate              (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddLoginCancelledDelegate(const struct FScriptDelegate& CancelledDelegate)
{
	static UFunction* uFnAddLoginCancelledDelegate = nullptr;

	if (!uFnAddLoginCancelledDelegate)
	{
		uFnAddLoginCancelledDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddLoginCancelledDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddLoginCancelledDelegate_Params AddLoginCancelledDelegate_Params;
	memset(&AddLoginCancelledDelegate_Params, 0, sizeof(AddLoginCancelledDelegate_Params));
	memcpy(&AddLoginCancelledDelegate_Params.CancelledDelegate, &CancelledDelegate, sizeof(CancelledDelegate));

	this->ProcessEvent(uFnAddLoginCancelledDelegate, &AddLoginCancelledDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearLoginChangeDelegate
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LoginDelegate                  (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearLoginChangeDelegate(const struct FScriptDelegate& LoginDelegate)
{
	static UFunction* uFnClearLoginChangeDelegate = nullptr;

	if (!uFnClearLoginChangeDelegate)
	{
		uFnClearLoginChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearLoginChangeDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearLoginChangeDelegate_Params ClearLoginChangeDelegate_Params;
	memset(&ClearLoginChangeDelegate_Params, 0, sizeof(ClearLoginChangeDelegate_Params));
	memcpy(&ClearLoginChangeDelegate_Params.LoginDelegate, &LoginDelegate, sizeof(LoginDelegate));

	uFnClearLoginChangeDelegate->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClearLoginChangeDelegate, &ClearLoginChangeDelegate_Params, nullptr);
	uFnClearLoginChangeDelegate->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddLoginChangeDelegate
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         LoginDelegate                  (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddLoginChangeDelegate(const struct FScriptDelegate& LoginDelegate)
{
	static UFunction* uFnAddLoginChangeDelegate = nullptr;

	if (!uFnAddLoginChangeDelegate)
	{
		uFnAddLoginChangeDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddLoginChangeDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddLoginChangeDelegate_Params AddLoginChangeDelegate_Params;
	memset(&AddLoginChangeDelegate_Params, 0, sizeof(AddLoginChangeDelegate_Params));
	memcpy(&AddLoginChangeDelegate_Params.LoginDelegate, &LoginDelegate, sizeof(LoginDelegate));

	uFnAddLoginChangeDelegate->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAddLoginChangeDelegate, &AddLoginChangeDelegate_Params, nullptr);
	uFnAddLoginChangeDelegate->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowFriendsUI
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlinePlayerInterfaceEOS::ShowFriendsUI(uint8_t LocalUserNum)
{
	static UFunction* uFnShowFriendsUI = nullptr;

	if (!uFnShowFriendsUI)
	{
		uFnShowFriendsUI = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowFriendsUI");
	}

	UOnlinePlayerInterfaceEOS_execShowFriendsUI_Params ShowFriendsUI_Params;
	memset(&ShowFriendsUI_Params, 0, sizeof(ShowFriendsUI_Params));
	ShowFriendsUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnShowFriendsUI, &ShowFriendsUI_Params, nullptr);

	return ShowFriendsUI_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.IsMuted
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::IsMuted(uint8_t LocalUserNum, const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnIsMuted = nullptr;

	if (!uFnIsMuted)
	{
		uFnIsMuted = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.IsMuted");
	}

	UOnlinePlayerInterfaceEOS_execIsMuted_Params IsMuted_Params;
	memset(&IsMuted_Params, 0, sizeof(IsMuted_Params));
	IsMuted_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&IsMuted_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	this->ProcessEvent(uFnIsMuted, &IsMuted_Params, nullptr);

	return IsMuted_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AreAnyFriends
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class TArray<struct FFriendsQuery> Query                          (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::AreAnyFriends(uint8_t LocalUserNum, class TArray<struct FFriendsQuery>& outQuery)
{
	static UFunction* uFnAreAnyFriends = nullptr;

	if (!uFnAreAnyFriends)
	{
		uFnAreAnyFriends = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AreAnyFriends");
	}

	UOnlinePlayerInterfaceEOS_execAreAnyFriends_Params AreAnyFriends_Params;
	memset(&AreAnyFriends_Params, 0, sizeof(AreAnyFriends_Params));
	AreAnyFriends_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AreAnyFriends_Params.Query, &outQuery, sizeof(outQuery));

	uFnAreAnyFriends->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAreAnyFriends, &AreAnyFriends_Params, nullptr);
	uFnAreAnyFriends->FunctionFlags |= 0x400;

	memcpy(&outQuery, &AreAnyFriends_Params.Query, sizeof(AreAnyFriends_Params.Query));

	return AreAnyFriends_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.IsFriend
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::IsFriend(uint8_t LocalUserNum, const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnIsFriend = nullptr;

	if (!uFnIsFriend)
	{
		uFnIsFriend = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.IsFriend");
	}

	UOnlinePlayerInterfaceEOS_execIsFriend_Params IsFriend_Params;
	memset(&IsFriend_Params, 0, sizeof(IsFriend_Params));
	IsFriend_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&IsFriend_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	uFnIsFriend->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnIsFriend, &IsFriend_Params, nullptr);
	uFnIsFriend->FunctionFlags |= 0x400;

	return IsFriend_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanShowPresenceInformation
// [0x00424003] (FUNC_Final | FUNC_Defined | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlinePlayerInterfaceEOS::CanShowPresenceInformation(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanShowPresenceInformation = nullptr;

	if (!uFnCanShowPresenceInformation)
	{
		uFnCanShowPresenceInformation = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanShowPresenceInformation");
	}

	UOnlinePlayerInterfaceEOS_execCanShowPresenceInformation_Params CanShowPresenceInformation_Params;
	memset(&CanShowPresenceInformation_Params, 0, sizeof(CanShowPresenceInformation_Params));
	CanShowPresenceInformation_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanShowPresenceInformation_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanShowPresenceInformation_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanShowPresenceInformation_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanShowPresenceInformation, &CanShowPresenceInformation_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanShowPresenceInformation_Params.PrivilegeLevelHint);

	return CanShowPresenceInformation_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanViewPlayerProfiles
// [0x00424003] (FUNC_Final | FUNC_Defined | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlinePlayerInterfaceEOS::CanViewPlayerProfiles(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanViewPlayerProfiles = nullptr;

	if (!uFnCanViewPlayerProfiles)
	{
		uFnCanViewPlayerProfiles = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanViewPlayerProfiles");
	}

	UOnlinePlayerInterfaceEOS_execCanViewPlayerProfiles_Params CanViewPlayerProfiles_Params;
	memset(&CanViewPlayerProfiles_Params, 0, sizeof(CanViewPlayerProfiles_Params));
	CanViewPlayerProfiles_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanViewPlayerProfiles_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanViewPlayerProfiles_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanViewPlayerProfiles_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanViewPlayerProfiles, &CanViewPlayerProfiles_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanViewPlayerProfiles_Params.PrivilegeLevelHint);

	return CanViewPlayerProfiles_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanPurchaseContent
// [0x00424003] (FUNC_Final | FUNC_Defined | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlinePlayerInterfaceEOS::CanPurchaseContent(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanPurchaseContent = nullptr;

	if (!uFnCanPurchaseContent)
	{
		uFnCanPurchaseContent = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanPurchaseContent");
	}

	UOnlinePlayerInterfaceEOS_execCanPurchaseContent_Params CanPurchaseContent_Params;
	memset(&CanPurchaseContent_Params, 0, sizeof(CanPurchaseContent_Params));
	CanPurchaseContent_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanPurchaseContent_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanPurchaseContent_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanPurchaseContent_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanPurchaseContent, &CanPurchaseContent_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanPurchaseContent_Params.PrivilegeLevelHint);

	return CanPurchaseContent_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanDownloadUserContent
// [0x00424003] (FUNC_Final | FUNC_Defined | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlinePlayerInterfaceEOS::CanDownloadUserContent(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanDownloadUserContent = nullptr;

	if (!uFnCanDownloadUserContent)
	{
		uFnCanDownloadUserContent = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanDownloadUserContent");
	}

	UOnlinePlayerInterfaceEOS_execCanDownloadUserContent_Params CanDownloadUserContent_Params;
	memset(&CanDownloadUserContent_Params, 0, sizeof(CanDownloadUserContent_Params));
	CanDownloadUserContent_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanDownloadUserContent_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanDownloadUserContent_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanDownloadUserContent_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanDownloadUserContent, &CanDownloadUserContent_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanDownloadUserContent_Params.PrivilegeLevelHint);

	return CanDownloadUserContent_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanCommunicate
// [0x00024003] (FUNC_Final | FUNC_Defined | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// EFeaturePrivilegeLevel         ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// ECommunicationMethod           CommMethod                     (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)

EFeaturePrivilegeLevel UOnlinePlayerInterfaceEOS::CanCommunicate(uint8_t LocalUserNum, ECommunicationMethod CommMethod, bool optionalBAttemptToResolve)
{
	static UFunction* uFnCanCommunicate = nullptr;

	if (!uFnCanCommunicate)
	{
		uFnCanCommunicate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanCommunicate");
	}

	UOnlinePlayerInterfaceEOS_execCanCommunicate_Params CanCommunicate_Params;
	memset(&CanCommunicate_Params, 0, sizeof(CanCommunicate_Params));
	CanCommunicate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanCommunicate_Params.CommMethod = static_cast<uint8_t>(CommMethod);
	CanCommunicate_Params.bAttemptToResolve = optionalBAttemptToResolve;

	this->ProcessEvent(uFnCanCommunicate, &CanCommunicate_Params, nullptr);

	return static_cast<EFeaturePrivilegeLevel>(CanCommunicate_Params.ReturnValue);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanPlayOnline
// [0x00424003] (FUNC_Final | FUNC_Defined | FUNC_OptionalParm | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAttemptToResolve              (CPF_OptionalParm | CPF_Parm)
// class FString                  Reason                         (CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink)
// EFeaturePrivilegeLevel         PrivilegeLevelHint             (CPF_Parm | CPF_OutParm)

bool UOnlinePlayerInterfaceEOS::CanPlayOnline(uint8_t LocalUserNum, bool optionalBAttemptToResolve, const class FString& optionalReason, EFeaturePrivilegeLevel& outPrivilegeLevelHint)
{
	static UFunction* uFnCanPlayOnline = nullptr;

	if (!uFnCanPlayOnline)
	{
		uFnCanPlayOnline = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.CanPlayOnline");
	}

	UOnlinePlayerInterfaceEOS_execCanPlayOnline_Params CanPlayOnline_Params;
	memset(&CanPlayOnline_Params, 0, sizeof(CanPlayOnline_Params));
	CanPlayOnline_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	CanPlayOnline_Params.bAttemptToResolve = optionalBAttemptToResolve;
	memcpy(&CanPlayOnline_Params.Reason, &optionalReason, sizeof(optionalReason));
	CanPlayOnline_Params.PrivilegeLevelHint = static_cast<uint8_t>(outPrivilegeLevelHint);

	this->ProcessEvent(uFnCanPlayOnline, &CanPlayOnline_Params, nullptr);

	outPrivilegeLevelHint = static_cast<EFeaturePrivilegeLevel>(CanPlayOnline_Params.PrivilegeLevelHint);

	return CanPlayOnline_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetPlayerNickname
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// uint8_t                        LocalUserNum                   (CPF_Parm)

class FString UOnlinePlayerInterfaceEOS::GetPlayerNickname(uint8_t LocalUserNum)
{
	static UFunction* uFnGetPlayerNickname = nullptr;

	if (!uFnGetPlayerNickname)
	{
		uFnGetPlayerNickname = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetPlayerNickname");
	}

	UOnlinePlayerInterfaceEOS_execGetPlayerNickname_Params GetPlayerNickname_Params;
	memset(&GetPlayerNickname_Params, 0, sizeof(GetPlayerNickname_Params));
	GetPlayerNickname_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnGetPlayerNickname->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetPlayerNickname, &GetPlayerNickname_Params, nullptr);
	uFnGetPlayerNickname->FunctionFlags |= 0x400;

	return GetPlayerNickname_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetUniquePlayerId
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlinePlayerInterfaceEOS::GetUniquePlayerId(uint8_t LocalUserNum, struct FUniqueNetId& outPlayerID)
{
	static UFunction* uFnGetUniquePlayerId = nullptr;

	if (!uFnGetUniquePlayerId)
	{
		uFnGetUniquePlayerId = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetUniquePlayerId");
	}

	UOnlinePlayerInterfaceEOS_execGetUniquePlayerId_Params GetUniquePlayerId_Params;
	memset(&GetUniquePlayerId_Params, 0, sizeof(GetUniquePlayerId_Params));
	GetUniquePlayerId_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&GetUniquePlayerId_Params.PlayerID, &outPlayerID, sizeof(outPlayerID));

	uFnGetUniquePlayerId->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetUniquePlayerId, &GetUniquePlayerId_Params, nullptr);
	uFnGetUniquePlayerId->FunctionFlags |= 0x400;

	memcpy(&outPlayerID, &GetUniquePlayerId_Params.PlayerID, sizeof(GetUniquePlayerId_Params.PlayerID));

	return GetUniquePlayerId_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetLoginStatus
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// ELoginStatus                   ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

ELoginStatus UOnlinePlayerInterfaceEOS::GetLoginStatus(uint8_t LocalUserNum)
{
	static UFunction* uFnGetLoginStatus = nullptr;

	if (!uFnGetLoginStatus)
	{
		uFnGetLoginStatus = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.GetLoginStatus");
	}

	UOnlinePlayerInterfaceEOS_execGetLoginStatus_Params GetLoginStatus_Params;
	memset(&GetLoginStatus_Params, 0, sizeof(GetLoginStatus_Params));
	GetLoginStatus_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnGetLoginStatus->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetLoginStatus, &GetLoginStatus_Params, nullptr);
	uFnGetLoginStatus->FunctionFlags |= 0x400;

	return static_cast<ELoginStatus>(GetLoginStatus_Params.ReturnValue);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearLogoutCompletedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         LogoutDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearLogoutCompletedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& LogoutDelegate)
{
	static UFunction* uFnClearLogoutCompletedDelegate = nullptr;

	if (!uFnClearLogoutCompletedDelegate)
	{
		uFnClearLogoutCompletedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearLogoutCompletedDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearLogoutCompletedDelegate_Params ClearLogoutCompletedDelegate_Params;
	memset(&ClearLogoutCompletedDelegate_Params, 0, sizeof(ClearLogoutCompletedDelegate_Params));
	ClearLogoutCompletedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearLogoutCompletedDelegate_Params.LogoutDelegate, &LogoutDelegate, sizeof(LogoutDelegate));

	this->ProcessEvent(uFnClearLogoutCompletedDelegate, &ClearLogoutCompletedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddLogoutCompletedDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         LogoutDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddLogoutCompletedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& LogoutDelegate)
{
	static UFunction* uFnAddLogoutCompletedDelegate = nullptr;

	if (!uFnAddLogoutCompletedDelegate)
	{
		uFnAddLogoutCompletedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddLogoutCompletedDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddLogoutCompletedDelegate_Params AddLogoutCompletedDelegate_Params;
	memset(&AddLogoutCompletedDelegate_Params, 0, sizeof(AddLogoutCompletedDelegate_Params));
	AddLogoutCompletedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddLogoutCompletedDelegate_Params.LogoutDelegate, &LogoutDelegate, sizeof(LogoutDelegate));

	this->ProcessEvent(uFnAddLogoutCompletedDelegate, &AddLogoutCompletedDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnLogoutCompleted
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnLogoutCompleted(bool bWasSuccessful)
{
	static UFunction* uFnOnLogoutCompleted = nullptr;

	if (!uFnOnLogoutCompleted)
	{
		uFnOnLogoutCompleted = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnLogoutCompleted");
	}

	UOnlinePlayerInterfaceEOS_execOnLogoutCompleted_Params OnLogoutCompleted_Params;
	memset(&OnLogoutCompleted_Params, 0, sizeof(OnLogoutCompleted_Params));
	OnLogoutCompleted_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnLogoutCompleted, &OnLogoutCompleted_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.Logout
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlinePlayerInterfaceEOS::Logout(uint8_t LocalUserNum)
{
	static UFunction* uFnLogout = nullptr;

	if (!uFnLogout)
	{
		uFnLogout = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.Logout");
	}

	UOnlinePlayerInterfaceEOS_execLogout_Params Logout_Params;
	memset(&Logout_Params, 0, sizeof(Logout_Params));
	Logout_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnLogout->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnLogout, &Logout_Params, nullptr);
	uFnLogout->FunctionFlags |= 0x400;

	return Logout_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearLoginFailedDelegate
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         LoginFailedDelegate            (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::ClearLoginFailedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& LoginFailedDelegate)
{
	static UFunction* uFnClearLoginFailedDelegate = nullptr;

	if (!uFnClearLoginFailedDelegate)
	{
		uFnClearLoginFailedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ClearLoginFailedDelegate");
	}

	UOnlinePlayerInterfaceEOS_execClearLoginFailedDelegate_Params ClearLoginFailedDelegate_Params;
	memset(&ClearLoginFailedDelegate_Params, 0, sizeof(ClearLoginFailedDelegate_Params));
	ClearLoginFailedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearLoginFailedDelegate_Params.LoginFailedDelegate, &LoginFailedDelegate, sizeof(LoginFailedDelegate));

	uFnClearLoginFailedDelegate->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClearLoginFailedDelegate, &ClearLoginFailedDelegate_Params, nullptr);
	uFnClearLoginFailedDelegate->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddLoginFailedDelegate
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         LoginFailedDelegate            (CPF_Parm | CPF_NeedCtorLink)

void UOnlinePlayerInterfaceEOS::AddLoginFailedDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& LoginFailedDelegate)
{
	static UFunction* uFnAddLoginFailedDelegate = nullptr;

	if (!uFnAddLoginFailedDelegate)
	{
		uFnAddLoginFailedDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AddLoginFailedDelegate");
	}

	UOnlinePlayerInterfaceEOS_execAddLoginFailedDelegate_Params AddLoginFailedDelegate_Params;
	memset(&AddLoginFailedDelegate_Params, 0, sizeof(AddLoginFailedDelegate_Params));
	AddLoginFailedDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddLoginFailedDelegate_Params.LoginFailedDelegate, &LoginFailedDelegate, sizeof(LoginFailedDelegate));

	uFnAddLoginFailedDelegate->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnAddLoginFailedDelegate, &AddLoginFailedDelegate_Params, nullptr);
	uFnAddLoginFailedDelegate->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnReceievedPinGrantCode
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// EPinGrantResult                Result                         (CPF_Parm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  Code                           (CPF_Parm | CPF_NeedCtorLink)
// class FString                  URL                            (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        SecondsUntilExpiration         (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnReceievedPinGrantCode(EPinGrantResult Result, uint8_t LocalUserNum, const class FString& Code, const class FString& URL, int32_t SecondsUntilExpiration)
{
	static UFunction* uFnOnReceievedPinGrantCode = nullptr;

	if (!uFnOnReceievedPinGrantCode)
	{
		uFnOnReceievedPinGrantCode = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnReceievedPinGrantCode");
	}

	UOnlinePlayerInterfaceEOS_execOnReceievedPinGrantCode_Params OnReceievedPinGrantCode_Params;
	memset(&OnReceievedPinGrantCode_Params, 0, sizeof(OnReceievedPinGrantCode_Params));
	OnReceievedPinGrantCode_Params.Result = static_cast<uint8_t>(Result);
	OnReceievedPinGrantCode_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&OnReceievedPinGrantCode_Params.Code, &Code, sizeof(Code));
	memcpy(&OnReceievedPinGrantCode_Params.URL, &URL, sizeof(URL));
	OnReceievedPinGrantCode_Params.SecondsUntilExpiration = SecondsUntilExpiration;

	this->ProcessEvent(uFnOnReceievedPinGrantCode, &OnReceievedPinGrantCode_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnLoginFailed
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// EOnlineServerConnectionStatus  ErrorCode                      (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnLoginFailed(uint8_t LocalUserNum, EOnlineServerConnectionStatus ErrorCode)
{
	static UFunction* uFnOnLoginFailed = nullptr;

	if (!uFnOnLoginFailed)
	{
		uFnOnLoginFailed = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnLoginFailed");
	}

	UOnlinePlayerInterfaceEOS_execOnLoginFailed_Params OnLoginFailed_Params;
	memset(&OnLoginFailed_Params, 0, sizeof(OnLoginFailed_Params));
	OnLoginFailed_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	OnLoginFailed_Params.ErrorCode = static_cast<uint8_t>(ErrorCode);

	this->ProcessEvent(uFnOnLoginFailed, &OnLoginFailed_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AutoLogin
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlinePlayerInterfaceEOS::AutoLogin()
{
	static UFunction* uFnAutoLogin = nullptr;

	if (!uFnAutoLogin)
	{
		uFnAutoLogin = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.AutoLogin");
	}

	UOnlinePlayerInterfaceEOS_execAutoLogin_Params AutoLogin_Params;
	memset(&AutoLogin_Params, 0, sizeof(AutoLogin_Params));

	this->ProcessEvent(uFnAutoLogin, &AutoLogin_Params, nullptr);

	return AutoLogin_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.Login
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class FString                  LoginName                      (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Password                       (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bWantsLocalOnly                (CPF_OptionalParm | CPF_Parm)

bool UOnlinePlayerInterfaceEOS::Login(uint8_t LocalUserNum, const class FString& LoginName, const class FString& Password, bool optionalBWantsLocalOnly)
{
	static UFunction* uFnLogin = nullptr;

	if (!uFnLogin)
	{
		uFnLogin = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.Login");
	}

	UOnlinePlayerInterfaceEOS_execLogin_Params Login_Params;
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

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowLoginUI
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bShowOnlineOnly                (CPF_OptionalParm | CPF_Parm)

bool UOnlinePlayerInterfaceEOS::ShowLoginUI(uint8_t LocalUserNum, bool optionalBShowOnlineOnly)
{
	static UFunction* uFnShowLoginUI = nullptr;

	if (!uFnShowLoginUI)
	{
		uFnShowLoginUI = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.ShowLoginUI");
	}

	UOnlinePlayerInterfaceEOS_execShowLoginUI_Params ShowLoginUI_Params;
	memset(&ShowLoginUI_Params, 0, sizeof(ShowLoginUI_Params));
	ShowLoginUI_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ShowLoginUI_Params.bShowOnlineOnly = optionalBShowOnlineOnly;

	this->ProcessEvent(uFnShowLoginUI, &ShowLoginUI_Params, nullptr);

	return ShowLoginUI_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnFriendsChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlinePlayerInterfaceEOS::OnFriendsChange()
{
	static UFunction* uFnOnFriendsChange = nullptr;

	if (!uFnOnFriendsChange)
	{
		uFnOnFriendsChange = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnFriendsChange");
	}

	UOnlinePlayerInterfaceEOS_execOnFriendsChange_Params OnFriendsChange_Params;
	memset(&OnFriendsChange_Params, 0, sizeof(OnFriendsChange_Params));

	this->ProcessEvent(uFnOnFriendsChange, &OnFriendsChange_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnMutingChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlinePlayerInterfaceEOS::OnMutingChange()
{
	static UFunction* uFnOnMutingChange = nullptr;

	if (!uFnOnMutingChange)
	{
		uFnOnMutingChange = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnMutingChange");
	}

	UOnlinePlayerInterfaceEOS_execOnMutingChange_Params OnMutingChange_Params;
	memset(&OnMutingChange_Params, 0, sizeof(OnMutingChange_Params));

	this->ProcessEvent(uFnOnMutingChange, &OnMutingChange_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnLoginCancelled
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlinePlayerInterfaceEOS::OnLoginCancelled()
{
	static UFunction* uFnOnLoginCancelled = nullptr;

	if (!uFnOnLoginCancelled)
	{
		uFnOnLoginCancelled = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnLoginCancelled");
	}

	UOnlinePlayerInterfaceEOS_execOnLoginCancelled_Params OnLoginCancelled_Params;
	memset(&OnLoginCancelled_Params, 0, sizeof(OnLoginCancelled_Params));

	this->ProcessEvent(uFnOnLoginCancelled, &OnLoginCancelled_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnLoginChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnLoginChange(uint8_t LocalUserNum)
{
	static UFunction* uFnOnLoginChange = nullptr;

	if (!uFnOnLoginChange)
	{
		uFnOnLoginChange = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnLoginChange");
	}

	UOnlinePlayerInterfaceEOS_execOnLoginChange_Params OnLoginChange_Params;
	memset(&OnLoginChange_Params, 0, sizeof(OnLoginChange_Params));
	OnLoginChange_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnOnLoginChange, &OnLoginChange_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnPlayerUnblocked
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// class UError*                  Error                          (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnPlayerUnblocked(uint8_t LocalUserNum, const struct FUniqueNetId& PlayerID, class UError* Error)
{
	static UFunction* uFnOnPlayerUnblocked = nullptr;

	if (!uFnOnPlayerUnblocked)
	{
		uFnOnPlayerUnblocked = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnPlayerUnblocked");
	}

	UOnlinePlayerInterfaceEOS_execOnPlayerUnblocked_Params OnPlayerUnblocked_Params;
	memset(&OnPlayerUnblocked_Params, 0, sizeof(OnPlayerUnblocked_Params));
	OnPlayerUnblocked_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&OnPlayerUnblocked_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	OnPlayerUnblocked_Params.Error = Error;

	this->ProcessEvent(uFnOnPlayerUnblocked, &OnPlayerUnblocked_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnPlayerBlocked
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// class UError*                  Error                          (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnPlayerBlocked(uint8_t LocalUserNum, const struct FUniqueNetId& PlayerID, class UError* Error)
{
	static UFunction* uFnOnPlayerBlocked = nullptr;

	if (!uFnOnPlayerBlocked)
	{
		uFnOnPlayerBlocked = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnPlayerBlocked");
	}

	UOnlinePlayerInterfaceEOS_execOnPlayerBlocked_Params OnPlayerBlocked_Params;
	memset(&OnPlayerBlocked_Params, 0, sizeof(OnPlayerBlocked_Params));
	OnPlayerBlocked_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&OnPlayerBlocked_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	OnPlayerBlocked_Params.Error = Error;

	this->ProcessEvent(uFnOnPlayerBlocked, &OnPlayerBlocked_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnBlockListUpdated
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlinePlayerInterfaceEOS::OnBlockListUpdated(uint8_t LocalUserNum)
{
	static UFunction* uFnOnBlockListUpdated = nullptr;

	if (!uFnOnBlockListUpdated)
	{
		uFnOnBlockListUpdated = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlinePlayerInterfaceEOS.OnBlockListUpdated");
	}

	UOnlinePlayerInterfaceEOS_execOnBlockListUpdated_Params OnBlockListUpdated_Params;
	memset(&OnBlockListUpdated_Params, 0, sizeof(OnBlockListUpdated_Params));
	OnBlockListUpdated_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnOnBlockListUpdated, &OnBlockListUpdated_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.RegisterStatGuid
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// class FString                  ClientStatGuid                 (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineStatsInterfaceEOS::RegisterStatGuid(const struct FUniqueNetId& PlayerID, class FString& outClientStatGuid)
{
	static UFunction* uFnRegisterStatGuid = nullptr;

	if (!uFnRegisterStatGuid)
	{
		uFnRegisterStatGuid = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.RegisterStatGuid");
	}

	UOnlineStatsInterfaceEOS_execRegisterStatGuid_Params RegisterStatGuid_Params;
	memset(&RegisterStatGuid_Params, 0, sizeof(RegisterStatGuid_Params));
	memcpy(&RegisterStatGuid_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	memcpy(&RegisterStatGuid_Params.ClientStatGuid, &outClientStatGuid, sizeof(outClientStatGuid));

	this->ProcessEvent(uFnRegisterStatGuid, &RegisterStatGuid_Params, nullptr);

	memcpy(&outClientStatGuid, &RegisterStatGuid_Params.ClientStatGuid, sizeof(RegisterStatGuid_Params.ClientStatGuid));

	return RegisterStatGuid_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.GetClientStatGuid
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class FString UOnlineStatsInterfaceEOS::GetClientStatGuid()
{
	static UFunction* uFnGetClientStatGuid = nullptr;

	if (!uFnGetClientStatGuid)
	{
		uFnGetClientStatGuid = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.GetClientStatGuid");
	}

	UOnlineStatsInterfaceEOS_execGetClientStatGuid_Params GetClientStatGuid_Params;
	memset(&GetClientStatGuid_Params, 0, sizeof(GetClientStatGuid_Params));

	this->ProcessEvent(uFnGetClientStatGuid, &GetClientStatGuid_Params, nullptr);

	return GetClientStatGuid_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.ClearRegisterHostStatGuidCompleteDelegateDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         RegisterHostStatGuidCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineStatsInterfaceEOS::ClearRegisterHostStatGuidCompleteDelegateDelegate(const struct FScriptDelegate& RegisterHostStatGuidCompleteDelegate)
{
	static UFunction* uFnClearRegisterHostStatGuidCompleteDelegateDelegate = nullptr;

	if (!uFnClearRegisterHostStatGuidCompleteDelegateDelegate)
	{
		uFnClearRegisterHostStatGuidCompleteDelegateDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.ClearRegisterHostStatGuidCompleteDelegateDelegate");
	}

	UOnlineStatsInterfaceEOS_execClearRegisterHostStatGuidCompleteDelegateDelegate_Params ClearRegisterHostStatGuidCompleteDelegateDelegate_Params;
	memset(&ClearRegisterHostStatGuidCompleteDelegateDelegate_Params, 0, sizeof(ClearRegisterHostStatGuidCompleteDelegateDelegate_Params));
	memcpy(&ClearRegisterHostStatGuidCompleteDelegateDelegate_Params.RegisterHostStatGuidCompleteDelegate, &RegisterHostStatGuidCompleteDelegate, sizeof(RegisterHostStatGuidCompleteDelegate));

	this->ProcessEvent(uFnClearRegisterHostStatGuidCompleteDelegateDelegate, &ClearRegisterHostStatGuidCompleteDelegateDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.AddRegisterHostStatGuidCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         RegisterHostStatGuidCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineStatsInterfaceEOS::AddRegisterHostStatGuidCompleteDelegate(const struct FScriptDelegate& RegisterHostStatGuidCompleteDelegate)
{
	static UFunction* uFnAddRegisterHostStatGuidCompleteDelegate = nullptr;

	if (!uFnAddRegisterHostStatGuidCompleteDelegate)
	{
		uFnAddRegisterHostStatGuidCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.AddRegisterHostStatGuidCompleteDelegate");
	}

	UOnlineStatsInterfaceEOS_execAddRegisterHostStatGuidCompleteDelegate_Params AddRegisterHostStatGuidCompleteDelegate_Params;
	memset(&AddRegisterHostStatGuidCompleteDelegate_Params, 0, sizeof(AddRegisterHostStatGuidCompleteDelegate_Params));
	memcpy(&AddRegisterHostStatGuidCompleteDelegate_Params.RegisterHostStatGuidCompleteDelegate, &RegisterHostStatGuidCompleteDelegate, sizeof(RegisterHostStatGuidCompleteDelegate));

	this->ProcessEvent(uFnAddRegisterHostStatGuidCompleteDelegate, &AddRegisterHostStatGuidCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.OnRegisterHostStatGuidComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineStatsInterfaceEOS::OnRegisterHostStatGuidComplete(bool bWasSuccessful)
{
	static UFunction* uFnOnRegisterHostStatGuidComplete = nullptr;

	if (!uFnOnRegisterHostStatGuidComplete)
	{
		uFnOnRegisterHostStatGuidComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.OnRegisterHostStatGuidComplete");
	}

	UOnlineStatsInterfaceEOS_execOnRegisterHostStatGuidComplete_Params OnRegisterHostStatGuidComplete_Params;
	memset(&OnRegisterHostStatGuidComplete_Params, 0, sizeof(OnRegisterHostStatGuidComplete_Params));
	OnRegisterHostStatGuidComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnRegisterHostStatGuidComplete, &OnRegisterHostStatGuidComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.RegisterHostStatGuid
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  HostStatGuid                   (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineStatsInterfaceEOS::RegisterHostStatGuid(class FString& outHostStatGuid)
{
	static UFunction* uFnRegisterHostStatGuid = nullptr;

	if (!uFnRegisterHostStatGuid)
	{
		uFnRegisterHostStatGuid = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.RegisterHostStatGuid");
	}

	UOnlineStatsInterfaceEOS_execRegisterHostStatGuid_Params RegisterHostStatGuid_Params;
	memset(&RegisterHostStatGuid_Params, 0, sizeof(RegisterHostStatGuid_Params));
	memcpy(&RegisterHostStatGuid_Params.HostStatGuid, &outHostStatGuid, sizeof(outHostStatGuid));

	this->ProcessEvent(uFnRegisterHostStatGuid, &RegisterHostStatGuid_Params, nullptr);

	memcpy(&outHostStatGuid, &RegisterHostStatGuid_Params.HostStatGuid, sizeof(RegisterHostStatGuid_Params.HostStatGuid));

	return RegisterHostStatGuid_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.GetHostStatGuid
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)

class FString UOnlineStatsInterfaceEOS::GetHostStatGuid()
{
	static UFunction* uFnGetHostStatGuid = nullptr;

	if (!uFnGetHostStatGuid)
	{
		uFnGetHostStatGuid = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.GetHostStatGuid");
	}

	UOnlineStatsInterfaceEOS_execGetHostStatGuid_Params GetHostStatGuid_Params;
	memset(&GetHostStatGuid_Params, 0, sizeof(GetHostStatGuid_Params));

	this->ProcessEvent(uFnGetHostStatGuid, &GetHostStatGuid_Params, nullptr);

	return GetHostStatGuid_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.WriteOnlinePlayerScores
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)
// int32_t                        LeaderboardId                  (CPF_Parm)
// class TArray<struct FOnlinePlayerScore> PlayerScores                   (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineStatsInterfaceEOS::WriteOnlinePlayerScores(const class FName& SessionName, int32_t LeaderboardId, class TArray<struct FOnlinePlayerScore>& outPlayerScores)
{
	static UFunction* uFnWriteOnlinePlayerScores = nullptr;

	if (!uFnWriteOnlinePlayerScores)
	{
		uFnWriteOnlinePlayerScores = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.WriteOnlinePlayerScores");
	}

	UOnlineStatsInterfaceEOS_execWriteOnlinePlayerScores_Params WriteOnlinePlayerScores_Params;
	memset(&WriteOnlinePlayerScores_Params, 0, sizeof(WriteOnlinePlayerScores_Params));
	memcpy(&WriteOnlinePlayerScores_Params.SessionName, &SessionName, sizeof(SessionName));
	WriteOnlinePlayerScores_Params.LeaderboardId = LeaderboardId;
	memcpy(&WriteOnlinePlayerScores_Params.PlayerScores, &outPlayerScores, sizeof(outPlayerScores));

	this->ProcessEvent(uFnWriteOnlinePlayerScores, &WriteOnlinePlayerScores_Params, nullptr);

	memcpy(&outPlayerScores, &WriteOnlinePlayerScores_Params.PlayerScores, sizeof(WriteOnlinePlayerScores_Params.PlayerScores));

	return WriteOnlinePlayerScores_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.ClearFlushOnlineStatsCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         FlushOnlineStatsCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineStatsInterfaceEOS::ClearFlushOnlineStatsCompleteDelegate(const struct FScriptDelegate& FlushOnlineStatsCompleteDelegate)
{
	static UFunction* uFnClearFlushOnlineStatsCompleteDelegate = nullptr;

	if (!uFnClearFlushOnlineStatsCompleteDelegate)
	{
		uFnClearFlushOnlineStatsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.ClearFlushOnlineStatsCompleteDelegate");
	}

	UOnlineStatsInterfaceEOS_execClearFlushOnlineStatsCompleteDelegate_Params ClearFlushOnlineStatsCompleteDelegate_Params;
	memset(&ClearFlushOnlineStatsCompleteDelegate_Params, 0, sizeof(ClearFlushOnlineStatsCompleteDelegate_Params));
	memcpy(&ClearFlushOnlineStatsCompleteDelegate_Params.FlushOnlineStatsCompleteDelegate, &FlushOnlineStatsCompleteDelegate, sizeof(FlushOnlineStatsCompleteDelegate));

	this->ProcessEvent(uFnClearFlushOnlineStatsCompleteDelegate, &ClearFlushOnlineStatsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.AddFlushOnlineStatsCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         FlushOnlineStatsCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineStatsInterfaceEOS::AddFlushOnlineStatsCompleteDelegate(const struct FScriptDelegate& FlushOnlineStatsCompleteDelegate)
{
	static UFunction* uFnAddFlushOnlineStatsCompleteDelegate = nullptr;

	if (!uFnAddFlushOnlineStatsCompleteDelegate)
	{
		uFnAddFlushOnlineStatsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.AddFlushOnlineStatsCompleteDelegate");
	}

	UOnlineStatsInterfaceEOS_execAddFlushOnlineStatsCompleteDelegate_Params AddFlushOnlineStatsCompleteDelegate_Params;
	memset(&AddFlushOnlineStatsCompleteDelegate_Params, 0, sizeof(AddFlushOnlineStatsCompleteDelegate_Params));
	memcpy(&AddFlushOnlineStatsCompleteDelegate_Params.FlushOnlineStatsCompleteDelegate, &FlushOnlineStatsCompleteDelegate, sizeof(FlushOnlineStatsCompleteDelegate));

	this->ProcessEvent(uFnAddFlushOnlineStatsCompleteDelegate, &AddFlushOnlineStatsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.OnFlushOnlineStatsComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FName                    SessionName                    (CPF_Parm)
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineStatsInterfaceEOS::OnFlushOnlineStatsComplete(const class FName& SessionName, bool bWasSuccessful)
{
	static UFunction* uFnOnFlushOnlineStatsComplete = nullptr;

	if (!uFnOnFlushOnlineStatsComplete)
	{
		uFnOnFlushOnlineStatsComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.OnFlushOnlineStatsComplete");
	}

	UOnlineStatsInterfaceEOS_execOnFlushOnlineStatsComplete_Params OnFlushOnlineStatsComplete_Params;
	memset(&OnFlushOnlineStatsComplete_Params, 0, sizeof(OnFlushOnlineStatsComplete_Params));
	memcpy(&OnFlushOnlineStatsComplete_Params.SessionName, &SessionName, sizeof(SessionName));
	OnFlushOnlineStatsComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnFlushOnlineStatsComplete, &OnFlushOnlineStatsComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.FlushOnlineStats
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)

bool UOnlineStatsInterfaceEOS::FlushOnlineStats(const class FName& SessionName)
{
	static UFunction* uFnFlushOnlineStats = nullptr;

	if (!uFnFlushOnlineStats)
	{
		uFnFlushOnlineStats = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.FlushOnlineStats");
	}

	UOnlineStatsInterfaceEOS_execFlushOnlineStats_Params FlushOnlineStats_Params;
	memset(&FlushOnlineStats_Params, 0, sizeof(FlushOnlineStats_Params));
	memcpy(&FlushOnlineStats_Params.SessionName, &SessionName, sizeof(SessionName));

	this->ProcessEvent(uFnFlushOnlineStats, &FlushOnlineStats_Params, nullptr);

	return FlushOnlineStats_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.WriteOnlineStats
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FName                    SessionName                    (CPF_Parm)
// struct FUniqueNetId            Player                         (CPF_Parm | CPF_NeedCtorLink)
// class UOnlineStatsWrite*       StatsWrite                     (CPF_Parm)

bool UOnlineStatsInterfaceEOS::WriteOnlineStats(const class FName& SessionName, const struct FUniqueNetId& Player, class UOnlineStatsWrite* StatsWrite)
{
	static UFunction* uFnWriteOnlineStats = nullptr;

	if (!uFnWriteOnlineStats)
	{
		uFnWriteOnlineStats = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.WriteOnlineStats");
	}

	UOnlineStatsInterfaceEOS_execWriteOnlineStats_Params WriteOnlineStats_Params;
	memset(&WriteOnlineStats_Params, 0, sizeof(WriteOnlineStats_Params));
	memcpy(&WriteOnlineStats_Params.SessionName, &SessionName, sizeof(SessionName));
	memcpy(&WriteOnlineStats_Params.Player, &Player, sizeof(Player));
	WriteOnlineStats_Params.StatsWrite = StatsWrite;

	this->ProcessEvent(uFnWriteOnlineStats, &WriteOnlineStats_Params, nullptr);

	return WriteOnlineStats_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.FreeStats
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class UOnlineStatsRead*        StatsRead                      (CPF_Parm)

void UOnlineStatsInterfaceEOS::FreeStats(class UOnlineStatsRead* StatsRead)
{
	static UFunction* uFnFreeStats = nullptr;

	if (!uFnFreeStats)
	{
		uFnFreeStats = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.FreeStats");
	}

	UOnlineStatsInterfaceEOS_execFreeStats_Params FreeStats_Params;
	memset(&FreeStats_Params, 0, sizeof(FreeStats_Params));
	FreeStats_Params.StatsRead = StatsRead;

	this->ProcessEvent(uFnFreeStats, &FreeStats_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.ClearReadOnlineStatsCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadOnlineStatsCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineStatsInterfaceEOS::ClearReadOnlineStatsCompleteDelegate(const struct FScriptDelegate& ReadOnlineStatsCompleteDelegate)
{
	static UFunction* uFnClearReadOnlineStatsCompleteDelegate = nullptr;

	if (!uFnClearReadOnlineStatsCompleteDelegate)
	{
		uFnClearReadOnlineStatsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.ClearReadOnlineStatsCompleteDelegate");
	}

	UOnlineStatsInterfaceEOS_execClearReadOnlineStatsCompleteDelegate_Params ClearReadOnlineStatsCompleteDelegate_Params;
	memset(&ClearReadOnlineStatsCompleteDelegate_Params, 0, sizeof(ClearReadOnlineStatsCompleteDelegate_Params));
	memcpy(&ClearReadOnlineStatsCompleteDelegate_Params.ReadOnlineStatsCompleteDelegate, &ReadOnlineStatsCompleteDelegate, sizeof(ReadOnlineStatsCompleteDelegate));

	this->ProcessEvent(uFnClearReadOnlineStatsCompleteDelegate, &ClearReadOnlineStatsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.AddReadOnlineStatsCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadOnlineStatsCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineStatsInterfaceEOS::AddReadOnlineStatsCompleteDelegate(const struct FScriptDelegate& ReadOnlineStatsCompleteDelegate)
{
	static UFunction* uFnAddReadOnlineStatsCompleteDelegate = nullptr;

	if (!uFnAddReadOnlineStatsCompleteDelegate)
	{
		uFnAddReadOnlineStatsCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.AddReadOnlineStatsCompleteDelegate");
	}

	UOnlineStatsInterfaceEOS_execAddReadOnlineStatsCompleteDelegate_Params AddReadOnlineStatsCompleteDelegate_Params;
	memset(&AddReadOnlineStatsCompleteDelegate_Params, 0, sizeof(AddReadOnlineStatsCompleteDelegate_Params));
	memcpy(&AddReadOnlineStatsCompleteDelegate_Params.ReadOnlineStatsCompleteDelegate, &ReadOnlineStatsCompleteDelegate, sizeof(ReadOnlineStatsCompleteDelegate));

	this->ProcessEvent(uFnAddReadOnlineStatsCompleteDelegate, &AddReadOnlineStatsCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.OnReadOnlineStatsComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)

void UOnlineStatsInterfaceEOS::OnReadOnlineStatsComplete(bool bWasSuccessful)
{
	static UFunction* uFnOnReadOnlineStatsComplete = nullptr;

	if (!uFnOnReadOnlineStatsComplete)
	{
		uFnOnReadOnlineStatsComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.OnReadOnlineStatsComplete");
	}

	UOnlineStatsInterfaceEOS_execOnReadOnlineStatsComplete_Params OnReadOnlineStatsComplete_Params;
	memset(&OnReadOnlineStatsComplete_Params, 0, sizeof(OnReadOnlineStatsComplete_Params));
	OnReadOnlineStatsComplete_Params.bWasSuccessful = bWasSuccessful;

	this->ProcessEvent(uFnOnReadOnlineStatsComplete, &OnReadOnlineStatsComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.ReadOnlineStatsByRankAroundPlayer
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class UOnlineStatsRead*        StatsRead                      (CPF_Parm)
// int32_t                        NumRows                        (CPF_OptionalParm | CPF_Parm)

bool UOnlineStatsInterfaceEOS::ReadOnlineStatsByRankAroundPlayer(uint8_t LocalUserNum, class UOnlineStatsRead* StatsRead, int32_t optionalNumRows)
{
	static UFunction* uFnReadOnlineStatsByRankAroundPlayer = nullptr;

	if (!uFnReadOnlineStatsByRankAroundPlayer)
	{
		uFnReadOnlineStatsByRankAroundPlayer = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.ReadOnlineStatsByRankAroundPlayer");
	}

	UOnlineStatsInterfaceEOS_execReadOnlineStatsByRankAroundPlayer_Params ReadOnlineStatsByRankAroundPlayer_Params;
	memset(&ReadOnlineStatsByRankAroundPlayer_Params, 0, sizeof(ReadOnlineStatsByRankAroundPlayer_Params));
	ReadOnlineStatsByRankAroundPlayer_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ReadOnlineStatsByRankAroundPlayer_Params.StatsRead = StatsRead;
	ReadOnlineStatsByRankAroundPlayer_Params.NumRows = optionalNumRows;

	uFnReadOnlineStatsByRankAroundPlayer->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReadOnlineStatsByRankAroundPlayer, &ReadOnlineStatsByRankAroundPlayer_Params, nullptr);
	uFnReadOnlineStatsByRankAroundPlayer->FunctionFlags |= 0x400;

	return ReadOnlineStatsByRankAroundPlayer_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.ReadOnlineStatsByRank
// [0x00024401] (FUNC_Final | FUNC_Native | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class UOnlineStatsRead*        StatsRead                      (CPF_Parm)
// int32_t                        StartIndex                     (CPF_OptionalParm | CPF_Parm)
// int32_t                        NumToRead                      (CPF_OptionalParm | CPF_Parm)

bool UOnlineStatsInterfaceEOS::ReadOnlineStatsByRank(uint8_t LocalUserNum, class UOnlineStatsRead* StatsRead, int32_t optionalStartIndex, int32_t optionalNumToRead)
{
	static UFunction* uFnReadOnlineStatsByRank = nullptr;

	if (!uFnReadOnlineStatsByRank)
	{
		uFnReadOnlineStatsByRank = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.ReadOnlineStatsByRank");
	}

	UOnlineStatsInterfaceEOS_execReadOnlineStatsByRank_Params ReadOnlineStatsByRank_Params;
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

// Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.ReadOnlineStatsForFriends
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class UOnlineStatsRead*        StatsRead                      (CPF_Parm)

bool UOnlineStatsInterfaceEOS::ReadOnlineStatsForFriends(uint8_t LocalUserNum, class UOnlineStatsRead* StatsRead)
{
	static UFunction* uFnReadOnlineStatsForFriends = nullptr;

	if (!uFnReadOnlineStatsForFriends)
	{
		uFnReadOnlineStatsForFriends = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.ReadOnlineStatsForFriends");
	}

	UOnlineStatsInterfaceEOS_execReadOnlineStatsForFriends_Params ReadOnlineStatsForFriends_Params;
	memset(&ReadOnlineStatsForFriends_Params, 0, sizeof(ReadOnlineStatsForFriends_Params));
	ReadOnlineStatsForFriends_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	ReadOnlineStatsForFriends_Params.StatsRead = StatsRead;

	uFnReadOnlineStatsForFriends->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReadOnlineStatsForFriends, &ReadOnlineStatsForFriends_Params, nullptr);
	uFnReadOnlineStatsForFriends->FunctionFlags |= 0x400;

	return ReadOnlineStatsForFriends_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.ReadOnlineStats
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class UOnlineStatsRead*        StatsRead                      (CPF_Parm)
// class TArray<struct FUniqueNetId> Players                        (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineStatsInterfaceEOS::ReadOnlineStats(uint8_t LocalUserNum, class UOnlineStatsRead* StatsRead, class TArray<struct FUniqueNetId>& outPlayers)
{
	static UFunction* uFnReadOnlineStats = nullptr;

	if (!uFnReadOnlineStats)
	{
		uFnReadOnlineStats = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineStatsInterfaceEOS.ReadOnlineStats");
	}

	UOnlineStatsInterfaceEOS_execReadOnlineStats_Params ReadOnlineStats_Params;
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

// Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.ClearAllDelegates
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineUserCloudFileInterfaceEOS::ClearAllDelegates()
{
	static UFunction* uFnClearAllDelegates = nullptr;

	if (!uFnClearAllDelegates)
	{
		uFnClearAllDelegates = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.ClearAllDelegates");
	}

	UOnlineUserCloudFileInterfaceEOS_execClearAllDelegates_Params ClearAllDelegates_Params;
	memset(&ClearAllDelegates_Params, 0, sizeof(ClearAllDelegates_Params));

	this->ProcessEvent(uFnClearAllDelegates, &ClearAllDelegates_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.ClearDeleteUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         DeleteUserFileCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineUserCloudFileInterfaceEOS::ClearDeleteUserFileCompleteDelegate(const struct FScriptDelegate& DeleteUserFileCompleteDelegate)
{
	static UFunction* uFnClearDeleteUserFileCompleteDelegate = nullptr;

	if (!uFnClearDeleteUserFileCompleteDelegate)
	{
		uFnClearDeleteUserFileCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.ClearDeleteUserFileCompleteDelegate");
	}

	UOnlineUserCloudFileInterfaceEOS_execClearDeleteUserFileCompleteDelegate_Params ClearDeleteUserFileCompleteDelegate_Params;
	memset(&ClearDeleteUserFileCompleteDelegate_Params, 0, sizeof(ClearDeleteUserFileCompleteDelegate_Params));
	memcpy(&ClearDeleteUserFileCompleteDelegate_Params.DeleteUserFileCompleteDelegate, &DeleteUserFileCompleteDelegate, sizeof(DeleteUserFileCompleteDelegate));

	this->ProcessEvent(uFnClearDeleteUserFileCompleteDelegate, &ClearDeleteUserFileCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.AddDeleteUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         DeleteUserFileCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineUserCloudFileInterfaceEOS::AddDeleteUserFileCompleteDelegate(const struct FScriptDelegate& DeleteUserFileCompleteDelegate)
{
	static UFunction* uFnAddDeleteUserFileCompleteDelegate = nullptr;

	if (!uFnAddDeleteUserFileCompleteDelegate)
	{
		uFnAddDeleteUserFileCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.AddDeleteUserFileCompleteDelegate");
	}

	UOnlineUserCloudFileInterfaceEOS_execAddDeleteUserFileCompleteDelegate_Params AddDeleteUserFileCompleteDelegate_Params;
	memset(&AddDeleteUserFileCompleteDelegate_Params, 0, sizeof(AddDeleteUserFileCompleteDelegate_Params));
	memcpy(&AddDeleteUserFileCompleteDelegate_Params.DeleteUserFileCompleteDelegate, &DeleteUserFileCompleteDelegate, sizeof(DeleteUserFileCompleteDelegate));

	this->ProcessEvent(uFnAddDeleteUserFileCompleteDelegate, &AddDeleteUserFileCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.DeleteUserFile
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bShouldCloudDelete             (CPF_Parm)
// uint32_t                       bShouldLocallyDelete           (CPF_Parm)

bool UOnlineUserCloudFileInterfaceEOS::DeleteUserFile(const class FString& UserId, const class FString& Filename, bool bShouldCloudDelete, bool bShouldLocallyDelete)
{
	static UFunction* uFnDeleteUserFile = nullptr;

	if (!uFnDeleteUserFile)
	{
		uFnDeleteUserFile = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.DeleteUserFile");
	}

	UOnlineUserCloudFileInterfaceEOS_execDeleteUserFile_Params DeleteUserFile_Params;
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

// Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.OnDeleteUserFileComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineUserCloudFileInterfaceEOS::OnDeleteUserFileComplete(bool bWasSuccessful, const class FString& UserId, const class FString& Filename)
{
	static UFunction* uFnOnDeleteUserFileComplete = nullptr;

	if (!uFnOnDeleteUserFileComplete)
	{
		uFnOnDeleteUserFileComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.OnDeleteUserFileComplete");
	}

	UOnlineUserCloudFileInterfaceEOS_execOnDeleteUserFileComplete_Params OnDeleteUserFileComplete_Params;
	memset(&OnDeleteUserFileComplete_Params, 0, sizeof(OnDeleteUserFileComplete_Params));
	OnDeleteUserFileComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnDeleteUserFileComplete_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&OnDeleteUserFileComplete_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnOnDeleteUserFileComplete, &OnDeleteUserFileComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.ClearWriteUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         WriteUserFileCompleteDelegate  (CPF_Parm | CPF_NeedCtorLink)

void UOnlineUserCloudFileInterfaceEOS::ClearWriteUserFileCompleteDelegate(const struct FScriptDelegate& WriteUserFileCompleteDelegate)
{
	static UFunction* uFnClearWriteUserFileCompleteDelegate = nullptr;

	if (!uFnClearWriteUserFileCompleteDelegate)
	{
		uFnClearWriteUserFileCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.ClearWriteUserFileCompleteDelegate");
	}

	UOnlineUserCloudFileInterfaceEOS_execClearWriteUserFileCompleteDelegate_Params ClearWriteUserFileCompleteDelegate_Params;
	memset(&ClearWriteUserFileCompleteDelegate_Params, 0, sizeof(ClearWriteUserFileCompleteDelegate_Params));
	memcpy(&ClearWriteUserFileCompleteDelegate_Params.WriteUserFileCompleteDelegate, &WriteUserFileCompleteDelegate, sizeof(WriteUserFileCompleteDelegate));

	this->ProcessEvent(uFnClearWriteUserFileCompleteDelegate, &ClearWriteUserFileCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.AddWriteUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         WriteUserFileCompleteDelegate  (CPF_Parm | CPF_NeedCtorLink)

void UOnlineUserCloudFileInterfaceEOS::AddWriteUserFileCompleteDelegate(const struct FScriptDelegate& WriteUserFileCompleteDelegate)
{
	static UFunction* uFnAddWriteUserFileCompleteDelegate = nullptr;

	if (!uFnAddWriteUserFileCompleteDelegate)
	{
		uFnAddWriteUserFileCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.AddWriteUserFileCompleteDelegate");
	}

	UOnlineUserCloudFileInterfaceEOS_execAddWriteUserFileCompleteDelegate_Params AddWriteUserFileCompleteDelegate_Params;
	memset(&AddWriteUserFileCompleteDelegate_Params, 0, sizeof(AddWriteUserFileCompleteDelegate_Params));
	memcpy(&AddWriteUserFileCompleteDelegate_Params.WriteUserFileCompleteDelegate, &WriteUserFileCompleteDelegate, sizeof(WriteUserFileCompleteDelegate));

	this->ProcessEvent(uFnAddWriteUserFileCompleteDelegate, &AddWriteUserFileCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.WriteUserFile
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          FileContents                   (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineUserCloudFileInterfaceEOS::WriteUserFile(const class FString& UserId, const class FString& Filename, class TArray<uint8_t>& outFileContents)
{
	static UFunction* uFnWriteUserFile = nullptr;

	if (!uFnWriteUserFile)
	{
		uFnWriteUserFile = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.WriteUserFile");
	}

	UOnlineUserCloudFileInterfaceEOS_execWriteUserFile_Params WriteUserFile_Params;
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

// Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.OnWriteUserFileComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineUserCloudFileInterfaceEOS::OnWriteUserFileComplete(bool bWasSuccessful, const class FString& UserId, const class FString& Filename)
{
	static UFunction* uFnOnWriteUserFileComplete = nullptr;

	if (!uFnOnWriteUserFileComplete)
	{
		uFnOnWriteUserFileComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.OnWriteUserFileComplete");
	}

	UOnlineUserCloudFileInterfaceEOS_execOnWriteUserFileComplete_Params OnWriteUserFileComplete_Params;
	memset(&OnWriteUserFileComplete_Params, 0, sizeof(OnWriteUserFileComplete_Params));
	OnWriteUserFileComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnWriteUserFileComplete_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&OnWriteUserFileComplete_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnOnWriteUserFileComplete, &OnWriteUserFileComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.ClearReadUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadUserFileCompleteDelegate   (CPF_Parm | CPF_NeedCtorLink)

void UOnlineUserCloudFileInterfaceEOS::ClearReadUserFileCompleteDelegate(const struct FScriptDelegate& ReadUserFileCompleteDelegate)
{
	static UFunction* uFnClearReadUserFileCompleteDelegate = nullptr;

	if (!uFnClearReadUserFileCompleteDelegate)
	{
		uFnClearReadUserFileCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.ClearReadUserFileCompleteDelegate");
	}

	UOnlineUserCloudFileInterfaceEOS_execClearReadUserFileCompleteDelegate_Params ClearReadUserFileCompleteDelegate_Params;
	memset(&ClearReadUserFileCompleteDelegate_Params, 0, sizeof(ClearReadUserFileCompleteDelegate_Params));
	memcpy(&ClearReadUserFileCompleteDelegate_Params.ReadUserFileCompleteDelegate, &ReadUserFileCompleteDelegate, sizeof(ReadUserFileCompleteDelegate));

	this->ProcessEvent(uFnClearReadUserFileCompleteDelegate, &ClearReadUserFileCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.AddReadUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         ReadUserFileCompleteDelegate   (CPF_Parm | CPF_NeedCtorLink)

void UOnlineUserCloudFileInterfaceEOS::AddReadUserFileCompleteDelegate(const struct FScriptDelegate& ReadUserFileCompleteDelegate)
{
	static UFunction* uFnAddReadUserFileCompleteDelegate = nullptr;

	if (!uFnAddReadUserFileCompleteDelegate)
	{
		uFnAddReadUserFileCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.AddReadUserFileCompleteDelegate");
	}

	UOnlineUserCloudFileInterfaceEOS_execAddReadUserFileCompleteDelegate_Params AddReadUserFileCompleteDelegate_Params;
	memset(&AddReadUserFileCompleteDelegate_Params, 0, sizeof(AddReadUserFileCompleteDelegate_Params));
	memcpy(&AddReadUserFileCompleteDelegate_Params.ReadUserFileCompleteDelegate, &ReadUserFileCompleteDelegate, sizeof(ReadUserFileCompleteDelegate));

	this->ProcessEvent(uFnAddReadUserFileCompleteDelegate, &AddReadUserFileCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.ReadUserFile
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineUserCloudFileInterfaceEOS::ReadUserFile(const class FString& UserId, const class FString& Filename)
{
	static UFunction* uFnReadUserFile = nullptr;

	if (!uFnReadUserFile)
	{
		uFnReadUserFile = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.ReadUserFile");
	}

	UOnlineUserCloudFileInterfaceEOS_execReadUserFile_Params ReadUserFile_Params;
	memset(&ReadUserFile_Params, 0, sizeof(ReadUserFile_Params));
	memcpy(&ReadUserFile_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&ReadUserFile_Params.Filename, &Filename, sizeof(Filename));

	uFnReadUserFile->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnReadUserFile, &ReadUserFile_Params, nullptr);
	uFnReadUserFile->FunctionFlags |= 0x400;

	return ReadUserFile_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.OnReadUserFileComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineUserCloudFileInterfaceEOS::OnReadUserFileComplete(bool bWasSuccessful, const class FString& UserId, const class FString& Filename)
{
	static UFunction* uFnOnReadUserFileComplete = nullptr;

	if (!uFnOnReadUserFileComplete)
	{
		uFnOnReadUserFileComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.OnReadUserFileComplete");
	}

	UOnlineUserCloudFileInterfaceEOS_execOnReadUserFileComplete_Params OnReadUserFileComplete_Params;
	memset(&OnReadUserFileComplete_Params, 0, sizeof(OnReadUserFileComplete_Params));
	OnReadUserFileComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnReadUserFileComplete_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&OnReadUserFileComplete_Params.Filename, &Filename, sizeof(Filename));

	this->ProcessEvent(uFnOnReadUserFileComplete, &OnReadUserFileComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.GetUserFileList
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class TArray<struct FEmsFile>  UserFiles                      (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineUserCloudFileInterfaceEOS::GetUserFileList(const class FString& UserId, class TArray<struct FEmsFile>& outUserFiles)
{
	static UFunction* uFnGetUserFileList = nullptr;

	if (!uFnGetUserFileList)
	{
		uFnGetUserFileList = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.GetUserFileList");
	}

	UOnlineUserCloudFileInterfaceEOS_execGetUserFileList_Params GetUserFileList_Params;
	memset(&GetUserFileList_Params, 0, sizeof(GetUserFileList_Params));
	memcpy(&GetUserFileList_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&GetUserFileList_Params.UserFiles, &outUserFiles, sizeof(outUserFiles));

	uFnGetUserFileList->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetUserFileList, &GetUserFileList_Params, nullptr);
	uFnGetUserFileList->FunctionFlags |= 0x400;

	memcpy(&outUserFiles, &GetUserFileList_Params.UserFiles, sizeof(GetUserFileList_Params.UserFiles));
}

// Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.ClearEnumerateUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         EnumerateUserFileCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineUserCloudFileInterfaceEOS::ClearEnumerateUserFileCompleteDelegate(const struct FScriptDelegate& EnumerateUserFileCompleteDelegate)
{
	static UFunction* uFnClearEnumerateUserFileCompleteDelegate = nullptr;

	if (!uFnClearEnumerateUserFileCompleteDelegate)
	{
		uFnClearEnumerateUserFileCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.ClearEnumerateUserFileCompleteDelegate");
	}

	UOnlineUserCloudFileInterfaceEOS_execClearEnumerateUserFileCompleteDelegate_Params ClearEnumerateUserFileCompleteDelegate_Params;
	memset(&ClearEnumerateUserFileCompleteDelegate_Params, 0, sizeof(ClearEnumerateUserFileCompleteDelegate_Params));
	memcpy(&ClearEnumerateUserFileCompleteDelegate_Params.EnumerateUserFileCompleteDelegate, &EnumerateUserFileCompleteDelegate, sizeof(EnumerateUserFileCompleteDelegate));

	this->ProcessEvent(uFnClearEnumerateUserFileCompleteDelegate, &ClearEnumerateUserFileCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.AddEnumerateUserFileCompleteDelegate
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         EnumerateUserFileCompleteDelegate (CPF_Parm | CPF_NeedCtorLink)

void UOnlineUserCloudFileInterfaceEOS::AddEnumerateUserFileCompleteDelegate(const struct FScriptDelegate& EnumerateUserFileCompleteDelegate)
{
	static UFunction* uFnAddEnumerateUserFileCompleteDelegate = nullptr;

	if (!uFnAddEnumerateUserFileCompleteDelegate)
	{
		uFnAddEnumerateUserFileCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.AddEnumerateUserFileCompleteDelegate");
	}

	UOnlineUserCloudFileInterfaceEOS_execAddEnumerateUserFileCompleteDelegate_Params AddEnumerateUserFileCompleteDelegate_Params;
	memset(&AddEnumerateUserFileCompleteDelegate_Params, 0, sizeof(AddEnumerateUserFileCompleteDelegate_Params));
	memcpy(&AddEnumerateUserFileCompleteDelegate_Params.EnumerateUserFileCompleteDelegate, &EnumerateUserFileCompleteDelegate, sizeof(EnumerateUserFileCompleteDelegate));

	this->ProcessEvent(uFnAddEnumerateUserFileCompleteDelegate, &AddEnumerateUserFileCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.EnumerateUserFiles
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)

void UOnlineUserCloudFileInterfaceEOS::EnumerateUserFiles(const class FString& UserId)
{
	static UFunction* uFnEnumerateUserFiles = nullptr;

	if (!uFnEnumerateUserFiles)
	{
		uFnEnumerateUserFiles = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.EnumerateUserFiles");
	}

	UOnlineUserCloudFileInterfaceEOS_execEnumerateUserFiles_Params EnumerateUserFiles_Params;
	memset(&EnumerateUserFiles_Params, 0, sizeof(EnumerateUserFiles_Params));
	memcpy(&EnumerateUserFiles_Params.UserId, &UserId, sizeof(UserId));

	uFnEnumerateUserFiles->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnEnumerateUserFiles, &EnumerateUserFiles_Params, nullptr);
	uFnEnumerateUserFiles->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.OnEnumerateUserFilesComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bWasSuccessful                 (CPF_Parm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)

void UOnlineUserCloudFileInterfaceEOS::OnEnumerateUserFilesComplete(bool bWasSuccessful, const class FString& UserId)
{
	static UFunction* uFnOnEnumerateUserFilesComplete = nullptr;

	if (!uFnOnEnumerateUserFilesComplete)
	{
		uFnOnEnumerateUserFilesComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.OnEnumerateUserFilesComplete");
	}

	UOnlineUserCloudFileInterfaceEOS_execOnEnumerateUserFilesComplete_Params OnEnumerateUserFilesComplete_Params;
	memset(&OnEnumerateUserFilesComplete_Params, 0, sizeof(OnEnumerateUserFilesComplete_Params));
	OnEnumerateUserFilesComplete_Params.bWasSuccessful = bWasSuccessful;
	memcpy(&OnEnumerateUserFilesComplete_Params.UserId, &UserId, sizeof(UserId));

	this->ProcessEvent(uFnOnEnumerateUserFilesComplete, &OnEnumerateUserFilesComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.ClearFile
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineUserCloudFileInterfaceEOS::ClearFile(const class FString& UserId, const class FString& Filename)
{
	static UFunction* uFnClearFile = nullptr;

	if (!uFnClearFile)
	{
		uFnClearFile = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.ClearFile");
	}

	UOnlineUserCloudFileInterfaceEOS_execClearFile_Params ClearFile_Params;
	memset(&ClearFile_Params, 0, sizeof(ClearFile_Params));
	memcpy(&ClearFile_Params.UserId, &UserId, sizeof(UserId));
	memcpy(&ClearFile_Params.Filename, &Filename, sizeof(Filename));

	uFnClearFile->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClearFile, &ClearFile_Params, nullptr);
	uFnClearFile->FunctionFlags |= 0x400;

	return ClearFile_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.ClearFiles
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineUserCloudFileInterfaceEOS::ClearFiles(const class FString& UserId)
{
	static UFunction* uFnClearFiles = nullptr;

	if (!uFnClearFiles)
	{
		uFnClearFiles = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.ClearFiles");
	}

	UOnlineUserCloudFileInterfaceEOS_execClearFiles_Params ClearFiles_Params;
	memset(&ClearFiles_Params, 0, sizeof(ClearFiles_Params));
	memcpy(&ClearFiles_Params.UserId, &UserId, sizeof(UserId));

	uFnClearFiles->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnClearFiles, &ClearFiles_Params, nullptr);
	uFnClearFiles->FunctionFlags |= 0x400;

	return ClearFiles_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.GetFileContents
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  UserId                         (CPF_Parm | CPF_NeedCtorLink)
// class FString                  Filename                       (CPF_Parm | CPF_NeedCtorLink)
// class TArray<uint8_t>          FileContents                   (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineUserCloudFileInterfaceEOS::GetFileContents(const class FString& UserId, const class FString& Filename, class TArray<uint8_t>& outFileContents)
{
	static UFunction* uFnGetFileContents = nullptr;

	if (!uFnGetFileContents)
	{
		uFnGetFileContents = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineUserCloudFileInterfaceEOS.GetFileContents");
	}

	UOnlineUserCloudFileInterfaceEOS_execGetFileContents_Params GetFileContents_Params;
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

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.SetVoiceReceiveVolume
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// float                          VoiceVolume                    (CPF_Parm)

bool UOnlineVoiceInterfaceEOS::SetVoiceReceiveVolume(float VoiceVolume)
{
	static UFunction* uFnSetVoiceReceiveVolume = nullptr;

	if (!uFnSetVoiceReceiveVolume)
	{
		uFnSetVoiceReceiveVolume = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.SetVoiceReceiveVolume");
	}

	UOnlineVoiceInterfaceEOS_execSetVoiceReceiveVolume_Params SetVoiceReceiveVolume_Params;
	memset(&SetVoiceReceiveVolume_Params, 0, sizeof(SetVoiceReceiveVolume_Params));
	SetVoiceReceiveVolume_Params.VoiceVolume = VoiceVolume;

	this->ProcessEvent(uFnSetVoiceReceiveVolume, &SetVoiceReceiveVolume_Params, nullptr);

	return SetVoiceReceiveVolume_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.UnmuteAll
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineVoiceInterfaceEOS::UnmuteAll(uint8_t LocalUserNum)
{
	static UFunction* uFnUnmuteAll = nullptr;

	if (!uFnUnmuteAll)
	{
		uFnUnmuteAll = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.UnmuteAll");
	}

	UOnlineVoiceInterfaceEOS_execUnmuteAll_Params UnmuteAll_Params;
	memset(&UnmuteAll_Params, 0, sizeof(UnmuteAll_Params));
	UnmuteAll_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnUnmuteAll, &UnmuteAll_Params, nullptr);

	return UnmuteAll_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.MuteAll
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// uint32_t                       bAllowFriends                  (CPF_Parm)

bool UOnlineVoiceInterfaceEOS::MuteAll(uint8_t LocalUserNum, bool bAllowFriends)
{
	static UFunction* uFnMuteAll = nullptr;

	if (!uFnMuteAll)
	{
		uFnMuteAll = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.MuteAll");
	}

	UOnlineVoiceInterfaceEOS_execMuteAll_Params MuteAll_Params;
	memset(&MuteAll_Params, 0, sizeof(MuteAll_Params));
	MuteAll_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	MuteAll_Params.bAllowFriends = bAllowFriends;

	this->ProcessEvent(uFnMuteAll, &MuteAll_Params, nullptr);

	return MuteAll_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.SetSpeechRecognitionObject
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class USpeechRecognition*      SpeechRecogObj                 (CPF_Parm)

bool UOnlineVoiceInterfaceEOS::SetSpeechRecognitionObject(uint8_t LocalUserNum, class USpeechRecognition* SpeechRecogObj)
{
	static UFunction* uFnSetSpeechRecognitionObject = nullptr;

	if (!uFnSetSpeechRecognitionObject)
	{
		uFnSetSpeechRecognitionObject = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.SetSpeechRecognitionObject");
	}

	UOnlineVoiceInterfaceEOS_execSetSpeechRecognitionObject_Params SetSpeechRecognitionObject_Params;
	memset(&SetSpeechRecognitionObject_Params, 0, sizeof(SetSpeechRecognitionObject_Params));
	SetSpeechRecognitionObject_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	SetSpeechRecognitionObject_Params.SpeechRecogObj = SpeechRecogObj;

	this->ProcessEvent(uFnSetSpeechRecognitionObject, &SetSpeechRecognitionObject_Params, nullptr);

	return SetSpeechRecognitionObject_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.SelectVocabulary
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// int32_t                        VocabularyId                   (CPF_Parm)

bool UOnlineVoiceInterfaceEOS::SelectVocabulary(uint8_t LocalUserNum, int32_t VocabularyId)
{
	static UFunction* uFnSelectVocabulary = nullptr;

	if (!uFnSelectVocabulary)
	{
		uFnSelectVocabulary = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.SelectVocabulary");
	}

	UOnlineVoiceInterfaceEOS_execSelectVocabulary_Params SelectVocabulary_Params;
	memset(&SelectVocabulary_Params, 0, sizeof(SelectVocabulary_Params));
	SelectVocabulary_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	SelectVocabulary_Params.VocabularyId = VocabularyId;

	this->ProcessEvent(uFnSelectVocabulary, &SelectVocabulary_Params, nullptr);

	return SelectVocabulary_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.ClearRecognitionCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         RecognitionDelegate            (CPF_Parm | CPF_NeedCtorLink)

void UOnlineVoiceInterfaceEOS::ClearRecognitionCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& RecognitionDelegate)
{
	static UFunction* uFnClearRecognitionCompleteDelegate = nullptr;

	if (!uFnClearRecognitionCompleteDelegate)
	{
		uFnClearRecognitionCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.ClearRecognitionCompleteDelegate");
	}

	UOnlineVoiceInterfaceEOS_execClearRecognitionCompleteDelegate_Params ClearRecognitionCompleteDelegate_Params;
	memset(&ClearRecognitionCompleteDelegate_Params, 0, sizeof(ClearRecognitionCompleteDelegate_Params));
	ClearRecognitionCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&ClearRecognitionCompleteDelegate_Params.RecognitionDelegate, &RecognitionDelegate, sizeof(RecognitionDelegate));

	this->ProcessEvent(uFnClearRecognitionCompleteDelegate, &ClearRecognitionCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.AddRecognitionCompleteDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FScriptDelegate         RecognitionDelegate            (CPF_Parm | CPF_NeedCtorLink)

void UOnlineVoiceInterfaceEOS::AddRecognitionCompleteDelegate(uint8_t LocalUserNum, const struct FScriptDelegate& RecognitionDelegate)
{
	static UFunction* uFnAddRecognitionCompleteDelegate = nullptr;

	if (!uFnAddRecognitionCompleteDelegate)
	{
		uFnAddRecognitionCompleteDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.AddRecognitionCompleteDelegate");
	}

	UOnlineVoiceInterfaceEOS_execAddRecognitionCompleteDelegate_Params AddRecognitionCompleteDelegate_Params;
	memset(&AddRecognitionCompleteDelegate_Params, 0, sizeof(AddRecognitionCompleteDelegate_Params));
	AddRecognitionCompleteDelegate_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&AddRecognitionCompleteDelegate_Params.RecognitionDelegate, &RecognitionDelegate, sizeof(RecognitionDelegate));

	this->ProcessEvent(uFnAddRecognitionCompleteDelegate, &AddRecognitionCompleteDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.GetRecognitionResults
// [0x00420001] (FUNC_Final | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// class TArray<struct FSpeechRecognizedWord> Words                          (CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineVoiceInterfaceEOS::GetRecognitionResults(uint8_t LocalUserNum, class TArray<struct FSpeechRecognizedWord>& outWords)
{
	static UFunction* uFnGetRecognitionResults = nullptr;

	if (!uFnGetRecognitionResults)
	{
		uFnGetRecognitionResults = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.GetRecognitionResults");
	}

	UOnlineVoiceInterfaceEOS_execGetRecognitionResults_Params GetRecognitionResults_Params;
	memset(&GetRecognitionResults_Params, 0, sizeof(GetRecognitionResults_Params));
	GetRecognitionResults_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&GetRecognitionResults_Params.Words, &outWords, sizeof(outWords));

	this->ProcessEvent(uFnGetRecognitionResults, &GetRecognitionResults_Params, nullptr);

	memcpy(&outWords, &GetRecognitionResults_Params.Words, sizeof(GetRecognitionResults_Params.Words));

	return GetRecognitionResults_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.StopSpeechRecognition
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineVoiceInterfaceEOS::StopSpeechRecognition(uint8_t LocalUserNum)
{
	static UFunction* uFnStopSpeechRecognition = nullptr;

	if (!uFnStopSpeechRecognition)
	{
		uFnStopSpeechRecognition = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.StopSpeechRecognition");
	}

	UOnlineVoiceInterfaceEOS_execStopSpeechRecognition_Params StopSpeechRecognition_Params;
	memset(&StopSpeechRecognition_Params, 0, sizeof(StopSpeechRecognition_Params));
	StopSpeechRecognition_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnStopSpeechRecognition, &StopSpeechRecognition_Params, nullptr);

	return StopSpeechRecognition_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.StartSpeechRecognition
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineVoiceInterfaceEOS::StartSpeechRecognition(uint8_t LocalUserNum)
{
	static UFunction* uFnStartSpeechRecognition = nullptr;

	if (!uFnStartSpeechRecognition)
	{
		uFnStartSpeechRecognition = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.StartSpeechRecognition");
	}

	UOnlineVoiceInterfaceEOS_execStartSpeechRecognition_Params StartSpeechRecognition_Params;
	memset(&StartSpeechRecognition_Params, 0, sizeof(StartSpeechRecognition_Params));
	StartSpeechRecognition_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnStartSpeechRecognition, &StartSpeechRecognition_Params, nullptr);

	return StartSpeechRecognition_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.StopNetworkedVoice
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlineVoiceInterfaceEOS::StopNetworkedVoice(uint8_t LocalUserNum)
{
	static UFunction* uFnStopNetworkedVoice = nullptr;

	if (!uFnStopNetworkedVoice)
	{
		uFnStopNetworkedVoice = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.StopNetworkedVoice");
	}

	UOnlineVoiceInterfaceEOS_execStopNetworkedVoice_Params StopNetworkedVoice_Params;
	memset(&StopNetworkedVoice_Params, 0, sizeof(StopNetworkedVoice_Params));
	StopNetworkedVoice_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnStopNetworkedVoice, &StopNetworkedVoice_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.StartNetworkedVoice
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlineVoiceInterfaceEOS::StartNetworkedVoice(uint8_t LocalUserNum)
{
	static UFunction* uFnStartNetworkedVoice = nullptr;

	if (!uFnStartNetworkedVoice)
	{
		uFnStartNetworkedVoice = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.StartNetworkedVoice");
	}

	UOnlineVoiceInterfaceEOS_execStartNetworkedVoice_Params StartNetworkedVoice_Params;
	memset(&StartNetworkedVoice_Params, 0, sizeof(StartNetworkedVoice_Params));
	StartNetworkedVoice_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnStartNetworkedVoice, &StartNetworkedVoice_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.ClearPlayerTalkingDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         TalkerDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineVoiceInterfaceEOS::ClearPlayerTalkingDelegate(const struct FScriptDelegate& TalkerDelegate)
{
	static UFunction* uFnClearPlayerTalkingDelegate = nullptr;

	if (!uFnClearPlayerTalkingDelegate)
	{
		uFnClearPlayerTalkingDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.ClearPlayerTalkingDelegate");
	}

	UOnlineVoiceInterfaceEOS_execClearPlayerTalkingDelegate_Params ClearPlayerTalkingDelegate_Params;
	memset(&ClearPlayerTalkingDelegate_Params, 0, sizeof(ClearPlayerTalkingDelegate_Params));
	memcpy(&ClearPlayerTalkingDelegate_Params.TalkerDelegate, &TalkerDelegate, sizeof(TalkerDelegate));

	this->ProcessEvent(uFnClearPlayerTalkingDelegate, &ClearPlayerTalkingDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.AddPlayerTalkingDelegate
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// struct FScriptDelegate         TalkerDelegate                 (CPF_Parm | CPF_NeedCtorLink)

void UOnlineVoiceInterfaceEOS::AddPlayerTalkingDelegate(const struct FScriptDelegate& TalkerDelegate)
{
	static UFunction* uFnAddPlayerTalkingDelegate = nullptr;

	if (!uFnAddPlayerTalkingDelegate)
	{
		uFnAddPlayerTalkingDelegate = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.AddPlayerTalkingDelegate");
	}

	UOnlineVoiceInterfaceEOS_execAddPlayerTalkingDelegate_Params AddPlayerTalkingDelegate_Params;
	memset(&AddPlayerTalkingDelegate_Params, 0, sizeof(AddPlayerTalkingDelegate_Params));
	memcpy(&AddPlayerTalkingDelegate_Params.TalkerDelegate, &TalkerDelegate, sizeof(TalkerDelegate));

	this->ProcessEvent(uFnAddPlayerTalkingDelegate, &AddPlayerTalkingDelegate_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.UnmuteRemoteTalker
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bIsSystemWide                  (CPF_OptionalParm | CPF_Parm)

bool UOnlineVoiceInterfaceEOS::UnmuteRemoteTalker(uint8_t LocalUserNum, const struct FUniqueNetId& PlayerID, bool optionalBIsSystemWide)
{
	static UFunction* uFnUnmuteRemoteTalker = nullptr;

	if (!uFnUnmuteRemoteTalker)
	{
		uFnUnmuteRemoteTalker = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.UnmuteRemoteTalker");
	}

	UOnlineVoiceInterfaceEOS_execUnmuteRemoteTalker_Params UnmuteRemoteTalker_Params;
	memset(&UnmuteRemoteTalker_Params, 0, sizeof(UnmuteRemoteTalker_Params));
	UnmuteRemoteTalker_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&UnmuteRemoteTalker_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	UnmuteRemoteTalker_Params.bIsSystemWide = optionalBIsSystemWide;

	this->ProcessEvent(uFnUnmuteRemoteTalker, &UnmuteRemoteTalker_Params, nullptr);

	return UnmuteRemoteTalker_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.MuteRemoteTalker
// [0x00024001] (FUNC_Final | FUNC_OptionalParm | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bIsSystemWide                  (CPF_OptionalParm | CPF_Parm)

bool UOnlineVoiceInterfaceEOS::MuteRemoteTalker(uint8_t LocalUserNum, const struct FUniqueNetId& PlayerID, bool optionalBIsSystemWide)
{
	static UFunction* uFnMuteRemoteTalker = nullptr;

	if (!uFnMuteRemoteTalker)
	{
		uFnMuteRemoteTalker = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.MuteRemoteTalker");
	}

	UOnlineVoiceInterfaceEOS_execMuteRemoteTalker_Params MuteRemoteTalker_Params;
	memset(&MuteRemoteTalker_Params, 0, sizeof(MuteRemoteTalker_Params));
	MuteRemoteTalker_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&MuteRemoteTalker_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	MuteRemoteTalker_Params.bIsSystemWide = optionalBIsSystemWide;

	this->ProcessEvent(uFnMuteRemoteTalker, &MuteRemoteTalker_Params, nullptr);

	return MuteRemoteTalker_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.SetRemoteTalkerPriority
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)
// int32_t                        Priority                       (CPF_Parm)

bool UOnlineVoiceInterfaceEOS::SetRemoteTalkerPriority(uint8_t LocalUserNum, const struct FUniqueNetId& PlayerID, int32_t Priority)
{
	static UFunction* uFnSetRemoteTalkerPriority = nullptr;

	if (!uFnSetRemoteTalkerPriority)
	{
		uFnSetRemoteTalkerPriority = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.SetRemoteTalkerPriority");
	}

	UOnlineVoiceInterfaceEOS_execSetRemoteTalkerPriority_Params SetRemoteTalkerPriority_Params;
	memset(&SetRemoteTalkerPriority_Params, 0, sizeof(SetRemoteTalkerPriority_Params));
	SetRemoteTalkerPriority_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);
	memcpy(&SetRemoteTalkerPriority_Params.PlayerID, &PlayerID, sizeof(PlayerID));
	SetRemoteTalkerPriority_Params.Priority = Priority;

	this->ProcessEvent(uFnSetRemoteTalkerPriority, &SetRemoteTalkerPriority_Params, nullptr);

	return SetRemoteTalkerPriority_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.IsHeadsetPresent
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineVoiceInterfaceEOS::IsHeadsetPresent(uint8_t LocalUserNum)
{
	static UFunction* uFnIsHeadsetPresent = nullptr;

	if (!uFnIsHeadsetPresent)
	{
		uFnIsHeadsetPresent = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.IsHeadsetPresent");
	}

	UOnlineVoiceInterfaceEOS_execIsHeadsetPresent_Params IsHeadsetPresent_Params;
	memset(&IsHeadsetPresent_Params, 0, sizeof(IsHeadsetPresent_Params));
	IsHeadsetPresent_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnIsHeadsetPresent, &IsHeadsetPresent_Params, nullptr);

	return IsHeadsetPresent_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.IsRemotePlayerTalking
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineVoiceInterfaceEOS::IsRemotePlayerTalking(const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnIsRemotePlayerTalking = nullptr;

	if (!uFnIsRemotePlayerTalking)
	{
		uFnIsRemotePlayerTalking = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.IsRemotePlayerTalking");
	}

	UOnlineVoiceInterfaceEOS_execIsRemotePlayerTalking_Params IsRemotePlayerTalking_Params;
	memset(&IsRemotePlayerTalking_Params, 0, sizeof(IsRemotePlayerTalking_Params));
	memcpy(&IsRemotePlayerTalking_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	this->ProcessEvent(uFnIsRemotePlayerTalking, &IsRemotePlayerTalking_Params, nullptr);

	return IsRemotePlayerTalking_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.IsLocalPlayerTalking
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineVoiceInterfaceEOS::IsLocalPlayerTalking(uint8_t LocalUserNum)
{
	static UFunction* uFnIsLocalPlayerTalking = nullptr;

	if (!uFnIsLocalPlayerTalking)
	{
		uFnIsLocalPlayerTalking = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.IsLocalPlayerTalking");
	}

	UOnlineVoiceInterfaceEOS_execIsLocalPlayerTalking_Params IsLocalPlayerTalking_Params;
	memset(&IsLocalPlayerTalking_Params, 0, sizeof(IsLocalPlayerTalking_Params));
	IsLocalPlayerTalking_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnIsLocalPlayerTalking, &IsLocalPlayerTalking_Params, nullptr);

	return IsLocalPlayerTalking_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.UnregisterRemoteTalker
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineVoiceInterfaceEOS::UnregisterRemoteTalker(const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnUnregisterRemoteTalker = nullptr;

	if (!uFnUnregisterRemoteTalker)
	{
		uFnUnregisterRemoteTalker = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.UnregisterRemoteTalker");
	}

	UOnlineVoiceInterfaceEOS_execUnregisterRemoteTalker_Params UnregisterRemoteTalker_Params;
	memset(&UnregisterRemoteTalker_Params, 0, sizeof(UnregisterRemoteTalker_Params));
	memcpy(&UnregisterRemoteTalker_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	this->ProcessEvent(uFnUnregisterRemoteTalker, &UnregisterRemoteTalker_Params, nullptr);

	return UnregisterRemoteTalker_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.RegisterRemoteTalker
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// struct FUniqueNetId            PlayerID                       (CPF_Parm | CPF_NeedCtorLink)

bool UOnlineVoiceInterfaceEOS::RegisterRemoteTalker(const struct FUniqueNetId& PlayerID)
{
	static UFunction* uFnRegisterRemoteTalker = nullptr;

	if (!uFnRegisterRemoteTalker)
	{
		uFnRegisterRemoteTalker = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.RegisterRemoteTalker");
	}

	UOnlineVoiceInterfaceEOS_execRegisterRemoteTalker_Params RegisterRemoteTalker_Params;
	memset(&RegisterRemoteTalker_Params, 0, sizeof(RegisterRemoteTalker_Params));
	memcpy(&RegisterRemoteTalker_Params.PlayerID, &PlayerID, sizeof(PlayerID));

	this->ProcessEvent(uFnRegisterRemoteTalker, &RegisterRemoteTalker_Params, nullptr);

	return RegisterRemoteTalker_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.UnregisterLocalTalker
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineVoiceInterfaceEOS::UnregisterLocalTalker(uint8_t LocalUserNum)
{
	static UFunction* uFnUnregisterLocalTalker = nullptr;

	if (!uFnUnregisterLocalTalker)
	{
		uFnUnregisterLocalTalker = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.UnregisterLocalTalker");
	}

	UOnlineVoiceInterfaceEOS_execUnregisterLocalTalker_Params UnregisterLocalTalker_Params;
	memset(&UnregisterLocalTalker_Params, 0, sizeof(UnregisterLocalTalker_Params));
	UnregisterLocalTalker_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnUnregisterLocalTalker, &UnregisterLocalTalker_Params, nullptr);

	return UnregisterLocalTalker_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.RegisterLocalTalker
// [0x00020001] (FUNC_Final | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// uint8_t                        LocalUserNum                   (CPF_Parm)

bool UOnlineVoiceInterfaceEOS::RegisterLocalTalker(uint8_t LocalUserNum)
{
	static UFunction* uFnRegisterLocalTalker = nullptr;

	if (!uFnRegisterLocalTalker)
	{
		uFnRegisterLocalTalker = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.RegisterLocalTalker");
	}

	UOnlineVoiceInterfaceEOS_execRegisterLocalTalker_Params RegisterLocalTalker_Params;
	memset(&RegisterLocalTalker_Params, 0, sizeof(RegisterLocalTalker_Params));
	RegisterLocalTalker_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	this->ProcessEvent(uFnRegisterLocalTalker, &RegisterLocalTalker_Params, nullptr);

	return RegisterLocalTalker_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.OnRecognitionComplete
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:

void UOnlineVoiceInterfaceEOS::OnRecognitionComplete()
{
	static UFunction* uFnOnRecognitionComplete = nullptr;

	if (!uFnOnRecognitionComplete)
	{
		uFnOnRecognitionComplete = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.OnRecognitionComplete");
	}

	UOnlineVoiceInterfaceEOS_execOnRecognitionComplete_Params OnRecognitionComplete_Params;
	memset(&OnRecognitionComplete_Params, 0, sizeof(OnRecognitionComplete_Params));

	this->ProcessEvent(uFnOnRecognitionComplete, &OnRecognitionComplete_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.OnPlayerTalkingStateChange
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// struct FUniqueNetId            Player                         (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bIsTalking                     (CPF_Parm)

void UOnlineVoiceInterfaceEOS::OnPlayerTalkingStateChange(const struct FUniqueNetId& Player, bool bIsTalking)
{
	static UFunction* uFnOnPlayerTalkingStateChange = nullptr;

	if (!uFnOnPlayerTalkingStateChange)
	{
		uFnOnPlayerTalkingStateChange = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.OnPlayerTalkingStateChange");
	}

	UOnlineVoiceInterfaceEOS_execOnPlayerTalkingStateChange_Params OnPlayerTalkingStateChange_Params;
	memset(&OnPlayerTalkingStateChange_Params, 0, sizeof(OnPlayerTalkingStateChange_Params));
	memcpy(&OnPlayerTalkingStateChange_Params.Player, &Player, sizeof(Player));
	OnPlayerTalkingStateChange_Params.bIsTalking = bIsTalking;

	this->ProcessEvent(uFnOnPlayerTalkingStateChange, &OnPlayerTalkingStateChange_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.StopRecording
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  EpicAccountId                  (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineVoiceInterfaceEOS::StopRecording(class FString& outEpicAccountId)
{
	static UFunction* uFnStopRecording = nullptr;

	if (!uFnStopRecording)
	{
		uFnStopRecording = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.StopRecording");
	}

	UOnlineVoiceInterfaceEOS_execStopRecording_Params StopRecording_Params;
	memset(&StopRecording_Params, 0, sizeof(StopRecording_Params));
	memcpy(&StopRecording_Params.EpicAccountId, &outEpicAccountId, sizeof(outEpicAccountId));

	uFnStopRecording->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnStopRecording, &StopRecording_Params, nullptr);
	uFnStopRecording->FunctionFlags |= 0x400;

	memcpy(&outEpicAccountId, &StopRecording_Params.EpicAccountId, sizeof(StopRecording_Params.EpicAccountId));
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.StartRecording
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  EpicAccountId                  (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class FString                  RoomName                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineVoiceInterfaceEOS::StartRecording(class FString& outEpicAccountId, class FString& outRoomName)
{
	static UFunction* uFnStartRecording = nullptr;

	if (!uFnStartRecording)
	{
		uFnStartRecording = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.StartRecording");
	}

	UOnlineVoiceInterfaceEOS_execStartRecording_Params StartRecording_Params;
	memset(&StartRecording_Params, 0, sizeof(StartRecording_Params));
	memcpy(&StartRecording_Params.EpicAccountId, &outEpicAccountId, sizeof(outEpicAccountId));
	memcpy(&StartRecording_Params.RoomName, &outRoomName, sizeof(outRoomName));

	uFnStartRecording->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnStartRecording, &StartRecording_Params, nullptr);
	uFnStartRecording->FunctionFlags |= 0x400;

	memcpy(&outEpicAccountId, &StartRecording_Params.EpicAccountId, sizeof(StartRecording_Params.EpicAccountId));
	memcpy(&outRoomName, &StartRecording_Params.RoomName, sizeof(StartRecording_Params.RoomName));
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.HasPlayerRespondedToVoiceAgreement
// [0x00420003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  LocalEpicAccountId             (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineVoiceInterfaceEOS::HasPlayerRespondedToVoiceAgreement(class FString& outLocalEpicAccountId)
{
	static UFunction* uFnHasPlayerRespondedToVoiceAgreement = nullptr;

	if (!uFnHasPlayerRespondedToVoiceAgreement)
	{
		uFnHasPlayerRespondedToVoiceAgreement = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.HasPlayerRespondedToVoiceAgreement");
	}

	UOnlineVoiceInterfaceEOS_execHasPlayerRespondedToVoiceAgreement_Params HasPlayerRespondedToVoiceAgreement_Params;
	memset(&HasPlayerRespondedToVoiceAgreement_Params, 0, sizeof(HasPlayerRespondedToVoiceAgreement_Params));
	memcpy(&HasPlayerRespondedToVoiceAgreement_Params.LocalEpicAccountId, &outLocalEpicAccountId, sizeof(outLocalEpicAccountId));

	this->ProcessEvent(uFnHasPlayerRespondedToVoiceAgreement, &HasPlayerRespondedToVoiceAgreement_Params, nullptr);

	memcpy(&outLocalEpicAccountId, &HasPlayerRespondedToVoiceAgreement_Params.LocalEpicAccountId, sizeof(HasPlayerRespondedToVoiceAgreement_Params.LocalEpicAccountId));

	return HasPlayerRespondedToVoiceAgreement_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.GetVoiceAgreementStatusForPlayer
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// EPlayerVoiceAgreementStatus    ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  LocalEpicAccountId             (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

EPlayerVoiceAgreementStatus UOnlineVoiceInterfaceEOS::GetVoiceAgreementStatusForPlayer(class FString& outLocalEpicAccountId)
{
	static UFunction* uFnGetVoiceAgreementStatusForPlayer = nullptr;

	if (!uFnGetVoiceAgreementStatusForPlayer)
	{
		uFnGetVoiceAgreementStatusForPlayer = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.GetVoiceAgreementStatusForPlayer");
	}

	UOnlineVoiceInterfaceEOS_execGetVoiceAgreementStatusForPlayer_Params GetVoiceAgreementStatusForPlayer_Params;
	memset(&GetVoiceAgreementStatusForPlayer_Params, 0, sizeof(GetVoiceAgreementStatusForPlayer_Params));
	memcpy(&GetVoiceAgreementStatusForPlayer_Params.LocalEpicAccountId, &outLocalEpicAccountId, sizeof(outLocalEpicAccountId));

	uFnGetVoiceAgreementStatusForPlayer->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetVoiceAgreementStatusForPlayer, &GetVoiceAgreementStatusForPlayer_Params, nullptr);
	uFnGetVoiceAgreementStatusForPlayer->FunctionFlags |= 0x400;

	memcpy(&outLocalEpicAccountId, &GetVoiceAgreementStatusForPlayer_Params.LocalEpicAccountId, sizeof(GetVoiceAgreementStatusForPlayer_Params.LocalEpicAccountId));

	return static_cast<EPlayerVoiceAgreementStatus>(GetVoiceAgreementStatusForPlayer_Params.ReturnValue);
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.HasPlayerAcceptedVoiceAgreement
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  LocalEpicAccountId             (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineVoiceInterfaceEOS::HasPlayerAcceptedVoiceAgreement(class FString& outLocalEpicAccountId)
{
	static UFunction* uFnHasPlayerAcceptedVoiceAgreement = nullptr;

	if (!uFnHasPlayerAcceptedVoiceAgreement)
	{
		uFnHasPlayerAcceptedVoiceAgreement = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.HasPlayerAcceptedVoiceAgreement");
	}

	UOnlineVoiceInterfaceEOS_execHasPlayerAcceptedVoiceAgreement_Params HasPlayerAcceptedVoiceAgreement_Params;
	memset(&HasPlayerAcceptedVoiceAgreement_Params, 0, sizeof(HasPlayerAcceptedVoiceAgreement_Params));
	memcpy(&HasPlayerAcceptedVoiceAgreement_Params.LocalEpicAccountId, &outLocalEpicAccountId, sizeof(outLocalEpicAccountId));

	uFnHasPlayerAcceptedVoiceAgreement->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnHasPlayerAcceptedVoiceAgreement, &HasPlayerAcceptedVoiceAgreement_Params, nullptr);
	uFnHasPlayerAcceptedVoiceAgreement->FunctionFlags |= 0x400;

	memcpy(&outLocalEpicAccountId, &HasPlayerAcceptedVoiceAgreement_Params.LocalEpicAccountId, sizeof(HasPlayerAcceptedVoiceAgreement_Params.LocalEpicAccountId));

	return HasPlayerAcceptedVoiceAgreement_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.CheckAllPlayersAcceptedVoiceModerationAgreement
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)

bool UOnlineVoiceInterfaceEOS::CheckAllPlayersAcceptedVoiceModerationAgreement()
{
	static UFunction* uFnCheckAllPlayersAcceptedVoiceModerationAgreement = nullptr;

	if (!uFnCheckAllPlayersAcceptedVoiceModerationAgreement)
	{
		uFnCheckAllPlayersAcceptedVoiceModerationAgreement = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.CheckAllPlayersAcceptedVoiceModerationAgreement");
	}

	UOnlineVoiceInterfaceEOS_execCheckAllPlayersAcceptedVoiceModerationAgreement_Params CheckAllPlayersAcceptedVoiceModerationAgreement_Params;
	memset(&CheckAllPlayersAcceptedVoiceModerationAgreement_Params, 0, sizeof(CheckAllPlayersAcceptedVoiceModerationAgreement_Params));

	uFnCheckAllPlayersAcceptedVoiceModerationAgreement->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnCheckAllPlayersAcceptedVoiceModerationAgreement, &CheckAllPlayersAcceptedVoiceModerationAgreement_Params, nullptr);
	uFnCheckAllPlayersAcceptedVoiceModerationAgreement->FunctionFlags |= 0x400;

	return CheckAllPlayersAcceptedVoiceModerationAgreement_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.SubscribeToLoginChanges
// [0x00040803] (FUNC_Final | FUNC_Defined | FUNC_Event | FUNC_Private | FUNC_AllFlags)
// Parameter Info:

void UOnlineVoiceInterfaceEOS::eventSubscribeToLoginChanges()
{
	static UFunction* uFnSubscribeToLoginChanges = nullptr;

	if (!uFnSubscribeToLoginChanges)
	{
		uFnSubscribeToLoginChanges = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.SubscribeToLoginChanges");
	}

	UOnlineVoiceInterfaceEOS_eventSubscribeToLoginChanges_Params SubscribeToLoginChanges_Params;
	memset(&SubscribeToLoginChanges_Params, 0, sizeof(SubscribeToLoginChanges_Params));

	this->ProcessEvent(uFnSubscribeToLoginChanges, &SubscribeToLoginChanges_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.OnLogout
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  EpicAccountId                  (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineVoiceInterfaceEOS::OnLogout(class FString& outEpicAccountId)
{
	static UFunction* uFnOnLogout = nullptr;

	if (!uFnOnLogout)
	{
		uFnOnLogout = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.OnLogout");
	}

	UOnlineVoiceInterfaceEOS_execOnLogout_Params OnLogout_Params;
	memset(&OnLogout_Params, 0, sizeof(OnLogout_Params));
	memcpy(&OnLogout_Params.EpicAccountId, &outEpicAccountId, sizeof(outEpicAccountId));

	uFnOnLogout->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnOnLogout, &OnLogout_Params, nullptr);
	uFnOnLogout->FunctionFlags |= 0x400;

	memcpy(&outEpicAccountId, &OnLogout_Params.EpicAccountId, sizeof(OnLogout_Params.EpicAccountId));
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.OnLoginChange
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint8_t                        LocalUserNum                   (CPF_Parm)

void UOnlineVoiceInterfaceEOS::OnLoginChange(uint8_t LocalUserNum)
{
	static UFunction* uFnOnLoginChange = nullptr;

	if (!uFnOnLoginChange)
	{
		uFnOnLoginChange = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.OnLoginChange");
	}

	UOnlineVoiceInterfaceEOS_execOnLoginChange_Params OnLoginChange_Params;
	memset(&OnLoginChange_Params, 0, sizeof(OnLoginChange_Params));
	OnLoginChange_Params.LocalUserNum = static_cast<uint8_t>(LocalUserNum);

	uFnOnLoginChange->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnOnLoginChange, &OnLoginChange_Params, nullptr);
	uFnOnLoginChange->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.SetPlayerBlockStatus
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bBlocked                       (CPF_Const | CPF_Parm)
// class FString                  LocalEpicAccountId             (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class FString                  TargetEpicAccountId            (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class FString                  RoomName                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineVoiceInterfaceEOS::SetPlayerBlockStatus(bool bBlocked, class FString& outLocalEpicAccountId, class FString& outTargetEpicAccountId, class FString& outRoomName)
{
	static UFunction* uFnSetPlayerBlockStatus = nullptr;

	if (!uFnSetPlayerBlockStatus)
	{
		uFnSetPlayerBlockStatus = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.SetPlayerBlockStatus");
	}

	UOnlineVoiceInterfaceEOS_execSetPlayerBlockStatus_Params SetPlayerBlockStatus_Params;
	memset(&SetPlayerBlockStatus_Params, 0, sizeof(SetPlayerBlockStatus_Params));
	SetPlayerBlockStatus_Params.bBlocked = bBlocked;
	memcpy(&SetPlayerBlockStatus_Params.LocalEpicAccountId, &outLocalEpicAccountId, sizeof(outLocalEpicAccountId));
	memcpy(&SetPlayerBlockStatus_Params.TargetEpicAccountId, &outTargetEpicAccountId, sizeof(outTargetEpicAccountId));
	memcpy(&SetPlayerBlockStatus_Params.RoomName, &outRoomName, sizeof(outRoomName));

	uFnSetPlayerBlockStatus->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetPlayerBlockStatus, &SetPlayerBlockStatus_Params, nullptr);
	uFnSetPlayerBlockStatus->FunctionFlags |= 0x400;

	memcpy(&outLocalEpicAccountId, &SetPlayerBlockStatus_Params.LocalEpicAccountId, sizeof(SetPlayerBlockStatus_Params.LocalEpicAccountId));
	memcpy(&outTargetEpicAccountId, &SetPlayerBlockStatus_Params.TargetEpicAccountId, sizeof(SetPlayerBlockStatus_Params.TargetEpicAccountId));
	memcpy(&outRoomName, &SetPlayerBlockStatus_Params.RoomName, sizeof(SetPlayerBlockStatus_Params.RoomName));
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.SetPlayerMuteStatus
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bMuted                         (CPF_Const | CPF_Parm)
// class FString                  LocalEpicAccountId             (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class FString                  TargetEpicAccountId            (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class FString                  RoomName                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineVoiceInterfaceEOS::SetPlayerMuteStatus(bool bMuted, class FString& outLocalEpicAccountId, class FString& outTargetEpicAccountId, class FString& outRoomName)
{
	static UFunction* uFnSetPlayerMuteStatus = nullptr;

	if (!uFnSetPlayerMuteStatus)
	{
		uFnSetPlayerMuteStatus = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.SetPlayerMuteStatus");
	}

	UOnlineVoiceInterfaceEOS_execSetPlayerMuteStatus_Params SetPlayerMuteStatus_Params;
	memset(&SetPlayerMuteStatus_Params, 0, sizeof(SetPlayerMuteStatus_Params));
	SetPlayerMuteStatus_Params.bMuted = bMuted;
	memcpy(&SetPlayerMuteStatus_Params.LocalEpicAccountId, &outLocalEpicAccountId, sizeof(outLocalEpicAccountId));
	memcpy(&SetPlayerMuteStatus_Params.TargetEpicAccountId, &outTargetEpicAccountId, sizeof(outTargetEpicAccountId));
	memcpy(&SetPlayerMuteStatus_Params.RoomName, &outRoomName, sizeof(outRoomName));

	uFnSetPlayerMuteStatus->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetPlayerMuteStatus, &SetPlayerMuteStatus_Params, nullptr);
	uFnSetPlayerMuteStatus->FunctionFlags |= 0x400;

	memcpy(&outLocalEpicAccountId, &SetPlayerMuteStatus_Params.LocalEpicAccountId, sizeof(SetPlayerMuteStatus_Params.LocalEpicAccountId));
	memcpy(&outTargetEpicAccountId, &SetPlayerMuteStatus_Params.TargetEpicAccountId, sizeof(SetPlayerMuteStatus_Params.TargetEpicAccountId));
	memcpy(&outRoomName, &SetPlayerMuteStatus_Params.RoomName, sizeof(SetPlayerMuteStatus_Params.RoomName));
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.GetUserState
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// EPlayerVoiceTransitionState    ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  EpicAccountId                  (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

EPlayerVoiceTransitionState UOnlineVoiceInterfaceEOS::GetUserState(class FString& outEpicAccountId)
{
	static UFunction* uFnGetUserState = nullptr;

	if (!uFnGetUserState)
	{
		uFnGetUserState = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.GetUserState");
	}

	UOnlineVoiceInterfaceEOS_execGetUserState_Params GetUserState_Params;
	memset(&GetUserState_Params, 0, sizeof(GetUserState_Params));
	memcpy(&GetUserState_Params.EpicAccountId, &outEpicAccountId, sizeof(outEpicAccountId));

	uFnGetUserState->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetUserState, &GetUserState_Params, nullptr);
	uFnGetUserState->FunctionFlags |= 0x400;

	memcpy(&outEpicAccountId, &GetUserState_Params.EpicAccountId, sizeof(GetUserState_Params.EpicAccountId));

	return static_cast<EPlayerVoiceTransitionState>(GetUserState_Params.ReturnValue);
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.GetCurrentRoomNameForUser
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// class FString                  ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink)
// class FString                  EpicAccountId                  (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

class FString UOnlineVoiceInterfaceEOS::GetCurrentRoomNameForUser(class FString& outEpicAccountId)
{
	static UFunction* uFnGetCurrentRoomNameForUser = nullptr;

	if (!uFnGetCurrentRoomNameForUser)
	{
		uFnGetCurrentRoomNameForUser = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.GetCurrentRoomNameForUser");
	}

	UOnlineVoiceInterfaceEOS_execGetCurrentRoomNameForUser_Params GetCurrentRoomNameForUser_Params;
	memset(&GetCurrentRoomNameForUser_Params, 0, sizeof(GetCurrentRoomNameForUser_Params));
	memcpy(&GetCurrentRoomNameForUser_Params.EpicAccountId, &outEpicAccountId, sizeof(outEpicAccountId));

	uFnGetCurrentRoomNameForUser->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnGetCurrentRoomNameForUser, &GetCurrentRoomNameForUser_Params, nullptr);
	uFnGetCurrentRoomNameForUser->FunctionFlags |= 0x400;

	memcpy(&outEpicAccountId, &GetCurrentRoomNameForUser_Params.EpicAccountId, sizeof(GetCurrentRoomNameForUser_Params.EpicAccountId));

	return GetCurrentRoomNameForUser_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.LeaveVoiceRoom
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  EpicAccountId                  (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class FString                  RoomName                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineVoiceInterfaceEOS::LeaveVoiceRoom(class FString& outEpicAccountId, class FString& outRoomName)
{
	static UFunction* uFnLeaveVoiceRoom = nullptr;

	if (!uFnLeaveVoiceRoom)
	{
		uFnLeaveVoiceRoom = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.LeaveVoiceRoom");
	}

	UOnlineVoiceInterfaceEOS_execLeaveVoiceRoom_Params LeaveVoiceRoom_Params;
	memset(&LeaveVoiceRoom_Params, 0, sizeof(LeaveVoiceRoom_Params));
	memcpy(&LeaveVoiceRoom_Params.EpicAccountId, &outEpicAccountId, sizeof(outEpicAccountId));
	memcpy(&LeaveVoiceRoom_Params.RoomName, &outRoomName, sizeof(outRoomName));

	uFnLeaveVoiceRoom->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnLeaveVoiceRoom, &LeaveVoiceRoom_Params, nullptr);
	uFnLeaveVoiceRoom->FunctionFlags |= 0x400;

	memcpy(&outEpicAccountId, &LeaveVoiceRoom_Params.EpicAccountId, sizeof(LeaveVoiceRoom_Params.EpicAccountId));
	memcpy(&outRoomName, &LeaveVoiceRoom_Params.RoomName, sizeof(LeaveVoiceRoom_Params.RoomName));

	return LeaveVoiceRoom_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.JoinVoiceRoom
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// class FString                  EpicAccountId                  (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class FString                  RoomName                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class FString                  ClientBaseUrl                  (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class FString                  JoinToken                      (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineVoiceInterfaceEOS::JoinVoiceRoom(class FString& outEpicAccountId, class FString& outRoomName, class FString& outClientBaseUrl, class FString& outJoinToken)
{
	static UFunction* uFnJoinVoiceRoom = nullptr;

	if (!uFnJoinVoiceRoom)
	{
		uFnJoinVoiceRoom = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.JoinVoiceRoom");
	}

	UOnlineVoiceInterfaceEOS_execJoinVoiceRoom_Params JoinVoiceRoom_Params;
	memset(&JoinVoiceRoom_Params, 0, sizeof(JoinVoiceRoom_Params));
	memcpy(&JoinVoiceRoom_Params.EpicAccountId, &outEpicAccountId, sizeof(outEpicAccountId));
	memcpy(&JoinVoiceRoom_Params.RoomName, &outRoomName, sizeof(outRoomName));
	memcpy(&JoinVoiceRoom_Params.ClientBaseUrl, &outClientBaseUrl, sizeof(outClientBaseUrl));
	memcpy(&JoinVoiceRoom_Params.JoinToken, &outJoinToken, sizeof(outJoinToken));

	uFnJoinVoiceRoom->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnJoinVoiceRoom, &JoinVoiceRoom_Params, nullptr);
	uFnJoinVoiceRoom->FunctionFlags |= 0x400;

	memcpy(&outEpicAccountId, &JoinVoiceRoom_Params.EpicAccountId, sizeof(JoinVoiceRoom_Params.EpicAccountId));
	memcpy(&outRoomName, &JoinVoiceRoom_Params.RoomName, sizeof(JoinVoiceRoom_Params.RoomName));
	memcpy(&outClientBaseUrl, &JoinVoiceRoom_Params.ClientBaseUrl, sizeof(JoinVoiceRoom_Params.ClientBaseUrl));
	memcpy(&outJoinToken, &JoinVoiceRoom_Params.JoinToken, sizeof(JoinVoiceRoom_Params.JoinToken));

	return JoinVoiceRoom_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.SetAudioOutputDevice
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// float                          OutputVolume                   (CPF_Parm)
// class FString                  EpicAccountId                  (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class FString                  DeviceID                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineVoiceInterfaceEOS::SetAudioOutputDevice(float OutputVolume, class FString& outEpicAccountId, class FString& outDeviceID)
{
	static UFunction* uFnSetAudioOutputDevice = nullptr;

	if (!uFnSetAudioOutputDevice)
	{
		uFnSetAudioOutputDevice = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.SetAudioOutputDevice");
	}

	UOnlineVoiceInterfaceEOS_execSetAudioOutputDevice_Params SetAudioOutputDevice_Params;
	memset(&SetAudioOutputDevice_Params, 0, sizeof(SetAudioOutputDevice_Params));
	SetAudioOutputDevice_Params.OutputVolume = OutputVolume;
	memcpy(&SetAudioOutputDevice_Params.EpicAccountId, &outEpicAccountId, sizeof(outEpicAccountId));
	memcpy(&SetAudioOutputDevice_Params.DeviceID, &outDeviceID, sizeof(outDeviceID));

	uFnSetAudioOutputDevice->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetAudioOutputDevice, &SetAudioOutputDevice_Params, nullptr);
	uFnSetAudioOutputDevice->FunctionFlags |= 0x400;

	memcpy(&outEpicAccountId, &SetAudioOutputDevice_Params.EpicAccountId, sizeof(SetAudioOutputDevice_Params.EpicAccountId));
	memcpy(&outDeviceID, &SetAudioOutputDevice_Params.DeviceID, sizeof(SetAudioOutputDevice_Params.DeviceID));

	return SetAudioOutputDevice_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.SetAudioInputDevice
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// bool                           ReturnValue                    (CPF_Parm | CPF_OutParm | CPF_ReturnParm)
// float                          InputVolume                    (CPF_Parm)
// class FString                  EpicAccountId                  (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)
// class FString                  DeviceID                       (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

bool UOnlineVoiceInterfaceEOS::SetAudioInputDevice(float InputVolume, class FString& outEpicAccountId, class FString& outDeviceID)
{
	static UFunction* uFnSetAudioInputDevice = nullptr;

	if (!uFnSetAudioInputDevice)
	{
		uFnSetAudioInputDevice = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.SetAudioInputDevice");
	}

	UOnlineVoiceInterfaceEOS_execSetAudioInputDevice_Params SetAudioInputDevice_Params;
	memset(&SetAudioInputDevice_Params, 0, sizeof(SetAudioInputDevice_Params));
	SetAudioInputDevice_Params.InputVolume = InputVolume;
	memcpy(&SetAudioInputDevice_Params.EpicAccountId, &outEpicAccountId, sizeof(outEpicAccountId));
	memcpy(&SetAudioInputDevice_Params.DeviceID, &outDeviceID, sizeof(outDeviceID));

	uFnSetAudioInputDevice->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetAudioInputDevice, &SetAudioInputDevice_Params, nullptr);
	uFnSetAudioInputDevice->FunctionFlags |= 0x400;

	memcpy(&outEpicAccountId, &SetAudioInputDevice_Params.EpicAccountId, sizeof(SetAudioInputDevice_Params.EpicAccountId));
	memcpy(&outDeviceID, &SetAudioInputDevice_Params.DeviceID, sizeof(SetAudioInputDevice_Params.DeviceID));

	return SetAudioInputDevice_Params.ReturnValue;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.SetLocalPlayerRegisteredStatus
// [0x00420401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_HasOutParms | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bRegister                      (CPF_Const | CPF_Parm)
// class FString                  PlatformId                     (CPF_Const | CPF_Parm | CPF_OutParm | CPF_NeedCtorLink)

void UOnlineVoiceInterfaceEOS::SetLocalPlayerRegisteredStatus(bool bRegister, class FString& outPlatformId)
{
	static UFunction* uFnSetLocalPlayerRegisteredStatus = nullptr;

	if (!uFnSetLocalPlayerRegisteredStatus)
	{
		uFnSetLocalPlayerRegisteredStatus = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.SetLocalPlayerRegisteredStatus");
	}

	UOnlineVoiceInterfaceEOS_execSetLocalPlayerRegisteredStatus_Params SetLocalPlayerRegisteredStatus_Params;
	memset(&SetLocalPlayerRegisteredStatus_Params, 0, sizeof(SetLocalPlayerRegisteredStatus_Params));
	SetLocalPlayerRegisteredStatus_Params.bRegister = bRegister;
	memcpy(&SetLocalPlayerRegisteredStatus_Params.PlatformId, &outPlatformId, sizeof(outPlatformId));

	uFnSetLocalPlayerRegisteredStatus->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnSetLocalPlayerRegisteredStatus, &SetLocalPlayerRegisteredStatus_Params, nullptr);
	uFnSetLocalPlayerRegisteredStatus->FunctionFlags |= 0x400;

	memcpy(&outPlatformId, &SetLocalPlayerRegisteredStatus_Params.PlatformId, sizeof(SetLocalPlayerRegisteredStatus_Params.PlatformId));
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.OnQueryOutputDevicesFinished
// [0x00040401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_AllFlags)
// Parameter Info:

void UOnlineVoiceInterfaceEOS::OnQueryOutputDevicesFinished()
{
	static UFunction* uFnOnQueryOutputDevicesFinished = nullptr;

	if (!uFnOnQueryOutputDevicesFinished)
	{
		uFnOnQueryOutputDevicesFinished = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.OnQueryOutputDevicesFinished");
	}

	UOnlineVoiceInterfaceEOS_execOnQueryOutputDevicesFinished_Params OnQueryOutputDevicesFinished_Params;
	memset(&OnQueryOutputDevicesFinished_Params, 0, sizeof(OnQueryOutputDevicesFinished_Params));

	uFnOnQueryOutputDevicesFinished->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnOnQueryOutputDevicesFinished, &OnQueryOutputDevicesFinished_Params, nullptr);
	uFnOnQueryOutputDevicesFinished->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.OnQueryInputDevicesFinished
// [0x00040401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_AllFlags)
// Parameter Info:

void UOnlineVoiceInterfaceEOS::OnQueryInputDevicesFinished()
{
	static UFunction* uFnOnQueryInputDevicesFinished = nullptr;

	if (!uFnOnQueryInputDevicesFinished)
	{
		uFnOnQueryInputDevicesFinished = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.OnQueryInputDevicesFinished");
	}

	UOnlineVoiceInterfaceEOS_execOnQueryInputDevicesFinished_Params OnQueryInputDevicesFinished_Params;
	memset(&OnQueryInputDevicesFinished_Params, 0, sizeof(OnQueryInputDevicesFinished_Params));

	uFnOnQueryInputDevicesFinished->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnOnQueryInputDevicesFinished, &OnQueryInputDevicesFinished_Params, nullptr);
	uFnOnQueryInputDevicesFinished->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.CacheOutputAudioDevices
// [0x00040401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_AllFlags)
// Parameter Info:

void UOnlineVoiceInterfaceEOS::CacheOutputAudioDevices()
{
	static UFunction* uFnCacheOutputAudioDevices = nullptr;

	if (!uFnCacheOutputAudioDevices)
	{
		uFnCacheOutputAudioDevices = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.CacheOutputAudioDevices");
	}

	UOnlineVoiceInterfaceEOS_execCacheOutputAudioDevices_Params CacheOutputAudioDevices_Params;
	memset(&CacheOutputAudioDevices_Params, 0, sizeof(CacheOutputAudioDevices_Params));

	uFnCacheOutputAudioDevices->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnCacheOutputAudioDevices, &CacheOutputAudioDevices_Params, nullptr);
	uFnCacheOutputAudioDevices->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.CacheInputAudioDevices
// [0x00040401] (FUNC_Final | FUNC_Native | FUNC_Private | FUNC_AllFlags)
// Parameter Info:

void UOnlineVoiceInterfaceEOS::CacheInputAudioDevices()
{
	static UFunction* uFnCacheInputAudioDevices = nullptr;

	if (!uFnCacheInputAudioDevices)
	{
		uFnCacheInputAudioDevices = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.CacheInputAudioDevices");
	}

	UOnlineVoiceInterfaceEOS_execCacheInputAudioDevices_Params CacheInputAudioDevices_Params;
	memset(&CacheInputAudioDevices_Params, 0, sizeof(CacheInputAudioDevices_Params));

	uFnCacheInputAudioDevices->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnCacheInputAudioDevices, &CacheInputAudioDevices_Params, nullptr);
	uFnCacheInputAudioDevices->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.Init
// [0x00020401] (FUNC_Final | FUNC_Native | FUNC_Public | FUNC_AllFlags)
// Parameter Info:

void UOnlineVoiceInterfaceEOS::Init()
{
	static UFunction* uFnInit = nullptr;

	if (!uFnInit)
	{
		uFnInit = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.Init");
	}

	UOnlineVoiceInterfaceEOS_execInit_Params Init_Params;
	memset(&Init_Params, 0, sizeof(Init_Params));

	uFnInit->FunctionFlags &= ~0x400;
	this->ProcessEvent(uFnInit, &Init_Params, nullptr);
	uFnInit->FunctionFlags |= 0x400;
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.EventVoiceRecordingStatusChanged
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bRecording                     (CPF_Parm)

void UOnlineVoiceInterfaceEOS::EventVoiceRecordingStatusChanged(bool bRecording)
{
	static UFunction* uFnEventVoiceRecordingStatusChanged = nullptr;

	if (!uFnEventVoiceRecordingStatusChanged)
	{
		uFnEventVoiceRecordingStatusChanged = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.EventVoiceRecordingStatusChanged");
	}

	UOnlineVoiceInterfaceEOS_execEventVoiceRecordingStatusChanged_Params EventVoiceRecordingStatusChanged_Params;
	memset(&EventVoiceRecordingStatusChanged_Params, 0, sizeof(EventVoiceRecordingStatusChanged_Params));
	EventVoiceRecordingStatusChanged_Params.bRecording = bRecording;

	this->ProcessEvent(uFnEventVoiceRecordingStatusChanged, &EventVoiceRecordingStatusChanged_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.EventPlayerVoiceAgreementStatusChanged
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  EpicAccountId                  (CPF_Parm | CPF_NeedCtorLink)
// uint32_t                       bAccepted                      (CPF_Parm)
// uint32_t                       bNewAgreement                  (CPF_Parm)

void UOnlineVoiceInterfaceEOS::EventPlayerVoiceAgreementStatusChanged(const class FString& EpicAccountId, bool bAccepted, bool bNewAgreement)
{
	static UFunction* uFnEventPlayerVoiceAgreementStatusChanged = nullptr;

	if (!uFnEventPlayerVoiceAgreementStatusChanged)
	{
		uFnEventPlayerVoiceAgreementStatusChanged = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.EventPlayerVoiceAgreementStatusChanged");
	}

	UOnlineVoiceInterfaceEOS_execEventPlayerVoiceAgreementStatusChanged_Params EventPlayerVoiceAgreementStatusChanged_Params;
	memset(&EventPlayerVoiceAgreementStatusChanged_Params, 0, sizeof(EventPlayerVoiceAgreementStatusChanged_Params));
	memcpy(&EventPlayerVoiceAgreementStatusChanged_Params.EpicAccountId, &EpicAccountId, sizeof(EpicAccountId));
	EventPlayerVoiceAgreementStatusChanged_Params.bAccepted = bAccepted;
	EventPlayerVoiceAgreementStatusChanged_Params.bNewAgreement = bNewAgreement;

	this->ProcessEvent(uFnEventPlayerVoiceAgreementStatusChanged, &EventPlayerVoiceAgreementStatusChanged_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.EventPlayerStatusChanged
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  EpicAccountId                  (CPF_Parm | CPF_NeedCtorLink)
// class FString                  RoomName                       (CPF_Parm | CPF_NeedCtorLink)
// struct FVoiceRoomMemberStatus  MemberStatus                   (CPF_Parm)

void UOnlineVoiceInterfaceEOS::EventPlayerStatusChanged(const class FString& EpicAccountId, const class FString& RoomName, const struct FVoiceRoomMemberStatus& MemberStatus)
{
	static UFunction* uFnEventPlayerStatusChanged = nullptr;

	if (!uFnEventPlayerStatusChanged)
	{
		uFnEventPlayerStatusChanged = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.EventPlayerStatusChanged");
	}

	UOnlineVoiceInterfaceEOS_execEventPlayerStatusChanged_Params EventPlayerStatusChanged_Params;
	memset(&EventPlayerStatusChanged_Params, 0, sizeof(EventPlayerStatusChanged_Params));
	memcpy(&EventPlayerStatusChanged_Params.EpicAccountId, &EpicAccountId, sizeof(EpicAccountId));
	memcpy(&EventPlayerStatusChanged_Params.RoomName, &RoomName, sizeof(RoomName));
	memcpy(&EventPlayerStatusChanged_Params.MemberStatus, &MemberStatus, sizeof(MemberStatus));

	this->ProcessEvent(uFnEventPlayerStatusChanged, &EventPlayerStatusChanged_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.EventPlayerLeftVoiceRoom
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  EpicAccountId                  (CPF_Parm | CPF_NeedCtorLink)
// class FString                  RoomName                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineVoiceInterfaceEOS::EventPlayerLeftVoiceRoom(const class FString& EpicAccountId, const class FString& RoomName)
{
	static UFunction* uFnEventPlayerLeftVoiceRoom = nullptr;

	if (!uFnEventPlayerLeftVoiceRoom)
	{
		uFnEventPlayerLeftVoiceRoom = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.EventPlayerLeftVoiceRoom");
	}

	UOnlineVoiceInterfaceEOS_execEventPlayerLeftVoiceRoom_Params EventPlayerLeftVoiceRoom_Params;
	memset(&EventPlayerLeftVoiceRoom_Params, 0, sizeof(EventPlayerLeftVoiceRoom_Params));
	memcpy(&EventPlayerLeftVoiceRoom_Params.EpicAccountId, &EpicAccountId, sizeof(EpicAccountId));
	memcpy(&EventPlayerLeftVoiceRoom_Params.RoomName, &RoomName, sizeof(RoomName));

	this->ProcessEvent(uFnEventPlayerLeftVoiceRoom, &EventPlayerLeftVoiceRoom_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.EventPlayerJoinedVoiceRoom
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  EpicAccountId                  (CPF_Parm | CPF_NeedCtorLink)
// class FString                  RoomName                       (CPF_Parm | CPF_NeedCtorLink)

void UOnlineVoiceInterfaceEOS::EventPlayerJoinedVoiceRoom(const class FString& EpicAccountId, const class FString& RoomName)
{
	static UFunction* uFnEventPlayerJoinedVoiceRoom = nullptr;

	if (!uFnEventPlayerJoinedVoiceRoom)
	{
		uFnEventPlayerJoinedVoiceRoom = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.EventPlayerJoinedVoiceRoom");
	}

	UOnlineVoiceInterfaceEOS_execEventPlayerJoinedVoiceRoom_Params EventPlayerJoinedVoiceRoom_Params;
	memset(&EventPlayerJoinedVoiceRoom_Params, 0, sizeof(EventPlayerJoinedVoiceRoom_Params));
	memcpy(&EventPlayerJoinedVoiceRoom_Params.EpicAccountId, &EpicAccountId, sizeof(EpicAccountId));
	memcpy(&EventPlayerJoinedVoiceRoom_Params.RoomName, &RoomName, sizeof(RoomName));

	this->ProcessEvent(uFnEventPlayerJoinedVoiceRoom, &EventPlayerJoinedVoiceRoom_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.EventRemovedFromVoiceRoom
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  EpicAccountId                  (CPF_Parm | CPF_NeedCtorLink)
// class FString                  RoomName                       (CPF_Parm | CPF_NeedCtorLink)
// EVoiceResultCode               RemovedResult                  (CPF_Parm)

void UOnlineVoiceInterfaceEOS::EventRemovedFromVoiceRoom(const class FString& EpicAccountId, const class FString& RoomName, EVoiceResultCode RemovedResult)
{
	static UFunction* uFnEventRemovedFromVoiceRoom = nullptr;

	if (!uFnEventRemovedFromVoiceRoom)
	{
		uFnEventRemovedFromVoiceRoom = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.EventRemovedFromVoiceRoom");
	}

	UOnlineVoiceInterfaceEOS_execEventRemovedFromVoiceRoom_Params EventRemovedFromVoiceRoom_Params;
	memset(&EventRemovedFromVoiceRoom_Params, 0, sizeof(EventRemovedFromVoiceRoom_Params));
	memcpy(&EventRemovedFromVoiceRoom_Params.EpicAccountId, &EpicAccountId, sizeof(EpicAccountId));
	memcpy(&EventRemovedFromVoiceRoom_Params.RoomName, &RoomName, sizeof(RoomName));
	EventRemovedFromVoiceRoom_Params.RemovedResult = static_cast<uint8_t>(RemovedResult);

	this->ProcessEvent(uFnEventRemovedFromVoiceRoom, &EventRemovedFromVoiceRoom_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.EventJoinedVoiceRoom
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  EpicAccountId                  (CPF_Parm | CPF_NeedCtorLink)
// class FString                  RoomName                       (CPF_Parm | CPF_NeedCtorLink)
// EVoiceResultCode               JoinResult                     (CPF_Parm)

void UOnlineVoiceInterfaceEOS::EventJoinedVoiceRoom(const class FString& EpicAccountId, const class FString& RoomName, EVoiceResultCode JoinResult)
{
	static UFunction* uFnEventJoinedVoiceRoom = nullptr;

	if (!uFnEventJoinedVoiceRoom)
	{
		uFnEventJoinedVoiceRoom = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.EventJoinedVoiceRoom");
	}

	UOnlineVoiceInterfaceEOS_execEventJoinedVoiceRoom_Params EventJoinedVoiceRoom_Params;
	memset(&EventJoinedVoiceRoom_Params, 0, sizeof(EventJoinedVoiceRoom_Params));
	memcpy(&EventJoinedVoiceRoom_Params.EpicAccountId, &EpicAccountId, sizeof(EpicAccountId));
	memcpy(&EventJoinedVoiceRoom_Params.RoomName, &RoomName, sizeof(RoomName));
	EventJoinedVoiceRoom_Params.JoinResult = static_cast<uint8_t>(JoinResult);

	this->ProcessEvent(uFnEventJoinedVoiceRoom, &EventJoinedVoiceRoom_Params, nullptr);
}

// Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.EventLeftVoiceRoom
// [0x00120001] (FUNC_Final | FUNC_Public | FUNC_Delegate | FUNC_AllFlags)
// Parameter Info:
// class FString                  EpicAccountId                  (CPF_Parm | CPF_NeedCtorLink)
// class FString                  RoomName                       (CPF_Parm | CPF_NeedCtorLink)
// EVoiceResultCode               LeaveResult                    (CPF_Parm)

void UOnlineVoiceInterfaceEOS::EventLeftVoiceRoom(const class FString& EpicAccountId, const class FString& RoomName, EVoiceResultCode LeaveResult)
{
	static UFunction* uFnEventLeftVoiceRoom = nullptr;

	if (!uFnEventLeftVoiceRoom)
	{
		uFnEventLeftVoiceRoom = UFunction::FindFunction("Function OnlineSubsystemEOS.OnlineVoiceInterfaceEOS.EventLeftVoiceRoom");
	}

	UOnlineVoiceInterfaceEOS_execEventLeftVoiceRoom_Params EventLeftVoiceRoom_Params;
	memset(&EventLeftVoiceRoom_Params, 0, sizeof(EventLeftVoiceRoom_Params));
	memcpy(&EventLeftVoiceRoom_Params.EpicAccountId, &EpicAccountId, sizeof(EpicAccountId));
	memcpy(&EventLeftVoiceRoom_Params.RoomName, &RoomName, sizeof(RoomName));
	EventLeftVoiceRoom_Params.LeaveResult = static_cast<uint8_t>(LeaveResult);

	this->ProcessEvent(uFnEventLeftVoiceRoom, &EventLeftVoiceRoom_Params, nullptr);
}

// Function OnlineSubsystemEOS.__OnlinePlayerInterfaceEOS__LinkedAccount_0x1.__OnlinePlayerInterfaceEOS__LinkedAccount_0x1
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// int32_t                        instance                       (CPF_Parm)
// class FString                  PlatformAuthTicket             (CPF_Parm | CPF_NeedCtorLink)

void U__OnlinePlayerInterfaceEOS__LinkedAccount_0x1::__OnlinePlayerInterfaceEOS__LinkedAccount_0x1(int32_t instance, const class FString& PlatformAuthTicket)
{
	static UFunction* uFn__OnlinePlayerInterfaceEOS__LinkedAccount_0x1 = nullptr;

	if (!uFn__OnlinePlayerInterfaceEOS__LinkedAccount_0x1)
	{
		uFn__OnlinePlayerInterfaceEOS__LinkedAccount_0x1 = UFunction::FindFunction("Function OnlineSubsystemEOS.__OnlinePlayerInterfaceEOS__LinkedAccount_0x1.__OnlinePlayerInterfaceEOS__LinkedAccount_0x1");
	}

	U__OnlinePlayerInterfaceEOS__LinkedAccount_0x1_exec__OnlinePlayerInterfaceEOS__LinkedAccount_0x1_Params __OnlinePlayerInterfaceEOS__LinkedAccount_0x1_Params;
	memset(&__OnlinePlayerInterfaceEOS__LinkedAccount_0x1_Params, 0, sizeof(__OnlinePlayerInterfaceEOS__LinkedAccount_0x1_Params));
	__OnlinePlayerInterfaceEOS__LinkedAccount_0x1_Params.instance = instance;
	memcpy(&__OnlinePlayerInterfaceEOS__LinkedAccount_0x1_Params.PlatformAuthTicket, &PlatformAuthTicket, sizeof(PlatformAuthTicket));

	this->ProcessEvent(uFn__OnlinePlayerInterfaceEOS__LinkedAccount_0x1, &__OnlinePlayerInterfaceEOS__LinkedAccount_0x1_Params, nullptr);
}

// Function OnlineSubsystemEOS.__OnlinePlayerInterfaceEOS__RequestNativePlatformAuthTicket_0x1.__OnlinePlayerInterfaceEOS__RequestNativePlatformAuthTicket_0x1
// [0x00020003] (FUNC_Final | FUNC_Defined | FUNC_Public | FUNC_AllFlags)
// Parameter Info:
// uint32_t                       bSuccess                       (CPF_Parm)
// class FString                  Code                           (CPF_Parm | CPF_NeedCtorLink)

void U__OnlinePlayerInterfaceEOS__RequestNativePlatformAuthTicket_0x1::__OnlinePlayerInterfaceEOS__RequestNativePlatformAuthTicket_0x1(bool bSuccess, const class FString& Code)
{
	static UFunction* uFn__OnlinePlayerInterfaceEOS__RequestNativePlatformAuthTicket_0x1 = nullptr;

	if (!uFn__OnlinePlayerInterfaceEOS__RequestNativePlatformAuthTicket_0x1)
	{
		uFn__OnlinePlayerInterfaceEOS__RequestNativePlatformAuthTicket_0x1 = UFunction::FindFunction("Function OnlineSubsystemEOS.__OnlinePlayerInterfaceEOS__RequestNativePlatformAuthTicket_0x1.__OnlinePlayerInterfaceEOS__RequestNativePlatformAuthTicket_0x1");
	}

	U__OnlinePlayerInterfaceEOS__RequestNativePlatformAuthTicket_0x1_exec__OnlinePlayerInterfaceEOS__RequestNativePlatformAuthTicket_0x1_Params __OnlinePlayerInterfaceEOS__RequestNativePlatformAuthTicket_0x1_Params;
	memset(&__OnlinePlayerInterfaceEOS__RequestNativePlatformAuthTicket_0x1_Params, 0, sizeof(__OnlinePlayerInterfaceEOS__RequestNativePlatformAuthTicket_0x1_Params));
	__OnlinePlayerInterfaceEOS__RequestNativePlatformAuthTicket_0x1_Params.bSuccess = bSuccess;
	memcpy(&__OnlinePlayerInterfaceEOS__RequestNativePlatformAuthTicket_0x1_Params.Code, &Code, sizeof(Code));

	this->ProcessEvent(uFn__OnlinePlayerInterfaceEOS__RequestNativePlatformAuthTicket_0x1, &__OnlinePlayerInterfaceEOS__RequestNativePlatformAuthTicket_0x1_Params, nullptr);
}

/*
# ========================================================================================= #
#
# ========================================================================================= #
*/

#ifdef _MSC_VER
#pragma pack(pop)
#endif
