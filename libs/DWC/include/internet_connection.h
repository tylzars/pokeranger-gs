#pragma once

#include "types.h"

typedef struct DWCInetControl {
    /* 00 */ s32 mAcState;
    /* 04 */ u16 mState;
    /* 06 */ u16 mOnline;
    /* 08 */ u16 mDmaNo;
    /* 0a */ u16 mPowerMode;
} DWCInetControl;

#ifdef __cplusplus
extern "C" {
#endif

void DWC_InitInet(void *inetCntl);

#ifdef __cplusplus
}
#endif
