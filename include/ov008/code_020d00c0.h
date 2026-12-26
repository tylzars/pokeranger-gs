#pragma once

#include "main/code_0200d000.h"
#include "main/code_02013b3c.h"
#include "main/code_02060000.h"
#include "types.h"

class CBrowserScene : public CScene {
public:
    CBrowserScene();
    virtual ~CBrowserScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 func_v13();
    s32 func_ov008_020d164c();
    s32 func_ov008_020d1818();
    s32 func_ov008_020d1a7c();
    s32 func_ov008_020d1d18();
    s32 func_ov008_020d3f9c();
    void func_ov008_020d41c8();
    s32 func_ov008_020d260c(s32 a1, s32 a2);
    s32 func_ov008_020d2fcc(s32 a1);
    void func_ov008_020d286c();
    void func_ov008_020d28a4(s32 a1);
    void func_ov008_020d3024();
    void func_ov008_020d30ac();
    void func_ov008_020d3e74();
    void func_ov008_020d34b0();
    void func_ov008_020d2a84(s32 a1);
    void func_ov008_020d2b4c(s32 a1);
    void func_ov008_020d2db8(s32 a1);
    void func_ov008_020d2e78(s32 a1);
    s32 func_ov008_020d1644();
    void func_ov008_020d3370();
    void func_ov008_020d3d0c();
    void func_ov008_020d30fc();
    void func_ov008_020d39b8();
    void func_ov008_020d369c();
    void func_ov008_020d37f0();
    void func_ov008_020d3b20();

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ s32 mUnk_28;
    /* 002c */ UnkStruct_02016094 mUnk_2c;
    /* 23b4 */ s32 mUnk_23b4[500];
    /* 2b84 */ s32 mUnk_2b84;
    /* 2b88 */ s32 mUnk_2b88;
    /* 2b8c */ s32 mUnk_2b8c;
    /* 2b90 */ s32 mUnk_2b90;
    /* 2b94 */ s32 mUnk_2b94;
    /* 2b98 */ UnkStruct_020601cc mUnk_2b98;
    /* 2bd0 */ s32 mUnk_2bd0;
    /* 2bd4 */ s32 mUnk_2bd4;
    /* 2bd8 */ s32 mUnk_2bd8;
};
