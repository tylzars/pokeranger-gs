#include "code_020694a0.h"

NNSiGfdLnkVramBlock *NNSi_GfdInitLnkVramBlockPool(NNSiGfdLnkVramBlock *a0, s32 a1) {
    u32 v1;
    s32 v2;
    NNSiGfdLnkVramBlock *v3;
    u32 v4;

    v1 = a1 - 1;
    v2 = 0;
    if (v1 != 0) {
        v3 = a0;
        do {
            v4 = v2;
            v4 += 1;
            a0[v2].mPBlkNext = &a0[v4];
            a0[v2 + 1].mPBlkPrev = v3;
            v2 = v4;
            v3++;
        } while (v4 < v1);
    }
    a0[0].mPBlkPrev = 0;
    (a0 + a1)[-1].mPBlkNext = 0;
    return a0;
}
