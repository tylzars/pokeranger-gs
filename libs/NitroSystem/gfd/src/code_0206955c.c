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

void MergeFreeVramBlocks(NNSiGfdLnkVramBlock **a0, NNSiGfdLnkVramBlock **a1) {
    VramRange *v2;
    NNSiGfdLnkVramBlock *v1;
    VramRange sp0;

    v1 = *a0;
    if (!v1) {
        return;
    }
    v2 = &sp0;
    do {
        sp0.mStart = v1->mAddr;
        sp0.mEnd = v1->mAddr + v1->mSzByte;
        if (MergeAdjacentVramBlocks(a0, a1, v2) == 0) {
            v1 = v1->mPBlkNext;
        } else {
            v1->mAddr = sp0.mStart;
            v1->mSzByte = sp0.mEnd - sp0.mStart;
            v1 = *a0;
        }
    } while (v1);
}

static inline NNSiGfdLnkVramBlock *NNSi_GfdFreeLnkVram_inline(NNSiGfdLnkVramBlock **p) {
    NNSiGfdLnkVramBlock *v = *p;
    if (v) {
        *p = v->mPBlkNext;
    }
    return v;
}
s32 NNSi_GfdFreeLnkVram(NNSiGfdLnkVramBlock **freeListHead, NNSiGfdLnkVramBlock **spareListHead, u32 a2, u32 a3) {
    NNSiGfdLnkVramBlock *v1;
    NNSiGfdLnkVramBlock *v2;
    VramRange sp0;

    sp0.mStart = a2;
    sp0.mEnd = a2 + a3;
    MergeAdjacentVramBlocks(freeListHead, spareListHead, &sp0);
    v1 = NNSi_GfdFreeLnkVram_inline(spareListHead);
    if (!v1) {
        return 0;
    }
    v1->mAddr = sp0.mStart;
    v1->mSzByte = sp0.mEnd - sp0.mStart;
    v1->mPBlkPrev = 0;
    v1->mPBlkNext = 0;
    v2 = *freeListHead;
    if (v2) {
        v2->mPBlkPrev = v1;
    }
    v1->mPBlkNext = *freeListHead;
    v1->mPBlkPrev = 0;
    *freeListHead = v1;
    return 1;
}
