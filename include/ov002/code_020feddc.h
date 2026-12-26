#pragma once

#include "types.h"

struct Unk020108b8;

class CFieldWildPokemon;

struct Unkov002_020ff5c4;
struct Unkov002_020ff558;
struct Unkov002_020ff078;
struct Unkov002_020e914c;
struct Unkov002_020f7d84;
struct Unkov002_020ff26c;
struct Unkov002_020ff504Z;
struct Unkov002_020ffa38X;

struct Unkov002_020ff26c {
    /* 000 */ u8 pad_00[0xa90];
    /* a90 */ s32 mUnk_a90;
    /* a94 */ s32 mUnk_a94;
    /* a98 */ s32 mUnk_a98;
};

extern const s32 data_ov002_0211fae8[];

s32 func_ov002_020ff014(Unk020108b8 *a0, s32 a1, s32 a2, u8 *a3, s32 a4);
void func_ov002_020ff078(struct Unkov002_020ff078 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
s32 func_ov002_020ff110(CFieldWildPokemon *a0, s32 a1, s32 a2);
void func_ov002_020ff26c(struct Unkov002_020ff26c *a0, s32 a1, s32 a2);
s32 func_ov002_020ff2dc(Unkov002_020f7d84 *a0);
void func_ov002_020ff388(struct Unkov002_020f7d84 *a0);
void func_ov002_020ff3d0(struct Unkov002_020f7d84 *a0);
