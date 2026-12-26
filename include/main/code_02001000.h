#pragma once

#include "types.h"
#include "main/code_0200191c.h"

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

extern UnkStruct_02001c9c data_020aa19c;
