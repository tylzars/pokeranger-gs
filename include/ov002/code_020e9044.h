#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020e8a64.h"

struct Unk020bd31c;

struct Unkov002_020e9214;
struct Unk01ff8050B;
struct ScriptBlock;
struct Unkov002_020db5b4Y;
struct Unkov002_020f7764Z;
struct Unkov002_020f9ff8;
struct CFieldPokemonScriptManage;

struct Unkov002_020f9ff8 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x34];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x714];
    /* 804 */ struct Unk01ff8050B **mUnk_804;
    /* 808 */ u8 pad_808[0x56];
    /* 85e */ u8 mUnk_85e;
};

void func_ov002_020e986c(s32 a0, Unk020bd31c *a1, s32 a2);
void func_ov002_020e98a4(struct Unkov002_020e9214 *a0, Unk020bd31c *a1, UnkS32x4 *a2, UnkS32x4 *a3);
