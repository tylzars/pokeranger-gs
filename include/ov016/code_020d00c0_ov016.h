#pragma once

#include "types.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02013b3c.h"
#include "main/code_02060000.h"

class CFieldMenuScene : public CScene {
public:
    CFieldMenuScene();
    virtual ~CFieldMenuScene();
    virtual s32 func_v2();
    virtual s32 func_v13();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    void func_ov016_020d19e0();

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ UnkStruct_02016094 mUnk_14;
    /* 239c */ UnkStruct_0205f6c8 mUnk_239c;
    /* 24e4 */ s32 mUnk_24e4;
    /* 24e8 */ s32 mUnk_24e8;
    /* 24ec */ s32 mUnk_24ec;
    /* 24f0 */ s32 mUnk_24f0;
    /* 24f4 */ s32 mUnk_24f4;
    /* 24f8 */ s32 mUnk_24f8;
    /* 24fc */ s32 mUnk_24fc;
    /* 2500 */ s32 mUnk_2500;
    /* 2504 */ s32 mUnk_2504;
    /* 2508 */ s32 mUnk_2508;
    /* 250c */ s32 mUnk_250c;
};
