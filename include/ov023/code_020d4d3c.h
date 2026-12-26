#pragma once

#include "types.h"
#include "ov023/code_020d33a0.h"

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
    void func_ov023_020d57e8_put(struct Unk020fa76c q);

    /* 033c */ CActor mUnk_33c[22];
    /* 2b74 */ CActor mUnk_2b74;
    /* 2d48 */ struct UnkStruct_020d4d3c *mUnk_2d48;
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

struct UnkStruct_020d4d3c {
    /* 00 */ struct Unk02010668 *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x18];
    /* 28 */ s32 mUnk_28;
};

void func_ov023_020d5214(s32 a0, s32 a1, s32 a2, Unk020031ac a3);
