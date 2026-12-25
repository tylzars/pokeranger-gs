#pragma once

#include "main/code_02009000.h"
#include "main/code_02016000.h"
#include "main/code_02022000.h"
#include "main/code_0205c000.h"
#include "types.h"

struct Unk02001d9c {
    /* 0 */ u8 pad_00[4];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 pad_08[4];
    /* c */ u8 mUnk_0c;
};

class UnkStruct_02001d9c {
public:
    struct Unk02001d9c *func_02001d9c();
};

class UnkStruct_0206003c {
public:
    s32 func_0206003c();
};

class UnkStruct_020aa0f4 {
public:
    inline u16 func_ov016_020d0b0c_inline(u16 a) {
        return mUnk_06 & a;
    }
    inline u16 func_ov016_020d0b0c_inline2(u16 a) {
        return mUnk_0a & a;
    }

    /* 0 */ u8 pad_00[6];
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 pad_08[2];
    /* a */ u16 mUnk_0a;
};

struct Unk020d0b0c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;

    inline BOOL func_ov016_020d0b0c_inline4(s32 a, s32 b) {
        if (a >= mUnk_00 && a < mUnk_00 + mUnk_08 && b >= mUnk_04 && b < mUnk_04 + mUnk_0c) {
            return TRUE;
        }
        return FALSE;
    }
};

class UnkStruct_ov016_020d0b0c {
public:
    s32 func_ov016_020d0b0c();
    void func_ov016_020d19e0();

    /* 0000 */ u8 pad_0000[0x10];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ class UnkStruct_02016094 mUnk_14;
    /* 239c */ class UnkStruct_0206003c mUnk_239c;
    /* 239d */ u8 pad_239d[0x147];
    /* 24e4 */ s32 mUnk_24e4;
    /* 24e8 */ s32 mUnk_24e8;
    /* 24ec */ s32 mUnk_24ec;
    /* 24f0 */ s32 mUnk_24f0;
    /* 24f4 */ s32 mUnk_24f4;
    /* 24f8 */ s32 mUnk_24f8;
    /* 24fc */ s32 mUnk_24fc;
    /* 2500 */ s32 mUnk_2500;
    /* 2504 */ s32 mUnk_2504;
    /* 2508 */ s32 mUnk_2508;
    /* 250c */ s32 mUnk_250c;
};

extern class UnkStruct_020aa0f4 data_020aa0f4;
extern class UnkStruct_02001d9c data_020aa19c;
