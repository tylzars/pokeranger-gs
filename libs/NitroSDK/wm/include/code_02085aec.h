#pragma once

#include "types.h"
#include "code_02084568.h"
#include "code_02085794.h"
#include "multiboot_communication.h"

// The request block of WM_StartScan.
typedef struct StartScanRequest {
    /* 00 */ u16 mApiid;
    /* 02 */ u16 mChannel;
    /* 04 */ void *mScanBuf;
    /* 08 */ u16 mMaxChannelTime;
    /* 0a */ u8 mBssid[6];
} StartScanRequest;

#ifdef __cplusplus
extern "C" {
#endif

int WM_EndParent(WirelessMessageCallback callback);
s32 WM_StartScan(WirelessMessageCallback callback, ScanParam *param);

#ifdef __cplusplus
}
#endif
