#pragma once

#include "types.h"
#include "main/code_02008470.h"

struct Unk02053650;
struct Unk02053768V;
struct Unk02056878;
struct Unk02056878B;
struct Unk020b7c7c;
class CPokemonSkill;

struct Unk02056878 {
    /* 0000 */ u8 pad_00[0xc];
    /* 000c */ u16 mUnk_0c;
    /* 000e */ u16 mUnk_0e;
    /* 0010 */ u16 mUnk_10;
    /* 0012 */ u16 mUnk_12;
    /* 0014 */ u8 pad_14[0xc];
    /* 0020 */ u8 mUnk_20;
    /* 0021 */ u8 mUnk_21;
    /* 0022 */ u8 pad_22[0x18eb];
    /* 190d */ u8 mUnk_190d[0x4];
};

struct Unk02056878B {
    /* 000 */ u8 pad_00[0x1e4];
    /* 1e4 */ u8 mUnk_1e4;
    /* 1e5 */ u8 mUnk_1e5;
    /* 1e6 */ u8 pad_1e6[0x86];
    /* 26c */ struct Unk02056878 *mUnk_26c;
    /* 270 */ u8 mUnk_270;
    /* 271 */ u8 mUnk_271;
};

extern struct Unk020b7c7c data_020bd2c4;

void func_0205341c(CPokemonSkill *a0, struct Unk02053650 *a1, s32 a2);
s32 func_02053768(CPokemonSkill *a0, s32 a1);

void func_02053650(CPokemonSkill *a0, struct Unk02010668 *a1, s32 a2, s32 a3);
