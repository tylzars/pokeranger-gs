#pragma once

#include "types.h"

#define FRM_TEX_REGION_FULL_END 0x20000
#define FRM_TEX_REGION_HALF_END 0x10000
#define FRM_TEX_REGION_4X4_FIRST 0
#define FRM_TEX_REGION_4X4_SECOND 3

// A VRAM transfer task: the type that selects the transfer function, the source, the destination and the size.
typedef struct NNSGfdVramTransferTask {
    /* 00 */ u32 mType;
    /* 04 */ const void *mPSrc;
    /* 08 */ u32 mDstAddr;
    /* 0c */ u32 mSzByte;
} NNSGfdVramTransferTask;

typedef struct NNSGfdVramTransferTaskQueue {
    /* 00 */ NNSGfdVramTransferTask *mPTaskArray;
    /* 04 */ u32 mLengthOfArray;
    /* 08 */ u16 mIdxFront;
    /* 0a */ u16 mIdxRear;
    /* 0c */ u16 mNumTasks;
    /* 10 */ u32 mTotalSize;
} NNSGfdVramTransferTaskQueue;

#ifdef __cplusplus
extern "C" {
#endif

extern NNSGfdVramTransferTaskQueue s_VramTransferManager;

void NNS_GfdDoVramTransfer(void);
s32 NNS_GfdRegisterNewVramTransferTask(u32 type, u32 dstAddr, void *pSrc, u32 szByte);

#ifdef __cplusplus
}
#endif
