#pragma once

#include "types.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02044308.h"

struct Unk02045bb4;
struct Unk02047974F;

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
    virtual void func_02047974() = 0;
    s32 func_02046d68();

    /* 010 */ s32 mUnk_10;
    /* 014 */ UnkStruct_0200ab40 mUnk_14[2];
    /* 104 */ struct CG2DCell mUnk_104[4];
    /* 324 */ u8 pad_324[0xc];
    /* 330 */ s32 mUnk_330;
    /* 334 */ CSceneManage mUnk_334;
    /* 33c */ s32 mUnk_33c;
    /* 340 */ s32 mUnk_340;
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

s32 func_020456b4(struct Unk02045bb4 *a0);
void func_020459d8(void);
s32 func_02045a3c(struct Unk02045bb4 *a0, s32 a1);
void func_02045a74(struct Unk02045bb4 *a0);
void func_02045acc(struct Unk02045bb4 *a0);
void func_02045b08(struct Unk02045bb4 *a0);
