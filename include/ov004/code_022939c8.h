#pragma once

#include "types.h"
#include "code_02085794.h"

#ifdef __cplusplus
extern "C" {
#endif

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif
#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
void SetWhGgid(u32 ggid);
u16 GetWhConnectedMask(void);
u32 GetWhState(void);

BOOL StartWhChannelSearch(void);
#ifdef __cplusplus
}
#endif
#ifdef __cplusplus
extern "C" {
#endif
u16 DecideWhChannel(void);
#ifdef __cplusplus
}
#endif
#ifdef __cplusplus
extern "C" {
#endif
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

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
BOOL StartWhParentConnect(u32 connectMode, u16 tgid, u16 channel);
void SetWhConnectCallback(u32 (*callback)(WirelessMessage *));
u8 *GetWhSharedDataAddress(u32 aid);
BOOL StepWhDataSharing(void *sendData);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void StartWhResetOrFail(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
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
struct WhWork;
extern WhPrintFunction gWhPrintFunction;
extern struct WhWork *gWhMovWork;
extern const char *gWhErrorCodeNames[];
extern const char *gWmStateCodeNames[];
extern const char *gWhStateNames[];
const char *GetWhErrorCodeName(s32 errorCode);
const char *GetWhStateCodeName(u32 stateCode);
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
struct MacAddressWords;
struct MacAddressWords {
    /* 0 */ u16 mWord0;
    /* 2 */ u16 mWord1;
    /* 4 */ u16 mWord2;
    /* 6 */ u8 pad_06[0x2];
};
s32 MeasureNextWhChannel(s32 channel);
void StartWhMeasureChannelCallback(WirelessMessage *event);
s32 StartWhMeasureChannel(WirelessMessageCallback callback, s32 channel);
s32 PickWhChannel(s32 channelMask);
void WhIndicationCallback(WirelessMessage *event);
void EndWhCallback(WirelessMessage *event);
BOOL StartWhInitialize(void);
void StartWhInitializeCallback(WirelessMessage *event);
