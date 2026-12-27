#include "unk_plain_types.h"
#include "ov027/code_020e30fc.h"
#include "ov027/code_020e28a4.h"
#include "code_02076ecc.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "ov027/code_020de078.h"
#include "ov027/code_020e3550_ov027.h"
#include "ov027/code_020e7c50.h"
#include "string.h"
#include "ov027/code_020db65c_types.h"
#include "ov002/code_02108724.h"
#include "ov027/code_020e03e4.h"
#include "ov027/code_020e4220.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"

void RangerNetPageButtons::ResetPage() {
    mPageIndex = 0;
}

s32 RangerNetPageButtons::GetPage() {
    return mPageIndex;
}

void RangerNetPageButtons::Show(s32 showPrev, s32 showNext, s32 action) {
    mAction = action;
    mMenuManager->SetButtonVisible(0, 0x21, showPrev);
    mMenuManager->SetButtonAnimation(0, 0x21, 0xc);
    mMenuManager->SetButtonVisible(0, 0x22, showNext);
    mMenuManager->SetButtonAnimation(0, 0x22, 0xe);
    mState = RANGER_NET_PAGE_BUTTONS_READY;
}

const s32 gRangerNetButtonPositions[28] = {
    -240, 40,  -240, 72, -240, 104, -240, 136, 256, 40,  256, 72,  256, 104,
    256,  136, 16,   40, 16,   72,  16,   104, 16,  136, 16,  -24, 16,  192,
};

void RangerNetPageButtons::Hide() {
    mMenuManager->SetButtonVisible(0, 0x21, 0);
    mMenuManager->SetButtonAnimation(0, 0x21, 0xc);
    mMenuManager->SetButtonVisible(0, 0x22, 0);
    mMenuManager->SetButtonAnimation(0, 0x22, 0xe);
    mState = RANGER_NET_PAGE_BUTTONS_HIDDEN;
    mScene->HidePromptCursor();
}

BOOL RangerNetPageButtons::IsShown() {
    return mState != RANGER_NET_PAGE_BUTTONS_HIDDEN;
}

BOOL RangerNetPageButtons::IsPrevButtonShown() {
    return mMenuManager->IsButtonVisible(0, 0x21);
}

BOOL RangerNetPageButtons::IsNextButtonShown() {
    return mMenuManager->IsButtonVisible(0, 0x22);
}

void RangerNetPageButtons::Update() {
    s32 state;
    s32 frames;

    state = mState;
    if (state == RANGER_NET_PAGE_BUTTONS_READY) {
        return;
    }
    switch (state) {
        case RANGER_NET_PAGE_BUTTONS_PRESSED:
            frames = mPressFrames;
            if (frames < 0x1e) {
                mPressFrames = frames + 1;
                return;
            }
            mScene->RequestAction(mAction, 0);
            Hide();
            break;
        case RANGER_NET_PAGE_BUTTONS_HIDDEN:
            break;
    }
}

BOOL RangerNetPageButtons::OnButtonPressed(s32 buttonId) {
    s32 v1;

    if (mState != RANGER_NET_PAGE_BUTTONS_READY) {
        return FALSE;
    }
    v1 = 1;
    switch (buttonId) {
        case 0x21:
            mScene->StartSeqArcWrapper(0xf1);
            mScene->RequestAction(v1, 0);
            mMenuManager->SetButtonAnimation(0, 0x21, 0xd);
            mScene->ShowPromptCursor(v1);
            mPageIndex = mPageIndex - 1;
            mState = v1;
            mPressFrames = 0;
            break;
        case 0x22:
            mScene->StartSeqArcWrapper(0xf1);
            mScene->RequestAction(v1, 0);
            mMenuManager->SetButtonAnimation(0, 0x22, 0xf);
            mScene->ShowPromptCursor(FALSE);
            mPageIndex = mPageIndex + 1;
            mState = v1;
            mPressFrames = 0;
            break;
        default:
            v1 = 0;
            break;
    }
    return v1;
}

RangerNetBackButton::RangerNetBackButton() {
    mScene = NULL;
    mMenuManager = NULL;
    mAction = 0xd9;
    mShownButton = RANGER_NET_SHOW_NONE;
}

RangerNetBackButton::~RangerNetBackButton() {}

