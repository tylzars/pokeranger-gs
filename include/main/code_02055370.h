#pragma once

#include "unk_plain_types.h"
#include "types.h"

struct Unk01ff8050B;
struct Unk02055e38B;
struct Unk02055e5cV;
class CPokemonSkill;
class CSkyCapturePokemon;

struct Unk02055da8C {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0xa];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 pad_15[0x4];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 pad_1a[0x4];
    /* 1e */ u8 mUnk_1e[2];
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 mUnk_21;
    /* 22 */ u8 pad_22[0x1];
    /* 23 */ u8 mUnk_23;
};

s32 func_02055e38(class CPokemonSkill *a0);
