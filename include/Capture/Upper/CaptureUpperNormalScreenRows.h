#pragma once

#include "Graphics/LargeBmpMap.h"
#include "Capture/Upper/CaptureUpperNormalScreen.h"

class CCaptureUpperResultScreen;
struct CaptureLevelUpValues;
class CCapturePlayer;

// CaptureResultRow.mState
#define CAPTURE_RESULT_ROW_WAIT 0
#define CAPTURE_RESULT_ROW_MOVE 1
#define CAPTURE_RESULT_ROW_DONE 2
struct CaptureResultRow {
    /* 0 */ u8 mState;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u16 mTimer;
};

// CCaptureUpperResultScreen.mState
#define CAPTURE_RESULT_STATE_FADE 0
#define CAPTURE_RESULT_STATE_BONUS 1
#define CAPTURE_RESULT_STATE_LEVEL_UP 2
#define CAPTURE_RESULT_STATE_END 3
#define CAPTURE_RESULT_STATE_WAIT_CLOSE 4
// CCaptureUpperResultScreen.mFlags
#define CAPTURE_RESULT_FLAG_ROWS 1
#define CAPTURE_RESULT_FLAG_TOTAL_SLIDE 2
#define CAPTURE_RESULT_FLAG_STAMP 4
#define CAPTURE_RESULT_FLAG_LEVEL_PANEL 8
#define CAPTURE_RESULT_FLAG_GAUGE_GAIN 0x10
// CCaptureUpperResultScreen.mLoadStep: waits for the message files
#define CAPTURE_RESULT_LOAD_STEP_MESSAGES 0
#define CAPTURE_RESULT_LOAD_STEP_FIRST_MENU 1
#define CAPTURE_RESULT_LOAD_STEP_SECOND_MENU 2
#define CAPTURE_RESULT_LOAD_STEP_RANK_FILES 3
#define CAPTURE_RESULT_LOAD_STEP_DONE 4
// CCaptureUpperResultScreen.mStep while the bonuses show: the panel comes up
#define CAPTURE_RESULT_BONUS_STEP_SHOW_PANEL 0
#define CAPTURE_RESULT_BONUS_STEP_WAIT 1
#define CAPTURE_RESULT_BONUS_STEP_WAIT_STAMP 2
// CCaptureUpperResultScreen.mStep while the level goes up: starts
#define CAPTURE_RESULT_LEVEL_STEP_START 0
#define CAPTURE_RESULT_LEVEL_STEP_COUNT 1
#define CAPTURE_RESULT_LEVEL_STEP_END_WAIT 2
#define CAPTURE_RESULT_LEVEL_STEP_END 3
// CCaptureUpperResultScreen.mStampState: not started
#define CAPTURE_RESULT_STAMP_STATE_START 0
#define CAPTURE_RESULT_STAMP_STATE_WAIT 1
#define CAPTURE_RESULT_STAMP_STATE_SHRINK 2
#define CAPTURE_RESULT_STAMP_STATE_S_RANK 3
#define CAPTURE_RESULT_STAMP_STATE_DONE 4
#define CAPTURE_RESULT_FLAG_POWER_GAIN 0x20
class CCaptureUpperResultScreen : public CUpperScreenBase {
public:
    CCaptureUpperResultScreen();
    void InitValues();
    void UpdateBonusPhase();
    void UpdateTotalSlide();
    void UpdateRankStamp();
    void UpdateLevelUp();
    void RefreshLevelDisplay();
    void UpdatePrompt();
    virtual ~CCaptureUpperResultScreen();
    virtual void OnLoaded();
    virtual void InitDisplay();
    virtual void InitScreen();
    virtual s32 LoadScreen();
    virtual void ReleaseScreen();
    virtual s32 UpdateScreen();
    virtual void DrawScreen();
    virtual void NopScreen();
    virtual void UpdateAfterVBlank();
    void InitTextBoxes();
    void PrintPanelLabels();
    void InitPrompt();
    void UpdateRows();
    void UpdateRow(s32 row);
    void FinishRows();
    void FinishRow(s32 row);
    void RefreshLevelValues();
    void SkipBonusRows();
    void InitSlideIn();
    void PrintPowerGain();
    void PrintGaugeMaxGain();
    void SetupBonusRows();
    void SkipLevelUp(BOOL isSilent);

    /* 0008 */ MenuManager mMenuManager;
    /* 2390 */ struct ObjFiles *mRankObjFiles;
    /* 2394 */ struct LoadedMessageFile *mMessageFile;
    /* 2398 */ struct LoadedMessageFile *mNameMessageFile;
    /* 239c */ s32 mLoadStep;
// set, never read
    /* 23a0 */ s32 mUnused23A0;
    /* 23a4 */ s32 mFlags;
    /* 23a8 */ s32 mState;
    /* 23ac */ s32 mStep;
    /* 23b0 */ s32 mStepTimer;
    /* 23b4 */ s32 mStampState;
    /* 23b8 */ s32 mStampTimer;
    /* 23bc */ s32 mStampScale;
    /* 23c0 */ u8 mSlideTimer;
    /* 23c1 */ u8 pad_23c1[0x7];
    /* 23c8 */ u8 mIsBonusSkipped;
    /* 23c9 */ u8 mIsMenuReleased;
    /* 23ca */ struct CaptureResultRow mRows[8];
    /* 23ea */ u8 pad_23ea[0x2];
    /* 23ec */ s32 mRowHomeXs[4];
    /* 23fc */ s32 mTotalPartX;
    /* 2400 */ s32 mTotalPartY;
    /* 2404 */ s32 mTotalOnesX;
    /* 2408 */ s32 mTotalOnesY;
    /* 240c */ s32 mTotalTensX;
    /* 2410 */ s32 mTotalTensY;
    /* 2414 */ s32 mRank;
    /* 2418 */ s32 mGainedPoints;
    /* 241c */ s32 mPointsNeeded;
    /* 2420 */ s32 mLevel;
    /* 2424 */ s32 mPowerGain;
    /* 2428 */ s32 mGaugeMaxGain;
    /* 242c */ s32 mPointsBarRate;
    /* 2430 */ s32 mStartPointsBarRate;
    /* 2434 */ BOOL mHasLeveledUp;
    /* 2438 */ class CCaptureContext *mContext;
    /* 243c */ class CCapturePlayer *mPlayer;
    /* 2440 */ struct CaptureLevelUpValues *mLevelUp;
    /* 2444 */ BgFiles mBgFiles;
};

extern s32 gResultBonusMessages[];
