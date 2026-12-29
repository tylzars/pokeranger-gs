#pragma once

#include "System/types.h"

#include "Scene/Scene.h"
#include "Graphics/LargeBmpMap.h"

class MessageFiles;
class SoundManager;

// CStylerCustomScene.mState
#define STYLER_CUSTOM_STATE_INPUT 0
#define STYLER_CUSTOM_STATE_BUTTON_WAIT 1
#define STYLER_CUSTOM_STATE_RESET_WAIT 2
#define STYLER_CUSTOM_STATE_CONFIRM 3
#define STYLER_CUSTOM_STATE_FADE_OUT 5
// CStylerCustomScene.mConfirmStep
#define STYLER_CUSTOM_STEP_NONE 0
#define STYLER_CUSTOM_STEP_SLIDE_IN 1
#define STYLER_CUSTOM_STEP_INPUT 2
#define STYLER_CUSTOM_STEP_SLIDE_OUT_OTHER 3
#define STYLER_CUSTOM_STEP_SLIDE_OUT_CHOSEN 4
#define STYLER_CUSTOM_STEP_WAIT 5
// CStylerCustomScene.mChoice and mTouchedChoice
#define STYLER_CUSTOM_CHOICE_NONE 0
#define STYLER_CUSTOM_CHOICE_APPLY 1
// CStylerCustomScene.mTutorialState
#define STYLER_CUSTOM_TUTORIAL_START_WAIT 0
#define STYLER_CUSTOM_TUTORIAL_MESSAGE_FIRST 1
#define STYLER_CUSTOM_TUTORIAL_MESSAGE_PAUSE 2
#define STYLER_CUSTOM_TUTORIAL_MESSAGE_SECOND 3
#define STYLER_CUSTOM_TUTORIAL_DEMO_FIRST 4
#define STYLER_CUSTOM_TUTORIAL_MESSAGE_THIRD 5
#define STYLER_CUSTOM_TUTORIAL_DEMO_SECOND 6
#define STYLER_CUSTOM_TUTORIAL_MESSAGE_FOURTH 7
#define STYLER_CUSTOM_TUTORIAL_DEMO_THIRD 8
#define STYLER_CUSTOM_TUTORIAL_DEMO_FOURTH 9
#define STYLER_CUSTOM_TUTORIAL_DEMO_FIFTH 10
#define STYLER_CUSTOM_TUTORIAL_MESSAGE_LAST 11
#define STYLER_CUSTOM_TUTORIAL_END_WAIT 12
#define STYLER_CUSTOM_TUTORIAL_DONE 13
#define STYLER_CUSTOM_CHOICE_CANCEL 2
// CStylerCustomScene.mCursorRow: the rows above the bottom buttons are upgrade rows
#define STYLER_CUSTOM_ROW_LAST_OF_FIRST_SET 2
#define STYLER_CUSTOM_ROW_BOTTOM_BUTTONS 7
// CStylerCustomScene.mTutorialStep in a demo: the cursor moves to a button and presses it
#define STYLER_CUSTOM_DEMO_STEP_MOVE_CURSOR 0
#define STYLER_CUSTOM_DEMO_STEP_WAIT_CURSOR 1
#define STYLER_CUSTOM_DEMO_STEP_PAUSE_BEFORE_PRESS 2
#define STYLER_CUSTOM_DEMO_STEP_FIRST_PRESS 3
#define STYLER_CUSTOM_DEMO_STEP_WAIT_FIRST_LIFT 4
#define STYLER_CUSTOM_DEMO_STEP_PAUSE_AFTER_FIRST_PRESS 5
#define STYLER_CUSTOM_DEMO_STEP_SECOND_PRESS 6
#define STYLER_CUSTOM_DEMO_STEP_WAIT_SECOND_LIFT 7
#define STYLER_CUSTOM_DEMO_STEP_END_PAUSE 8
// the third demo presses a second button from step 6 on
#define STYLER_CUSTOM_DEMO_THIRD_STEP_WAIT_CURSOR 6
#define STYLER_CUSTOM_DEMO_THIRD_STEP_PAUSE_BEFORE_SECOND_PRESS 7
#define STYLER_CUSTOM_DEMO_THIRD_STEP_SECOND_PRESS 8
#define STYLER_CUSTOM_DEMO_THIRD_STEP_WAIT_SECOND_LIFT 9
#define STYLER_CUSTOM_DEMO_THIRD_STEP_END_PAUSE 10
class CStylerCustomScene : public CScene {
public:
    CStylerCustomScene();
    virtual ~CStylerCustomScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void OnDrawFinished();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    void InitUpgradeList();
    BOOL UpdateCursorInput();
    BOOL UpdateButtonInput();
    void UpdateButtonWait();
    void UpdateResetWait();
    void UpdateConfirm();
    void InitStatusPanel();
    void UpdateTutorial();
    void DrawPoints();
    void DrawUpgradeRows();
    s32 LookupUpgradeCost(s32 upgrade);
    s32 LookupNextLevel(s32 upgrade);
    void RefreshBottomButtons();
    void ApplyUpgrades();
    void DrawStatusValues();
    void DrawStatIncreases();
    s32 LookupStatIncrease(s32 upgrade);
    void ClearStatIncreases();
    void RefreshLevelButtons();
    void PressBottomButton();
    void ChangeUpgradeLevel();
    void SetCursor(s32 column, s32 row);

    /* 0010 */ s32 mState;
    /* 0014 */ s32 mCursorColumn;
    /* 0018 */ s32 mCursorRow;
    /* 001c */ s32 mPoints;
    /* 0020 */ s32 mSpentPoints;
    /* 0024 */ s32 mUpgradeSet;
    /* 0028 */ BOOL mHasSpending;
    /* 002c */ s32 mButtonTimer;
    /* 0030 */ MenuManager mMenuManager;
    /* 23b8 */ SoundManager *mSoundManager;
    /* 23bc */ MessageFiles *mMessageFiles;
    /* 23c0 */ s32 mLevels[7];
    /* 23dc */ s32 mNewLevels[7];
    /* 23f8 */ s32 mConfirmStep;
    /* 23fc */ s32 mDelayTimer;
    /* 2400 */ s32 mChoice;
    /* 2404 */ s32 mTouchedChoice;
    /* 2408 */ s32 mConfirmTimer;
    /* 240c */ s32 mStatIncreases[7];
    /* 2428 */ BOOL mIsTutorial;
    /* 242c */ s32 mTutorialState;
    /* 2430 */ s32 mTutorialStep;
    /* 2434 */ s32 mTutorialFrames;
    /* 2438 */ s32 mSavedLevel0;
    /* 243c */ s32 mSavedLevel1;
    /* 2440 */ s32 mSavedLevel2;
    /* 2444 */ s32 mSavedLevel3;
    /* 2448 */ s32 mSavedLevel4;
    /* 244c */ s32 mSavedLevel5;
    /* 2450 */ s32 mSavedLevel6;
    /* 2454 */ s32 mSavedPoints;
    /* 2458 */ BOOL mHasDemoPress;
    /* 245c */ s32 mDemoPressX;
    /* 2460 */ s32 mDemoPressY;
};

#include "System/SoundManager.h"
#include "main/code_0205c000.h"

struct StatIncreaseTable;

struct StatIncreaseTable {
    /* 0 */ s32 mValues[7][11];
};
