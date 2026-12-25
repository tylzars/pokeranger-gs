#pragma once

#include "types.h"

struct Unk02066778;
struct Unk02066778B;

struct Unk02066778 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk02066778B *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s32 mUnk_20;
};

struct Unk02066778B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 mUnk_04[0x4];
};

void func_02066778(struct Unk02066778 *a0, s32 a1, s32 a2);
void func_020667d4(struct Unk02066778 *a0, s32 a1, s32 a2);
