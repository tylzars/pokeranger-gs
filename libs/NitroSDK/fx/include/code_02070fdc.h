#pragma once

#include "types.h"

struct Unk02070fdcZ;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk02070fdcZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

s32 MI_Copy36B(struct Unk02070fdcZ *a0, struct Unk02070fdcZ *a1);

void func_02070fdc(struct Unk02070fdcZ *a0, struct Unk02070fdcZ *a1, s32 a2, s32 a3, s32 a4);

#ifdef __cplusplus
}
#endif
