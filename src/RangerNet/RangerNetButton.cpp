#include "ov027/code_020db65c_types.h"
#include "sound_ids.h"
#include "menu_parts.h"
#include "menu_anims.h"

void RangerNetPageButtons::ResetPage() {
    mPageIndex = 0;
}

s32 RangerNetPageButtons::GetPage() {
    return mPageIndex;
}

void RangerNetPageButtons::Show(s32 showPrev, s32 showNext, s32 action) {
    mAction = action;
    mMenuManager->SetButtonVisible(0, RANGER_NET_LOWER_MENU_PREV_BUTTON, showPrev);
    mMenuManager->SetButtonAnimation(0, RANGER_NET_LOWER_MENU_PREV_BUTTON, RANGER_NET_LOWER_MENU_ANIM_PREV_RELEASED);
    mMenuManager->SetButtonVisible(0, RANGER_NET_LOWER_MENU_NEXT_BUTTON, showNext);
    mMenuManager->SetButtonAnimation(0, RANGER_NET_LOWER_MENU_NEXT_BUTTON, RANGER_NET_LOWER_MENU_ANIM_NEXT_RELEASED);
    mState = RANGER_NET_PAGE_BUTTONS_READY;
}

const s32 gRangerNetButtonPositions[28] = {
    -240, 40,  -240, 72, -240, 104, -240, 136, 256, 40,  256, 72,  256, 104,
    256,  136, 16,   40, 16,   72,  16,   104, 16,  136, 16,  -24, 16,  192,
};

void RangerNetPageButtons::Hide() {
    mMenuManager->SetButtonVisible(0, RANGER_NET_LOWER_MENU_PREV_BUTTON, FALSE);
    mMenuManager->SetButtonAnimation(0, RANGER_NET_LOWER_MENU_PREV_BUTTON, RANGER_NET_LOWER_MENU_ANIM_PREV_RELEASED);
    mMenuManager->SetButtonVisible(0, RANGER_NET_LOWER_MENU_NEXT_BUTTON, FALSE);
    mMenuManager->SetButtonAnimation(0, RANGER_NET_LOWER_MENU_NEXT_BUTTON, RANGER_NET_LOWER_MENU_ANIM_NEXT_RELEASED);
    mState = RANGER_NET_PAGE_BUTTONS_HIDDEN;
    mScene->HidePromptCursor();
}

BOOL RangerNetPageButtons::IsShown() {
    return mState != RANGER_NET_PAGE_BUTTONS_HIDDEN;
}

BOOL RangerNetPageButtons::IsPrevButtonShown() {
    return mMenuManager->IsButtonVisible(0, RANGER_NET_LOWER_MENU_PREV_BUTTON);
}

BOOL RangerNetPageButtons::IsNextButtonShown() {
    return mMenuManager->IsButtonVisible(0, RANGER_NET_LOWER_MENU_NEXT_BUTTON);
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
            mScene->RequestAction(mAction, FALSE);
            Hide();
            break;
        case RANGER_NET_PAGE_BUTTONS_HIDDEN:
            break;
    }
}

BOOL RangerNetPageButtons::OnButtonPressed(s32 buttonId) {
    s32 isHandled;

    if (mState != RANGER_NET_PAGE_BUTTONS_READY) {
        return FALSE;
    }
    isHandled = 1;
    switch (buttonId) {
        case RANGER_NET_LOWER_MENU_PREV_BUTTON:
            mScene->StartSeqArcWrapper(SE_MEN_CATEGORY_CHANGE);
            mScene->RequestAction(isHandled, FALSE);
            mMenuManager->SetButtonAnimation(0, RANGER_NET_LOWER_MENU_PREV_BUTTON,
                                             RANGER_NET_LOWER_MENU_ANIM_PREV_PRESSED);
            mScene->ShowPromptCursor(isHandled);
            mPageIndex = mPageIndex - 1;
            mState = isHandled;
            mPressFrames = 0;
            break;
        case RANGER_NET_LOWER_MENU_NEXT_BUTTON:
            mScene->StartSeqArcWrapper(SE_MEN_CATEGORY_CHANGE);
            mScene->RequestAction(isHandled, FALSE);
            mMenuManager->SetButtonAnimation(0, RANGER_NET_LOWER_MENU_NEXT_BUTTON,
                                             RANGER_NET_LOWER_MENU_ANIM_NEXT_PRESSED);
            mScene->ShowPromptCursor(FALSE);
            mPageIndex = mPageIndex + 1;
            mState = isHandled;
            mPressFrames = 0;
            break;
        default:
            isHandled = 0;
            break;
    }
    return isHandled;
}

