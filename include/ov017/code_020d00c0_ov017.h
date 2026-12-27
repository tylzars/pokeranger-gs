#pragma once

#include "types.h"

#include "main/code_0200d000.h"
#include "main/code_02013b3c.h"
#include "main/code_0201ab68.h"

// CPlayerStatusScene.mState
#define PLAYER_STATUS_SCENE_STATE_INPUT 0
#define PLAYER_STATUS_SCENE_STATE_PREV_CHAPTER 3
#define PLAYER_STATUS_SCENE_STATE_NEXT_CHAPTER 4
#define PLAYER_STATUS_SCENE_STATE_FADE_OUT 5
class CPlayerStatusScene : public CScene {
public:
    CPlayerStatusScene();
    virtual ~CPlayerStatusScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank(s32 unused);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    void PressPrevButton();
    void ShowPrevChapter();
    void PressNextButton();
    void ShowNextChapter();
    void QueueScreenCopy(u16 screenParam, u16 bgParam, u16 srcXParam, u16 srcY, u16 width, u16 height, u16 destX,
                         u16 destY);
    s32 GetHeadingMessageIndex(s32 chapter, s32 textVariant);
    s32 GetBodyMessageIndex(s32 chapter, s32 textVariant);

    /* 0010 */ s32 mState;
    /* 0014 */ MenuManager mMenuManager;
    /* 239c */ struct ScreenCopy mScreenCopy;
    /* 23b0 */ s32 mShownChapter;
    /* 23b4 */ s32 mChapter;
    /* 23b8 */ s32 mTextVariant;
    /* 23bc */ BOOL mWaitsOneFrame;
    /* 23c0 */ BOOL mHidesPageButtons;
};

class CPlayerStatusScene;

class CPlayerStatusScene;

extern s32 gBodyMessageIndices[];
extern s32 gHeadingMessageIndices[];
