#include "ov026/code_020d0324.h"
#include "ov026/code_020d00c0_ov026.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02013b3c.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "main/code_0206149c.h"
#include "ov002/code_02108724.h"
#include "ov015/code_020d0c0c.h"
#include "ov026/code_020d1898_ov026.h"
#include "ov003/code_020ea688.h"
#include "unk_virtuals.h"

CSingleDigitCounter::CSingleDigitCounter() {
    mMenuManager = NULL;
    mScreen = 0;
    mButtonId = 0;
    mZeroAnim = 0;
    mHasLimit = FALSE;
    mLimit = 0;
    mLimitAnim = 0;
}

CSingleDigitCounter::~CSingleDigitCounter() {}

void CSingleDigitCounter::Init(MenuManager *menuManager, s32 screen, s32 buttonId, s32 zeroAnim) {
    mMenuManager = menuManager;
    mScreen = screen;
    mButtonId = buttonId;
    mZeroAnim = zeroAnim;
    mHasLimit = FALSE;
    mLimit = 0;
    mLimitAnim = 0;
}

void CSingleDigitCounter::InitWithLimit(MenuManager *menuManager, s32 screen, s32 buttonId, s32 zeroAnim, s32 limit,
                                        s32 limitAnim) {
    Init(menuManager, screen, buttonId, zeroAnim);
    mLimit = limit;
    mLimitAnim = limitAnim;
    mHasLimit = TRUE;
}

void CSingleDigitCounter::SetValue(s32 value) {
    if (mHasLimit != FALSE && value >= mLimit) {
        mMenuManager->SetButtonAnimation(mScreen, mButtonId, mLimitAnim);
        return;
    }
    mMenuManager->SetButtonAnimation(mScreen, mButtonId, mZeroAnim + value);
}

void CSingleDigitCounter::SetVisible(s32 visible) {
    mMenuManager->SetButtonVisible(mScreen, mButtonId, visible);
}

void CSingleDigitCounter::ShowAnimation(s32 anim) {
    SetVisible(1);
    mMenuManager->SetButtonAnimation(mScreen, mButtonId, anim);
}

CDoubleDigitCounter::CDoubleDigitCounter() {
    mTensDigit = NULL;
    mOnesDigit = NULL;
    mHasLimit = FALSE;
    mLimit = 0;
    mUnk_14 = 0;
}

void CDoubleDigitCounter::Init(MenuManager *menuManager, s32 screen, s32 tensButtonId, s32 onesButtonId, s32 zeroAnim) {
    CSingleDigitCounter *tensDigit;
    CSingleDigitCounter *onesDigit;

    tensDigit = new CSingleDigitCounter();
    mTensDigit = tensDigit;
    mTensDigit->Init(menuManager, screen, tensButtonId, zeroAnim);
    onesDigit = new CSingleDigitCounter();
    mOnesDigit = onesDigit;
    mOnesDigit->Init(menuManager, screen, onesButtonId, zeroAnim);
    mHasLimit = FALSE;
    mLimit = 0;
    mUnk_14 = 0;
}

CDoubleDigitCounter::~CDoubleDigitCounter() {
    if (mTensDigit != NULL) {
        delete mTensDigit;
        mTensDigit = NULL;
    }
    if (mOnesDigit != NULL) {
        delete mOnesDigit;
        mOnesDigit = NULL;
    }
}

void CDoubleDigitCounter::SetValue(s32 value, s32 hideLeadingZero) {
    s32 tens;
    s32 ones;

    if (mHasLimit != FALSE && value >= mLimit) {
        mOnesDigit->SetVisible(0);
        mTensDigit->SetValue(0xa);
        return;
    }
    SetVisible(1);
    tens = value / 0xa;
    ones = value % 0xa;
    if (hideLeadingZero != 0 && tens == 0) {
        mTensDigit->SetVisible(0);
    } else {
        mTensDigit->SetValue(tens);
    }
    mOnesDigit->SetValue(ones);
}

void CDoubleDigitCounter::SetVisible(s32 visible) {
    mTensDigit->SetVisible(visible);
    mOnesDigit->SetVisible(visible);
}

void CDoubleDigitCounter::ShowAnimation(s32 anim) {
    (mTensDigit)->ShowAnimation(anim);
    (mOnesDigit)->ShowAnimation(anim);
}

CTripleDigitCounter::CTripleDigitCounter() {
    mHundredsDigit = NULL;
    mLowDigits = NULL;
}

