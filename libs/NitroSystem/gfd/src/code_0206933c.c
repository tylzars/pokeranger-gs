#include "code_0206933c.h"
#include "types.h"
#include "code_02069250.h"
#include "code_02069274.h"
#include "code_0206934c.h"
#include "code_02069360.h"
#include "code_02069444.h"
#include "code_02069494.h"
#include "code_020694a0.h"

s32 GetVramTransferTotalSize(void) {
    return s_VramTransferManager.mTotalSize;
}

void AddVramBlockSize(s32 addr, s32 size, s32 *total) {
    if (size != 0) {
        *total = *total + size;
    }
}

s32 MergeAdjacentVramBlocks(NNSiGfdLnkVramBlock **freeListHead, NNSiGfdLnkVramBlock **spareListHead, VramRange *range) {
    NNSiGfdLnkVramBlock *block;
    s32 addr;
    NNSiGfdLnkVramBlock *next;
    s32 isMerged;
    NNSiGfdLnkVramBlock *prev;
    NNSiGfdLnkVramBlock *nextBlock;
    NNSiGfdLnkVramBlock *spareHead;
    s32 blockAddr;
    NNSiGfdLnkVramBlock *beforeBlock;
    NNSiGfdLnkVramBlock *afterBlock;
    NNSiGfdLnkVramBlock *oldSpareHead;

    block = *freeListHead;
    isMerged = 0;
    if (block) {
        do {
            addr = block->mAddr;
            next = block->mPBlkNext;
            if (addr == range->mEnd) {
                isMerged |= 1;
                range->mEnd = addr + block->mSzByte;
                prev = block->mPBlkPrev;
                nextBlock = block->mPBlkNext;
                if (block->mPBlkPrev) {
                    prev->mPBlkNext = nextBlock;
                } else {
                    *freeListHead = nextBlock;
                }
                if (nextBlock) {
                    nextBlock->mPBlkPrev = prev;
                }
                spareHead = *spareListHead;
                if (spareHead) {
                    spareHead->mPBlkPrev = block;
                }
                block->mPBlkNext = *spareListHead;
                block->mPBlkPrev = 0;
                *spareListHead = block;
            }
            blockAddr = block->mAddr;
            if (range->mStart == blockAddr + block->mSzByte) {
                range->mStart = blockAddr;
                beforeBlock = block->mPBlkPrev;
                afterBlock = block->mPBlkNext;
                if (block->mPBlkPrev) {
                    beforeBlock->mPBlkNext = afterBlock;
                } else {
                    *freeListHead = afterBlock;
                }
                if (afterBlock) {
                    afterBlock->mPBlkPrev = beforeBlock;
                }
                oldSpareHead = *spareListHead;
                isMerged |= 1;
                if (oldSpareHead) {
                    oldSpareHead->mPBlkPrev = block;
                }
                block->mPBlkNext = *spareListHead;
                block->mPBlkPrev = 0;
                *spareListHead = block;
            }
            block = next;
        } while (next);
    }
    return isMerged;
}

void SumVramBlockSizes(NNSiGfdLnkVramBlock *head, u32 szByte) {
    s32 total;

    total = 0;
    ForEachVramBlock(head, (s32(*)(...)) AddVramBlockSize, &total);
}

void ForEachVramBlock(NNSiGfdLnkVramBlock *head, s32 (*callback)(...), s32 *arg) {
    NNSiGfdLnkVramBlock *block;

    block = head;
    if (!block) {
        return;
    }
    do {
        callback(block->mAddr, block->mSzByte, arg);
        block = block->mPBlkNext;
    } while (block);
}

void NNSi_GfdInitLnkVramMan(NNSiGfdLnkVramBlock **blockList) {
    *blockList = 0;
}

NNSiGfdLnkVramBlock *NNSi_GfdInitLnkVramBlockPool(NNSiGfdLnkVramBlock *blocks, s32 count) {
    u32 lastIndex;
    s32 index;
    NNSiGfdLnkVramBlock *prevBlock;
    u32 nextIndex;

    lastIndex = count - 1;
    index = 0;
    if (lastIndex != 0) {
        prevBlock = blocks;
        do {
            nextIndex = index;
            nextIndex += 1;
            blocks[index].mPBlkNext = &blocks[nextIndex];
            blocks[index + 1].mPBlkPrev = prevBlock;
            index = nextIndex;
            prevBlock++;
        } while (nextIndex < lastIndex);
    }
    blocks[0].mPBlkPrev = 0;
    (blocks + count)[-1].mPBlkNext = 0;
    return blocks;
}
