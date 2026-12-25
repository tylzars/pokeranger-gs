#pragma once

#include "types.h"

class UnkStruct_0206003c {
public:
    s32 func_0206003c();
    void func_02060044(s32 a1, s32 a2);
};

class UnkStruct_020601cc {
public:
    UnkStruct_020601cc();
    ~UnkStruct_020601cc();
    void func_0206038c();
    void func_02060640();
    void func_02060750(s32 a1);
    void func_0206084c();

    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x1c];
    /* 34 */ s32 mUnk_34;
};

class UnkStruct_0206149c {
public:
    void func_0206149c(s32 a1);

    /* 00 */ UnkStruct_02016094 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14[35];
};