RangerNetBackButton::RangerNetBackButton() {
    mScene = NULL;
    mMenuManager = NULL;
    mAction = RANGER_NET_ACTION_NONE;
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
        mMenuManager->SetButtonVisible(0, RANGER_NET_LOWER_MENU_BACK_BUTTON, TRUE);
        mMenuManager->SetButtonVisible(0, RANGER_NET_LOWER_MENU_CANCEL_BUTTON, FALSE);
        return;
    }
    if (shownButton == RANGER_NET_SHOW_CANCEL) {
        mMenuManager->SetButtonVisible(0, RANGER_NET_LOWER_MENU_BACK_BUTTON, FALSE);
        mMenuManager->SetButtonVisible(0, RANGER_NET_LOWER_MENU_CANCEL_BUTTON, TRUE);
        return;
    }
    if (shownButton != RANGER_NET_SHOW_NONE) {
        return;
    }
    mMenuManager->SetButtonVisible(0, RANGER_NET_LOWER_MENU_BACK_BUTTON, FALSE);
    mMenuManager->SetButtonVisible(0, RANGER_NET_LOWER_MENU_CANCEL_BUTTON, FALSE);
}

void RangerNetBackButton::Hide() {
    Show(RANGER_NET_SHOW_NONE, RANGER_NET_ACTION_NONE);
}

void RangerNetBackButton::SetNormalAnim() {
    mMenuManager->SetButtonAnimation(0, RANGER_NET_LOWER_MENU_BACK_BUTTON,
                                     RANGER_NET_LOWER_MENU_ANIM_BACK_BUTTON_RELEASED);
    mMenuManager->SetButtonAnimation(0, RANGER_NET_LOWER_MENU_CANCEL_BUTTON,
                                     RANGER_NET_LOWER_MENU_ANIM_CANCEL_BUTTON_RELEASED);
}

void RangerNetBackButton::SetPressedAnim() {
    mMenuManager->SetButtonAnimation(0, RANGER_NET_LOWER_MENU_BACK_BUTTON,
                                     RANGER_NET_LOWER_MENU_ANIM_BACK_BUTTON_PRESSED);
    mMenuManager->SetButtonAnimation(0, RANGER_NET_LOWER_MENU_CANCEL_BUTTON,
                                     RANGER_NET_LOWER_MENU_ANIM_CANCEL_BUTTON_PRESSED);
}

BOOL RangerNetBackButton::OnButtonPressed(s32 buttonId) {
    if (IsShown() == FALSE) {
        return FALSE;
    }
    s32 isHandled = 1;
    switch (buttonId) {
        case RANGER_NET_LOWER_MENU_CANCEL_BUTTON:
            mScene->StartSeqArcWrapper(SE_COM_NO_01);
            mMenuManager->SetButtonAnimation(0, RANGER_NET_LOWER_MENU_CANCEL_BUTTON,
                                             RANGER_NET_LOWER_MENU_ANIM_CANCEL_BUTTON_PRESSED);
            mScene->RequestAction(mAction, FALSE);
            break;
        case RANGER_NET_LOWER_MENU_BACK_BUTTON:
            mScene->StartSeqArcWrapper(SE_COM_NO_01);
            mMenuManager->SetButtonAnimation(0, RANGER_NET_LOWER_MENU_BACK_BUTTON,
                                             RANGER_NET_LOWER_MENU_ANIM_BACK_BUTTON_PRESSED);
            mScene->RequestAction(mAction, FALSE);
            break;
        default:
            isHandled = 0;
            break;
    }
    return isHandled;
}

