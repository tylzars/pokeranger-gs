#pragma once

#include "types.h"
#include "main/code_020179ac.h"

struct Unk01ff8050B;
class UnkStruct_020d40f0;
struct Unkov026_020d67a0;
struct Unkov026_020d6a10;
struct Unkov026_020d667c;

struct Unkov026_020d6a10 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ struct Unk01ff8050B **mUnk_24[3];
    /* 30 */ struct Unk01ff8050B **mUnk_30;
    /* 34 */ struct Unk01ff8050B **mUnk_34;
};

void func_ov026_020d6390(UnkStruct_020d40f0 *a0);
void func_ov026_020d63c0(UnkStruct_020d40f0 *a0);
void func_ov026_020d63dc(UnkStruct_020d40f0 *a0, s32 a1);
void func_ov026_020d664c(UnkStruct_020d40f0 *a0);
struct Unkov026_020d667c *func_ov026_020d667c(struct Unkov026_020d667c *a0);
void func_ov026_020d6a10(struct Unkov026_020d6a10 *a0);
void func_ov026_020d67a0(struct Unkov026_020d67a0 *a0, void *a1, s32 a2);
void func_ov026_020d6ab8(struct Unkov026_020d67a0 *a0);
void func_ov026_020d6cb0(struct Unkov026_020d67a0 *a0);
