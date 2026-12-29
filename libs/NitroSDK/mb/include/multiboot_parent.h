#pragma once

#include "System/types.h"
#include "card.h"
#include "wm_wireless.h"
#include "other_elements_and_next_tgid.h"
#include "multiboot.h"

// The second argument of MB_CommResponseRequest: refuse the child, accept it, start sending the program, boot it.
#define MULTIBOOT_RESPONSE_REFUSE 0
#define MULTIBOOT_RESPONSE_ACCEPT 1
#define MULTIBOOT_RESPONSE_SEND 2
#define MULTIBOOT_RESPONSE_BOOT 3

#ifdef __cplusplus
extern "C" {
#endif

s32 MB_CommResponseRequest(s32 child, s32 response);

#ifdef __cplusplus
}
#endif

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

void MBi_CommCallParentError(u32 aid, u16 errcode);

#ifdef __cplusplus
}
#endif

#define REGISTERED_FILE(index) (((MB_CommPWork *) ((u8 *) mbc + (index) * sizeof(struct RegisteredFile)))->mFiles[0])

#ifdef __cplusplus
extern "C" {
#endif

void MBi_CommParentCallback(s32 eventCode, WirelessMessage *eventData);

#ifdef __cplusplus
}
#endif

// What a child sends to ask for a file.
struct MBCommRequestData {
    /* 00 */ u32 mGgid;
    /* 04 */ MBUserInfo mUserInfo;
    /* 1a */ u16 mVersion;
    /* 1c */ u8 mFileId;
};

#ifdef __cplusplus
extern "C" {
#endif
extern u32 gNextSendBlockSetMask;

void MBi_CommParentRecvDataPerChild(u8 *childData, u32 child);

s32 MBi_CommParentSendDLFileInfo(void);

void MBi_CommChangeParentState(u32 child, u32 value, void *data);
void MBi_CommChangeParentStateCallbackOnly(u32 child, u32 value, void *data);

u32 MBi_calc_nextsendblock(u32 first, u32 second);

#ifdef __cplusplus
}
#endif

typedef struct WMMpRecvData {
    /* 00 */ u8 mLength[4];
    /* 04 */ u16 mAid;
} WMMpRecvData;

typedef struct WMMpRecvHeader {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ volatile u16 mCount;
    /* 06 */ u16 mLength;
    /* 08 */ u8 mUnk_08[2];
    /* 0a */ WMMpRecvData mData;
} WMMpRecvHeader;

#ifdef __cplusplus
extern "C" {
#endif

void MBi_CommParentRecvData(void *header);

#ifdef __cplusplus
}
#endif
