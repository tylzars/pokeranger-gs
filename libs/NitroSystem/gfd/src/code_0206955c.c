#include "code_0206955c.h"

s32 NNSi_GfdAllocLnkVramAligned(NNSiGfdLnkVramBlock **a0, NNSiGfdLnkVramBlock **a1, u32 *a2, u32 a3, u32 a4) {
    u32 v1;
    u32 v2;
    u32 v3;
    NNSiGfdLnkVramBlock *v4;
    NNSiGfdLnkVramBlock *v5;
    NNSiGfdLnkVramBlock *v6;
    NNSiGfdLnkVramBlock *v8;
    NNSiGfdLnkVramBlock *v7;

    v4 = 0;
    for (v5 = *a0; v5 != 0; v5 = v5->mPBlkNext) {
        if (a4 > 1) {
            v1 = (v5->mAddr + (a4 - 1)) & ~(a4 - 1);
            v3 = v1 - v5->mAddr;
            v2 = a3 + v3;
        } else {
            v1 = v5->mAddr;
            v3 = 0;
            v2 = a3;
        }
        if (v5->mSzByte >= v2) {
            v4 = v5;
            break;
        }
    }
    if (v4 == 0) {
        goto fail;
    }
    if (v3 != 0) {
        v6 = *a1;
        if (v6 != 0) {
            *a1 = v6->mPBlkNext;
        }
        if (v6 == 0) {
            goto fail;
        }
        v6->mAddr = v4->mAddr;
        v6->mSzByte = v3;
        v6->mPBlkPrev = 0;
        v6->mPBlkNext = 0;
        if (*a0 != 0) {
            (*a0)->mPBlkPrev = v6;
        }
        v6->mPBlkNext = *a0;
        v6->mPBlkPrev = 0;
        *a0 = v6;
    }
    v4->mSzByte -= v2;
    v4->mAddr += v2;
    if (v4->mSzByte == 0) {
        v7 = v4->mPBlkPrev;
        v8 = v4->mPBlkNext;
        if (v7 != 0) {
            v7->mPBlkNext = v8;
        } else {
            *a0 = v8;
        }
        if (v8 != 0) {
            v8->mPBlkPrev = v7;
        }
        if (*a1 != 0) {
            (*a1)->mPBlkPrev = v4;
        }
        v4->mPBlkNext = *a1;
        v4->mPBlkPrev = 0;
        *a1 = v4;
    }
    *a2 = v1;
    return 1;
fail:
    *a2 = 0;
    return 0;
}
