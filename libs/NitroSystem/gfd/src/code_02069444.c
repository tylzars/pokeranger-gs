#include "code_02069444.h"

void func_0206934c(s32 a0, s32 a1, s32 *a2);

void func_02069444(NNSiGfdLnkVramBlock *a0, u32 a1) {
    s32 b0;

    b0 = 0;
    func_02069464(a0, (s32(*)(...)) func_0206934c, &b0);
}

void func_02069464(NNSiGfdLnkVramBlock *a0, s32 (*a1)(...), s32 *a2) {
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
