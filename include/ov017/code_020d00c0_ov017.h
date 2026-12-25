#pragma once

#include "types.h"

extern u8 data_ov017_020d1e8c[];
extern u8 data_ov017_020d2554[];

#include "main/code_0200d000.h"
#include "main/code_02013b3c.h"
#include "main/code_0201ab68.h"

class CPlayerStatusScene : public CScene {
public:
    CPlayerStatusScene();
    virtual ~CPlayerStatusScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();
    void func_ov017_020d181c();
    void func_ov017_020d1898();
    void func_ov017_020d1ab8();
    void func_ov017_020d1b34();
    void func_ov017_020d17c8(u16 a1, u16 a2, u16 a3, u16 a4, u16 a5, u16 a6, u16 a7, u16 a8);
    s32 func_ov017_020d1df8(s32 a1, s32 a2);
    s32 func_ov017_020d1e34(s32 a1, s32 a2);

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ UnkStruct_02016094 mUnk_14;
    /* 239c */ struct Unk0201b440 mUnk_239c;
    /* 23b0 */ s32 mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
};

class CPlayerStatusScene;

void func_ov017_020d17c8(s32 a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6, u16 a7, u16 a8);
void func_ov017_020d1898(CPlayerStatusScene *a0);

class CPlayerStatusScene;

extern s32 data_ov017_020d1ef4[];
extern s32 data_ov017_020d2224[];

s32 func_ov017_020d1df8(CPlayerStatusScene *a0, s32 a1, s32 a2);
s32 func_ov017_020d1e34(CPlayerStatusScene *a0, s32 a1, s32 a2);
void func_ov017_020d1b34(CPlayerStatusScene *a0);
