#pragma once

#include "types.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d4068.h"

class CActor;

class CWaterLaser : public CWaterActor {
public:
    CWaterLaser();
    virtual ~CWaterLaser();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    void func_ov023_020d54e8();
    void func_ov023_020d5680();
    void func_ov023_020d57e8();
    void func_ov023_020d58a8();
    void func_ov023_020d57e8_put(struct Unk020031ac q);

    /* 033c */ CActor mUnk_33c[22];
    /* 2b74 */ CActor mUnk_2b74;
    /* 2d48 */ struct Unkov023_020d5214 *mUnk_2d48;
    /* 2d4c */ s32 mUnk_2d4c;
    /* 2d50 */ s32 mUnk_2d50;
    /* 2d54 */ Unk020031ac mUnk_2d54;
    /* 2d5c */ CActor *mUnk_2d5c;
    /* 2d60 */ s32 mUnk_2d60;
    /* 2d64 */ s32 mUnk_2d64;
    /* 2d68 */ s32 mUnk_2d68;
    /* 2d6c */ s32 mUnk_2d6c;
    /* 2d70 */ s32 mUnk_2d70;
};

void func_ov023_020d5214(CWaterLaser *self, CActor *a1, struct Unkov023_020d5214 *a2, Unk020031ac a3);
