#pragma once

#include "System/types.h"

typedef struct ScanParam {
    /* 00 */ void *mScanBuf;
    /* 04 */ u16 mChannel;
    /* 06 */ u16 mMaxChannelTime;
    /* 08 */ u8 mBssid[6];
    /* 0e */ u16 mReserved[9];
} ScanParam;

#ifdef __cplusplus
extern "C" {
#endif

u32 changeScanChannel(ScanParam *scanParams);

#ifdef __cplusplus
}
#endif
