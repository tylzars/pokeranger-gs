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
    virtual void UpdateAfterVBlank(s32 unused);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    void UpdateAreaButtons();

    /* 0010 */ s32 mState;
    /* 0014 */ MenuManager mMenuManager;
    /* 239c */ struct ScreenCopy mScreenCopy;
    /* 23b0 */ s32 mSelectedIndex;
    /* 23b4 */ s32 mPressedIndex;
    /* 23b8 */ s32 mHidesFirstAreas;
// mAreaFiveValue, mAreaSevenValue and mAreaEightValue: set, never read
    /* 23bc */ s32 mAreaFiveValue;
    /* 23c0 */ s32 mAreaSevenValue;
    /* 23c4 */ s32 mAreaEightValue;
    /* 23c8 */ s32 mAreaFlags[35];
    /* 2454 */ s32 mShowsPokemonDetail;
    /* 2458 */ s32 mAreaAnimIds[15];
    /* 2494 */ SubMapMarkerScreen mMarkerScreen;
    /* 2534 */ PokemonDetail mPokemonDetail;
};
