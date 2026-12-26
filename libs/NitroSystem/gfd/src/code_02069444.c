#include "code_02069444.h"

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
