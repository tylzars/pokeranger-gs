#pragma once

#include "Scene/Scene.h"
#include "Graphics/LargeBmpMap.h"
#include "Menu/PartyList.h"
#include "System/types.h"
#include "Menu/ScreenCopy.h"

// CSubMap001Scene, CSubMap002Scene and CSubMap003Scene mState
#define SUB_MAP_SCENE_STATE_INPUT 0
#define SUB_MAP_SCENE_STATE_FADE_OUT 5

class CSubMap001Scene : public CScene {
public:
    CSubMap001Scene();
    virtual ~CSubMap001Scene();
    virtual s32 Update();
    virtual void Draw();
    virtual void OnDrawFinished();
    virtual void UpdateAfterVBlank();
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

class SubMapMarkerScreen;
class MenuManager;
void SetSubMapMarkerMenuManager(SubMapMarkerScreen *screen, MenuManager *menuManager);
void InitSubMapMarkerSubScreen(SubMapMarkerScreen *unused);
