#include "ov002/code_020f94d4.h"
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
        v3 = data_0209cb44[v2 + 1];
        v4 = data_0209cb44[v2];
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

// non-matching: size, frame: sub sp #20 vs #12; the ldr of a6 at +0x10 vs +0xe4; the ldr of a1 and a3 members before
// the first smull vs after it; 32 bytes larger (0x1f8 vs 0x1d8)
s32 func_ov002_020f95cc(s32 a0, struct Unkov002_020f94d4Z *a1, struct Unkov002_020f94d4V *a2,
                        struct Unkov002_020f94d4Y *a3, s32 a4, s32 a5, struct Unkov002_020f94d4W *a6) {
    s32 v1 = a2->mUnk_00;
    s32 v2 = a2->mUnk_04;
    s32 v3 = a1->mUnk_00 - a3->mUnk_00;
    s32 v4 = a1->mUnk_04 - a3->mUnk_04;
    s32 v5 = MUL_FIXED12_ROUNDED(v1, v1) + MUL_FIXED12_ROUNDED(v2, v2);
    s32 v6 = MUL_FIXED12_ROUNDED(v3, v1) + MUL_FIXED12_ROUNDED(v4, v2);
    s32 v7 = MUL_FIXED12_ROUNDED(v3, v3) + MUL_FIXED12_ROUNDED(v4, v4) - MUL_FIXED12_ROUNDED(a4, a4);
    if (v7 > 0 && v6 > 0) {
        return 0;
    }
    s32 v8 = MUL_FIXED12_ROUNDED(v6, v6) - MUL_FIXED12_ROUNDED(v5, v7);
    if (v8 < 0) {
        return 0;
    }
    s32 v9 = (s32) (((s64) (-v6 - FX_Sqrt(v8)) << 12) / v5);
    if (v9 < 0) {
        v9 = 0;
    }
    if (v9 > 0x1000) {
        return 0;
    }
    if (a5) {
        *(s32 *) a5 = v9;
    }
    if (a6) {
        a6->mUnk_00 = a1->mUnk_00 + MUL_FIXED12_ROUNDED(a2->mUnk_00, v9);
        a6->mUnk_04 = a1->mUnk_04 + MUL_FIXED12_ROUNDED(a2->mUnk_04, v9);
    }
    return 1;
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

struct Unkov002_020f97d4Z {
    /* 00 */ s32 mUnk_00[4];
};

extern u8 data_ov002_02120d90[];
extern u8 data_ov002_02120e2c[];
extern u8 data_ov002_02124104[];
extern u8 data_ov002_02124174[];
extern u8 data_ov002_021241ac[];
s32 func_ov002_020f63c8(...);

// non-matching: size: 4 bytes smaller (0xec vs 0xf0); 26 words differ (first +0x3c)
void func_ov002_020f97d4(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    u8 sp0[16];

    func_ov002_020f63c8(a0);
    *(s32 *) ((u8 *) a0 + 0x7f0) = (s32) data_ov002_02120e2c;
    *(s32 *) ((u8 *) a0) = (s32) data_ov002_02124104;
    *(s32 *) ((u8 *) a0 + 0x1d4) = (s32) data_ov002_02124174;
    *(s32 *) ((u8 *) a0 + 0x7f0) = (s32) data_ov002_021241ac;
    *(s32 *) ((u8 *) a0 + 0x804) = 0;
    *(s32 *) ((u8 *) a0 + 0x808) = 1;
    *(s32 *) ((u8 *) a0 + 0x80c) = 1;
    v1 = (s32) sp0;
    *(s32 *) ((u8 *) a0 + 0x810) = 0x1ccc;
    *(s32 *) ((u8 *) v1) = 0;
    *(s32 *) ((u8 *) v1 + 4) = 0;
    *(s32 *) ((u8 *) v1 + 8) = 0;
    *(s32 *) ((u8 *) v1 + 0xc) = 0;
    *(struct Unkov002_020f97d4Z *) ((u8 *) a0 + 0x814) = *(struct Unkov002_020f97d4Z *) ((u8 *) v1);
    *(s32 *) ((u8 *) a0 + 0x824) = (s32) data_ov002_02120d90;
    *(s32 *) ((u8 *) a0 + 0x828) = 0;
    *(s32 *) ((u8 *) a0 + 0x82c) = 0;
    *(s32 *) ((u8 *) a0 + 0x830) = 0;
    *(s32 *) ((u8 *) a0 + 0x834) = 0;
    *(u16 *) ((u8 *) a0 + 0x85c) = 0;
    *(u8 *) ((u8 *) a0 + 0x85f) = 0;
    v2 = a0;
    *(s32 *) ((u8 *) a0 + 0x860) = (*(s32 *) ((u8 *) a0 + 0x860) & ~1 & ~2) | 4;
    if (a0 != 0) {
        v2 = (s32) a0 + 0x7f0;
    }
    *(s32 *) ((u8 *) a0 + 0x828) = v2;
    *(s32 *) ((u8 *) a0 + 0x830) = 0x2000;
    *(s32 *) ((u8 *) a0 + 0x7dc) |= 0x80;
}
