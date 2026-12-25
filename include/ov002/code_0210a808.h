#pragma once

#include "types.h"

class UnkStruct_02109720;
struct Unkov002_0210aa40;

struct Unkov002_0210aa40 {
    /* 00 */ u8 pad_00[0xe];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
};

extern u8 data_ov002_02124cc0[];
extern u8 data_ov002_02124d14[];

struct Unkov002_0210a808B {
    /* 0 */ u16 mUnk_00 : 4;
    /* 0 */ u16 mUnk_00_4 : 4;
    /* 0 */ u16 mUnk_00_8 : 4;
    /* 0 */ u16 mUnk_00_c : 4;
};

struct Unkov002_0210a808D {
    /* 0000 */ u8 pad_00[0x18c6];
    /* 18c6 */ u16 mUnk_18c6;
    /* 18c8 */ u8 pad_18c8[0x8];
    /* 18d0 */ struct Unkov002_0210a808B mUnk_18d0[2];
    /* 18d4 */ u8 pad_18d4[0x21c];
    /* 1af0 */ s32 mUnk_1af0;
    /* 1af4 */ s32 mUnk_1af4;
    /* 1af8 */ s32 mUnk_1af8;
    /* 1afc */ u8 pad_1afc[0x2bc];
    /* 1db8 */ s32 mUnk_1db8;
    /* 1dbc */ s32 mUnk_1dbc;
    /* 1dc0 */ s32 mUnk_1dc0;
};

struct Unkov002_0210a808E {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 pad_31;
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 pad_33[0xd];
    /* 40 */ u16 mUnk_40;
};

struct Unkov002_0210a808 {
    /* 0000 */ u8 pad_00[0x23b4];
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ s32 mUnk_23d0;
    /* 23d4 */ s32 mUnk_23d4;
    /* 23d8 */ s32 mUnk_23d8;
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
};

void func_ov002_0210a808(UnkStruct_02109720 *a0);
s32 func_ov002_0210aa40(s32 a0, struct Unkov002_0210aa40 *a1, s32 a2);
void func_ov002_0210aa74(s32 a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6, u16 a7, u16 a8);
