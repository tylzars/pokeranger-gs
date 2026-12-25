#include "types.h"
#include "ov004/code_0226c000.h"
#include "code_02079d64.h"

struct Unkov004_022ef340_6 {
    /* 00 */ struct Unkov004_022f464c *mUnk_00;
    /* 04 */ struct Unkov004_022f464c *mUnk_04;
    /* 08 */ struct Unkov004_022f464c *mUnk_08;
    /* 0c */ struct Unkov004_0226c210B_4 *mUnk_0c;
    /* 10 */ struct Unkov004_022f464c *mUnk_10;
};

struct Unkov004_0226c210B_4 {
    /* 00 */ s32 (*mUnk_00)();
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x6];
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18[0x4];
};

s32 func_ov004_0226c980();

s32 func_ov004_0226c4f4(void) {
    s32 v1;
    u32 v2;

    v1 = 0xff;
    v2 = func_ov004_0226c980();
    if (v2 >= 0xa && v2 <= 0x10) {
        v1 = data_ov004_022ef340.mUnk_0c->mUnk_17;
    }
    return v1;
}

struct Unkov004_022f2d06_23 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_23 *mUnk_08;
};

s32 func_ov004_0226c524(s32 a0) {
    s32 v1;
    u32 v2;
    struct Unkov004_0226c210B_4 *v3;
    s32 v4;

    v1 = 0;
    v2 = ((s32(*)()) func_ov004_0226c980)();
    if (v2 >= 0xa && v2 <= 0x10) {
        v3 = (*(struct Unkov004_022ef340_6 *) &data_ov004_022ef340).mUnk_0c;
        v4 = v3->mUnk_17;
        if (v4 == 4 || v4 == 8) {
            ((struct Unkov004_022f2d06_23 * (*) ()) MI_CpuCopy8)(v3->mUnk_18, a0, 0xa);
            v1 = 1;
        }
    }
    return v1;
}
