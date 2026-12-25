#pragma once

#include "types.h"
#include "main/code_02011414.h"

struct Unk01ff8050B;
struct Unk0200fe58;
struct Unk0200fe58Y;
struct Unk0201071c;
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

struct Unk0201071c {
    /* 0000 */ struct Unk01ff8050B *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x8];
    /* 0010 */ struct Unk0200fe58Y *mUnk_10;
    /* 0014 */ u8 pad_14[0x4];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ struct Unk0200fe58 *mUnk_1c;
    /* 0020 */ u8 pad_20[0x22];
    /* 0042 */ u16 mUnk_42;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ u8 pad_50[0x18];
    /* 0068 */ s32 mUnk_68;
    /* 006c */ u8 pad_6c[0x88];
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ u8 pad_fc[0x40];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x4];
    /* 0144 */ s32 mUnk_144;
    /* 0148 */ struct Unk020114b8 mUnk_148;
    /* 01cc */ u8 pad_1cc[0x8];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f71c mUnk_1d8;
    /* 03b0 */ u8 pad_3b0[0xec];
    /* 049c */ struct Unkov028_020d5238 mUnk_49c;
    /* 04bc */ u8 pad_4bc[0xf4];
    /* 05b0 */ struct Unk02051784Z *mUnk_5b0[12];
    /* 05e0 */ struct Unk01ff8050B *mUnk_5e0;
    /* 05e4 */ s32 mUnk_5e4;
    /* 05e8 */ u8 pad_5e8[0x158];
    /* 0740 */ s32 mUnk_740;
    /* 0744 */ s32 mUnk_744;
    /* 0748 */ u8 pad_748[0x7c];
    /* 07c4 */ s32 mUnk_7c4;
    /* 07c8 */ s32 mUnk_7c8;
    /* 07cc */ u8 pad_7cc[0xe];
    /* 07da */ u16 mUnk_7da;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ u8 pad_7e0[0x58];
    /* 0838 */ struct Unkov002_020fb548 *mUnk_838;
    /* 083c */ u8 pad_83c[0xec];
    /* 0928 */ s32 mUnk_928;
    /* 092c */ s32 mUnk_92c;
    /* 0930 */ u8 pad_930[0x2d4];
    /* 0c04 */ struct Unk01ff8050B **mUnk_c04;
    /* 0c08 */ u8 pad_c08[0x640];
    /* 1248 */ u8 mUnk_1248[0x4];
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

s32 func_02051784(struct Unk02051784Z *a0, s32 a1, void *a2);
void func_02051794(s32 a0, void *a1);
void func_020517b0(s32 a0, void *a1);
void func_020517cc(s32 a0, void *a1);
void func_02051a1c(struct Unk02051a1cY *a0);
