#pragma once

#include "code_022ab20c.h"
#include "types.h"
#include "code_02084568.h"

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

BOOL StartApScan(void);

#ifdef __cplusplus
}
#endif

typedef struct Unkov004_022afd5c {
    /* 00 */ u32 mScanBuf[0x11];
} Unkov004_022afd5c;

#ifdef __cplusplus
extern "C" {
#endif

extern const struct Unkov004_022afd5c data_ov004_022afd5c;

void ReleaseApScan(void);
s32 func_ov004_0228fe84(void);

#ifdef __cplusplus
}
#endif

#include "code_02085794.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 func_ov004_02290020(ApScanEntry **a0);
void func_ov004_0229007c(WirelessMessage *a0);

#ifdef __cplusplus
}
#endif
