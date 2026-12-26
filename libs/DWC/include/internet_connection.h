#pragma once

#include "types.h"

typedef struct DWCInetControl {
    /* 00 */ s32 mAcState;
    /* 04 */ u16 mState;
    /* 06 */ u16 mOnline;
    /* 08 */ u16 mDmaNo;
    /* 0a */ u16 mPowerMode;
    /* 0c */ u8 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 mUnk_14[0x20];
    /* 34 */ u8 mUnk_34[0x20];
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 mUnk_58[0xc];
} DWCInetControl;

#ifdef __cplusplus
extern "C" {
#endif

void DWC_InitInet(DWCInetControl *inetCntl);

#ifdef __cplusplus
}
#endif
