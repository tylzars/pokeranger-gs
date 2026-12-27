#pragma once

#include "types.h"

#include "main/code_0200d000.h"
#include "main/code_02013b3c.h"
#include "main/code_02060000.h"
#include "main/code_0201ab68.h"

class CMapScene : public CScene {
public:
    CMapScene();
    BOOL UpdateAreaButtons();
    virtual ~CMapScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank(s32 unused);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 0010 */ s32 mState;
    /* 0014 */ MenuManager mMenuManager;
    /* 239c */ struct ScreenCopy mScreenCopy;
    /* 23b0 */ s32 mSelectedIndex;
    /* 23b4 */ s32 mPressedIndex;
    /* 23b8 */ s32 mHidesFirstAreas;
// save values 2, 3 and 4
    /* 23bc */ s32 mAreaFiveValue;
    /* 23c0 */ s32 mAreaSevenValue;
    /* 23c4 */ s32 mAreaEightValue;
    /* 23c8 */ s32 mAreaFlags[35];
    /* 2454 */ s32 mNextSceneId;
    /* 2458 */ BOOL mShowsPokemonDetail;
    /* 245c */ s32 mAreaButtonCount;
    /* 2460 */ PokemonDetail mPokemonDetail;
};

extern s32 gMapMarkerPositions[];
