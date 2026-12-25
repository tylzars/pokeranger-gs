#include "types.h"
#include "code_022a6ef0.h"
#include "code_02079d64.h"
#include "code_022a679c.h"

struct Unkov004_022f2d06_16 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_16 *mUnk_08;
};

struct Unkov004_022a7ec0 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
};

struct Unkov004_022a7ec0Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05[0x4];
};

u32 func_ov004_022a3a40();

// non-matching: regs, order: 26 words differ (first +0x2c)
s32 func_ov004_022a7ec0(s32 a0, s32 a1, s32 a2, s32 a3, struct Unkov004_022a7ec0 *a4) {
    struct Unkov004_022a7ec0 *v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov004_022a7ec0Z *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u32 v13;
    s32 (*v14)();

    v1 = a4;
    v2 = a1;
    v3 = a0;
    a4 = v1;
    v4 = v1->mUnk_0c;
    v5 = a2;
    v6 = v2 + a3;
    v7 = 0;
    do {
        v8 = v6 > 0xb4f ? 0xb4f : v6;
        v9 = (*(s32(**)()) & data_ov004_022f2c90)(v8 + 0x19);
        if (v9) {
            v10 = v2 >= (u32) v8 ? v8 : v2;
            v11 = v8 - v10;
            ((struct Unkov004_022f2d06_16 * (*) ()) MI_CpuCopy8)(v3, v9->mUnk_05, v10);
            v3 += v10;
            v2 -= v10;
            ((struct Unkov004_022f2d06_16 * (*) ()) MI_CpuCopy8)(v5, (u8 *) v9 + (v10 + 5), v11);
            v9->mUnk_00 = 0x17;
            v9->mUnk_01 = 3;
            v9->mUnk_02 = 0;
            v9->mUnk_03 = v8 >> 8;
            v5 += v11;
            v12 = v4;
            v9->mUnk_04 = v8;
            v13 = ((s32(*)()) func_ov004_022a6c80)(v12, v9);
            v14 = (*(s32(**)()) & data_ov004_022f2cbc);
            if (func_ov004_022a3a40(v9, v13, 0, 0, a4) < v13) {
                v8 = 0;
            }
        } else {
            break;
        }
        v14(v9);
        v6 -= v8;
        v7 += v8;
    } while (v6 != 0 && v8 != 0);
    return v7;
}
