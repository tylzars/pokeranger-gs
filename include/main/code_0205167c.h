#pragma once

#include "types.h"
#include "main/code_02011414.h"

struct Unk02050bd8_3;
struct Unk01ff8050B;
struct Unk0200fe58;
struct Unk0200fe58Y;
struct Unk020114b8;
struct Unk0204f71c;
struct Unk0204f71cB;
struct Unk02051784Z;
struct Unk02051a1cY;
struct Unk02051a1cZ;
struct Unkov002_020fb548;
struct Unkov023_020d5ca0;
struct Unkov028_020d5238;

struct Unkov023_020d5ca0 {
    /* 000 */ u8 mUnk_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x2c];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0xc0];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
};

struct Unk0204f71cB {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2];
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x19];
    /* 024 */ u8 mUnk_24[0x14];
    /* 038 */ struct Unkov023_020d5ca0 mUnk_38;
    /* 158 */ u8 pad_158[0x7c];
};

struct Unk0204f71c {
    /* 0 */ s32 *mUnk_00;
    /* 4 */ struct Unk0204f71cB mUnk_04;
};

struct Unkov028_020d5238 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
};

struct Unk02051784Z {
    /* 000 */ s32 pad_00[152];
    /* 260 */ void *mUnk_260[1];
};

struct Unk02051a1cY {
    /* 000 */ struct Unk02051a1cZ *mUnk_00;
    /* 004 */ s32 pad_04[117];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ u8 pad_1e4[0x2];
    /* 1e6 */ u8 mUnk_1e6;
};

struct Unk02051a1cZ {
    /* 00 */ s32 pad_00[23];
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 pad_60[2];
    /* 68 */ s32 (*mUnk_68)(...);
};

struct Unkov002_020fb548 {
    /* 00 */ u8 pad_00[0x3f];
    /* 3f */ u8 mUnk_3f;
};

void func_0205167c(struct Unk02050bd8_3 *a0);
s32 func_02051784(struct Unk02051784Z *a0, s32 a1, void *a2);
void func_02051794(s32 a0, void *a1);
void func_020517b0(s32 a0, void *a1);
void func_020517cc(s32 a0, void *a1);
void func_02051a1c(struct Unk02051a1cY *a0);
