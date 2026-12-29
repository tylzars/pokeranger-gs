#pragma once

#include "System/types.h"
#include "wm_wireless.h"
#include "data_and_key_sharing.h"

struct WhWork;

struct WhWork {
    /* 0000 */ ParentParameter mParentParameter;
    /* 0038 */ u8 pad_38[0x8];
    /* 0040 */ s32 mState;
    /* 0044 */ s32 mConnectMode;
    /* 0048 */ s32 mUnused48;
    /* 004c */ u32 (*mConnectCallback)(WirelessMessage *message);
    /* 0050 */ u16 mAid;
    /* 0052 */ u16 mConnectedMask;
    /* 0054 */ s32 mErrorCode;
    /* 0058 */ s32 mRandomSeed;
    /* 005c */ u16 mDecidedChannel;
    /* 005e */ u16 mLowestBusyRatio;
    /* 0060 */ u16 mLowestBusyChannelMask;
    /* 0062 */ u8 pad_62[0x1e];
    /* 0080 */ u8 mWmSystemBuffer[0xf00];
    /* 0f80 */ u8 mSendBuffer[0xe0];
    /* 1060 */ u8 mReceiveBuffer[0x240];
    /* 12a0 */ s32 mSendBufferSize;
    /* 12a4 */ s32 mReceiveBufferSize;
    /* 12a8 */ u8 pad_12a8[0x100];
    /* 13a8 */ s32 mUnused13a8;
    /* 13ac */ s32 (*mWepKeyCallback)(...);
    /* 13b0 */ s32 mUnused13b0;
    /* 13b4 */ u8 pad_13b4[0xc];
    /* 13c0 */ u8 mWepKey[0x20];
    /* 13e0 */ WMDataSharing mDataSharingInfo;
    /* 1c00 */ WMDataSet mReceiveData;
    /* 1e00 */ WMDataSharing mKeySharingInfo;
};

#ifdef __cplusplus
extern "C" {
#endif

void SetWhGgid(u32 ggid);
u16 GetWhConnectedMask(void);
u32 GetWhState(void);

BOOL StartWhChannelSearch(void);
u16 DecideWhChannel(void);
BOOL ClearWhAndInitialize(void);
#ifdef __cplusplus
}
#endif

enum {
    WH_STATE_STOP,
    WH_STATE_IDLE,
    WH_STATE_SCANNING,
    WH_STATE_BUSY,
    WH_STATE_CONNECTED,
    WH_STATE_DATA_SHARING,
    WH_STATE_KEY_SHARING,
    WH_STATE_MEASURE_CHANNEL,
    WH_STATE_CONNECT_FAIL,
    WH_STATE_ERROR,
    WH_STATE_INIT_RESET_OR_END_FAILED,
};

#ifdef __cplusplus
extern "C" {
#endif

BOOL StartWhParentConnect(u32 connectMode, u16 tgid, u16 channel);
void SetWhConnectCallback(u32 (*callback)(WirelessMessage *));
u8 *GetWhSharedDataAddress(u32 aid);
BOOL StepWhDataSharing(void *sendData);

void StartWhResetOrFail(void);

void FinalizeWh(void);
BOOL EndWh(void);
#ifdef __cplusplus
}
#endif

BOOL SetWhParentParameter(void);
void SetWhParentParameterCallback(WirelessMessage *event);
BOOL SetWhWepKey(void);
void SetWhWepKeyCallback(WirelessMessage *event);
BOOL StartWhParent(void);
void StartWhParentCallback(WirelessMessage *event);
BOOL StartWhMP(void);
void StartWhMPCallback(WirelessMessage *event);
BOOL StartWhKeySharing(void);
BOOL EndWhKeySharing(void);
BOOL EndWhMP(void);
// Buffer sizes and the largest parent and child data sizes StartWhParentConnect sets.
#define WH_RECEIVE_BUFFER_SIZE 0x180
#define WH_SEND_BUFFER_SIZE 0xe0
#define WH_PARENT_MAX_SIZE 0xd0
#define WH_CHILD_MAX_SIZE 0x44
// The value StartWhChannelSearch starts the lowest busy ratio from.
#define WH_LOWEST_BUSY_RATIO_START 0x65
typedef void (*WhPrintFunction)(u32 flags, const char *format, ...);
void EndWhMPCallback(WirelessMessage *event);
extern WhPrintFunction gWhPrintFunction;
extern struct WhWork *gWhMovWork;
extern const char *gWhStateNames[];
void InitWhWork(struct WhWork *work);
void SetWhState(u32 newState);
void SetWhErrorCode(s32 errorCode);
BOOL EndWhParent(void);
void EndWhParentCallback(WirelessMessage *event);
BOOL EndActiveWhKeySharing(void);
BOOL EndWhMPBeforeDisconnect(void);
void EndWhMPBeforeDisconnectCallback(WirelessMessage *event);
BOOL DisconnectWh(void);
void DisconnectWhCallback(WirelessMessage *event);
BOOL StartWhReset(void);
void StartWhResetCallback(WirelessMessage *event);
void PrintWhBufferSizes(void);
s32 MeasureNextWhChannel(s32 channel);
void StartWhMeasureChannelCallback(WirelessMessage *event);
s32 StartWhMeasureChannel(WirelessMessageCallback callback, s32 channel);
s32 PickWhChannel(s32 channelMask);
void WhIndicationCallback(WirelessMessage *event);
void EndWhCallback(WirelessMessage *event);
BOOL StartWhInitialize(void);
void StartWhInitializeCallback(WirelessMessage *event);
