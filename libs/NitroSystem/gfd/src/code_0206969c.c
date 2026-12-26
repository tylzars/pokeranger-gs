#include "types.h"
#include "code_0206933c.h"
#include "code_0206969c.h"
#include "code_02069360.h"

void func_0206969c(NNSiGfdLnkVramBlock **a0, NNSiGfdLnkVramBlock **a1) {
    Unk02069360 *v2;
    NNSiGfdLnkVramBlock *v1;
    Unk02069360 sp0;

    v1 = *a0;
    if (!v1) {
        return;
    }
    v2 = &sp0;
    do {
        sp0.mStart = v1->mAddr;
        sp0.mEnd = v1->mAddr + v1->mSzByte;
        if (func_02069360(a0, a1, v2) == 0) {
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
s32 NNSi_GfdFreeLnkVram(NNSiGfdLnkVramBlock **a0, NNSiGfdLnkVramBlock **a1, u32 a2, u32 a3) {
    NNSiGfdLnkVramBlock *v1;
    NNSiGfdLnkVramBlock *v2;
    Unk02069360 sp0;

    sp0.mStart = a2;
    sp0.mEnd = a2 + a3;
    func_02069360(a0, a1, &sp0);
    v1 = NNSi_GfdFreeLnkVram_inline(a1);
    if (!v1) {
        return 0;
    }
    v1->mAddr = sp0.mStart;
    v1->mSzByte = sp0.mEnd - sp0.mStart;
    v1->mPBlkPrev = 0;
    v1->mPBlkNext = 0;
    v2 = *a0;
    if (v2) {
        v2->mPBlkPrev = v1;
    }
    v1->mPBlkNext = *a0;
    v1->mPBlkPrev = 0;
    *a0 = v1;
    return 1;
}
