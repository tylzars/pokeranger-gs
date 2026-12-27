#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0201e2f0.h"
#include "main/code_02006cf8.h"
#include "main/code_02007794.h"
#include "main/code_02009e6c.h"
#include "main/code_0201e2f0.h"

// state of the two buttons, 0 when none is shown
#define CHOICE_STATE_SLIDE_IN 1
#define CHOICE_STATE_WAIT_INPUT 2
#define CHOICE_STATE_SLIDE_OUT_OTHER 3
#define CHOICE_STATE_SLIDE_OUT_CHOSEN 4
#define CHOICE_STATE_INPUT_DELAY 5
// the chosen button, 0 for none
#define MESSAGE_CHOICE_LEFT 1
#define MESSAGE_CHOICE_RIGHT 2
// MessageWindow mSoundSet: whose open, button and answer sounds it plays
#define MESSAGE_SOUND_SET_COMMON 0
#define MESSAGE_SOUND_SET_MENU 1
#define MESSAGE_SOUND_SET_CAPTURE 2
class MessageWindow {
public:
    MessageWindow();
    ~MessageWindow();
    void LoadSaveButton();
    void WindowInit();
    void WindowCharInit();
    void LoadYesNoButton();
    void LoadReleaseButton();
    void SetName(s32 fileId, s32 messageIndex);
    void StartMessage(u32 fileId, s32 messageIndex, s32 boxIndex, s32 position, s32 unused, BOOL showsWaitIcon,
                      s32 soundEnabled, BOOL showsIconAtEnd);
    BOOL IsMessageActive();
    void CloseMessageWindow();
    s32 UpdateChoice();
    s32 GetChoice();
    void Update();
    void SetMessageParam(u32 index, s32 value);
    void ForceCharInterval();
    void UnforceCharInterval();
    void SetAutoAdvance(s32 waitFrames);
    void ClearAutoAdvance();
    void SetAutoClose(s32 waitFrames);
    void ClearAutoClose();
    s32 GetBannerState();
    void ReleaseBanner();
    void ArrangeText();
    void InitGraphics(s32 bgNumber, s32 setsPriority);
    void Init(s32 bgNumber, s32 soundSet, s32 setsPriority);
    void Draw();
    void StartBanner(s32 kind);
    void AdvanceAnimations();
    void QueueScreenCopy(s32 srcX, s32 srcY, s32 width, u16 height, u16 destX, u16 destY);
    void ReleaseMessageWindow();
    void SetupLayout();

    /* 0000 */ COBJText mNameText;
    /* 0048 */ s32 mNameFileId;
    /* 004c */ s32 mNameIndex;
    /* 0050 */ COBJText mMessageText;
    /* 0098 */ struct MessagePrinter mPrinters[3];
// box shown: 0 four tiles high, 1 two tiles high, 2 two tiles high at double size
    /* 03b0 */ s32 mBoxIndex;
// 0 top of the screen, 1 bottom
    /* 03b4 */ s32 mPosition;
// written by StartMessage, never read
    /* 03b8 */ s32 mUnusedStartArg;
    /* 03bc */ BOOL mShowsWaitIcon;
    /* 03c0 */ BOOL mSoundEnabled;
    /* 03c4 */ BOOL mHasName;
    /* 03c8 */ BOOL mShowsIconAtEnd;
    /* 03cc */ s32 mMessageState;
    /* 03d0 */ s32 mPrevMessageState;
    /* 03d4 */ BOOL mIsOpen;
// 0 to 2: which sound ids are used
    /* 03d8 */ s32 mSoundSet;
    /* 03dc */ struct BgFiles mBgFiles;
    /* 0434 */ s32 mBg;
    /* 0438 */ struct ObjFiles mObjFiles;
    /* 04b0 */ struct CG2DCell mWaitIconCell;
    /* 0538 */ s32 mWaitIconX;
    /* 053c */ s32 mWaitIconY;
    /* 0540 */ struct CG2DCell mIconCells[4];
    /* 0760 */ struct Vec2 mIconPositions[4];
    /* 0780 */ struct CG2DCell mButtonCells[2];
    /* 0890 */ s32 mLeftButtonX;
    /* 0894 */ s32 mLeftButtonY;
    /* 0898 */ s32 mRightButtonX;
    /* 089c */ s32 mRightButtonY;
    /* 08a0 */ s32 mLeftSlideX;
    /* 08a4 */ s32 mRightSlideX;
    /* 08a8 */ s32 mChoiceState;
    /* 08ac */ s32 mDelayTimer;
    /* 08b0 */ s32 mChoice;
    /* 08b4 */ s32 mTouchedChoice;
    /* 08b8 */ s32 mChoiceTimer;
    /* 08bc */ struct MessageBanner mBanner;
    /* 13b0 */ BOOL mSkipsWaitAnim;
};

extern MessageWindow gMessageWindow;
