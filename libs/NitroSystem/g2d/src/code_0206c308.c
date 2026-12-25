#include "types.h"
#include "code_0206acf0.h"
#include "code_0206c0ec.h"
#include "code_0206c308.h"

static inline NNSG2dTextRect func_0206c308_inline(Unk0206c42c *a0, u8 *a1) {
    NNSG2dTextRect v1;

    NNSi_G2dFontGetTextRect(&v1, a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c, a1);
    return v1;
}

static inline NNSG2dTextRect func_0206c308_inline2(Unk0206c42c *a0, u8 *a1) {
    return func_0206c308_inline(a0, a1);
}

#pragma optimization_level 2
void func_0206c308(Unk0206c42c *a0, s32 a1, s32 a2, s32 a3, u32 a4, u8 *a5, Unk0206c42cB a6) {
    NNSG2dTextRect v2 = func_0206c308_inline2(a0, a5);
    s32 v1;

    if (a4 & 0x10) {
        v1 = -(v2.mWidth + 1) / 2;
        a1 += v1 * a6.mUnk_00;
        a2 += v1 * a6.mUnk_01;
    } else if (a4 & 0x20) {
        v1 = -v2.mWidth;
        a1 += v1 * a6.mUnk_00;
        a2 += v1 * a6.mUnk_01;
    }
    if (a4 & 2) {
        v1 = -(v2.mHeight + 1) / 2;
        a1 += v1 * -a6.mUnk_01;
        a2 += v1 * a6.mUnk_00;
    } else if (a4 & 4) {
        v1 = -v2.mHeight;
        a1 += v1 * -a6.mUnk_01;
        a2 += v1 * a6.mUnk_00;
    }
    func_0206c1a0(a0, a1, a2, v2.mWidth, a3, a4, a5, a6);
}
