#include "linked_vram_block_pool.h"

s32 NNSi_GfdAddNewFreeBlock(NNSiGfdLnkVramBlock **freeListHead, NNSiGfdLnkVramBlock **spareListHead, u32 addr,
                            u32 size) {
    NNSiGfdLnkVramBlock *block;

    block = *spareListHead;
    if (block != 0) {
        *spareListHead = block->mPBlkNext;
    }
    if (block != 0) {
        block->mAddr = addr;
        block->mSzByte = size;
        block->mPBlkPrev = 0;
        block->mPBlkNext = 0;
        if (*freeListHead != 0) {
            (*freeListHead)->mPBlkPrev = block;
        }
        block->mPBlkNext = *freeListHead;
        block->mPBlkPrev = 0;
        *freeListHead = block;
        return 1;
    }
    return 0;
}
