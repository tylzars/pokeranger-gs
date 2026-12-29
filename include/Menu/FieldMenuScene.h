#pragma once

#include "System/types.h"
#include "Scene/Scene.h"
#include "Graphics/LargeBmpMap.h"
#include "Menu/PartyList.h"

class CFieldMenuScene : public CScene {
public:
    CFieldMenuScene();
    virtual ~CFieldMenuScene();
    virtual s32 Update();
    virtual s32 GetSceneId();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual void Draw();
    virtual void OnDrawFinished();
    virtual void UpdateAfterVBlank();
    void SetCursor();

    /* 0010 */ s32 mState;
    /* 0014 */ MenuManager mMenuManager;
    /* 239c */ PartyList mPartyList;
    /* 24e4 */ s32 mNextSceneId;
    /* 24e8 */ s32 mCanOpenStylerCustom;
    /* 24ec */ s32 mCanOpenSignMemo;
    /* 24f0 */ s32 mCanOpenQuest;
    /* 24f4 */ s32 mCanOpenBrowser;
    /* 24f8 */ s32 mCanOpenMap;
    /* 24fc */ s32 mCanOpenDictionary;
    /* 2500 */ s32 mCanSuspend;
    /* 2504 */ s32 mChosenItem;
    /* 2508 */ s32 mCursorIndex;
    /* 250c */ s32 mPrevCursorIndex;
};

// CFieldMenuScene.mState
#define FIELD_MENU_SCENE_STATE_INPUT 0
#define FIELD_MENU_SCENE_STATE_FADE_OUT 5
// CFieldMenuSuspendScene.mState
#define FIELD_MENU_SUSPEND_STATE_FADE_IN 0
#define FIELD_MENU_SUSPEND_STATE_SAVE 1
#define FIELD_MENU_SUSPEND_STATE_FADE_OUT 2

class MenuManager;
void ReleasePartyList(void *list);
class PokemonDetail;
void SetPokemonDetailMenuManager(PokemonDetail *detail, MenuManager *menuManager);
void InitPokemonDetailSubScreen(PokemonDetail *unused);
void NopPokemonDetail(PokemonDetail *detail, s32 unused);

struct TouchRect {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
    /* 8 */ s32 mWidth;
    /* c */ s32 mHeight;

    inline BOOL ContainsPoint(s32 x, s32 y) {
        if (x >= mX && x < mX + mWidth && y >= mY && y < mY + mHeight) {
            return TRUE;
        }
        return FALSE;
    }
};
