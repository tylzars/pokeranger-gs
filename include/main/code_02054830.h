#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "fixed_arctangent.h"
#include "main/code_02010000.h"

class UnkStruct_02053858;
struct Unk02055154Y;
struct Unk02055154Z;
class CPokemonSkill;

struct Unk02055154Y {
    /* 00 */ s32 pad_00[22];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unk02055154Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unk0209c49c {
    /* 0 */ u16 mUnk_00[4];
};

struct UnkStruct_0209c49c {
    /* 00 */ Unk0209c49c mUnk_00[9];
};

extern const UnkStruct_0209c49c data_0209c49c;