CTripleDigitCounter::~CTripleDigitCounter() {
    if (mHundredsDigit != NULL) {
        delete mHundredsDigit;
        mHundredsDigit = NULL;
    }
    if (mLowDigits != NULL) {
        delete mLowDigits;
        mLowDigits = NULL;
    }
}

void CTripleDigitCounter::Init(MenuManager *menuManager, s32 screen, s32 hundredsButtonId, s32 tensButtonId,
                               s32 onesButtonId, s32 zeroAnim) {
    CSingleDigitCounter *hundredsDigit;
    CDoubleDigitCounter *lowDigits;

    hundredsDigit = new CSingleDigitCounter();
    mHundredsDigit = hundredsDigit;
    mHundredsDigit->Init(menuManager, screen, hundredsButtonId, zeroAnim);
    lowDigits = new CDoubleDigitCounter();
    mLowDigits = lowDigits;
    mLowDigits->Init(menuManager, screen, tensButtonId, onesButtonId, zeroAnim);
}

void CTripleDigitCounter::SetValue(s32 value, s32 hideLeadingZeros) {
    struct CSingleDigitCounter *hundredsDigit;
    s32 hundreds;
    s32 rest;

    rest = value % 0x64;
    hundreds = value / 0x64;
    SetVisible(1);
    if (hideLeadingZeros != 0) {
        hundredsDigit = mHundredsDigit;
        if (hundreds == 0) {
            hundredsDigit->SetVisible(0);
            mLowDigits->SetValue(rest, 1);
            return;
        }
        hundredsDigit->SetValue(hundreds);
        mLowDigits->SetValue(rest, 0);
        return;
    }
    mHundredsDigit->SetValue(hundreds);
    mLowDigits->SetValue(rest, 0);
}

void CTripleDigitCounter::SetVisible(s32 visible) {
    mHundredsDigit->SetVisible(visible);
    mLowDigits->SetVisible(visible);
}

CQuadrupleDigitCounter::CQuadrupleDigitCounter() {
    mHighDigits = NULL;
    mLowDigits = NULL;
}

CQuadrupleDigitCounter::~CQuadrupleDigitCounter() {
    if (mHighDigits != NULL) {
        delete mHighDigits;
        mHighDigits = NULL;
    }
    if (mLowDigits != NULL) {
        delete mLowDigits;
        mLowDigits = NULL;
    }
}

void CQuadrupleDigitCounter::Init(MenuManager *menuManager, s32 screen, s32 thousandsButtonId, s32 hundredsButtonId,
                                  s32 tensButtonId, s32 onesButtonId, s32 zeroAnim) {
    CDoubleDigitCounter *highDigits;
    CDoubleDigitCounter *lowDigits;

    highDigits = new CDoubleDigitCounter();
    mHighDigits = highDigits;
    mHighDigits->Init(menuManager, screen, thousandsButtonId, hundredsButtonId, zeroAnim);
    lowDigits = new CDoubleDigitCounter();
    mLowDigits = lowDigits;
    mLowDigits->Init(menuManager, screen, tensButtonId, onesButtonId, zeroAnim);
}

void CQuadrupleDigitCounter::SetValue(s32 value, s32 hideLeadingZeros) {
    CDoubleDigitCounter *highDigits;
    s32 high;
    s32 low;

    low = value % 0x64;
    high = value / 0x64;
    SetVisible(1);
    if (hideLeadingZeros != 0) {
        highDigits = mHighDigits;
        if (high == 0) {
            highDigits->SetVisible(0);
            mLowDigits->SetValue(low, 1);
            return;
        }
        highDigits->SetValue(high, 1);
        mLowDigits->SetValue(low, 0);
        return;
    }
    mHighDigits->SetValue(high, 0);
    mLowDigits->SetValue(low, 0);
}

void CQuadrupleDigitCounter::SetVisible(s32 visible) {
    mHighDigits->SetVisible(visible);
    mLowDigits->SetVisible(visible);
}

void CQuadrupleDigitCounter::ShowAnimation(s32 anim) {
    mHighDigits->ShowAnimation(anim);
    mLowDigits->ShowAnimation(anim);
}

CQuintupleDigitCounter::CQuintupleDigitCounter() {
    mHighDigits = NULL;
    mLowDigits = NULL;
}

CQuintupleDigitCounter::~CQuintupleDigitCounter() {
    if (mHighDigits != NULL) {
        delete mHighDigits;
        mHighDigits = NULL;
    }
    if (mLowDigits != NULL) {
        delete mLowDigits;
        mLowDigits = NULL;
    }
}

