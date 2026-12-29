#pragma once

#include "System/types.h"
#include "Capture/Player/CapturePlayer.h"

struct ObjFiles;
#include "Graphics/upper_screen_base.h"
#include "Graphics/LargeBmpMap.h"

class CCaptureContext;
struct LoadedMessageFile;
class CActor;

class CCaptureUpperNormalScreen;

class CCaptureUpperClearScreen;
class CUpperScreenBase;

// Upper screen that loads and draws nothing.
class CCaptureUpperClearScreen : public CUpperScreenBase {
public:
    virtual ~CCaptureUpperClearScreen() {}
    virtual void OnLoaded() {}
    virtual void InitDisplay() {}
    virtual void InitScreen() {}
    virtual s32 LoadScreen() {
        return 1;
    }

    virtual void ReleaseScreen() {}
    virtual s32 UpdateScreen() {
        return 1;
    }

    virtual void DrawScreen() {}
    virtual void NopScreen() {}
    virtual void UpdateAfterVBlank() {}
};

// CaptureUpperRow.mState
#define CAPTURE_ROW_STATE_WAIT 0
#define CAPTURE_ROW_STATE_SLIDE_IN 1
#define CAPTURE_ROW_STATE_IDLE 2
#define CAPTURE_ROW_STATE_SLIDE_OUT 3
struct CaptureUpperRow {
    /* 0 */ BOOL mIsShown;
    /* 4 */ u8 mState;
    /* 5 */ u8 pad_05[0x1];
    /* 6 */ u16 mTimer;
};

// CCaptureUpperNormalScreen.mFlags
// CCaptureUpperNormalScreen.mLoadStep: waits for the message files
#define CAPTURE_NORMAL_LOAD_STEP_MESSAGES 0
#define CAPTURE_NORMAL_LOAD_STEP_MENU 1
#define CAPTURE_NORMAL_LOAD_STEP_OBJ_FILES 2
#define CAPTURE_NORMAL_LOAD_STEP_DONE 3
// CCaptureUpperNormalScreen.mIntroStep: starts
#define CAPTURE_NORMAL_INTRO_STEP_START 0
#define CAPTURE_NORMAL_INTRO_STEP_SPIN 1
#define CAPTURE_NORMAL_INTRO_STEP_SLIDE 2
#define CAPTURE_NORMAL_INTRO_STEP_DONE 3
#define CAPTURE_NORMAL_FLAG_ROWS 1
class CCaptureUpperNormalScreen : public CUpperScreenBase {
public:
    BOOL UploadLoadedIconFiles();
    void UpdateRows();
    void UpdateRow(s32 row);
    void RefreshRow(s32 row);
    CCaptureUpperNormalScreen();
    void UpdateNumbers();
    virtual ~CCaptureUpperNormalScreen();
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
    void InitRow(s32 row);
    void CollectPokemonRows();
    void PrintPokemonNames();
    void LoadIconFiles();
    void UpdateIntro();

    /* 0008 */ MenuManager mMenuManager;
    /* 2390 */ BgFiles mSpinBgFiles;
    /* 23e8 */ BgFiles mBackBgFiles;
    /* 2440 */ struct ObjFiles *mIconObjFiles[8];
    /* 2460 */ u8 pad_2460[0x40];
    /* 24a0 */ struct LoadedMessageFile *mMessageFile;
    /* 24a4 */ struct LoadedMessageFile *mNameMessageFile;
    /* 24a8 */ s32 mLoadStep;
    /* 24ac */ BOOL mIsIconUploadPending;
    /* 24b0 */ s32 mFlags;
    /* 24b4 */ s32 mState;
    /* 24b8 */ s32 mIntroStep;
    /* 24bc */ s32 mIntroFrames;
    /* 24c0 */ u16 mPokemonIds[4];
    /* 24c8 */ u16 mAssistRateIndexes[4];
    /* 24d0 */ s32 mPokemonCounts[4];
    /* 24e0 */ s32 mCaptureFrames;
    /* 24e4 */ s32 mUnk_24e4;
    /* 24e8 */ u16 mShortestLoopFrames;
    /* 24ea */ u8 mHighestComboCount;
    /* 24eb */ u8 pad_24eb[0x1];
    /* 24ec */ struct CaptureUpperRow mRows[4];
    /* 250c */ s32 mRowHomeXs[7];
    /* 2528 */ u16 mSpinBgAngle;
    /* 252a */ s16 mSpinBgX;
    /* 252c */ s16 mSpinBgY;
    /* 252e */ s16 mSpinBgSpeed;
    /* 2530 */ CCaptureContext *mContext;
    /* 2534 */ class CCapturePokemonManage *mPokemonManage;
    /* 2538 */ CCapturePlayer *mPlayer;
};

u16 *AddToScreenEntries(u16 *entries, s32 size, s32 lowValue, s32 highValue);

#include "Capture/Upper/CaptureUpper.h"
#include "Capture/Assist/CapturePartyAssist.h"

struct CaptureUpperRowComponents;

struct CaptureUpperRowComponents {
// [0] the row button; indices 0 to 6 of mComponentIds reach all seven ids, mRestComponentIds[3] is the name
    /* 00 */ s32 mComponentIds[2];
    /* 08 */ s32 mCountId;
    /* 0c */ s32 mRestComponentIds[4];
};

extern struct CaptureUpperRowComponents gCaptureUpperRowComponents[4];
