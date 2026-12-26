#pragma once

#include "unk_plain_types.h"
#include "types.h"

struct Unk020555d0D;
struct Unk01ff8050B;
struct Unk02055da8C;
struct Unk02055e38B;
struct Unk02055e5cV;
class CPokemonSkill;
class CSkyCapturePokemon;
struct Unkov003_020f8084B;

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

struct Unk02055e38B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x15];
    /* 17 */ u8 mUnk_17;
};

struct Unkov003_020f8084B {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0xd];
    /* 011 */ u8 mUnk_11;
    /* 012 */ u8 pad_12[0x2];
    /* 014 */ u8 mUnk_14;
    /* 015 */ u8 pad_15[0x16b];
    /* 180 */ struct Unk02055e38B *mUnk_180;
    /* 184 */ u8 pad_184[0x288];
};

s32 func_02055e38(struct Unkov003_020f8084B *a0);
