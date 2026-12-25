#pragma once

#include "types.h"

struct Unkov003_020f741cY;
struct Unkov003_020ef970;
struct Unkov003_020f724c;
struct Unkov003_020f2674;
struct Unkov003_020f6b94;
struct Unkov003_020f727c;
struct Unkov003_020f727cB;
struct Unkov003_020f727cZ;
struct Unkov003_020f72cc;

struct Unkov003_020f6b94 {
    /* 000 */ u8 pad_00[0xf4];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x138];
    /* 234 */ s32 mUnk_234;
    /* 238 */ s32 mUnk_238;
    /* 23c */ u16 mUnk_23c;
};

struct Unkov003_020f727cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unkov003_020f727cB *mUnk_04;
};

s32 func_ov003_020f6994(struct Unkov003_020f2674 *a0);
void func_ov003_020f6b94(struct Unkov003_020f6b94 *a0, s32 a1, s32 a2);
void func_ov003_020f724c(struct Unkov003_020f724c *a0);
void func_ov003_020f727c(struct Unkov003_020f727c *a0, s32 a1, struct Unkov003_020f727cB *a2);
s32 func_ov003_020f72cc(struct Unkov003_020f72cc *a0);
s32 func_ov003_020f72f4(struct Unkov003_020ef970 *a0);
void func_ov003_020f741c(struct Unkov003_020f741cY *a0);
