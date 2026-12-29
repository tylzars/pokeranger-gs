#pragma once

#include "System/types.h"
#include "card_removal_handling.h"
#include "wireless_power_requests.h"
#include "wireless_state_connection_and_data_requests.h"
#include "other_elements_and_next_tgid.h"
#include "multiboot_child_user_queries.h"
#include "other_elements_and_next_tgid.h"

// The events the wireless layer of a multiboot session reports to the parent or child above it
#define MULTIBOOT_EVENT_CHILD_CONNECTED 0
#define MULTIBOOT_EVENT_CHILD_DISCONNECTED 1
#define MULTIBOOT_EVENT_DATA_SENT 2
#define MULTIBOOT_EVENT_DATA_RECEIVED 3
#define MULTIBOOT_EVENT_HOST_FOUND 4
#define MULTIBOOT_EVENT_HOST_NOT_FOUND 5
#define MULTIBOOT_EVENT_CONNECTED_TO_PARENT 6
#define MULTIBOOT_EVENT_CHILD_DATA_SENT 8
#define MULTIBOOT_EVENT_CHILD_DATA_RECEIVED 9
#define MULTIBOOT_EVENT_PARENT_DISCONNECTED 10
#define MULTIBOOT_EVENT_CONNECT_FAILED 11
#define MULTIBOOT_EVENT_ENDED 17
#define MULTIBOOT_EVENT_CHILD_SEND_FAILED 18
#define MULTIBOOT_EVENT_SEND_FAILED 19
#define MULTIBOOT_EVENT_STARTED 21
#define MULTIBOOT_EVENT_SEND_READY 25
#define MULTIBOOT_EVENT_SEND_BEACON 28
#define MULTIBOOT_EVENT_CHILD_SEND_UNANSWERED 41
#define MULTIBOOT_EVENT_SEND_BACKLOG 42
#define MULTIBOOT_EVENT_REQUEST_REFUSED 255
#define MULTIBOOT_EVENT_REQUEST_FAILED 256
// MBiParam.mMode: the side of the session
#define MULTIBOOT_MODE_PARENT 1
#define MULTIBOOT_MODE_CHILD 2
struct ScanEntry {
    /* 000 */ WMBssDesc mBssDesc;
    /* 0c0 */ WirelessMessage mMessage;
    /* 178 */ u8 pad_178[0x8];
};

struct MBiParam {
    /* 000 */ ParentParameter mParentParameter;
    /* 038 */ u8 pad_38[0x8];
    /* 040 */ u8 mSendBuffer[0x400];
    /* 440 */ u8 mScanBuffer[0xc0];
    /* 500 */ u16 mSendDataSize;
    /* 502 */ u16 mReceiveDataSize;
    /* 504 */ s32 mReceiveBuffer;
    /* 508 */ WirelessMessageCallback mWirelessCallback;
    /* 50c */ u8 mDataQueued;
    /* 50d */ u8 mMbIsStarted;
    /* 50e */ u8 pad_50e[0xa];
    /* 518 */ u16 mSendBufferSize;
    /* 51a */ u16 mReceiveBufferSize;
    /* 51c */ void (*mCallback)(s32 result, void *message);
    /* 520 */ WMBssDesc *mPInfo;
    /* 524 */ u16 mMode;
    /* 526 */ u16 mEndStarted;
    /* 528 */ u16 mMPStarted;
    /* 52a */ u16 mConnectedAids;
    /* 52c */ u16 mContSend;
    /* 52e */ u8 pad_52e[0x2];
    /* 530 */ u16 mUname[4];
    /* 538 */ u16 mGameName[16];
    /* 558 */ u8 pad_558[0x88];
    /* 5e0 */ u16 mScanEntryCount;
    /* 5e2 */ u16 mMyAid;
    /* 5e4 */ s32 mRepeatScan;
    /* 5e8 */ s32 mScanChannelFlag;
    /* 5ec */ s32 mLastScanEntry;
    /* 5f0 */ u8 pad_5f0[0x10];
    /* 600 */ struct ScanEntry mScanEntries[16];
};

// The command and error number handed to the callback when a wireless call fails.
struct MBiErrorReport {
    /* 0 */ u16 mCommand;
    /* 2 */ u16 mResultCode;
};

#ifdef __cplusplus
extern "C" {
#endif

s32 MBi_IsSendEnabled(void);
void MBi_OnInitializeDone(void);
void ReportMbEnded(void *eventArg);
void MBi_ParentCallback(WirelessMessage *message);
void ProcessMultiBootChildPortMessage(WirelessMessage *message);
void MBi_ChildCallback(WirelessMessage *result);
s32 MBi_GetBeaconPeriodDispersion(void);
s32 MB_Init(u8 *buffer, MBUserInfo *user, s32 ggid, s32 tgid, s32 dmaNo);
u32 MBi_IsCommSizeValid(u32 sendDataSize, u32 receiveDataSize, u32 maxChildren);
s32 MB_SetParentCommParam(s32 sendDataSize, s32 maxChildren);
s32 MBi_StartCommon(void);
s32 MBi_StartParentCore(u16 channel);
s32 MB_StartParentFromIdle(u16 channel);
s32 MBi_CallReset(void);
void MBi_OnReset(void);
s32 MBi_CommEnd(void);
void MB_EndToIdle(void);
void MB_DisconnectChild(u32 childIndex);
void MBi_SetMaxScanTime(s32 maxChannelTime);
s32 MBi_SetMPData(WMCallback callback, void *data, u16 dataSize, u16 unusedValue, u16 childMask);
int MBi_SendMP(void *data, u32 size, u32 childMask);
s32 MBi_GetGgid(void);
u16 MBi_GetTgid(void);
u8 MBi_GetAttribute(void);
s32 MBi_IsStarted(void);
s32 MBi_IsTaskAvailable(void);
void MBi_CheckWmErrcode(s32 command, s32 resultCode);

#ifdef __cplusplus
}
#endif