void RangerNetBackButton::Init(CRangerNetScene *scene, MenuManager *menuManager) {
    mScene = scene;
    mMenuManager = menuManager;
}

void RangerNetBackButton::Show(s32 shownButton, s32 action) {
    mAction = action;
    mShownButton = shownButton;
    if (shownButton == RANGER_NET_SHOW_BACK) {
        mMenuManager->SetButtonVisible(0, 4, 1);
        mMenuManager->SetButtonVisible(0, 0x19, 0);
        return;
    }
    if (shownButton == RANGER_NET_SHOW_CANCEL) {
        mMenuManager->SetButtonVisible(0, 4, 0);
        mMenuManager->SetButtonVisible(0, 0x19, 1);
        return;
    }
    if (shownButton != RANGER_NET_SHOW_NONE) {
        return;
    }
    mMenuManager->SetButtonVisible(0, 4, 0);
    mMenuManager->SetButtonVisible(0, 0x19, 0);
}

void RangerNetBackButton::Hide() {
    Show(RANGER_NET_SHOW_NONE, 0xd9);
}

void RangerNetBackButton::SetNormalAnim() {
    mMenuManager->SetButtonAnimation(0, 4, 0);
    mMenuManager->SetButtonAnimation(0, 0x19, 0);
}

void RangerNetBackButton::SetPressedAnim() {
    mMenuManager->SetButtonAnimation(0, 4, 1);
    mMenuManager->SetButtonAnimation(0, 0x19, 1);
}

BOOL RangerNetBackButton::OnButtonPressed(s32 buttonId) {
    if (IsShown() == FALSE) {
        return FALSE;
    }
    s32 v1 = 1;
    switch (buttonId) {
        case 0x19:
            mScene->StartSeqArcWrapper(6);
            mMenuManager->SetButtonAnimation(0, 0x19, v1);
            mScene->RequestAction(mAction, 0);
            break;
        case 4:
            mScene->StartSeqArcWrapper(6);
            mMenuManager->SetButtonAnimation(0, 4, v1);
            mScene->RequestAction(mAction, 0);
            break;
        default:
            v1 = 0;
            break;
    }
    return v1;
}

BOOL RangerNetBackButton::IsShown() {
    if (mMenuManager->IsButtonVisible(0, 0x19) != FALSE || mMenuManager->IsButtonVisible(0, 4) != FALSE) {
        return TRUE;
    }
    return FALSE;
}

RangerNetButton::RangerNetButton()
    : mScene(NULL), mMenuManager(NULL), mMessageFiles(NULL), mButtonId(0), mLabelId(0), mFirstMarkerId(0),
      mSecondMarkerId(0), mThirdMarkerId(0), mAction(0xd9), mCommands(0), mCommand(RANGER_NET_COMMAND_NONE),
      mDelayTimer(0), mArg0(0), mArg1(0), mArg2(0), mIsWaiting(FALSE) {}

RangerNetButton::~RangerNetButton() {
    mCommands.func_ov027_020e4a28();
}

void RangerNetButton::Init(CRangerNetScene *scene, MenuManager *menuManager, MessageFiles *messageFiles, s32 buttonId) {
    s32 columnOffset;

    mScene = scene;
    mMenuManager = menuManager;
    mMessageFiles = messageFiles;
    mButtonId = buttonId;
    mLabelId = buttonId + 5;
    mFirstMarkerId = buttonId + 0xa;
    mSecondMarkerId = buttonId + 0xe;
    mThirdMarkerId = buttonId + 0x12;
    mAction = buttonId + 0xd9;
    columnOffset = buttonId % 2 == 0 ? 0 : 4;
    MoveLabel(buttonId + columnOffset, 1);
    func_ov027_020e4220(buttonId + columnOffset, 1);
    while (mCommands.mSize != 0) {
        mCommands.func_ov027_020e4984(1, Unkov027_020e3a00E());
    }
    mCommand = RANGER_NET_COMMAND_NONE;
    mDelayTimer = 0;
}

static inline Unkov027_020e3ac0 &Update_inline(Deque *v1) {
    return ((Unkov027_020e3ac0 *) v1->mBlocks.func_ov027_020dec64_inline(v1->mStart / 0x33u))[v1->mStart % 0x33u];
}

