#pragma once

#include "types.h"
#include "ov002/code_020d2f50.h"

struct Unkov002_020d8568Z;
struct Unkov002_020db5b4Y;
struct Unkov002_020dfaa8Y;

class UnkStruct_021210e0 : public UnkStruct_02120e4c {
public:
    virtual void func_v0(UnkStruct_020d3fe4 *a1);
    virtual void func_v1(UnkStruct_020d3fe4 *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(UnkStruct_020d3fe4 *a1);

    /* 04 */ u8 pad_04[0x10];
    /* 14 */ struct UnkStruct_020f6224 mUnk_14;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 mUnk_68;
    /* 69 */ u8 mUnk_69;
    /* 6a */ s16 mUnk_6a;
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u8 mUnk_6e;
    /* 6f */ u8 pad_6f[0x1];
};

struct Unkov002_020e0900 {
    ~Unkov002_020e0900();

    /* 0 */ UnkStruct_021210e0 mUnk_00;
};
