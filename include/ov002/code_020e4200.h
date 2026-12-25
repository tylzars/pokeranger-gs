#pragma once

#include "types.h"
#include "ov002/code_020d2f50.h"

class UnkStruct_020f97d4;
struct Unkov002_020d8568Z;
struct Unkov002_020db5b4Y;
struct Unkov002_020dfaa8Y;
struct Unkov002_020e3c00X;

class UnkStruct_020e3978 : public UnkStruct_02120e4c {
public:
    virtual void func_v0(UnkStruct_020d3fe4 *a1);
    virtual void func_v1(UnkStruct_020d3fe4 *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(UnkStruct_020d3fe4 *a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20[0x18];
    /* 38 */ void *mUnk_38;
    /* 3c */ u8 pad_3c[0x1c];
    /* 58 */ void *mUnk_58;
    /* 5c */ struct Unkov002_020e3c00X *mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ UnkStruct_020f97d4 *mUnk_64;
};

s32 func_ov002_020e4204(s32 a0);
