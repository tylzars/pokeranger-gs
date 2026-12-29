#pragma once

#include "System/types.h"
#include "sync_player_data_and_parent_parameter.h"
#include "math_util.h"
#include "access_point.h"
#include "wm_wireless.h"
#include "command_queue_release_and_ring_buffer.h"
#include "transfer_send_states.h"
#include "System/unk_plain_types.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 ConvAddress(const u8 *bytes);

#ifdef __cplusplus
}
#endif

// DWC_SetAuthServer: which authentication server to use
#define DWC_AUTH_SERVER_TEST 0
#define DWC_AUTH_SERVER_DEV 1
#define DWC_AUTH_SERVER_PRODUCTION 2
#ifdef __cplusplus
extern "C" {
#endif

void DWC_SetAuthServer(s32 type);

s32 CodeToValue(u32 code);

#ifdef __cplusplus
}
#endif

enum {
    WIFI_LINK_PHASE_NONE = 0,
    WIFI_LINK_PHASE_STOPPED = 1,
    WIFI_LINK_PHASE_STARTING = 2,
    WIFI_LINK_PHASE_READY = 3,
    WIFI_LINK_PHASE_STOPPING = 4,
    WIFI_LINK_PHASE_SEARCH_STARTING = 5,
    WIFI_LINK_PHASE_SEARCHING = 6,
    WIFI_LINK_PHASE_SEARCH_STOPPING = 7,
    WIFI_LINK_PHASE_CONNECTING = 8,
    WIFI_LINK_PHASE_CONNECTED = 9,
    WIFI_LINK_PHASE_DISCONNECTING = 10,
    WIFI_LINK_PHASE_FAILED = 11,
    WIFI_LINK_PHASE_ABORT_PENDING = 12,
    WIFI_LINK_PHASE_TERMINATING = 13,
};

#ifdef __cplusplus
extern "C" {
#endif

u32 DWCi_AC_CloseNetwork(u8 *phase);
s32 DisConnectAP(void);

u8 DWCi_GetConnectionAID(void);

s32 WhSendData(void *data, u16 size, s32 port, void *sendCallback);
void WhSendDataCallback(struct PortSendCallbackMessage *message);
void WhPortCallback(WirelessMessage *message);
void WhEndCallback(WirelessMessage *message);
void WhSetGgid(s32 ggid);
void WhSetUserGameInfo(void *userGameInfo, s32 userGameInfoLength);
s32 WhGetAidBits(void);
s32 WhCountAids(void);
s32 WhGetSysState(void);
s32 WhGetError(void);
s32 TryStartChannelMeasure(void);

s32 WhSendDataWrapper(void *data, u16 size, s32 port, void *sendCallback);

s32 GetChildDataSize(u16 mode);
s32 IsAlone(void);
void ReceiveEndRequest(void);
void SeedRandomFromClock(MATHRandContext32 *rand);
void SetTransferError(void);

s32 DWCi_AC_CheckFreespot(s32 bssDesc);

#ifdef __cplusplus
}
#endif

struct CHeap;

// CHeap's Alloc and Free under their linker names, for the C files.
void *_ZN5CHeap5AllocEii(struct CHeap *heap, s32 size, s32 alignment);
s32 _ZN5CHeap4FreeEPv(struct CHeap *heap, void *block);

#ifdef __cplusplus
extern "C" {
#endif

s32 ReadMacTail(u8 *address);
s16 ReadMacHead(u8 *address);

void *memset(void *dst, s32 fillByte, s32 count);

s32 ConvNetMask(s32 prefixLength);
void CheckSetDNS(ACWORK *work);

#ifdef __cplusplus
}
#endif

// Values of ACSL.mApType, ACFL.mApType and ACWORK.mConnectApType: the first three are the saved access point slots by
// their first SSID, the next three by their second SSID.
enum {
    AUTO_CONNECT_AP_TYPE_USER_FIRST_SSID = 0,
    AUTO_CONNECT_AP_TYPE_USER_SECOND_SSID = 3,
    AUTO_CONNECT_AP_TYPE_NWCUSBAP_SSID = 6,
    AUTO_CONNECT_AP_TYPE_NDWCSHAP_SSID_PREFIX,
    AUTO_CONNECT_AP_TYPE_FREESPOT_SSID,
    AUTO_CONNECT_AP_TYPE_WAYPORT2_SSID,
    AUTO_CONNECT_AP_TYPE_NINTENDOWFC_SSID,
};

// Values of ACWORK.mConnectType, which limits the search to one kind of access point; the three saved access point
// slots follow AUTO_CONNECT_TYPE_USER_FIRST in order.
enum {
    AUTO_CONNECT_TYPE_ANY,
    AUTO_CONNECT_TYPE_USER_FIRST,
    AUTO_CONNECT_TYPE_NWCUSBAP_SSID = 4,
    AUTO_CONNECT_TYPE_NDWCSHAP_SSID_PREFIX,
    AUTO_CONNECT_TYPE_FREESPOT_SSID,
    AUTO_CONNECT_TYPE_WAYPORT2_SSID,
    AUTO_CONNECT_TYPE_NINTENDOWFC_SSID,
};

