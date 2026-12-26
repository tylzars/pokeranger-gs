#pragma once

#include "ov002/code_020d6408_types.h"
#include "types.h"
#include "main/code_02055f40.h"

class CCommuPokemon;
struct Unk020bd31c;
class UnkStruct_020422a4;
class CFieldWildPokemon;
class CCommuPokemonManage;

enum Unkov002_0210c978E { UNKOV002_0210C978E_0 };

struct Unkov002_0210c978X {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
    /* c */ u16 mUnk_0c;
};

struct Unkov002_0210c978V {
    /* 00 */ struct Unkov002_0210c978X mUnk_00[3];
    /* 2a */ u8 pad_2a[0x16];
};
