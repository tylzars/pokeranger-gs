#pragma once

#include "types.h"

struct Unkov030_020d313c_3;
struct Unkov030_020d3690Z;
struct Unkov030_020d4494B;
struct Unkov030_020d44f4Y;

struct Unkov030_020d3690Z {
    /* 000 */ s32 pad_00[79];
    /* 13c */ s32 mUnk_13c;
};

struct Unkov030_020d4494B {
    /* 00 */ u8 pad_00[0x9c];
    /* 9c */ s32 mUnk_9c;
};

struct Unkov030_020d44f4Y {
    /* 00 */ s32 pad_00[6];
    /* 18 */ u8 mUnk_18[0x84];
    /* 9c */ s32 mUnk_9c;
};

struct Unkov030_020d3334A {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ u8 mUnk_10[0x14];
};

struct Unkov030_020d4f1c_3 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0xbfc];
    /* c08 */ s32 mUnk_c08;
    /* c0c */ u8 pad_c0c[0x4];
    /* c10 */ s32 mUnk_c10;
    /* c14 */ u16 mUnk_c14;
    /* c16 */ u8 pad_c16[0x12];
    /* c28 */ s32 mUnk_c28;
    /* c2c */ s32 mUnk_c2c;
    /* c30 */ s32 mUnk_c30;
};

s32 func_ov030_020d3334(struct Unkov030_020d3334A *a0);
void func_ov030_020d313c(struct Unkov030_020d313c_3 *a0);
