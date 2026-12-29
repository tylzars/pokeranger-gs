#pragma once

#include "System/types.h"

typedef struct MIiGXDmaParams {
    /* 00 */ vu32 mIsBusy;
    /* 04 */ u32 mDmaNo;
    /* 08 */ u8 *mSrc;
    /* 0c */ u32 mLength;
    /* 10 */ void (*mCallback)(u32 callbackArg);
    /* 14 */ u32 mArg;
    /* 18 */ u32 mFifoCond;
    /* 1c */ void (*mFifoFunc)(void);
} MIiGXDmaParams;

#ifdef __cplusplus
extern "C" {
#endif

extern MIiGXDmaParams MIi_GXDmaParams;

void MIi_DMAFastCallback(void *arg);

#ifdef __cplusplus
}
#endif
