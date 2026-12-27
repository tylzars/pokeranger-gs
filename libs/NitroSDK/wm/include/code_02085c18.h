#pragma once

#include "code_022ab20c.h"
#include "types.h"
#include "code_02085794.h"
#include "code_02084568.h"
#include "code_02085554.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WM_StartScanEx(WirelessMessageCallback callback, ScanExParam *param);

#ifdef __cplusplus
}
#endif

// The request block of WM_StartScanEx.
struct StartScanExRequest {
    /* 00 */ u16 mApiid;
    /* 02 */ u16 mChannelList;
    /* 04 */ void *mScanBuf;
    /* 08 */ u16 mScanBufSize;
    /* 0a */ u16 mMaxChannelTime;
    /* 0c */ u8 mBssid[6];
    /* 12 */ u16 mScanType;
    /* 14 */ u16 mSsidLength;
    /* 16 */ u8 mSsid[WIRELESS_SSID_MAX_LENGTH];
    /* 36 */ u16 mSsidMatchLength;
    /* 38 */ u8 mUnk_38[4];
};

#ifdef __cplusplus
extern "C" {
#endif

#ifdef __cplusplus
}
#endif
