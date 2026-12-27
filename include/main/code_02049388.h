#pragma once

#include "types.h"
#include "code_02085794.h"
#include "code_02085554.h"
#include "code_020865dc.h"
#include "code_020858dc.h"
#include "main/code_0204872c.h"

struct WhStartParentMessage;
struct WhMacAddress;

struct WhStartParentMessage {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mResultCode;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mStateCode;
    /* 0a */ u8 mMacAddress[6];
    /* 10 */ u16 mAid;
};

struct WhMacAddress {
    /* 0 */ u8 mBytes[6];
};

extern const char *gWhSysStateNames[11];
extern const char *gWhErrorCodeNames[23];
extern const char *gWmStateCodeNames[27];
extern WMBssDesc gHostList[];
extern s32 gHostUnseenFrames[];
extern u16 gWhWepKey[];
extern ParentParameter gWhParentParam;
extern struct WhMacAddress gWhChildMacAddresses[] __attribute__((aligned(32)));
extern WMDataSharing gWhDataSharing;
extern u8 gWhSendBuffer[] __attribute__((aligned(32)));
extern u8 gWhRecvBuffer[] __attribute__((aligned(32)));

void UpdateHostList(WMBssDesc *bssDesc);
void RemoveHost(s32 index);
BOOL IsChildAccepted(struct WhStartParentMessage *message);
s32 GetCommuGgid(void);
const char *WhGetStateCodeName(u32 stateCode, s32 unused);
void WhSetSysStateTwin(int state);
void WhSetErrorTwin(int errorCode);
BOOL WhSetParentParamTwin(void);
void WhSetParentParamCallbackTwin(WirelessMessage *message);
BOOL WhSetParentWepKey(void);
void WhSetParentWepKeyCallback(WirelessMessage *message);
BOOL WhStartParentTwin(void);
void WhStartParentCallback(struct WhStartParentMessage *message);
BOOL WhStartParentMpTwin(void);
void WhStartParentMpCallbackTwin(WirelessMessage *message);
