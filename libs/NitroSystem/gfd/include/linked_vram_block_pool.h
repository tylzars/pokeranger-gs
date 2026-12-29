#pragma once

#include "System/types.h"

typedef struct NNSiGfdLnkVramBlock {
    /* 00 */ u32 mAddr;
    /* 04 */ u32 mSzByte;
    /* 08 */ struct NNSiGfdLnkVramBlock *mPBlkPrev;
    /* 0c */ struct NNSiGfdLnkVramBlock *mPBlkNext;
} NNSiGfdLnkVramBlock;

#ifdef __cplusplus
extern "C" {
#endif

s32 NNSi_GfdAddNewFreeBlock(NNSiGfdLnkVramBlock **freeListHead, NNSiGfdLnkVramBlock **spareListHead, u32 addr,
                            u32 size);

#ifdef __cplusplus
}
#endif
