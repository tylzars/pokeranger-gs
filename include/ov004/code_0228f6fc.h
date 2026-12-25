#pragma once

#include "ov004/edit_keyboard_create.h"
#include "ov004/code_02281404.h"
#include "types.h"

struct Unkov004_022971ac;
struct Unkov004_02297d38;
struct Unkov004_022f1a80;

struct Unkov004_02297d38 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov004_022f1a80 {
    /* 00 */ OamRange *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ TaskEntry *mUnk_0c;
    /* 10 */ struct Unkov004_022971ac mUnk_10;
    /* 14 */ struct Unkov004_02297d38 mUnk_14;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 mUnk_1e;
};

extern const u8 data_ov004_022afd48[];
extern struct Unkov004_022f1a80 *gScrollBar;

void func_ov004_0228f6fc(void *a0);
void func_ov004_0228f728(TaskEntry *a0, void *a1);
void func_ov004_0228f758(s32 a0, s32 a1, u16 a2, u16 a3, s32 a4);
void func_ov004_0228f830(void);
