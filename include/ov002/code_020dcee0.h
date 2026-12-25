#pragma once

#include "types.h"
#include "ov002/code_020da1d0.h"

struct Unkov002_020dd998_2;
struct Unk01ff8050B;
class CFieldToCaptureState;
class CFieldContext;
class CFieldPokemon;
struct CFieldActorManage;
struct Unkov003_020d6da4V;

struct Unkov002_020dd3bc {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov003_020d6da4V {
    /* 000 */ s32 pad_00[410];
    /* 668 */ u16 mUnk_668;
    /* 66a */ u16 mUnk_66a;
};

extern CFieldEventActorManage data_ov002_02126138;

void func_ov002_020dd0b8(void *a0, CFieldContext *a1);
s32 func_ov002_020dd574(void);
