#pragma once

#include "types.h"

struct Unk01ff8050B;
class UnkStruct_020422a4;
class UnkStruct_020d3fe4;
struct Unkov002_020ed510;
struct Unkov002_020ed57c;

struct Unkov002_020ed510 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u32 mUnk_04;
    /* 8 */ struct Unkov002_020ed57c **mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov002_020ed57c {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x7b4];
    /* 7c0 */ s32 mUnk_7c0;
    /* 7c4 */ u8 pad_7c4[0xb2];
    /* 876 */ u16 mUnk_876;
};

void func_ov002_0210dc4c(UnkStruct_020d3fe4 *a0, UnkStruct_020422a4 *a1);