BOOL RangerNetBackButton::IsShown() {
    if (mMenuManager->IsButtonVisible(0, RANGER_NET_LOWER_MENU_CANCEL_BUTTON) != FALSE ||
        mMenuManager->IsButtonVisible(0, RANGER_NET_LOWER_MENU_BACK_BUTTON) != FALSE) {
        return TRUE;
    }
    return FALSE;
}

RangerNetButton::RangerNetButton()
    : mScene(NULL), mMenuManager(NULL), mMessageFiles(NULL), mButtonId(0), mLabelId(0), mFirstMarkerId(0),
      mSecondMarkerId(0), mThirdMarkerId(0), mAction(RANGER_NET_ACTION_NONE), mCommands(0),
      mCommand(RANGER_NET_COMMAND_NONE), mDelayTimer(0), mArg0(0), mArg1(0), mArg2(0), mIsWaiting(FALSE) {}

RangerNetButton::~RangerNetButton() {
    mCommands.ReleaseTwin();
}

void RangerNetButton::Init(CRangerNetScene *scene, MenuManager *menuManager, MessageFiles *messageFiles, s32 buttonId) {
    s32 columnOffset;

    mScene = scene;
    mMenuManager = menuManager;
    mMessageFiles = messageFiles;
    mButtonId = buttonId;
    mLabelId = buttonId + RANGER_NET_LOWER_MENU_CHOICE_LABEL_FIRST;
    mFirstMarkerId = buttonId + RANGER_NET_LOWER_MENU_BEACON_MARK_FIRST;
    mSecondMarkerId = buttonId + RANGER_NET_LOWER_MENU_WIFI_MARK_FIRST;
    mThirdMarkerId = buttonId + RANGER_NET_LOWER_MENU_STATE_MARK_FIRST;
    mAction = buttonId + RANGER_NET_ACTION_NONE;
    columnOffset = buttonId % 2 == 0 ? 0 : 4;
    MoveLabel(buttonId + columnOffset, 1);
    MoveButton(buttonId + columnOffset, 1);
    while (mCommands.mSize != 0) {
        mCommands.PopFrontCommands(1, DequeTag());
    }
    mCommand = RANGER_NET_COMMAND_NONE;
    mDelayTimer = 0;
}

static inline RangerNetCommand &GetFrontCommand(Deque *deque) {
    return ((RangerNetCommand *) deque->mBlocks.GetElement(deque->mStart / 0x33u))[deque->mStart % 0x33u];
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
        RangerNetCommand item = GetFrontCommand(&mCommands);
        mCommands.PopFrontCommands(1, DequeTag());
        mCommand = item.mType;
        mDelayTimer = item.mDelay;
        mArg0 = item.mArg0;
        mArg1 = item.mArg1;
        mArg2 = item.mArg2;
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
    return mMenuManager->GetButtonAnimation(0, mButtonId) == RANGER_NET_LOWER_MENU_ANIM_CHOICE_BUTTON_NORMAL;
}

BOOL RangerNetButton::IsSelected() {
    return mMenuManager->GetButtonAnimation(0, mButtonId) == RANGER_NET_LOWER_MENU_ANIM_CHOICE_BUTTON_SELECTED;
}

void RangerNetButton::SetSelected(BOOL isSelected) {
    mMenuManager->SetButtonAnimation(0, mButtonId, isSelected != 0);
}

enum RangerNetCommandKind { RANGER_NET_COMMAND_SET_CONTENT };

void RangerNetButton::QueueSetContent(s32 messageIndex, s32 action, s32 marker) {
    struct RangerNetCommandArgs args;

    args.mArg2 = marker;
    args.mArg0 = messageIndex;
    args.mArg1 = action;
    enum RangerNetCommandKind commandKind = RANGER_NET_COMMAND_SET_CONTENT;
    s32 type = commandKind;

    QueueCommand(type, 1, args);
}

