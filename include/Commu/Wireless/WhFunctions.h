#pragma once

#include "System/types.h"
#include "wireless_power_requests.h"
#include "data_and_key_sharing.h"
#include "wireless_state_connection_and_data_requests.h"
#include "System/unk_plain_types.h"
#include "multiboot_communication.h"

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

#define WH_SYSSTATE_STOP 0
#define WH_SYSSTATE_IDLE 1
#define WH_SYSSTATE_SCANNING 2
#define WH_SYSSTATE_BUSY 3
#define WH_SYSSTATE_CONNECTED 4
#define WH_SYSSTATE_DATASHARING 5
#define WH_SYSSTATE_MEASURECHANNEL 7
#define WH_SYSSTATE_CONNECT_FAIL 8
#define WH_SYSSTATE_ERROR 9
#define WH_SYSSTATE_FATAL 0xa
// Error codes of the WH layer (WH_ERRCODE_NO_RADIO in gWhErrorCodeNames).
#define WH_ERRCODE_NO_RADIO 0x16
#define WH_ERRCODE_NO_MORE_CHANNEL 0x18
// Connect modes of WhConnectAsParentTwin (even) and WhConnectAsChild (odd), kept in gWhConnectMode.
#define WH_CONNECT_MODE_PARENT 0
#define WH_CONNECT_MODE_CHILD 1
#define WH_CONNECT_MODE_PARENT_KEYSHARING 2
#define WH_CONNECT_MODE_CHILD_KEYSHARING 3
#define WH_CONNECT_MODE_PARENT_DATASHARING 4
#define WH_CONNECT_MODE_CHILD_DATASHARING 5
#define WH_SYSSTATE_KEYSHARING 6

// The port of the key sharing and of the data sharing, and the bytes each unit shares.
#define WH_SHARING_PORT 13

#ifdef __cplusplus
extern "C" {
#endif

BOOL WhStartParentKeyShare(void);

#ifdef __cplusplus
}
#endif

extern ScanParam gWhScanParam;
extern WMBssDesc gWhBssDesc __attribute__((aligned(32)));
extern WMDataSharing gWhKeySharing;

BOOL WhEndParentKeyShareAndMp(void);
BOOL WhEndParentMpTwin(void);
void WhEndParentMpCallbackTwin(WirelessMessage *message);
BOOL WhEndParentTwin(void);
void WhEndParentCallbackTwin(WirelessMessage *message);
BOOL WhStartScanForParent(void (*callback)(WMBssDesc *), const u8 *bssid, s32 channel);
BOOL WhStartScan(void);

struct MacAddressWords {
    /* 0 */ u16 mWord0;
    /* 2 */ u16 mWord1;
    /* 4 */ u16 mWord2;
    /* 6 */ u8 pad_06[0x2];
};

extern u8 gWhSsid[] __attribute__((aligned(32)));

void WhStartScanCallback(WirelessMessage *message);
BOOL WhRequestEndScan(void);
BOOL WhEndScanTwin(void);
void WhEndScanCallback(WirelessMessage *message);
BOOL WhSetChildWepKey(void);
void WhSetChildWepKeyCallback(WirelessMessage *message);
BOOL WhStartChild(void);
void WhStartChildCallback(WirelessMessage *message);
BOOL WhStartChildMp(void);
void WhStartChildMpCallback(WirelessMessage *message);
BOOL WhStartChildKeyShare(void);
BOOL WhEndChildKeyShareAndMp(void);
BOOL WhEndChildMpTwin(void);
void WhEndChildMpCallbackTwin(WirelessMessage *message);
BOOL WhEndChildTwin(void);
void WhEndChildCallbackTwin(WirelessMessage *message);
BOOL WhStartShutDownTwin(void);
void WhShutDownCallbackTwin(WirelessMessage *message);
void WhEndCallbackTwin(WirelessMessage *message);
void WhSetGgidTwin(s32 ggid);
void WhSetUserGameInfoTwin(u8 *userGameInfo, s32 length);
s32 WhGetSysStateTwin(void);
s32 WhGetErrorTwin(void);
void NopFoundHost(void *bssDesc);
BOOL WhStartChannelSearch(void);
s32 WhMeasureNextChannel(s32 channel);
void WhMeasureChannelCallback(WirelessMessage *message);
s32 WhStartMeasureChannelTwin(WirelessMessageCallback callback, s32 channel);
s32 WhDecideChannelTwin(void);
