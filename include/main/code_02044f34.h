#pragma once

#include "types.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02044308.h"

class CMultiPlayQuestFailureScene;
class CMultiPlayQuestStartScene;
class CMultiPlayQuestResultScene;
class CMultiPlayTradeScene;

class CCommuScene : public CScene {
public:
    CCommuScene();
    virtual ~CCommuScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v6();
    virtual void func_v7(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual void func_02047974();
    s32 func_02046d68();
    s32 func_020456b4();
    void func_020459d8();
    s32 func_02045a3c(s32 a1);
    void func_02045a74();
    void func_02045acc();
    void func_02045b08();
    void func_02045bb4(s32 a1);
    void func_02045d2c(s32 a1);
    void func_02045ea8(s32 a1);
    void func_02045f44();
    void func_02045f5c();
    void func_0204601c();
    s32 func_0204625c();
    s32 func_020462dc();
    s32 func_02046444(s32 a1);
    void func_02046500(s32 a1);
    void func_02046a30();
    void func_02046b28();
    void func_02046c64();
    void func_02046cc4();
    void func_02046dac(CMultiPlayQuestStartScene *a1);
    void func_02046e7c(CMultiPlayQuestFailureScene *a1);
    void func_02046f1c(CMultiPlayQuestResultScene *a1);
    s32 func_02047264(CMultiPlayTradeScene *a1);
    void func_020472ec();

    /* 010 */ s32 mUnk_10;
    /* 014 */ UnkStruct_0200ab40 mUnk_14[2];
    /* 104 */ struct CG2DCell mUnk_104[4];
    /* 324 */ u8 pad_324[0xc];
    /* 330 */ s32 mUnk_330;
    /* 334 */ CSceneManage mUnk_334;
    /* 33c */ CScene *mUnk_33c;
    /* 340 */ CScene *mUnk_340;
    /* 344 */ CCommuMenu mUnk_344;
    /* 88c */ s32 mUnk_88c;
    /* 890 */ s32 mUnk_890;
    /* 894 */ s32 mUnk_894;
    /* 898 */ s32 mUnk_898;
    /* 89c */ s32 mUnk_89c;
    /* 8a0 */ s32 mUnk_8a0;
    /* 8a4 */ s32 mUnk_8a4;
    /* 8a8 */ u8 pad_8a8[0x4];
};
