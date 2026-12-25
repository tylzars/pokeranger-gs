#include "types.h"
#include "code_022a4f1c.h"

struct Unkov004_022f2d06_24 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_24 *mUnk_08;
};

struct Unkov004_022f2d06_24 *func_ov004_022a0988();

s32 func_ov004_022a09ec(s32 a0) {
    s32 v1;
    s32 v2;

    v1 = 0;
    if (func_ov004_022a0988(a0)) {
        v2 = ~gSendFailed.mUnk_1c;
        if (v2 == (v2 & a0)) {
            v1 = 1;
        }
    }
    return v1;
}
