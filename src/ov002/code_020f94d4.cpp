#include "ov002/code_020f94d4.h"
#include "ov002/code_020db61c.h"
#include "fixed_arctangent.h"
#include "main/code_02012fe8.h"
#include "fixed_vector_math.h"

s32 func_ov002_020f94d4(s32 a0, struct Unkov002_020f94d4Z *a1, struct Unkov002_020f94d4Y *a2, s32 a3,
                        struct Unkov002_020f94d4X *a4, s32 a5, struct Unkov002_020f94d4W *a6) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov002_020f94d4V b12;

    v1 = -a4->mUnk_04;
    b12.mUnk_00 = -a4->mUnk_00;
    b12.mUnk_04 = v1;
    if (func_ov002_020f95cc(a0, a1, &b12, a2, a3, a5, 0) != 0) {
        v2 = FX_Atan2Idx(a2->mUnk_04 - a1->mUnk_04, a2->mUnk_00 - a1->mUnk_00) >> 4 << 1;
        v3 = FX_SinCosTable_[v2 + 1];
        v4 = FX_SinCosTable_[v2];
        v5 = a4->mUnk_00;
        v6 = a4->mUnk_04;
        if ((s32) (((s64) v3 * v5 + 0x800) >> 12) + (s32) (((s64) v4 * v6 + 0x800) >> 12) < -4) {
            if (a6) {
                a6->mUnk_00 = v3;
                a6->mUnk_04 = v4;
            }
            return 1;
        }
    }
    return 0;
}

// non-matching: regs, sched
s32 func_ov002_020f95cc(s32 a0, struct Unkov002_020f94d4Z *a1, struct Unkov002_020f94d4V *a2,
                        struct Unkov002_020f94d4Y *a3, s32 a4, s32 a5, struct Unkov002_020f94d4W *a6) {
    s32 v1 = a2->mUnk_00;
    s32 v2 = a2->mUnk_04;
    s32 v3 = a1->mUnk_00 - a3->mUnk_00;
    s32 v4 = a1->mUnk_04 - a3->mUnk_04;
    s32 v5 = MUL_FIXED12_ROUNDED(v1, v1) + MUL_FIXED12_ROUNDED(v2, v2);
    s32 v6 = MUL_FIXED12_ROUNDED(v3, v1) + MUL_FIXED12_ROUNDED(v4, v2);
    s32 v7 = MUL_FIXED12_ROUNDED(v3, v3) + MUL_FIXED12_ROUNDED(v4, v4) - MUL_FIXED12_ROUNDED(a4, a4);
    if (v7 <= 0 || v6 <= 0) {
        s32 v8 = MUL_FIXED12_ROUNDED(v6, v6) - MUL_FIXED12_ROUNDED(v5, v7);
        if (v8 >= 0) {
            s32 v9 = (s32) (((s64) (-v6 - FX_Sqrt(v8)) << 12) / v5);
            if (v9 < 0) {
                v9 = 0;
            }
            if (v9 <= 0x1000) {
                if (a5) {
                    *(s32 *) a5 = v9;
                }
                if (a6) {
                    s32 x = MUL_FIXED12_ROUNDED(a2->mUnk_00, v9);
                    s32 y = MUL_FIXED12_ROUNDED(a2->mUnk_04, v9);
                    a6->mUnk_00 = a1->mUnk_00 + x;
                    a6->mUnk_04 = a1->mUnk_04 + y;
                }
                return 1;
            }
        }
    }
    return 0;
}

s32 func_ov002_020f97a4(struct Unkov002_020f97a4 *a0, s32 a1, s32 a2) {
    u32 v1;
    s32 v2;

    v1 = a0->mUnk_10;
    v2 = (u32) (a0->mUnk_14 * a1 + a0->mUnk_18 * a2) % v1;
    if (v2 < 0) {
        v2 += v1;
    }
    return v2;
}

static inline struct Unkov002_020f97d4Z func_ov002_020f97d4_inline() {
    struct Unkov002_020f97d4Z a;
    s32 *b = (s32 *) &a;

    b[0] = 0;
    b[1] = 0;
    b[2] = 0;
    b[3] = 0;
    return a;
}

CFieldPokemon::CFieldPokemon()
    : mUnk_804(0), mUnk_808(1), mUnk_80c(1), mUnk_810(0x1ccc), mUnk_814(func_ov002_020f97d4_inline()), mUnk_85c(0),
      mUnk_85f(0), mUnk_860_0(0), mUnk_860_1(0), mUnk_860_2(1) {
    mUnk_824.mUnk_04 = this;
    mUnk_824.mUnk_0c = 0x2000;
    mUnk_7dc |= 0x80;
}
