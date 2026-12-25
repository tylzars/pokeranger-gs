#pragma once

#include "types.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"

class UnkStruct_ov002_020df740;
struct Unkov002_020d8568Z;
struct Unkov002_020db5b4Y;
struct Unkov002_020dfa70;
struct Unkov002_020dfaa8Y;
struct Unkov002_020dfec4Z;

struct Unk020df450A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 pad_0e[0x3];
    /* 11 */ u8 mUnk_11[7];
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20[1];
};

class UnkStruct_02121034 : public UnkStruct_ov002_020df740 {
public:
    virtual void func_v0(UnkStruct_020d3fe4 *a1);
};

class UnkStruct_02121080 : public UnkStruct_02120e4c {
public:
    virtual void func_v0(UnkStruct_020d3fe4 *a1);
    virtual void func_v1(UnkStruct_020d3fe4 *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(UnkStruct_020d3fe4 *a1);

    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov002_020dfeec {
    ~Unkov002_020dfeec();

    /* 0 */ UnkStruct_02121080 mUnk_00;
};

struct Unkov002_020dfa70 {
    /* 0000 */ u8 pad_00[0x1f2c];
    /* 1f2c */ s32 mUnk_1f2c;
};

struct Unkov002_020dfaccA {
    u8 func_ov002_020e3114_inline() {
        return mUnk_00_0;
    }

    /* 0 */ u32 mUnk_00_0 : 1;
    /* 0 */ u32 mUnk_00_1 : 1;
    /* 0 */ u32 mUnk_00_2 : 1;
    /* 0 */ u32 mUnk_00_3 : 5;
    /* 0 */ u32 mUnk_00_8 : 1;
    /* 0 */ u32 mUnk_00_9 : 1;
    /* 0 */ u32 mUnk_00_10 : 22;
};

struct Unkov002_020dfaccB {
    s32 func_ov002_020dfacc_inline() {
        switch (mUnk_05) {
            case 1:
                return 1;
            case 7:
                return 2;
            case 10:
                return 3;
        }
        return 0;
    }

    /* 00 */ u8 pad_00[0x5];
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x20];
    /* 26 */ s16 mUnk_26;
};

struct Unkov002_020dfec4Z {
    /* 0000 */ s32 pad_00[2010];
    /* 1f68 */ u16 mUnk_1f68;
    /* 1f6a */ u16 mUnk_1f6a;
    /* 1f6c */ u16 mUnk_1f6c;
    /* 1f6e */ u16 mUnk_1f6e;
};

extern u8 data_ov002_0212104c[];
extern u8 data_ov002_02121098[];

void func_ov002_020df450(s32 a0, s32 a1, s32 a2);
s32 func_ov002_020df634(UnkStruct_ov002_020df740 *a0, s32 a1);
