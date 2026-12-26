#pragma once

#include "main/code_0200d000.h"
#include "main/code_02013b3c.h"
#include "types.h"

struct Unkov021_020d04e4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

class CNameEntryUsScene : public CScene {
public:
    CNameEntryUsScene();
    void func_ov021_020d1350();
    void func_ov021_020d14ec();
    s32 func_ov021_020d1598();
    s32 func_ov021_020d1810();
    void func_ov021_020d1894();
    void func_ov021_020d1934(s32 a1);
    void func_ov021_020d1b14();
    void func_ov021_020d1b78();
    void func_ov021_020d1d98(s32 a1, s32 a2, s32 a3);
    void func_ov021_020d1f2c();
    void func_ov021_020d20f8();
    virtual ~CNameEntryUsScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 func_v13();
    void func_ov021_020d1eb4();

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ UnkStruct_02016094 mUnk_14;
    /* 239c */ s32 mUnk_239c;
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ s32 mUnk_23a4;
    /* 23a8 */ s32 mUnk_23a8;
    /* 23ac */ s32 mUnk_23ac;
    /* 23b0 */ struct Unkov021_020d04e4 mUnk_23b0[8];
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 mUnk_23f8[3][60];
    /* 26c8 */ s32 mUnk_26c8;
    /* 26cc */ s32 mUnk_26cc;
    /* 26d0 */ s32 mUnk_26d0;
};