void RangerNetButton::Update() {
    s32 delay;

    delay = mDelayTimer;
    if (delay == 0) {
        mCommand = RANGER_NET_COMMAND_NONE;
        if (mCommands.mSize == 0) {
            return;
        }
        if (mIsWaiting != FALSE) {
            return;
        }
        Unkov027_020e3ac0 item = Update_inline(&mCommands);
        mCommands.func_ov027_020e4984(1, Unkov027_020e3a00E());
        mCommand = item.mUnk_00;
        mDelayTimer = item.mUnk_04;
        mArg0 = item.mUnk_08;
        mArg1 = item.mUnk_0c;
        mArg2 = item.mUnk_10;
        RunCommand();
        return;
    }
    mDelayTimer = delay - 1;
}

BOOL RangerNetButton::IsWaiting() {
    return mIsWaiting;
}

void RangerNetButton::ClearWaiting() {
    mIsWaiting = FALSE;
}

s32 RangerNetButton::GetAction() {
    return mAction;
}

s32 RangerNetButton::GetButtonId() {
    return mButtonId;
}

BOOL RangerNetButton::IsInBottomRow() {
    if (mMenuManager->GetComponentX(0, mButtonId) == 0x10 && mMenuManager->GetComponentY(0, mButtonId) == 0x88) {
        return TRUE;
    }
    return FALSE;
}

s32 RangerNetButton::GetPositionIndex() {
    s32 x;
    s32 y;
    s32 positionIndex;

    x = mMenuManager->GetComponentX(0, mButtonId);
    y = mMenuManager->GetComponentY(0, mButtonId);
    positionIndex = 0xf;
    switch (x) {
        case 0xf0:
            switch (y) {
                case 0x28:
                    positionIndex = 0;
                    break;
                case 0x68:
                    positionIndex = 2;
                    break;
                case 0x88:
                    positionIndex = 3;
                    break;
                case 0x48:
                    positionIndex = 1;
                    break;
            }
            break;
        case 0x100:
            switch (y) {
                case 0x28:
                    positionIndex = 4;
                    break;
                case 0x68:
                    positionIndex = 6;
                    break;
                case 0x88:
                    positionIndex = 7;
                    break;
                case 0x48:
                    positionIndex = 5;
                    break;
            }
            break;
        case 0x10:
            switch (y) {
                case -0x18:
                    positionIndex = 0xc;
                    break;
                case 0x28:
                    positionIndex = 8;
                    break;
                case 0x48:
                    positionIndex = 9;
                    break;
                case 0x68:
                    positionIndex = 0xa;
                    break;
                case 0x88:
                    positionIndex = 0xb;
                    break;
                case 0xc0:
                    positionIndex = 0xd;
                    break;
            }
            break;
    }
    return positionIndex;
}

BOOL RangerNetButton::IsNormal() {
    return mMenuManager->GetButtonAnimation(0, mButtonId) == 0;
}

BOOL RangerNetButton::IsSelected() {
    return mMenuManager->GetButtonAnimation(0, mButtonId) == 1;
}

void RangerNetButton::SetSelected(s32 isSelected) {
    mMenuManager->SetButtonAnimation(0, mButtonId, isSelected != 0);
}

enum RangerNetCommandKind { RANGER_NET_COMMAND_SET_CONTENT };

void RangerNetButton::QueueSetContent(s32 messageIndex, s32 action, s32 marker) {
    struct UnkS32x3 args;

    args.mUnk_08 = marker;
    args.mUnk_00 = messageIndex;
    args.mUnk_04 = action;
    enum RangerNetCommandKind commandKind = RANGER_NET_COMMAND_SET_CONTENT;
    s32 type = commandKind;

    QueueCommand(type, 1, args);
}

void RangerNetButton::QueueWait() {
    struct UnkS32x3 args;

    args.mUnk_00 = 0;
    args.mUnk_04 = 0;
    args.mUnk_08 = 0;
    QueueCommand(RANGER_NET_COMMAND_WAIT, 0, args);
}

void RangerNetButton::QueueDelay(s32 frames) {
    struct UnkS32x3 args;

    args.mUnk_00 = 0;
    args.mUnk_04 = 0;
    args.mUnk_08 = 0;
    QueueCommand(RANGER_NET_COMMAND_DELAY, frames, args);
}

