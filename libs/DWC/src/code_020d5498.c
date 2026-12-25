#include "types.h"
#include "ov027/code_020d4b68.h"
#include "code_02079d64.h"
#include "code_020d5524.h"

s32 func_ov027_020d5498(void) {
    return 0x20;
}

struct Unkov027_020d56fc_2 {
    /* 00 */ u8 pad_00[0x46];
};

struct Unkov027_020eacb0_2 {
    /* 000 */ struct Unkov027_020eacb0_2 *mUnk_00;
    /* 004 */ u8 pad_04[0xc];
    /* 010 */ u8 mUnk_10[8];
    /* 018 */ struct Unkov027_020d56fc_2 mUnk_18[8];
    /* 248 */ u8 mUnk_248[8];
    /* 250 */ u8 mUnk_250;
    /* 251 */ u8 mUnk_251;
    /* 252 */ u8 mUnk_252;
};

struct Unkov027_020d54a0Z_2 {
    /* 00 */ s32 pad_00[4];
    /* 10 */ u8 mUnk_10;
};

struct Unkov027_020eacb0_2 *_Z13func_020010ecii();

void func_ov027_020d54a0(s32 a0) {
    struct Unkov027_020eacb0_2 *v1;
    s32 v2;
    struct Unkov027_020d54a0Z_2 *v3;

    if (!(*(struct Unkov027_020eacb0_2 *) &data_ov027_020eacb0).mUnk_00) {
        v1 = _Z13func_020010ecii(0x253, 4);
        (*(struct Unkov027_020eacb0_2 *) &data_ov027_020eacb0).mUnk_00 = v1;
        ((s32(*)()) MI_CpuFill8)(v1, 0, 0x253);
    }
    v2 = 0;
    do {
        v3 = (struct Unkov027_020d54a0Z_2 *) ((u8 *) (*(struct Unkov027_020eacb0_2 *) &data_ov027_020eacb0).mUnk_00 +
                                              v2);
        v2++;
        v3->mUnk_10 = 0xff;
    } while (v2 < 8);
    (*(struct Unkov027_020eacb0_2 *) &data_ov027_020eacb0).mUnk_00->mUnk_250 = 0xff;
    (*(struct Unkov027_020eacb0_2 *) &data_ov027_020eacb0).mUnk_00->mUnk_251 = 0xff;
    (*(struct Unkov027_020eacb0_2 *) &data_ov027_020eacb0).mUnk_00->mUnk_252 = 0;
}

struct Unkov027_020d56fcB *data_ov027_020eacb0;
