#include "types.h"
#include "code_02079d64.h"

struct Unkov004_022f2d06_19 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_19 *mUnk_08;
};

struct Unkov004_0226c5b8Z {
    /* 00 */ s32 pad_00[6];
    /* 18 */ u8 mUnk_18[0xa];
    /* 22 */ u8 mUnk_22;
};

struct Unkov004_0226c5b8Z *func_ov004_0226c8c8();
s32 func_ov004_0226c61c();

// non-matching: sched: 4 words differ (first +0x24)
s32 func_ov004_0226c5b8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unkov004_0226c5b8Z *v1;

    v1 = func_ov004_0226c8c8(1);
    if (a3 != 0) {
        ((struct Unkov004_022f2d06_19 * (*) ()) MI_CpuCopy8)(a3, v1->mUnk_18, 0xa);
    } else {
        ((s32(*)()) MI_CpuFill8)(v1->mUnk_18, 0);
    }
    v1->mUnk_22 = a4;
    return func_ov004_0226c61c(a0, a1, a2);
}
