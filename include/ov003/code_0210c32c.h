#pragma once

#include "types.h"

struct Unk01ff8050B;
struct Unkov003_0210a16c;
struct Unkov003_0210caf0;
struct Unkov003_0210d1f0Y;
struct Unkov003_0210d338Y;

struct Unkov003_0210d1f0Y {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 pad_04[132];
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 pad_218[5];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 pad_230[10];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 pad_25c[18];
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 pad_2ac[538];
    /* b14 */ s32 mUnk_b14;
    /* b18 */ s32 mUnk_b18;
};

struct Unkov003_0210d338Y {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 pad_04[149];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 pad_25c[18];
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 pad_2ac[540];
    /* b1c */ s32 mUnk_b1c;
    /* b20 */ s32 mUnk_b20;
    /* b24 */ s32 mUnk_b24;
    /* b28 */ s32 mUnk_b28;
    /* b2c */ s32 mUnk_b2c;
    /* b30 */ s32 mUnk_b30;
};

void func_ov003_0210c32c(void *a0);
void func_ov003_0210c534(void *a0);
void func_ov003_0210caf0(struct Unkov003_0210caf0 *a0);
void func_ov003_0210c6e4(struct Unkov003_0210a16c *a0, s32 a1);
void func_ov003_0210c870(s32 a0, s32 a1);
