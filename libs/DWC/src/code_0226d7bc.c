#include "types.h"
#include "ov004/code_0229d6c8.h"
#include "code_0229f8c8.h"
#include "code_022a0034.h"

struct Unkov004_022b2ff0B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 (*mUnk_18)();
    /* 1c */ s32 (*mUnk_1c)();
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

s32 func_ov004_0226d7bc(void) {
    s32 v1;

    if (!SOCLiConfigPtr) {
        return 1;
    }
    if (func_ov004_0229f8c8() != 0) {
        return 0;
    }
    v1 = func_022a01a8();
    return v1 == 0 || v1 == -0x27;
}