void CQuintupleDigitCounter::Init(MenuManager *menuManager, s32 screen, s32 tenThousandsButtonId, s32 thousandsButtonId,
                                  s32 hundredsButtonId, s32 tensButtonId, s32 onesButtonId, s32 zeroAnim) {
    CTripleDigitCounter *highDigits;
    CDoubleDigitCounter *lowDigits;

    highDigits = new CTripleDigitCounter();
    mHighDigits = highDigits;
    mHighDigits->Init(menuManager, screen, tenThousandsButtonId, thousandsButtonId, hundredsButtonId, zeroAnim);
    lowDigits = new CDoubleDigitCounter();
    mLowDigits = lowDigits;
    mLowDigits->Init(menuManager, screen, tensButtonId, onesButtonId, zeroAnim);
}

void CQuintupleDigitCounter::SetValue(s32 value, s32 hideLeadingZeros) {
    s32 high;
    s32 low;
    struct CTripleDigitCounter *highDigits;

    SetVisible(1);
    high = value / 0x64;
    low = value % 0x64;
    SetVisible(1);
    if (hideLeadingZeros != 0) {
        highDigits = mHighDigits;
        if (high == 0) {
            highDigits->SetVisible(0);
            mLowDigits->SetValue(low, 1);
            return;
        }
        highDigits->SetValue(high, 1);
        mLowDigits->SetValue(low, 0);
        return;
    }
    mHighDigits->SetValue(high, 0);
    mLowDigits->SetValue(low, 0);
}

void CQuintupleDigitCounter::SetVisible(s32 visible) {
    mHighDigits->SetVisible(visible);
    mLowDigits->SetVisible(visible);
}

CAnimatedDoubleDigitCounter::CAnimatedDoubleDigitCounter(MenuManager *menuManager, s32 screen, s32 tensButtonId,
                                                         s32 onesButtonId, s32 zeroAnim, s32 value, s32 frameCount) {
    mValue = value;
    mFrames = 0;
    mFrameCount = frameCount;
    mIsDone = FALSE;
    Init(menuManager, screen, tensButtonId, onesButtonId, zeroAnim);
}

CAnimatedDoubleDigitCounter::~CAnimatedDoubleDigitCounter() {}

void CAnimatedDoubleDigitCounter::Update() {
    s32 frameCount;
    s32 frames;

    if (mIsDone != FALSE) {
        return;
    }
    frameCount = mFrameCount;
    frames = mFrames;
    if (frames >= frameCount) {
        SetValue(mValue, 1);
        mIsDone = TRUE;
        return;
    }
    SetValue(mValue * frames / frameCount, 1);
    mFrames = mFrames + 1;
}

BOOL CAnimatedDoubleDigitCounter::IsDone() {
    return mIsDone;
}

void CAnimatedDoubleDigitCounter::Reset() {
    SetValue(0, 1);
    mFrames = 0;
    mIsDone = FALSE;
}

void CAnimatedDoubleDigitCounter::Finish() {
    mIsDone = FALSE;
    mFrames = mFrameCount;
    Update();
}

CAnimatedQuadrupleDigitCounter::CAnimatedQuadrupleDigitCounter(MenuManager *menuManager, s32 screen,
                                                               s32 thousandsButtonId, s32 hundredsButtonId,
                                                               s32 tensButtonId, s32 onesButtonId, s32 zeroAnim,
                                                               s32 value, s32 frameCount) {
    mValue = value;
    mFrames = 0;
    mFrameCount = frameCount;
    mIsDone = FALSE;
    Init(menuManager, screen, thousandsButtonId, hundredsButtonId, tensButtonId, onesButtonId, zeroAnim);
}

CAnimatedQuadrupleDigitCounter::~CAnimatedQuadrupleDigitCounter() {}

void CAnimatedQuadrupleDigitCounter::Update() {
    s32 frameCount;
    s32 frames;

    if (mIsDone != FALSE) {
        return;
    }
    frameCount = mFrameCount;
    frames = mFrames;
    if (frames >= frameCount) {
        SetValue(mValue, 1);
        mIsDone = TRUE;
        return;
    }
    SetValue(mValue * frames / frameCount, 1);
    mFrames = mFrames + 1;
}

BOOL CAnimatedQuadrupleDigitCounter::IsDone() {
    return mIsDone;
}

