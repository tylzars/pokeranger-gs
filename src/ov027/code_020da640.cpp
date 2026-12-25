#include "types.h"
#include "code_02079d64.h"
#include "code_020da510.h"
#include "ov027/code_020da180.h"
#include "ov027/code_020da640.h"
#include "ov027/code_020da458.h"

void func_ov027_020da640(void) {
    MI_CpuFill8(func_ov027_020da634(), 0, 0x14);
}

struct Unkov027_020da658 *func_ov027_020da658(void) {
    return (struct Unkov027_020da658 *) ((u8 *) func_ov027_020da4d0() + 0xcc);
}

struct Unkov027_020da658 *func_ov027_020da668(void) {
    struct Unkov027_020da658 *p = func_ov027_020da658();

    ((u8 *) p)[0x18] = 0;
    return p;
}

struct Unkov027_020eacdc_5 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x6];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u32 mUnk_44;
};

struct Unk020da68c {
    u32 mUnk_00_0 : 8;
};


s32 func_ov027_020da67c(void) {
    return func_ov027_020da4d0()->mUnk_04;
}

s32 func_ov027_020da68c(void) {
    return ((struct Unk020da68c *) &func_ov027_020da4d0()->mUnk_40)->mUnk_00_0;
}

s32 func_ov027_020da6a4(void) {
    return (u32) (((struct Unkov027_020eacdc_5 *) func_ov027_020da4d0())->mUnk_40 << 0x14) >> 0x1c;
}

s32 func_ov027_020da6bc(void) {
    return ((struct Unkov027_020eacdc_5 *) func_ov027_020da4d0())->mUnk_44 >> 0x10;
}

s32 func_ov027_020da6d0(void) {
    return 0x38;
}

s32 func_ov027_020da6d8(void) {
    return (s32) ((u8 *) func_ov027_020da4d0() + 0x40);
}

s32 func_ov027_020da6e8(void) {
    return (s32) ((u8 *) func_ov027_020da4d0() + 0x78);
}
