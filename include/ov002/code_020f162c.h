#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

struct Unkov002_020f1a90B;
struct Unkov002_020f1a90C;
struct Unkov002_020eddf0Z;
struct Unkov002_020ede30Z;
struct Unkov002_020ee100Y;
struct Unkov002_020edc20_3;
struct Unkov002_020f19b0Z;

class CFieldTargetObjectPokeSwitch : private CFieldTargetObject {
public:
    CFieldTargetObjectPokeSwitch();
    virtual ~CFieldTargetObjectPokeSwitch();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30(s32 a1);
    virtual s32 func_v33(s32 a1);
    virtual s32 func_v34(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);
    virtual s32 func_v53(s32 a1, s32 a2);
};

class CFieldTargetObjectRaikouJump : public CFieldTargetObject {
public:
    virtual ~CFieldTargetObjectRaikouJump();
    virtual void func_v3();
    virtual void func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
};

class CFieldTargetObjectSuikunJump : public CFieldTargetObject {
public:
    virtual ~CFieldTargetObjectSuikunJump();
    virtual void func_v3();
    virtual void func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
};

struct Unkov002_020f19b0Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[522];
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 pad_834[16];
    /* 874 */ u8 mUnk_874;
};

extern u8 data_ov002_02122e4c[];

void func_ov002_020f1cb8(struct Unkov002_020edc20_3 *a0);

struct Unkov002_020f1cb8 {
    /* 000 */ u8 pad_000[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_00c[0xb98];
    /* ba4 */ s32 mUnk_ba4;
};