void CAnimatedQuadrupleDigitCounter::Reset() {
    SetValue(0, 1);
    mFrames = 0;
    mIsDone = FALSE;
}

void CAnimatedQuadrupleDigitCounter::Finish() {
    mIsDone = FALSE;
    mFrames = mFrameCount;
    Update();
}

CAnimatedTimeCounter::CAnimatedTimeCounter(MenuManager *menuManager, s32 screen, s32 minuteTensId, s32 minuteOnesId,
                                           s32 minuteZeroAnim, s32 secondTensId, s32 secondOnesId, s32 secondZeroAnim,
                                           s32 seconds, s32 frameCount) {
    mSeconds = seconds;
    mFrames = 0;
    mFrameCount = frameCount;
    mIsDone = FALSE;
    mTimeDigits[0] = new CDoubleDigitCounter();
    mTimeDigits[0]->Init(menuManager, screen, minuteTensId, minuteOnesId, minuteZeroAnim);
    mTimeDigits[1] = new CDoubleDigitCounter();
    mTimeDigits[1]->Init(menuManager, screen, secondTensId, secondOnesId, secondZeroAnim);
}

CAnimatedTimeCounter::~CAnimatedTimeCounter() {
    s32 i;

    for (i = 0; i < 2; i++) {
        if (mTimeDigits[i]) {
            delete mTimeDigits[i];
            mTimeDigits[i] = NULL;
        }
    }
}

void CAnimatedTimeCounter::Update() {
    s32 frameCount;
    s32 frames;

    if (mIsDone != FALSE) {
        return;
    }
    frameCount = mFrameCount;
    frames = mFrames;
    if (frames >= frameCount) {
        SetTime(mSeconds);
        mIsDone = TRUE;
        return;
    }
    SetTime(mSeconds * frames / frameCount);
    mFrames = mFrames + 1;
}

void CAnimatedTimeCounter::SetTime(s32 time) {
    s32 minutes;

    mTimeDigits[1]->SetValue(time % 0x3c, 0);
    minutes = time / 0x3c;
    mTimeDigits[0]->SetValue(minutes % 0x3c, 0);
}

BOOL CAnimatedTimeCounter::IsDone() {
    return mIsDone;
}

void CAnimatedTimeCounter::Reset() {
    mTimeDigits[1]->SetValue(0, 0);
    mTimeDigits[0]->SetValue(0, 0);
    mFrames = 0;
    mIsDone = FALSE;
}

void CAnimatedTimeCounter::Finish() {
    if (mIsDone != FALSE) {
        return;
    }
    mFrames = mFrameCount;
    Update();
}

void CAnimatedTimeCounter::SetVisible(s32 visible) {
    s32 i;

    for (i = 0; i < 2; i++) {
        mTimeDigits[i]->SetVisible(visible);
    }
}

CButtonStamper::CButtonStamper(MenuManager *menuManager, s32 screen, s32 buttonId, s32 frameCount, s32 startScale,
                               s32 width, s32 height, BOOL isExtObj) {
    mMenuManager = menuManager;
    mScreen = screen;
    mButtonId = buttonId;
    mFrames = 0;
    mFrameCount = frameCount;
    mIsDone = FALSE;
    mStartScale = _ffix(_fmul(0x45800000, startScale));
    mWidth = width;
    mHeight = height;
    mIsExtObj = isExtObj;
    mTargetX = mMenuManager->GetComponentX(mScreen, mButtonId);
    mTargetY = mMenuManager->GetComponentY(mScreen, mButtonId);
    Reset();
}

CButtonStamper::~CButtonStamper() {}

static inline void SetStampScale(CButtonStamper *stamper, s32 x, s32 y) {
    if (stamper->mIsExtObj != FALSE) {
        stamper->mMenuManager->SetExtObjScale(stamper->mScreen, stamper->mButtonId, x, y);
    } else {
        stamper->mMenuManager->SetButtonScale(stamper->mScreen, stamper->mButtonId, x, y);
    }
}
static inline void SetStampVisible(CButtonStamper *stamper, s32 visible) {
    if (stamper->mIsExtObj != FALSE) {
        stamper->mMenuManager->SetExtObjVisible(stamper->mScreen, stamper->mButtonId, visible);
    } else {
        stamper->mMenuManager->SetButtonVisible(stamper->mScreen, stamper->mButtonId, visible);
    }
}
void CButtonStamper::Update() {
    if (mIsDone != FALSE) {
        return;
    }
    if (mFrames >= mFrameCount) {
        SetStampScale(this, 0x1000, 0x1000);
        mMenuManager->SetComponentPosition(mScreen, mButtonId, mTargetX, mTargetY);
        mIsDone = TRUE;
        return;
    }
    if (mFrames == 0) {
        SetStampVisible(this, 1);
    }
    s32 startScale = mStartScale;
    s32 scale = (startScale - (startScale - 0x1000) * mFrames / mFrameCount) & ~0xff;
    SetStampScale(this, scale, scale);
    s32 x = mTargetX - (((scale * mWidth) >> 0xc) - mWidth) / 2;
    s32 y = mTargetY - (((scale * mHeight) >> 0xc) - mHeight) / 2;
    mMenuManager->SetComponentPosition(mScreen, mButtonId, x, y);
    mFrames++;
}

