#pragma once

#include "System/types.h"
#include "Graphics/LargeBmpMap.h"

class CMultiPlayCaptureInfo;

extern const s32 gDictionaryPictureLabels[37]; /* rows of 6, ended by a 0 */

struct ResultCatches;
class CMultiPlayQuestResultScene;
void SetQuestResultCatches(CMultiPlayQuestResultScene *scene, struct ResultCatches catches);

class CMultiPlayMenuScene;
void InitQuestResultTextBoxes(CMultiPlayMenuScene *scene);
void NopQuestResultScene(void *scene);

class CMultiPlayQuestSelectMemberScene;

void StartRetryWait(CMultiPlayQuestSelectMemberScene *scene);

extern s32 gTargetIconXByKind[];

class MenuManager;
class CSingleDigitCounter;
class CQuadrupleDigitCounter;
class CDoubleDigitCounter;
class CTripleDigitCounter;

class CSingleDigitCounter {
public:
    CSingleDigitCounter();
    virtual ~CSingleDigitCounter();
    void Init(class MenuManager *menuManager, s32 screen, s32 buttonId, s32 zeroAnim);
    void InitWithLimit(class MenuManager *menuManager, s32 screen, s32 buttonId, s32 zeroAnim, s32 limit,
                       s32 limitAnim);
    void SetValue(s32 value);
    void SetVisible(s32 visible);
    void ShowAnimation(s32 anim);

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
    void SetVisible(s32 visible);
    CDoubleDigitCounter();
    virtual ~CDoubleDigitCounter();
    void SetValue(s32 value, s32 hideLeadingZero);
    void Init(class MenuManager *menuManager, s32 screen, s32 tensButtonId, s32 onesButtonId, s32 zeroAnim);
    void ShowAnimation(s32 anim);

    /* 004 */ CSingleDigitCounter *mTensDigit;
    /* 008 */ CSingleDigitCounter *mOnesDigit;
// only ever FALSE: a two digit counter never uses its limit
    /* 00c */ BOOL mHasLimit;
    /* 010 */ s32 mLimit;
    /* 014 */ s32 mUnused14;
};

class CTripleDigitCounter {
public:
    CTripleDigitCounter();
    virtual ~CTripleDigitCounter();
    void Init(class MenuManager *menuManager, s32 screen, s32 hundredsButtonId, s32 tensButtonId, s32 onesButtonId,
              s32 zeroAnim);
    void SetValue(s32 value, s32 hideLeadingZeros);
    void SetVisible(s32 visible);

    /* 004 */ CSingleDigitCounter *mHundredsDigit;
    /* 008 */ CDoubleDigitCounter *mLowDigits;
};

class CQuadrupleDigitCounter {
public:
    void SetVisible(s32 visible);
    CQuadrupleDigitCounter();
    virtual ~CQuadrupleDigitCounter();
    void SetValue(s32 value, s32 hideLeadingZeros);
    void Init(class MenuManager *menuManager, s32 screen, s32 thousandsButtonId, s32 hundredsButtonId, s32 tensButtonId,
              s32 onesButtonId, s32 zeroAnim);
    void ShowAnimation(s32 anim);

    /* 004 */ CDoubleDigitCounter *mHighDigits;
    /* 008 */ CDoubleDigitCounter *mLowDigits;
};

class CQuintupleDigitCounter {
public:
    CQuintupleDigitCounter();
    virtual ~CQuintupleDigitCounter();
    void Init(class MenuManager *menuManager, s32 screen, s32 tenThousandsButtonId, s32 thousandsButtonId,
              s32 hundredsButtonId, s32 tensButtonId, s32 onesButtonId, s32 zeroAnim);
    void SetValue(s32 value, s32 hideLeadingZeros);
    void SetVisible(s32 visible);

    /* 004 */ CTripleDigitCounter *mHighDigits;
    /* 008 */ CDoubleDigitCounter *mLowDigits;
};

BOOL IsMenuScreenMoving(CMultiPlayMenuScene *scene);

#include "Menu/FieldMenuScene.h"

class CAnimatedDoubleDigitCounter : public CDoubleDigitCounter {
public:
    void Update();
    BOOL IsDone();
    void Reset();
    void Finish();
    CAnimatedDoubleDigitCounter(MenuManager *menuManager, s32 screen, s32 tensButtonId, s32 onesButtonId, s32 zeroAnim,
                                s32 value, s32 frameCount);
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
    CAnimatedQuadrupleDigitCounter(MenuManager *menuManager, s32 screen, s32 thousandsButtonId, s32 hundredsButtonId,
                                   s32 tensButtonId, s32 onesButtonId, s32 zeroAnim, s32 value, s32 frameCount);
    virtual ~CAnimatedQuadrupleDigitCounter();

    /* 0c */ s32 mValue;
    /* 10 */ s32 mFrames;
    /* 14 */ s32 mFrameCount;
    /* 18 */ BOOL mIsDone;
};

class CAnimatedTimeCounter {
public:
    CAnimatedTimeCounter(MenuManager *menuManager, s32 screen, s32 minuteTensId, s32 minuteOnesId, s32 minuteZeroAnim,
                         s32 secondTensId, s32 secondOnesId, s32 secondZeroAnim, s32 seconds, s32 frameCount);
    virtual ~CAnimatedTimeCounter();
    void Update();
    BOOL IsDone();
    void Reset();
    void Finish();
    void SetVisible(s32 visible);
    void SetTime(s32 time);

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
    CButtonStamper(MenuManager *menuManager, s32 screen, s32 buttonId, s32 frameCount, s32 startScale, s32 width,
                   s32 height, BOOL isExtObj);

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
// mTouchedIndex of the two button choice: the button the stylus went down on
#define TWO_BUTTON_TOUCHED_FIRST 0
#define TWO_BUTTON_TOUCHED_SECOND 1
#define TWO_BUTTON_TOUCHED_NONE 3
// events TwoButtonPrompt passes to its scene
#define TWO_BUTTON_EVENT_FIRST_CHOSEN 0
#define TWO_BUTTON_EVENT_SECOND_CHOSEN 1
#define TWO_BUTTON_EVENT_FIRST_CLOSED 2
#define TWO_BUTTON_EVENT_SECOND_CLOSED 3
// two buttons slide in; one is taken by key or touch and both slide out again
struct TwoButtonPrompt {
    TwoButtonPrompt();
    ~TwoButtonPrompt();
    void Init(class CMultiPlayMenuScene *scene, class MenuManager *menuManager, s32 screen, s32 firstButtonId,
              s32 secondButtonId);
    void Open();
    BOOL IsOpen();
    void Update();
    void SetState(s32 state);
    void Choose(BOOL isFirst);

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
    /* 2c */ struct TouchRect mFirstButtonRect;
    /* 3c */ struct TouchRect mSecondButtonRect;
};

class CMultiPlaySealInfo;

// CMultiPlayTradeScene::mSelectedMemberIndex, CMultiPlaySealInfo::mShownSelectedIndex
#define TRADE_MEMBER_NONE 3
void SetSealInfoVisiblePlanes(void *sealInfo);

class CMultiPlayTradeScene;
