#pragma once

#include "types.h"

// The settings of an access point found by the search.
typedef struct UsbApResult {
    /* 00 */ u8 mSsid[0x20];
    /* 20 */ u8 mWepKey[0x20];
    /* 40 */ s32 mWepMode;
    /* 44 */ u8 mUnk_44[0xa];
} UsbApResult;

typedef struct DWCInetControl {
    /* 00 */ s32 mAcState;
    /* 04 */ u16 mState;
    /* 06 */ u16 mOnline;
    /* 08 */ u16 mDmaNo;
    /* 0a */ u16 mPowerMode;
    /* 0c */ u8 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ UsbApResult mUsbAp;
} DWCInetControl;

#ifdef __cplusplus
extern "C" {
#endif

void DWC_InitInet(DWCInetControl *inetCntl);

#ifdef __cplusplus
}
#endif
