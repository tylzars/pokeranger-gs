#pragma once

#include "types.h"

struct Unkov002_02102c8cT;
struct Unkov002_02102c8cU;
struct Unkov002_02102c8cV;
struct Unkov002_02102c8cW;
struct Unkov002_02102c8cX;
struct Unkov002_02102c8cY;
struct Unkov002_02102e44Z;

struct Unkov002_02102c8cT {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_02102c8cU {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_02102c8cV {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_02102c8cW {
    /* 0000 */ s32 pad_00[1917];
    /* 1df4 */ s32 mUnk_1df4;
    /* 1df8 */ s32 pad_1df8[241];
    /* 21bc */ s32 mUnk_21bc;
};

struct Unkov002_02102c8cX {
    /* 00 */ s32 pad_00[2];
    /* 08 */ struct Unkov002_02102c8cY *mUnk_08;
    /* 0c */ s32 pad_0c[10];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 pad_38[2];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 pad_44[2];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
};

struct Unkov002_02102c8cY {
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    virtual struct Unkov002_02102c8cU *func_v11();

    /* 004 */ s32 pad_04[508];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
};

struct Unkov002_02102e44Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

void func_ov002_02102c8c(struct Unkov002_02102c8cX *a0, s32 a1, struct Unkov002_02102c8cW *a2,
                         struct Unkov002_02102c8cV *a3, s32 a4);
