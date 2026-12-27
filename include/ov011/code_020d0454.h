#pragma once

#include "main/code_0200d000.h"
#include "main/code_02013b3c.h"
#include "main/code_02060000.h"
#include "types.h"
#include "main/code_0201ab68.h"

class CSubMap001Scene : public CScene {
public:
    CSubMap001Scene();
    virtual ~CSubMap001Scene();
    virtual s32 Update();
    virtual void Draw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    void func_ov011_020d1154();

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ MenuManager mUnk_14;
    /* 239c */ struct ScreenCopy mUnk_239c;
    /* 23b0 */ s32 mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8[35];
    /* 2454 */ s32 mUnk_2454;
    /* 2458 */ s32 mUnk_2458[15];
    /* 2494 */ SubMapMarkerScreen mUnk_2494;
    /* 2534 */ PokemonDetail mUnk_2534;
};
