#pragma once

#include "System/types.h"
#include "other_elements_and_next_tgid.h"
#include "wep_descriptor.h"
#include "wireless_indication_callback.h"
#include "wireless_connection_manager.h"

// Values of gSimpleStartWcmState and gEssidWcmState.
#define CONNECTION_WCM_STATE_STOPPED 0
#define CONNECTION_WCM_STATE_INITIALIZED 1
#define CONNECTION_WCM_STATE_CLEANING_UP 2
#define CONNECTION_WCM_STATE_IDLE 3
#define CONNECTION_WCM_STATE_RETURNING_TO_IDLE 4
#define CONNECTION_WCM_STATE_SEARCHING 5
#define CONNECTION_WCM_STATE_SEARCH_PENDING 6
#define CONNECTION_WCM_STATE_CONNECTED 7
#define CONNECTION_WCM_STATE_CONNECT_PENDING 8
// Event numbers passed to the event callbacks of the two connection layers; the two TIMEOUT ones are queued by alarms.
// CONNECT_TIMEOUT limits a connection attempt: the Simple Start connect step ignores it; the essid request gives up on
// it while no access point is found.
#define CONNECTION_EVENT_OTHER_NOTICE 1
#define CONNECTION_EVENT_REQUEST_FAILED 2
#define CONNECTION_EVENT_LINK_TERMINATING 3
#define CONNECTION_EVENT_SCAN_ROUND 4
#define CONNECTION_EVENT_SEARCH_FOUND 5
#define CONNECTION_EVENT_STARTUP_DONE 6
#define CONNECTION_EVENT_SEARCH_STARTED 8
#define CONNECTION_EVENT_SEARCH_START_FAILED 9
#define CONNECTION_EVENT_SEARCH_STOPPED 10
#define CONNECTION_EVENT_SEARCH_STOP_FAILED 11
#define CONNECTION_EVENT_CONNECTED 12
#define CONNECTION_EVENT_CONNECT_FAILED 13
#define CONNECTION_EVENT_DISCONNECTED 14
#define CONNECTION_EVENT_DISCONNECT_FAILED 15
#define CONNECTION_EVENT_CONNECT_TIMEOUT 18
#define CONNECTION_EVENT_SEARCH_TIMEOUT 19
#define CONNECTION_EVENT_CLEANUP_DONE 20
// WCMConfig.mDmaNo of both connection layers.
#define CONNECTION_WCM_DMA_NO 3
extern WCMWork *gEssidWcmWork;
extern s32 gEssidSearchOption;
extern WCMConfig *gEssidWcmConfig;
extern s32 gEssidConnectOption;
extern u8 *gEssidSearchAddress;
extern u8 *gEssidSearchEssid;
extern s32 gEssidWcmState;
extern void (*gEssidEventCallback)(s32, s32);
extern WMBssDesc *gEssidConnectRecord;
extern WCMWepDesc *gEssidConnectBlock;
extern u8 gEssidSearchAddressBytes[];
extern u8 gEssidSearchEssidBytes[];

void EssidWcmNotifyCallback(WCMNotice *notice);
BOOL StartEssidReturnToIdle(void);
#ifdef __cplusplus
extern "C" {
#endif
s32 CopyEssidScanRecords(WMBssDesc *records, s32 maxCount);
BOOL StartEssidSearch(const u8 *address, const u8 *essid, s32 essidLength, s32 option);
BOOL EndEssidSearch(void);
BOOL DisconnectEssid(void);
BOOL CleanupEssidWcm(void);
BOOL ConnectEssidToEntry(WMBssDesc *entry, WCMWepDesc *wepDesc, s32 option);
BOOL InitEssidWcm(void (*callback)(s32, s32), u8 *buffer, s32 size);
#ifdef __cplusplus
}
#endif
