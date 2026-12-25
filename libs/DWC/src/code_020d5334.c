#include "types.h"
#include "code_020d4a3c.h"
#include "code_020d5334.h"

struct Unkov027_020d56fc_3 {
    /* 00 */ u8 pad_00[0x46];
};

struct Unkov027_020eacb0_3 {
    /* 000 */ struct Unkov027_020eacb0_3 *mUnk_00;
    /* 004 */ u8 pad_04[0xc];
    /* 010 */ u8 mUnk_10[8];
    /* 018 */ struct Unkov027_020d56fc_3 mUnk_18[8];
    /* 248 */ u8 mUnk_248[8];
    /* 250 */ u8 mUnk_250;
    /* 251 */ u8 mUnk_251;
    /* 252 */ u8 mUnk_252;
};

struct Unkov027_020eacb0_3 *func_ov027_020d5334(s32 a0, u8 *a1) {
    return func_ov027_020d4ad4(a0, a1, 0);
}
