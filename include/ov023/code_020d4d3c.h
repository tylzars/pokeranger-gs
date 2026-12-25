#pragma once

#include "types.h"
#include "ov023/code_020d33a0.h"

struct Unkov023_020d58a8;
struct Unk020108b8_5;

class CWaterLaser : public CWaterActor {
public:
    CWaterLaser();
    virtual ~CWaterLaser();
    virtual void func_v2(s32 a1);
    virtual void func_v3();

    /* 033c */ CActor mUnk_33c[22];
    /* 2b74 */ CActor mUnk_2b74;
    /* 2d48 */ u8 pad_2d48[0x4];
    /* 2d4c */ s32 mUnk_2d4c;
    /* 2d50 */ u8 pad_2d50[0x24];
};

struct Unkov023_020d54e8S {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov023_020d54e8V {
    /* 0 */ s32 pad_00[3];
    /* c */ s32 mUnk_0c;
};

struct Unkov023_020d54e8X {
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
    virtual struct Unkov023_020d54e8S *func_v11();

    /* 004 */ u8 pad_04[0x1d0];
};

struct Unkov023_020d54e8T : public Unkov023_020d54e8X {
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ u32 mUnk_1d8;
    /* 01dc */ u8 pad_1dc[0x2c];
    /* 0208 */ s32 mUnk_208;
    /* 020c */ u8 pad_20c[0x130];
    /* 033c */ struct Unkov023_020d54e8X mUnk_33c[21];
    /* 29a0 */ struct Unkov023_020d54e8X mUnk_29a0;
    /* 2b74 */ struct Unkov023_020d54e8X mUnk_2b74;
    /* 2d48 */ struct Unkov023_020d54e8V *mUnk_2d48;
    /* 2d4c */ u8 pad_2d4c[0x4];
    /* 2d50 */ s32 mUnk_2d50;
    /* 2d54 */ struct Unkov023_020d54e8S mUnk_2d54;
    /* 2d5c */ struct Unkov023_020d54e8X *mUnk_2d5c;
    /* 2d60 */ u8 pad_2d60[0x4];
    /* 2d64 */ s32 mUnk_2d64;
};

struct Unkov023_020d5680U : public Unkov023_020d54e8T {};

struct Unkov023_020d54e8_108 {
    /* 000 */ u8 pad_00[0x1e0];
    /* 1e0 */ s32 mUnk_1e0;
};

void func_ov023_020d5214(s32 a0, s32 a1, s32 a2, Unk020031ac a3);
void func_ov023_020d54e8(struct Unkov023_020d54e8T *a0);
void func_ov023_020d5680(struct Unkov023_020d5680U *a0);
void func_ov023_020d57e8(struct Unk020108b8_5 *a0);
void func_ov023_020d58a8(struct Unkov023_020d58a8 *a0);
