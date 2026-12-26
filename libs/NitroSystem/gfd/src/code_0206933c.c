#include "code_0206933c.h"
#include "types.h"
#include "code_02069250.h"
#include "code_02069274.h"
#include "code_0206934c.h"
#include "code_02069360.h"
#include "code_02069444.h"
#include "code_02069494.h"
#include "code_020694a0.h"

struct Unk020c21ec_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s32 mUnk_10;
};

s32 GetVramTransferTotalSize(void) {
    return s_VramTransferManager.mTotalSize;
}

void AddVramBlockSize(s32 addr, s32 size, s32 *total) {
    if (size != 0) {
        *total = *total + size;
    }
}

s32 func_02069360(NNSiGfdLnkVramBlock **a0, NNSiGfdLnkVramBlock **a1, Unk02069360 *a2) {
    NNSiGfdLnkVramBlock *v1;
    s32 v3;
    NNSiGfdLnkVramBlock *v4;
    s32 v2;
    NNSiGfdLnkVramBlock *v5;
    NNSiGfdLnkVramBlock *v6;
    NNSiGfdLnkVramBlock *v7;
    s32 v8;
    NNSiGfdLnkVramBlock *v9;
    NNSiGfdLnkVramBlock *v10;
    NNSiGfdLnkVramBlock *v11;

    v1 = *a0;
    v2 = 0;
    if (v1) {
        do {
            v3 = v1->mAddr;
            v4 = v1->mPBlkNext;
            if (v3 == a2->mEnd) {
                v2 |= 1;
                a2->mEnd = v3 + v1->mSzByte;
                v5 = v1->mPBlkPrev;
                v6 = v1->mPBlkNext;
                if (v1->mPBlkPrev) {
                    v5->mPBlkNext = v6;
                } else {
                    *a0 = v6;
                }
                if (v6) {
                    v6->mPBlkPrev = v5;
                }
                v7 = *a1;
                if (v7) {
                    v7->mPBlkPrev = v1;
                }
                v1->mPBlkNext = *a1;
                v1->mPBlkPrev = 0;
                *a1 = v1;
            }
            v8 = v1->mAddr;
            if (a2->mStart == v8 + v1->mSzByte) {
                a2->mStart = v8;
                v9 = v1->mPBlkPrev;
                v10 = v1->mPBlkNext;
                if (v1->mPBlkPrev) {
                    v9->mPBlkNext = v10;
                } else {
                    *a0 = v10;
                }
                if (v10) {
                    v10->mPBlkPrev = v9;
                }
                v11 = *a1;
                v2 |= 1;
                if (v11) {
                    v11->mPBlkPrev = v1;
                }
                v1->mPBlkNext = *a1;
                v1->mPBlkPrev = 0;
                *a1 = v1;
            }
            v1 = v4;
        } while (v4);
    }
    return v2;
}

void AddVramBlockSize(s32 a0, s32 a1, s32 *a2);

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
