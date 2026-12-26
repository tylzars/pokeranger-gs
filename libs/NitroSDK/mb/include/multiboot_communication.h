#pragma once

#include "types.h"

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

struct Unk02089f38W {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 *mUnk_08;
    /* c */ s32 mUnk_0c;
};
extern struct Unk02089f38W mbi_life_frame;
