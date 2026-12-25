#pragma once

#include "types.h"

struct Unkov030_020d313c;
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

s32 func_ov030_020d3334(struct Unkov030_020d3334A *a0);
void func_ov030_020d313c(struct Unkov030_020d313c *a0);
