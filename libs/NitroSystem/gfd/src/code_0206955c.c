#include "code_0206955c.h"
#include "types.h"
#include "code_0206933c.h"
#include "code_0206969c.h"
#include "code_02069360.h"

s32 NNSi_GfdAllocLnkVramAligned(NNSiGfdLnkVramBlock **freeListHead, NNSiGfdLnkVramBlock **spareListHead, u32 *outAddr,
                                u32 size, u32 alignment) {
    u32 addr;
    u32 need;
    u32 pad;
    NNSiGfdLnkVramBlock *best;
    NNSiGfdLnkVramBlock *block;
    NNSiGfdLnkVramBlock *spareBlock;
    NNSiGfdLnkVramBlock *next;
    NNSiGfdLnkVramBlock *prev;

    best = 0;
    for (block = *freeListHead; block != 0; block = block->mPBlkNext) {
        if (alignment > 1) {
            addr = (block->mAddr + (alignment - 1)) & ~(alignment - 1);
            pad = addr - block->mAddr;
            need = size + pad;
        } else {
            addr = block->mAddr;
            pad = 0;
            need = size;
        }
        if (block->mSzByte >= need) {
            best = block;
            break;
        }
    }
    if (best == 0) {
        goto fail;
    }
    if (pad != 0) {
        spareBlock = *spareListHead;
        if (spareBlock != 0) {
            *spareListHead = spareBlock->mPBlkNext;
        }
        if (spareBlock == 0) {
            goto fail;
        }
        spareBlock->mAddr = best->mAddr;
        spareBlock->mSzByte = pad;
        spareBlock->mPBlkPrev = 0;
        spareBlock->mPBlkNext = 0;
        if (*freeListHead != 0) {
            (*freeListHead)->mPBlkPrev = spareBlock;
        }
        spareBlock->mPBlkNext = *freeListHead;
        spareBlock->mPBlkPrev = 0;
        *freeListHead = spareBlock;
    }
    best->mSzByte -= need;
    best->mAddr += need;
    if (best->mSzByte == 0) {
        prev = best->mPBlkPrev;
        next = best->mPBlkNext;
        if (prev != 0) {
            prev->mPBlkNext = next;
        } else {
            *freeListHead = next;
        }
        if (next != 0) {
            next->mPBlkPrev = prev;
        }
        if (*spareListHead != 0) {
            (*spareListHead)->mPBlkPrev = best;
        }
        best->mPBlkNext = *spareListHead;
        best->mPBlkPrev = 0;
        *spareListHead = best;
    }
    *outAddr = addr;
    return 1;
fail:
    *outAddr = 0;
    return 0;
}

void MergeFreeVramBlocks(NNSiGfdLnkVramBlock **freeListHead, NNSiGfdLnkVramBlock **spareListHead) {
    VramRange *rangePtr;
    NNSiGfdLnkVramBlock *block;
    VramRange range;

    block = *freeListHead;
    if (!block) {
        return;
    }
    rangePtr = &range;
    do {
        range.mStart = block->mAddr;
        range.mEnd = block->mAddr + block->mSzByte;
        if (MergeAdjacentVramBlocks(freeListHead, spareListHead, rangePtr) == 0) {
            block = block->mPBlkNext;
        } else {
            block->mAddr = range.mStart;
            block->mSzByte = range.mEnd - range.mStart;
            block = *freeListHead;
        }
    } while (block);
}

static inline NNSiGfdLnkVramBlock *NNSi_GfdFreeLnkVram_inline(NNSiGfdLnkVramBlock **p) {
    NNSiGfdLnkVramBlock *v = *p;
    if (v) {
        *p = v->mPBlkNext;
    }
    return v;
}
s32 NNSi_GfdFreeLnkVram(NNSiGfdLnkVramBlock **freeListHead, NNSiGfdLnkVramBlock **spareListHead, u32 addr, u32 size) {
    NNSiGfdLnkVramBlock *block;
    NNSiGfdLnkVramBlock *head;
    VramRange range;

    range.mStart = addr;
    range.mEnd = addr + size;
    MergeAdjacentVramBlocks(freeListHead, spareListHead, &range);
    block = NNSi_GfdFreeLnkVram_inline(spareListHead);
    if (!block) {
        return 0;
    }
    block->mAddr = range.mStart;
    block->mSzByte = range.mEnd - range.mStart;
    block->mPBlkPrev = 0;
    block->mPBlkNext = 0;
    head = *freeListHead;
    if (head) {
        head->mPBlkPrev = block;
    }
    block->mPBlkNext = *freeListHead;
    block->mPBlkPrev = 0;
    *freeListHead = block;
    return 1;
}
