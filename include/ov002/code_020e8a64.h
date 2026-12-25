#pragma once

#include "types.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d9e58.h"

struct Unk02028fb4;
struct Unk02028fb4B;
struct Unkov002_020d8568Z;
struct Unkov002_020db5b4Y;
struct Unkov002_020dfaa8Y;
struct Unkov002_020e71a8W;
struct Unkov002_020f6224;
struct Unkov002_020f7764Z;
struct Unkov002_020f9ff8;
struct Unkov002_020e8ef8;
struct Unkov002_020e8ff8;
struct Unk020bd31c;

struct Unk02028fb4B {
    /* 000 */ u8 pad_00[0x400];
    /* 400 */ u8 mUnk_400[0x1];
};

struct Unk02028fb4 {
    /* 000 */ u8 pad_00[0xe8];
    /* 0e8 */ struct Unk02028fb4B mUnk_e8;
    /* 4e9 */ u8 pad_4e9[0x38b];
    /* 874 */ s32 mUnk_874;
};

class UnkStruct_020e8af0 : public UnkStruct_02120e4c {
public:
    virtual void func_v0(UnkStruct_020d3fe4 *a1);
    virtual void func_v1(UnkStruct_020d3fe4 *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(UnkStruct_020d3fe4 *a1);
};

class UnkStruct_020e8c68 : public UnkStruct_02120e4c {
public:
    virtual void func_v0(UnkStruct_020d3fe4 *a1);
    virtual void func_v1(UnkStruct_020d3fe4 *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(UnkStruct_020d3fe4 *a1);
};

class UnkStruct_020e8ff8 {
public:
    virtual void func_v0();
    virtual void func_v1(s32 a1, void *a2) = 0;
    virtual void func_v2();
    virtual void func_v3(struct Unkov002_020db5b4Y *a1, struct Unkov002_020f7764Z *a2);
    virtual void func_v4(s32 a1, s32 a2);
    virtual void func_v5(s32 a1, s32 a2);
    virtual void func_v6();
    virtual void func_v7(s32 a1, struct Unkov002_020f9ff8 *a2);
    virtual void func_v8();

    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x10];
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0xe8];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ UnkStruct_020ffee4 *mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

class UnkStruct_02121510 : public UnkStruct_02120e4c {
public:
    virtual void func_v0(UnkStruct_020d3fe4 *a1);
    virtual void func_v1(UnkStruct_020d3fe4 *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(UnkStruct_020d3fe4 *a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov002_020f6224 mUnk_0c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ void *mUnk_54;
    /* 58 */ struct Unkov002_020e71a8W *mUnk_58;
    /* 5c */ void *mUnk_5c;
    /* 60 */ struct Unkov002_020e71a8W *mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 mUnk_70;
    /* 71 */ u8 mUnk_71;
    /* 72 */ u8 mUnk_72;
    /* 73 */ u8 pad_73[0x1];
};

class UnkStruct_02121648 : public UnkStruct_020e8ff8 {
public:
    virtual void func_v0();
    virtual void func_v1(s32 a1, void *a2);
    virtual void func_v3(struct Unkov002_020db5b4Y *a1, struct Unkov002_020f7764Z *a2);
    virtual void func_v4(s32 a1, s32 a2);
    virtual void func_v5(s32 a1, s32 a2);
    virtual void func_v7(s32 a1, struct Unkov002_020f9ff8 *a2);
    virtual void func_v8();
};

s32 func_ov002_020e8ad0(s32 a0);
void func_ov002_020e8f80(struct Unkov002_020e8ef8 *a0, struct Unk020bd31c *a1);
struct Unkov002_020e8ff8 *func_ov002_020e8fa8(struct Unkov002_020e8ef8 *a0);