void RangerNetButton::QueuePlace(s32 position) {
    struct UnkS32x3 args;

    args.mUnk_04 = 0;
    args.mUnk_08 = 0;
    args.mUnk_00 = position;
    QueueCommand(RANGER_NET_COMMAND_PLACE, 1, args);
}

void RangerNetButton::QueueMove(s32 position, s32 frames) {
    struct UnkS32x3 args;

    args.mUnk_08 = 0;
    args.mUnk_04 = frames;
    args.mUnk_00 = position;
    QueueCommand(RANGER_NET_COMMAND_MOVE_LABEL, 0, args);
    QueueCommand(RANGER_NET_COMMAND_MOVE_BUTTON, frames, args);
}

void RangerNetButton::QueueNormalAnim() {
    QueueSetAnim(0);
}

void RangerNetButton::QueueAnim2() {
    QueueSetAnim(2);
}

void RangerNetButton::QueueSelectedAnim() {
    QueueSetAnim(1);
}

void RangerNetButton::QueueAnim3() {
    QueueSetAnim(3);
}

void RangerNetButton::QueueSetAnim(s32 anim) {
    struct UnkS32x3 args;

    args.mUnk_04 = 0;
    args.mUnk_08 = 0;
    args.mUnk_00 = anim;
    QueueCommand(RANGER_NET_COMMAND_SET_ANIM, 0, args);
}

void RangerNetButton::QueueAction(s32 action) {
    struct UnkS32x3 args;

    args.mUnk_04 = 0;
    args.mUnk_08 = 0;
    args.mUnk_00 = action;
    QueueCommand(RANGER_NET_COMMAND_ACTION, 0, args);
}

void RangerNetButton::Hide() {
    func_ov027_020e42c0(0);
    mMenuManager->SetButtonVisible(0, mButtonId, 0);
    mMenuManager->SetButtonVisible(0, mFirstMarkerId, 0);
    mMenuManager->SetButtonVisible(0, mSecondMarkerId, 0);
    mMenuManager->SetButtonVisible(0, mThirdMarkerId, 0);
}

struct RangerNetCommand {
    /* 00 */ s32 mType;
    /* 04 */ s32 mDelay;
    /* 08 */ UnkS32x3 mArgs;
};

struct Unkov027_020e40a4E {};

// non-matching: sched
void RangerNetButton::QueueCommand(s32 a1, s32 a2, struct UnkS32x3 a3) {
    const Unkov027_020e40a4E &tag = Unkov027_020e40a4E();
    struct RangerNetCommand sp4;

    sp4.mArgs = a3;
    sp4.mType = a1;
    sp4.mDelay = a2;
    ((void (*)(...)) func_ov027_020e4408)(&mCommands, &sp4, tag);
}

void RangerNetButton::RunCommand() {
    s32 command;
    s32 position;

    command = mCommand;
    switch (command) {
        case RANGER_NET_COMMAND_DELAY:
            break;
        case RANGER_NET_COMMAND_SET_CONTENT:
            func_ov027_020e42c0(mArg0);
            mAction = mArg1;
            func_ov027_020e4350(mArg2);
            break;
        case RANGER_NET_COMMAND_WAIT:
            mIsWaiting = TRUE;
            break;
        case RANGER_NET_COMMAND_PLACE:
            position = mArg0;
            MoveLabel(position, 1);
            func_ov027_020e4220(position, 1);
            break;
        case RANGER_NET_COMMAND_MOVE_LABEL:
            MoveLabel(mArg0, mArg1);
            break;
        case RANGER_NET_COMMAND_MOVE_BUTTON:
            func_ov027_020e4220(mArg0, mArg1);
            break;
        case RANGER_NET_COMMAND_SET_ANIM:
            mMenuManager->SetButtonAnimation(0, mButtonId, mArg0);
            break;
        case RANGER_NET_COMMAND_ACTION:
            mScene->RequestAction(mArg0, 0);
            break;
    }
}

extern const s32 gRangerNetButtonPositions[];

void RangerNetButton::MoveLabel(s32 position, s32 frames) {
    s32 top;

    top = gRangerNetButtonPositions[(position << 1) + 1] + 5;
    mMenuManager->StartComponentMove(0, mLabelId, gRangerNetButtonPositions[position << 1] + 8, top, frames);
}
