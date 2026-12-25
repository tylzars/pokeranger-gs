#pragma once

#include "types.h"

struct Unkov010_020d01a8Y;

struct Unkov010_020d01a8Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

extern u8 data_ov010_020d1ab8[];
extern u8 data_ov010_020d1cf8[];

#include "main/code_0200d000.h"
#include "main/code_02013b3c.h"
#include "main/code_02060000.h"
#include "main/code_0201ab68.h"

class CMapScene : public CScene {
public:
    CMapScene();
    s32 func_ov010_020d12d4();
    virtual ~CMapScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ UnkStruct_02016094 mUnk_14;
    /* 239c */ struct Unk0201b440 mUnk_239c;
    /* 23b0 */ s32 mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8[35];
    /* 2454 */ s32 mUnk_2454;
    /* 2458 */ s32 mUnk_2458;
    /* 245c */ s32 mUnk_245c;
    /* 2460 */ UnkStruct_020601cc mUnk_2460;
};

extern s32 data_ov010_020d1b08[];
