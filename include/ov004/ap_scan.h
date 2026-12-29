#pragma once

#include "System/types.h"
#include "card_removal_handling.h"
#include "wireless_indication_callback.h"
#include "wireless_connection_manager.h"

#define AP_CAPA_LEVEL_UNSUPPORTED 2
// Bit of WMBssDesc.mCapaInfo that sets EntrySummary.mBit4Set.
#define AP_SCAN_CAPA_INFO_ENCRYPTED 0x10

// One access point found by a scan: SSID, BSSID, link level and capability level.
typedef struct ApScanEntry {
    /* 00 */ u8 mSsid[0x20];
    /* 20 */ u8 mBssid[6];
    /* 26 */ u16 mLinkLevel;
    /* 28 */ u8 mCapaLevel;
} ApScanEntry;

// The access point scan: its scan buffer, the table of found entries, scan parameters, status and stop request.
typedef struct ApScan {
    /* 0000 */ u8 mWmSystemBuffer[0xf00];
    /* 0f00 */ u8 mScanBuf[0x400];
    /* 1300 */ ApScanEntry mEntries[0x14];
    /* 1648 */ ScanExParam mScanParam;
    /* 168c */ WMStatus mStatus;
    /* 1828 */ u8 mUnk_1828[0x634];
    /* 1e5c */ u8 mStopRequested;
    /* 1e5d */ u8 mUnk_1e5d[3];
} ApScan;

#ifdef __cplusplus
extern "C" {
#endif

extern ApScan *gApScan;

void ReleaseApScan(void);
BOOL InitApScan(void);
BOOL StopApScan(void);
int CountApScanEntries(ApScanEntry **entriesOut);

#ifdef __cplusplus
}
#endif

// Values of ApScanEntry.mCapaLevel: not encrypted, encrypted, encrypted with one of the elements looked for.
#define AP_CAPA_LEVEL_NOT_ENCRYPTED 0
#define AP_CAPA_LEVEL_ENCRYPTED 1
// The two element ids StoreApScanEntries looks for.
#define AP_SCAN_ELEMENT_ID_ANY_BODY 0x30
#define AP_SCAN_ELEMENT_ID_PREFIXED_BODY 0xdd
extern const ScanExParam gApScanParamTemplate;
extern const u8 gOtherElementPrefix[4];
extern const u8 gApScanEmptyBssid[6];
BOOL StartApScan(void);
void ApScanCallback(WirelessMessage *message);
void StoreApScanEntries(struct WMStartScanExCallback *scanResult);
