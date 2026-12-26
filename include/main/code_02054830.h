#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "fixed_arctangent.h"
#include "main/code_02010000.h"

struct Unk02054900B;
class UnkStruct_02053858;
struct Unk02054e98_108;
struct Unk02055154Y;
struct Unk02055154Z;
class CPokemonSkill;

struct Unk02054900B {
    /* 0 */ u16 mUnk_00[4];
};

struct Unk02054e98_108 {
    /* 00 */ s32 pad_00[6];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ struct Unk02054900B mUnk_20;
};

struct Unk02055154Y {
    /* 00 */ s32 pad_00[22];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unk02055154Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

extern const u16 data_0209c49c[9][4];

