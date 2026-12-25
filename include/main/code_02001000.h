#pragma once

#include "types.h"

struct Unk02001d9cB {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk02001d9c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ struct Unk02001d9cB mUnk_18[2][4];
    /* 38 */ s32 mUnk_38[2];
    /* 40 */ u8 mUnk_40;
};

struct Unk020aa272 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

class UnkStruct_02001d9c {
public:
    struct Unk02001d9c *func_02001d9c();
    void func_02001d10(s32 a1);
    void func_02001d64();
    void func_02001854(s32 a1);
    void func_02001ab8();

    /* 000 */ void *mUnk_00;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u16 mUnk_06;
    /* 008 */ u16 mUnk_08;
    /* 00a */ u16 mUnk_0a;
    /* 00c */ u8 mUnk_0c;
    /* 00d */ u8 mUnk_0d;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u16 mUnk_10;
    /* 012 */ u16 mUnk_12;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u8 mUnk_16;
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 pad_18[0x7a];
    /* 092 */ u8 mUnk_92;
    /* 093 */ u8 pad_93[0x1];
    /* 094 */ void *mUnk_94;
    /* 098 */ u8 pad_98[0x3e];
    /* 0d6 */ struct Unk020aa272 mUnk_d6;
    /* 0de */ u8 pad_de[0x46];
    /* 124 */ s32 mUnk_124;
};

extern UnkStruct_02001d9c data_020aa19c;