void RangerNetButton::QueueWait() {
    struct RangerNetCommandArgs args;

    args.mArg0 = 0;
    args.mArg1 = 0;
    args.mArg2 = 0;
    QueueCommand(RANGER_NET_COMMAND_WAIT, 0, args);
}

void RangerNetButton::QueueDelay(s32 frames) {
    struct RangerNetCommandArgs args;

    args.mArg0 = 0;
    args.mArg1 = 0;
    args.mArg2 = 0;
    QueueCommand(RANGER_NET_COMMAND_DELAY, frames, args);
}

void RangerNetButton::QueuePlace(s32 position) {
    struct RangerNetCommandArgs args;

    args.mArg1 = 0;
    args.mArg2 = 0;
    args.mArg0 = position;
    QueueCommand(RANGER_NET_COMMAND_PLACE, 1, args);
}

void RangerNetButton::QueueMove(s32 position, s32 frames) {
    struct RangerNetCommandArgs args;

    args.mArg2 = 0;
    args.mArg1 = frames;
    args.mArg0 = position;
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
    struct RangerNetCommandArgs args;

    args.mArg1 = 0;
    args.mArg2 = 0;
    args.mArg0 = anim;
    QueueCommand(RANGER_NET_COMMAND_SET_ANIM, 0, args);
}

void RangerNetButton::QueueAction(s32 action) {
    struct RangerNetCommandArgs args;

    args.mArg1 = 0;
    args.mArg2 = 0;
    args.mArg0 = action;
    QueueCommand(RANGER_NET_COMMAND_ACTION, 0, args);
}

void RangerNetButton::Hide() {
    SetLabel(0);
    mMenuManager->SetButtonVisible(0, mButtonId, FALSE);
    mMenuManager->SetButtonVisible(0, mFirstMarkerId, FALSE);
    mMenuManager->SetButtonVisible(0, mSecondMarkerId, FALSE);
    mMenuManager->SetButtonVisible(0, mThirdMarkerId, FALSE);
}

void RangerNetButton::QueueCommand(s32 command, s32 delay, struct RangerNetCommandArgs args) {
    // not read: it only puts the zero of the tag before the reads of the arguments
    s32 zero __attribute__((aligned(4))) = 0;

    mCommands.PushBackCommand(RangerNetCommand(command, delay, args), DequeTag());
}

void RangerNetButton::RunCommand() {
    s32 command;
    s32 position;

    command = mCommand;
    switch (command) {
        case RANGER_NET_COMMAND_DELAY:
            break;
        case RANGER_NET_COMMAND_SET_CONTENT:
            SetLabel(mArg0);
            mAction = mArg1;
            SetMarker(mArg2);
            break;
        case RANGER_NET_COMMAND_WAIT:
            mIsWaiting = TRUE;
            break;
        case RANGER_NET_COMMAND_PLACE:
            position = mArg0;
            MoveLabel(position, 1);
            MoveButton(position, 1);
            break;
        case RANGER_NET_COMMAND_MOVE_LABEL:
            MoveLabel(mArg0, mArg1);
            break;
        case RANGER_NET_COMMAND_MOVE_BUTTON:
            MoveButton(mArg0, mArg1);
            break;
        case RANGER_NET_COMMAND_SET_ANIM:
            mMenuManager->SetButtonAnimation(0, mButtonId, mArg0);
            break;
        case RANGER_NET_COMMAND_ACTION:
            mScene->RequestAction(mArg0, FALSE);
            break;
    }
}

void RangerNetButton::MoveLabel(s32 position, s32 frames) {
    s32 top;

    top = gRangerNetButtonPositions[(position << 1) + 1] + 5;
    mMenuManager->StartComponentMove(0, mLabelId, gRangerNetButtonPositions[position << 1] + 8, top, frames);
}
