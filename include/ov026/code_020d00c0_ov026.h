#pragma once

#include "types.h"

class MenuManager;
struct Unk01ff8050B;
class CSingleDigitCounter;
class CQuadrupleDigitCounter;
class CDoubleDigitCounter;
class CTripleDigitCounter;

class CSingleDigitCounter {
public:
    CSingleDigitCounter();
    virtual ~CSingleDigitCounter();
    void Init(class MenuManager *a1, s32 a2, s32 a3, s32 a4);
    void InitWithLimit(class MenuManager *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    void SetValue(s32 a1);
    void SetVisible(s32 a1);
    void ShowAnimation(s32 a1);

    /* 004 */ class MenuManager *mMenuManager;
    /* 008 */ s32 mScreen;
    /* 00c */ s32 mButtonId;
    /* 010 */ s32 mZeroAnim;
    /* 014 */ BOOL mHasLimit;
    /* 018 */ s32 mLimit;
    /* 01c */ s32 mLimitAnim;
};

class CDoubleDigitCounter {
public:
    void SetVisible(s32 a1);
    CDoubleDigitCounter();
    virtual ~CDoubleDigitCounter();
    void SetValue(s32 a1, s32 a2);
    void Init(class MenuManager *a1, s32 a2, s32 a3, s32 a4, s32 a5);
    void ShowAnimation(s32 a1);

    /* 004 */ CSingleDigitCounter *mTensDigit;
    /* 008 */ CSingleDigitCounter *mOnesDigit;
// only ever FALSE: a two digit counter never uses its limit
    /* 00c */ BOOL mHasLimit;
    /* 010 */ s32 mLimit;
    /* 014 */ s32 mUnk_14;
};

class CTripleDigitCounter {
public:
    CTripleDigitCounter();
    virtual ~CTripleDigitCounter();
    void Init(class MenuManager *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    void SetValue(s32 a1, s32 a2);
    void SetVisible(s32 a1);

    /* 004 */ CSingleDigitCounter *mHundredsDigit;
    /* 008 */ CDoubleDigitCounter *mLowDigits;
};

class CQuadrupleDigitCounter {
public:
    void SetVisible(s32 a1);
    CQuadrupleDigitCounter();
    virtual ~CQuadrupleDigitCounter();
    void SetValue(s32 a1, s32 a2);
    void Init(class MenuManager *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
    void ShowAnimation(s32 a1);

    /* 004 */ CDoubleDigitCounter *mHighDigits;
    /* 008 */ CDoubleDigitCounter *mLowDigits;
};

class CQuintupleDigitCounter {
public:
    CQuintupleDigitCounter();
    virtual ~CQuintupleDigitCounter();
    void Init(class MenuManager *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
    void SetValue(s32 a1, s32 a2);
    void SetVisible(s32 a1);

    /* 004 */ CTripleDigitCounter *mHighDigits;
    /* 008 */ CDoubleDigitCounter *mLowDigits;
};

class CMultiPlayMenuScene;
BOOL IsMenuScreenMoving(CMultiPlayMenuScene *scene);

#include "ov016/code_020d0b0c_types.h"

struct Unk01ff8050B;
class CQuintupleDigitCounter;
struct TwoButtonPrompt;

class CAnimatedDoubleDigitCounter : public CDoubleDigitCounter {
public:
    void Update();
    BOOL IsDone();
    void Reset();
    void Finish();
    CAnimatedDoubleDigitCounter(MenuManager *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
    virtual ~CAnimatedDoubleDigitCounter();

    /* 18 */ s32 mValue;
    /* 1c */ s32 mFrames;
    /* 20 */ s32 mFrameCount;
    /* 24 */ BOOL mIsDone;
};

class CAnimatedQuadrupleDigitCounter : public CQuadrupleDigitCounter {
public:
    void Update();
    BOOL IsDone();
    void Reset();
    void Finish();
    CAnimatedQuadrupleDigitCounter(MenuManager *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9);
    virtual ~CAnimatedQuadrupleDigitCounter();

    /* 0c */ s32 mValue;
    /* 10 */ s32 mFrames;
    /* 14 */ s32 mFrameCount;
    /* 18 */ BOOL mIsDone;
};

class CAnimatedTimeCounter {
public:
    CAnimatedTimeCounter(MenuManager *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10);
    virtual ~CAnimatedTimeCounter();
    void Update();
    BOOL IsDone();
    void Reset();
    void Finish();
    void SetVisible(s32 a1);
    void SetTime(s32 a1);

    /* 04 */ s32 mSeconds;
    /* 08 */ s32 mFrames;
    /* 0c */ s32 mFrameCount;
    /* 10 */ BOOL mIsDone;
    /* 14 */ CDoubleDigitCounter *mTimeDigits[2];
};

class CButtonStamper {
public:
    BOOL IsDone();
    s32 GetButtonId();
    void Update();
    void Reset();
    void Finish();
    virtual ~CButtonStamper();
    CButtonStamper(MenuManager *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, BOOL a8);

    /* 04 */ class MenuManager *mMenuManager;
    /* 08 */ s32 mScreen;
    /* 0c */ s32 mButtonId;
    /* 10 */ s32 mFrames;
    /* 14 */ s32 mFrameCount;
    /* 18 */ BOOL mIsDone;
    /* 1c */ s32 mTargetX;
    /* 20 */ s32 mTargetY;
    /* 24 */ s32 mStartScale;
    /* 28 */ s32 mWidth;
    /* 2c */ s32 mHeight;
    /* 30 */ BOOL mIsExtObj;
};

// TwoButtonPrompt::mState
#define TWO_BUTTON_STATE_CLOSED 0
#define TWO_BUTTON_STATE_OPENING 1
#define TWO_BUTTON_STATE_DELAY 2
#define TWO_BUTTON_STATE_INPUT 3
#define TWO_BUTTON_STATE_CHOSEN 4
#define TWO_BUTTON_STATE_CLOSING 5
// events TwoButtonPrompt passes to its scene
#define TWO_BUTTON_EVENT_FIRST_CHOSEN 0
#define TWO_BUTTON_EVENT_SECOND_CHOSEN 1
#define TWO_BUTTON_EVENT_FIRST_CLOSED 2
#define TWO_BUTTON_EVENT_SECOND_CLOSED 3
// two buttons slide in; one is taken by key or touch and both slide out again
struct TwoButtonPrompt {
    TwoButtonPrompt();
    ~TwoButtonPrompt();
    void Init(class CMultiPlayMenuScene *a1, class MenuManager *a2, s32 a3, s32 a4, s32 a5);
    void Open();
    BOOL IsOpen();
    void Update();
    void SetState(s32 a1);
    void Choose(BOOL a1);

    /* 00 */ class CMultiPlayMenuScene *mScene;
    /* 04 */ class MenuManager *mMenuManager;
    /* 08 */ s32 mScreen;
    /* 0c */ s32 mFirstButtonId;
    /* 10 */ s32 mSecondButtonId;
    /* 14 */ s32 mFirstButtonY;
    /* 18 */ s32 mSecondButtonY;
    /* 1c */ s32 mChosenButtonId;
    /* 20 */ s32 mState;
    /* 24 */ s32 mStateFrames;
    /* 28 */ s32 mTouchedIndex;
    /* 2c */ struct Unk020d0b0c mFirstButtonRect;
    /* 3c */ struct Unk020d0b0c mSecondButtonRect;
};
