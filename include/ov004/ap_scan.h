#pragma once

#include "System/types.h"
#include "card.h"
#include "nitro_wifi_wireless.h"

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

#ifdef __cplusplus
extern "C" {
#endif

void CreateApScan(void);

#ifdef __cplusplus
}
#endif

// Values of gApScanState.mKind: still scanning, entries found, none found, or every entry at capability level 2.
#define AP_SCAN_KIND_SCANNING 0
#define AP_SCAN_KIND_FOUND 1
#define AP_SCAN_KIND_NONE_FOUND 2
#define AP_SCAN_KIND_ALL_UNSUPPORTED 3

struct ApScanState;

// The kind of the scan result and the frames scanned so far.
struct ApScanState {
    /* 0 */ u8 mKind;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u16 mFrames;
};

extern struct ApScanState gApScanState;

void SetupApScan(void);
void LoadApScanFilesAndSetBgCnt(void);
void StartApScanFadeIn(void);
void UpdateApScanFadeIn(void);
void UpdateApScanButtonsIn(void);
void UpdateApScan(void);
void UpdateApScanFrames(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateApScanInput(void);

#ifdef __cplusplus
}
#endif

void UpdateApScanNop(void);
void UpdateApScanResult(void);
void StartApScanClose(void);
void UpdateApScanFadeOut(void);

// One saved access point setting: ISP login, SSIDs, WEP keys, IP, gateway, DNS and authentication type.
typedef struct ApEntry {
    /* 00 */ u8 mIspId[0x20];
    /* 20 */ u8 mIspPass[0x20];
    /* 40 */ u8 mSsids[2][0x20];
    /* 80 */ u8 mWepKeys[4][0x10];
    /* c0 */ u8 mIp[4];
    /* c4 */ u8 mGateway[4];
    /* c8 */ u8 mDns[8];
    /* d0 */ u8 mNetmaskCidr;
    /* d1 */ u8 mWep2Keys[4][5];
    /* e5 */ u8 mAuthType;
    /* e6 */ u8 mWepMode : 2;
    /* e6 */ u8 mWepNotation : 6;
    /* e7 */ u8 mSetType;
    /* e8 */ u8 mReserved[7];
    /* ef */ u8 mEntrySetBits;
} ApEntry;

// One page of ApStore: an entry, the packed WiFi info and the CRC16 of both.
typedef struct ApPage {
    /* 00 */ ApEntry mEntry;
    /* f0 */ u8 mPackedWiFiInfo[0xe];
    /* fe */ u16 mCrc;
} ApPage;

// A working copy of an ApEntry with its netmask, entry index and the IP and DNS none flags.
typedef struct ApWorkCopy {
    /* 00 */ ApEntry mEntry;
    /* f0 */ u8 mNetmask[4];
    /* f4 */ u8 mEntryIndex;
    /* f5 */ u8 mIpNone;
    /* f6 */ u8 mDnsNone;
    /* f7 */ u8 pad_f7;
    /* f8 */ u16 mCrcTable;
} ApWorkCopy;

#ifdef __cplusplus
extern "C" {
#endif

void UpdateApScanRelease(void);

#ifdef __cplusplus
}
#endif

void UpdateApScanMessageResult(void);
void UpdateApScanMessageClose(void);
