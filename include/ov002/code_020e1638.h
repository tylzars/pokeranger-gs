#pragma once

#include "types.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d6408_types.h"

struct Unkov002_020d8568Z;
struct Unkov002_020db5b4Y;
struct Unkov002_020dfaa8Y;
struct Unkov002_020e1638Y;
struct Unkov002_020e1638Z;

class UnkStruct_02121128 : public UnkStruct_02120e4c {
public:
    UnkStruct_02121128() : mUnk_0c(0) {}
    ~UnkStruct_02121128();
    virtual void func_v0(UnkStruct_020d3fe4 *a1);
    virtual void func_v1(UnkStruct_020d3fe4 *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(UnkStruct_020d3fe4 *a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02010668 *mUnk_0c;
    /* 10 */ UnkStruct_020f63c8 *mUnk_10;
    /* 14 */ struct UnkStruct_020f6224 mUnk_14;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
};

struct Unkov002_020e1684 {
    ~Unkov002_020e1684();

    /* 0 */ UnkStruct_02121128 mUnk_00;
};

struct Unkov002_020e1638Y {
    /* 000 */ s32 pad_00[510];
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s32 mUnk_7fc;
};

struct Unkov002_020e1638Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

