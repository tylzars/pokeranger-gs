#include "code_02074b58.h"

void func_02074b58(struct Unk02074ddc *a0, s32 a1) {
    u8 *v1;

    a0->mUnk_04 += a1;
    v1 = a0->mUnk_00 + 1;
    a0->mUnk_00 = v1;
    if (((s32) v1 & 3) != 0) {
        return;
    }
    if (a0->mUnk_10 != 0) {
        *a0->mUnk_04++ = 0;
        a0->mUnk_10 = 0;
    }
    a0->mUnk_00 = (u8 *) a0->mUnk_04++;
}