BOOL CButtonStamper::IsDone() {
    return mIsDone;
}

void CButtonStamper::Reset() {
    mIsDone = FALSE;
    mFrames = 0;
    if (mIsExtObj != FALSE) {
        mMenuManager->SetExtObjScale(mScreen, mButtonId, mStartScale, mStartScale);
        mMenuManager->SetExtObjVisible(mScreen, mButtonId, FALSE);
        return;
    }
    mMenuManager->SetButtonScale(mScreen, mButtonId, mStartScale, mStartScale);
    mMenuManager->SetButtonVisible(mScreen, mButtonId, FALSE);
}

void CButtonStamper::Finish() {
    MenuManager *menuManager;
    s32 screen;
    s32 buttonId;

    if (mIsDone != FALSE) {
        return;
    }
    buttonId = mButtonId;
    menuManager = mMenuManager;
    screen = mScreen;
    if (mIsExtObj != FALSE) {
        menuManager->SetExtObjVisible(screen, buttonId, TRUE);
    } else {
        menuManager->SetButtonVisible(screen, buttonId, TRUE);
    }
    mFrames = mFrameCount;
    Update();
}

s32 CButtonStamper::GetButtonId() {
    return mButtonId;
}

TwoButtonPrompt::TwoButtonPrompt() {
    mMenuManager = NULL;
    mScreen = 0;
    mFirstButtonId = 0;
    mSecondButtonId = 0;
    mFirstButtonY = 0;
    mSecondButtonY = 0;
    mChosenButtonId = 0;
    mState = TWO_BUTTON_STATE_CLOSED;
    mStateFrames = 0;
    mTouchedIndex = 3;
    mFirstButtonRect.mUnk_00 = 0;
    mFirstButtonRect.mUnk_04 = 0x40;
    mFirstButtonRect.mUnk_08 = 0x68;
    mFirstButtonRect.mUnk_0c = 0x42;
    mSecondButtonRect.mUnk_00 = 0x98;
    mSecondButtonRect.mUnk_04 = 0x40;
    mSecondButtonRect.mUnk_08 = 0x68;
    mSecondButtonRect.mUnk_0c = 0x42;
}

TwoButtonPrompt::~TwoButtonPrompt() {}

void TwoButtonPrompt::Init(CMultiPlayMenuScene *scene, MenuManager *menuManager, s32 screen, s32 firstButtonId,
                           s32 secondButtonId) {
    mScene = scene;
    mMenuManager = menuManager;
    mScreen = screen;
    mFirstButtonId = firstButtonId;
    mSecondButtonId = secondButtonId;
    mFirstButtonY = mMenuManager->GetComponentY(mScreen, mFirstButtonId);
    mSecondButtonY = mMenuManager->GetComponentY(mScreen, mSecondButtonId);
    mMenuManager->SetComponentPosition(mScreen, mFirstButtonId, -0x68, mFirstButtonY);
    mMenuManager->SetComponentPosition(mScreen, mSecondButtonId, 0x100, mSecondButtonY);
}

void TwoButtonPrompt::Open() {
    mMenuManager->SetButtonAnimation(mScreen, mFirstButtonId, 1);
    mMenuManager->SetButtonAnimation(mScreen, mSecondButtonId, 3);
    mMenuManager->StartComponentMove(mScreen, mFirstButtonId, 0, mFirstButtonY, 0xa);
    mMenuManager->StartComponentMove(mScreen, mSecondButtonId, 0x98, mSecondButtonY, 0xa);
    mTouchedIndex = 3;
    SetState(TWO_BUTTON_STATE_OPENING);
}

BOOL TwoButtonPrompt::IsOpen() {
    return mState != TWO_BUTTON_STATE_CLOSED;
}
