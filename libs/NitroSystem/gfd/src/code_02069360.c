#include "types.h"
#include "code_02069360.h"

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
