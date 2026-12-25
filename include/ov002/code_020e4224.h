#pragma once

#include "types.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d6408_types.h"

struct Unkov002_020d8568Z;
struct Unkov002_020db5b4Y;
struct Unkov002_020dfaa8Y;
struct Unkov002_020e4224Z;
struct Unkov002_020f7764Z;

class UnkStruct_020e4298 : public UnkStruct_02120e4c {
public:
    virtual void func_v0(UnkStruct_020d3fe4 *a1);
    virtual void func_v1(UnkStruct_020d3fe4 *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(UnkStruct_020d3fe4 *a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct UnkStruct_020f6224 mUnk_0c;
    /* 50 */ struct Unk02010668 *mUnk_50;
    /* 54 */ UnkStruct_020f63c8 *mUnk_54;
    /* 58 */ UnkStruct_020f97d4 *mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
};

struct Unkov002_020e4224Z {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x4];
};

struct Unkov002_020f7764Z {
    /* 000 */ s32 pad_00[82];
    /* 148 */ u8 mUnk_148[0x68c];
    /* 7d4 */ u16 mUnk_7d4;
    /* 7d6 */ u16 mUnk_7d6;
    /* 7d8 */ u16 mUnk_7d8;
};

extern struct Unkov002_020e4224Z data_ov002_02121444[];
extern struct Unkov002_020e4224Z data_ov002_0212147a[];

struct Unkov002_020e4224Z *func_ov002_020e4224(s32 a0);
