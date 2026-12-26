#include "code_02069444.h"

void AddVramBlockSize(s32 a0, s32 a1, s32 *a2);

void SumVramBlockSizes(NNSiGfdLnkVramBlock *a0, u32 a1) {
    s32 b0;

    b0 = 0;
    ForEachVramBlock(a0, (s32(*)(...)) AddVramBlockSize, &b0);
}

void ForEachVramBlock(NNSiGfdLnkVramBlock *a0, s32 (*a1)(...), s32 *a2) {
    NNSiGfdLnkVramBlock *v1;

    v1 = a0;
    if (!v1) {
        return;
    }
    do {
        a1(v1->mAddr, v1->mSzByte, a2);
        v1 = v1->mPBlkNext;
    } while (v1);
}
