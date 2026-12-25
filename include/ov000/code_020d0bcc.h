#pragma once

#include "types.h"

struct Unkov000_020d0c08;
struct Unkov000_020d0d08Z;
struct Unkov000_020d1b60;

struct Unkov000_020d0c08 {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u32 mUnk_04;
};

struct Unkov000_020d0d08Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov000_020d1b60 {
    /* 0000 */ u8 pad_00[0x1600];
    /* 1600 */ u8 mUnk_1600[0x4];
};

extern struct Unkov000_020d1b60 DSProt_BSS;
s32 func_ov000_020d0ba4(s32 a0, s32 a1);

s32 func_ov000_020d0bcc(u32 a0);
void func_ov000_020d0c08(struct Unkov000_020d0c08 *a0);
s32 func_ov000_020d0d08(u32 a0, s32 a1, u32 a2);
