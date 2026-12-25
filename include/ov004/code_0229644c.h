#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

struct Unkov004_0229644cZ;
struct Unkov004_022f1ab8B;

struct Unkov004_0229644cZ {
    /* 0 */ u8 pad_00[0x6];
};

struct Unkov004_022f1ab8B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mUnk_04;
};

extern struct Unkov004_022f1ab8B *gNceFiles[];

void func_ov004_0229644c(u32 a0, u32 a1, OamEntry *a2);
OamEntry *func_ov004_022964e0(s32 a0, s32 a1);