#ifdef __cplusplus
extern "C" {
#endif

s32 DWCi_AC_CheckNintendoSSID(WMBssDesc *bssdesc);
s32 CompareList(WMBssDesc *bssdesc, s32 num, ACSL *list);

s32 ReadNvramFirstThreeEntries(DWCMemPage *buffer);

s32 GetPowerMode(ACWORK *work);
s32 GetAuthMode(ACWORK *work);

void WhWmIndicationCallback(WirelessMessage *message);

void FinishRecvCommand(s32 aid, s32 command, s32 size, void *data, struct RecvCommand *recvCommand);
void ReadRecvCommands(struct RingBuffer *ring, s32 aid, void *buf, s32 unused, struct RecvCommand *recvCommand);
void ReadParentRecvRing(void);
void ReadRecvRings(void);
s32 IsAidConnected(s32 aid);
s32 CountConnectedAids(void);
s32 IsLinkActive(void);
s32 IsKeySendEnabled(void);
void UpdateRelayRequest(void);
void ReceiveRelayRequest(s32 aid, s32 size, u8 *data);
void ReceiveRelayOrder(s32 aid, s32 size, u8 *data);
void ReceiveRelayReply(s32 aid, s32 size, u8 *data);
s32 GetOwnAid(void);

#ifdef __cplusplus
}
#endif

// Root certificates, each defined in its own root_ca_*.c.

struct CPSCaInfo;

#ifdef __cplusplus
extern "C" {
#endif

extern struct CPSCaInfo gBaltimoreRootCaInfo;
extern struct CPSCaInfo gGlobalSignRootCaInfo;
extern struct CPSCaInfo gGlobalSignRootR2CaInfo;
extern struct CPSCaInfo gGteGlobalRootCaInfo;
extern struct CPSCaInfo gGteRootCaInfo;
extern struct CPSCaInfo gNintendoCaInfo;
extern struct CPSCaInfo gRsaSecureServerCaInfo;
extern struct CPSCaInfo gThawtePremiumServerCaInfo;
extern struct CPSCaInfo gThawteServerCaInfo;
extern struct CPSCaInfo gVeriSignClass3CaInfo;
extern struct CPSCaInfo gVeriSignClass3G2CaInfo;
extern struct CPSCaInfo gVeriSignClass3G3CaInfo;

#ifdef __cplusplus
}
#endif

// The last access to the non-volatile memory: its result and the address of the settings.
struct NvramState {
    /* 000 */ u16 mResult;
    /* 002 */ u8 pad_002[0x2];
    /* 004 */ s32 mIsDone;
    /* 008 */ s32 mAddress;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct NvramState gNvramState;
s32 ParseSvcLocResponse(void);

BOOL DWCi_AC_CheckNintendoShopAP(const u8 *ssid);
void DWCi_AC_GetNintendoShopWepKey(const u8 *ssid, u8 *wepKey);
void DWCi_AC_GetPostalCode(const u8 *ssid, char *postalCode);
BOOL DWCi_AC_CheckNintendoUsbAP(const u8 *ssid);
void DWCi_AC_GetNintendoUSBWepKey(const u8 *input, u8 *output);
void DecodeSsid(const u8 *ssid, u8 *decoded);

void WhShutDownOrFail(void);
void WhFinalize(void);
s32 WhEnd(void);
s32 WhGetAid(void);
s32 WhIsIdle(void);
s32 WhIsBusy(void);
s32 WhIsError(void);
s32 WhIsScanning(void);
void WhSetGameInfo(void *userGameInfo, s32 userGameInfoSize, s32 ggid, s32 tgid);
void WhClearBeaconSentCount(void);
s32 WhIsEntryClosed(void);

void MakeShopWepKey(const u8 *decoded, u8 *wepKey);

#ifdef __cplusplus
}
#endif

struct SyncPlayerData;

struct AidSyncWork;

struct SyncPlayerData {
    /* 0 */ u8 pad_00[0x46];
};

// The values and player data that the units of a session synchronise.
struct AidSyncWork {
    /* 000 */ u8 mSyncBytePairs[8][2];
    /* 010 */ u8 mAidSyncValue[8];
    /* 018 */ struct SyncPlayerData mPlayerData[8];
    /* 248 */ u8 mHasPlayerData[8];
    /* 250 */ u8 mSyncedValue;
    /* 251 */ u8 mSyncValue;
    /* 252 */ u8 mSyncPending;
};

#ifdef __cplusplus
extern "C" {
#endif

void ReleaseSyncWork(void);
void ReceiveSyncRequest(s32 aid, s32 size, u8 *data);
void ReceiveAidSyncValue(s32 aid, s32 size, u8 *data);
void ReceiveSyncedValue(s32 aid, s32 size, u8 *data);
void RequestSync(s32 syncValue);
void SendPendingSync(void);
s32 IsSyncValueReached(s32 syncValue);
void ReceiveSyncBytePair(s32 aid, s32 size, u8 *data);

extern struct AidSyncWork *gSyncWork;
#ifdef __cplusplus
}
#endif

struct PlayerProfile;

void CreateShareWork(s32 context);

struct RecvCommand;

extern u8 gDefaultSessionOpenData[];

void CreateSessionWork(s32 mode);
void ReleaseInactiveSession(void);
s32 GetJoinMessageSize(void);
s32 LoopForever(s32 unused);
s32 CreateTransferWork(s32 allocate, s32 bufferSize);

s32 GetSessionOpenDataCopySize(void);
void CreateSyncWork(s32 unused);
s32 GetSyncBytePairSize(void);

#ifdef __cplusplus
extern "C" {
#endif

s32 WhGetWorkSize(void);

#ifdef __cplusplus
}
#endif
