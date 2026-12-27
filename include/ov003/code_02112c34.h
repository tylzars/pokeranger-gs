#pragma once

#include "types.h"
#include "main/code_02010000.h"
#include "main/code_02009e6c.h"
#include "ov003/code_020d55cc.h"
#include "main/code_0200ab40.h"

class CSkyUpper;

struct Unkov003_02122cd8;

struct UnkStruct_ov003_02112f08 {
    UnkStruct_ov003_02112f08();
    ~UnkStruct_ov003_02112f08();

    /* 00 */ s32 mUnk_00;
    /* 04 */ CG2DCell mUnk_04;
    /* 8c */ Vec2 mUnk_8c;
};

class CSkyUpperFreeFlight : public CUpperScreenBase {
public:
    CSkyUpperFreeFlight();
    s32 func_ov003_02113568();
    void func_ov003_02113520(s32 a1, s32 a2);
    void func_ov003_02113688();
    void func_ov003_021137b0(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_ov003_02113810();
    virtual ~CSkyUpperFreeFlight();
    virtual void OnLoaded();
    virtual void InitDisplay();
    virtual void InitScreen();
    virtual s32 LoadScreen();
    virtual void ReleaseScreen();
    virtual s32 UpdateScreen();
    virtual void DrawScreen();
    virtual void func_v9();
    virtual void UpdateBeforeVBlank();
    void func_ov003_02113450(s32 a1);

    /* 008 */ struct Unkov003_02122cd8 *mUnk_08;
    /* 00c */ ObjFiles mUnk_0c[3];
    /* 174 */ UnkStruct_ov003_02112f08 mUnk_174[7];
    /* 580 */ BgFiles mUnk_580[2];
    /* 630 */ s32 mUnk_630;
};
