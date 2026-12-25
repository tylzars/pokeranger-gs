#pragma once

#include "types.h"

struct Unkov004_0229b970;
struct Unkov004_0229b9d8;
struct Unkov004_0229bbe8Z;
struct Unkov004_0229c4e8Z;

struct Unkov004_0229b970 {
    /* 0 */ s8 mUnk_00;
    /* 1 */ s8 mUnk_01;
};

struct Unkov004_0229b9d8 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
};

struct Unkov004_0229bbe8Z {
    /* 0 */ u32 mUnk_00[9];
};

struct Unkov004_0229c4e8Z {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

extern struct Unkov004_0229bbe8Z data_ov004_022affa8;

s32 func_ov004_0229b970(struct Unkov004_0229b970 *a0);
s32 func_ov004_0229b9d8(struct Unkov004_0229b9d8 *a0, s32 a1);
s32 func_ov004_0229bb50(s8 *a0, s32 a1);
s32 func_ov004_0229bbe8(struct Unkov004_0229c4e8Z *a0, s32 a1);

s32 func_ov004_0229ba68(char *a0, s32 a1);
s32 func_ov004_0229bca4(char *a0, char *a1);
s32 func_ov004_0229bd28(char *a0, s32 a1);
s32 func_ov004_0229bd98(char *a0, s32 a1, char *a2, s32 a3);
