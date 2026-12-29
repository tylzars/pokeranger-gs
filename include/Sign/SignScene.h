#pragma once

#include "Graphics/BgFiles.h"
#include "Scene/Scene.h"
#include "Graphics/LargeBmpMap.h"
#include "Menu/MessageBanner.h"
#include "Menu/ScreenCopy.h"

class CActor;

// CSignScene::mActors
#define SIGN_SCENE_ACTOR_CENTER 0
#define SIGN_SCENE_ACTOR_BACK 1
#define SIGN_SCENE_ACTOR_LIST 2
struct SignSceneActor {
    /* 0 */ CActor *mActor;
    /* 4 */ s32 mAnimIndex;
};

// CSignScene.mState
#define SIGN_SCENE_STATE_INTRO 0
#define SIGN_SCENE_STATE_DRAW 1
#define SIGN_SCENE_STATE_CLEAR 2
#define SIGN_SCENE_STATE_LEAVE 3
// CSignScene.mMode, saved as SAVE_VALUE_SIGN_MODE and set from SignMemoParam.mSignMode or by the scripts
#define SIGN_MODE_FREE 0
// the first drawing of the signs of Raikou, Entei and Suicune in the story
#define SIGN_MODE_FIRST_SUMMON 1
#define SIGN_MODE_RAINBOW_DAIS_CAPTURE 2
#define SIGN_MODE_SKY_FORTRESS 3
#define SIGN_MODE_OTHER_CAPTURE 4
#define SIGN_MODE_PRACTICE 5
// shows which steps of a chapter are done; nothing starts it
#define SIGN_MODE_UNUSED_PROGRESS 6
class CSignScene : public CScene {
public:
    CSignScene();
    s32 UpdateButtons();
    void UpdateDrawing();
    s32 LoadSignPicture(s32 signIndex);
    void CreateActors(s32 unused);
    void DrawTimeGauge();
    void LoadModeMenu();
    virtual ~CSignScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void OnDrawFinished();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    void QueueScreenCopy(s32 screen, s32 bgNumber, s32 srcX, u16 srcY, u16 width, u16 height, u16 destX, u16 destY);
    struct ActorData *FindOrLoadActorData(s32 fileId, s32 kindMask);

    /* 0010 */ SignRecognizer mSignRecognizer;
    /* 3558 */ MenuManager mMenuManager;
    /* 58e0 */ struct ScreenCopy mScreenCopy;
    /* 58f4 */ BOOL mOpensSignList;
    /* 58f8 */ s32 mSignIndex;
    /* 58fc */ s32 mSignScore;
    /* 5900 */ s32 mState;
// Counts down in the intro and leave states and up in the clear state.
    /* 5904 */ s32 mTimer;
    /* 5908 */ s32 mSignStatus;
    /* 590c */ s32 mPrevSignStatus;
    /* 5910 */ s32 mFirstPatternMask;
    /* 5914 */ s32 mSecondPatternMask;
    /* 5918 */ s32 mMenuFileId;
    /* 591c */ s32 mMode;
    /* 5920 */ s32 mButtonMask;
// Set for signs 6 to 9, which get no flash and no second picture at score 1000.
    /* 5924 */ BOOL mSkipsHoldEffect;
    /* 5928 */ struct BgFiles mBgFiles;
    /* 5980 */ struct BgFiles mUnusedBgFiles;
    /* 59d8 */ s32 mColorCycle;
    /* 59dc */ s32 mColorLevel;
    /* 59e0 */ CActorDataManage mActorDataManage;
    /* 5a18 */ struct ActorData *mCenterActorData;
    /* 5a1c */ struct ActorData *mBackActorData;
    /* 5a20 */ struct ActorData *mListActorData;
    /* 5a24 */ CActorManage mActorManage;
    /* 5a38 */ struct SignSceneActor mActors[3];
    /* 5a50 */ s32 mPulseFrames;
    /* 5a54 */ BOOL mIsAlphaFalling;
    /* 5a58 */ s32 mFlashFrames;
    /* 5a5c */ s32 mReturnSceneId;
    /* 5a60 */ s32 mDrawTimeLimit;
    /* 5a64 */ s32 mShownDrawTimer;
    /* 5a68 */ s32 mDrawTimer;
    /* 5a6c */ BOOL mIsDrawTimeUp;
};
