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

s32 NNSi_GfdAllocLnkVramAligned(NNSiGfdLnkVramBlock **freeListHead, NNSiGfdLnkVramBlock **spareListHead, u32 *outAddr,
                                u32 size, u32 alignment);

s32 NNSi_GfdAllocLnkVram(NNSiGfdLnkVramBlock **freeListHead, NNSiGfdLnkVramBlock **spareListHead, u32 *outAddr,
                         u32 size);
s32 NNS_GfdGetLnkTexVramManagerWorkSize(s32 numMemBlk);

NNSiGfdLnkVramBlock *NNSi_GfdInitLnkVramBlockPool(NNSiGfdLnkVramBlock *blocks, s32 count);

void MergeFreeVramBlocks(NNSiGfdLnkVramBlock **freeListHead, NNSiGfdLnkVramBlock **spareListHead);
s32 NNSi_GfdFreeLnkVram(NNSiGfdLnkVramBlock **freeListHead, NNSiGfdLnkVramBlock **spareListHead, u32 addr, u32 size);

s32 GetVramTransferTotalSize(void);

void NNSi_GfdInitLnkVramMan(NNSiGfdLnkVramBlock **blockList);

#ifdef __cplusplus
}
#endif
