#include "ov027/code_020e28a4.h"
#include "code_02076ecc.h"
#include "ov027/code_020e7c50.h"
#include "string.h"
#include "ov027/code_020db65c_types.h"
#include "sound_ids.h"
#include "menu_parts.h"
#include "message_files.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "ov027/ranger_net_windows.h"
#include "text_colors.h"

const s32 gRangerNetTitleMessages[6] = {MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_DO_NOT_TURN_OFF,
                                        MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_TOUCH_TO_FINISH,
                                        MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_TOUCH_TO_PROCEED};

const s32 gRangerNetWindowCopyStarts[6] = {
    RANGER_NET_LOWER_MENU_COPY_MESSAGE_WINDOW_0_FIRST, RANGER_NET_LOWER_MENU_COPY_MESSAGE_WINDOW_1_FIRST, 0x20, 0x20,
    RANGER_NET_LOWER_MENU_COPY_MESSAGE_WINDOW_3_FIRST, RANGER_NET_LOWER_MENU_COPY_MESSAGE_WINDOW_4_FIRST};
const s32 gRangerNetWindowTextPositions[12] = {0x14, 5, 0x14, 0x55, 0x14, 0x6d, 0x14, 0x67, 0x14, 5, 0x14, 5};
const s32 gRangerNetWindowMessages[162] = {
    MESSAGE_FILE_RANGER_NET_MENU, 0xd,  MESSAGE_FILE_WIFI_CONNECTION, 2,    MESSAGE_FILE_WIFI_CONNECTION, 3,
    MESSAGE_FILE_RANGER_NET_MENU, 0x13, MESSAGE_FILE_RANGER_NET_MENU, 0x14, MESSAGE_FILE_WIFI_CONNECTION, 4,
    MESSAGE_FILE_WIFI_CONNECTION, 4,    MESSAGE_FILE_WIFI_CONNECTION, 5,    MESSAGE_FILE_WIFI_CONNECTION, 5,
    MESSAGE_FILE_RANGER_NET_MENU, 0x15, MESSAGE_FILE_RANGER_NET_MENU, 0x16, MESSAGE_FILE_RANGER_NET_MENU, 0x17,
    MESSAGE_FILE_RANGER_NET_MENU, 0x18, MESSAGE_FILE_RANGER_NET_MENU, 0x19, MESSAGE_FILE_RANGER_NET_MENU, 0,
    MESSAGE_FILE_RANGER_NET_MENU, 0x1a, MESSAGE_FILE_RANGER_NET_MENU, 0x1d, MESSAGE_FILE_RANGER_NET_MENU, 0x1e,
    MESSAGE_FILE_RANGER_NET_MENU, 0,    MESSAGE_FILE_RANGER_NET_MENU, 0,    MESSAGE_FILE_RANGER_NET_MENU, 0,
    MESSAGE_FILE_WIFI_CONNECTION, 6,    MESSAGE_FILE_RANGER_NET_MENU, 0x12, MESSAGE_FILE_WIFI_ERRORS,     1,
    MESSAGE_FILE_WIFI_ERRORS,     2,    MESSAGE_FILE_WIFI_ERRORS,     3,    MESSAGE_FILE_WIFI_ERRORS,     4,
    MESSAGE_FILE_WIFI_ERRORS,     5,    MESSAGE_FILE_WIFI_ERRORS,     6,    MESSAGE_FILE_WIFI_ERRORS,     0xf,
    MESSAGE_FILE_WIFI_ERRORS,     7,    MESSAGE_FILE_WIFI_ERRORS,     8,    MESSAGE_FILE_WIFI_ERRORS,     9,
    MESSAGE_FILE_WIFI_ERRORS,     0xa,  MESSAGE_FILE_WIFI_ERRORS,     0xb,  MESSAGE_FILE_RANGER_NET_MENU, 0x59,
    MESSAGE_FILE_WIFI_CONNECTION, 7,    MESSAGE_FILE_WIFI_CONNECTION, 8,    MESSAGE_FILE_RANGER_NET_MENU, 0x11,
    MESSAGE_FILE_RANGER_NET_MENU, 0x13, MESSAGE_FILE_RANGER_NET_MENU, 0x14, MESSAGE_FILE_RANGER_NET_MENU, 0x15,
    MESSAGE_FILE_RANGER_NET_MENU, 0x16, MESSAGE_FILE_RANGER_NET_MENU, 0x17, MESSAGE_FILE_RANGER_NET_MENU, 0x18,
    MESSAGE_FILE_RANGER_NET_MENU, 0x19, MESSAGE_FILE_RANGER_NET_MENU, 0,    MESSAGE_FILE_RANGER_NET_MENU, 0x1a,
    MESSAGE_FILE_RANGER_NET_MENU, 0x1d, MESSAGE_FILE_RANGER_NET_MENU, 0x1e, MESSAGE_FILE_RANGER_NET_MENU, 0,
    MESSAGE_FILE_RANGER_NET_MENU, 0,    MESSAGE_FILE_RANGER_NET_MENU, 0,    MESSAGE_FILE_RANGER_NET_MENU, 0x12,
    MESSAGE_FILE_RANGER_NET_MENU, 0x1b, MESSAGE_FILE_RANGER_NET_MENU, 0x59, MESSAGE_FILE_RANGER_NET_MENU, 0xe,
    MESSAGE_FILE_RANGER_NET_MENU, 0x1f, MESSAGE_FILE_RANGER_NET_MENU, 0x22, MESSAGE_FILE_RANGER_NET_MENU, 0x23,
    MESSAGE_FILE_RANGER_NET_MENU, 0x27, MESSAGE_FILE_RANGER_NET_MENU, 0x5a, MESSAGE_FILE_RANGER_NET_MENU, 0x20,
    MESSAGE_FILE_RANGER_NET_MENU, 0x21, MESSAGE_FILE_RANGER_NET_MENU, 0x2b, MESSAGE_FILE_RANGER_NET_MENU, 0x46,
    MESSAGE_FILE_RANGER_NET_MENU, 0x47, MESSAGE_FILE_RANGER_NET_MENU, 0x48, MESSAGE_FILE_RANGER_NET_MENU, 0x52,
    MESSAGE_FILE_RANGER_NET_MENU, 0x31, MESSAGE_FILE_RANGER_NET_MENU, 0x32, MESSAGE_FILE_RANGER_NET_MENU, 0x33,
    MESSAGE_FILE_RANGER_NET_MENU, 0x53, MESSAGE_FILE_RANGER_NET_MENU, 0x35, MESSAGE_FILE_RANGER_NET_MENU, 0x34,
    MESSAGE_FILE_RANGER_NET_MENU, 0x35, MESSAGE_FILE_RANGER_NET_MENU, 0x49, MESSAGE_FILE_RANGER_NET_MENU, 0x42,
    MESSAGE_FILE_RANGER_NET_MENU, 0x45, MESSAGE_FILE_RANGER_NET_MENU, 0x59, MESSAGE_FILE_RANGER_NET_MENU, 0x43};
BOOL RangerNetPrompt::OnButtonPressed(s32 buttonId) {
    s32 isHandled;

    if (mState != RANGER_NET_PROMPT_READY) {
        return FALSE;
    }
    isHandled = 1;
    switch (buttonId) {
        case RANGER_NET_LOWER_MENU_PROMPT_YES_BUTTON:
            mScene->StartSeqArcWrapper(SE_COM_YES_01);
            mScene->RequestAction(isHandled, FALSE);
            mMenuManager->SetButtonAnimation(0, RANGER_NET_LOWER_MENU_PROMPT_YES_BUTTON,
                                             RANGER_NET_LOWER_MENU_ANIM_YES_PRESSED);
            mState = RANGER_NET_PROMPT_FIRST_PRESSED;
            mPressFrames = 0;
            mScene->ShowPromptCursor(TRUE);
            break;
        case RANGER_NET_LOWER_MENU_PROMPT_NO_BUTTON:
            mScene->StartSeqArcWrapper(SE_COM_NO_01);
            mScene->RequestAction(isHandled, FALSE);
            mMenuManager->SetButtonAnimation(0, RANGER_NET_LOWER_MENU_PROMPT_NO_BUTTON,
                                             RANGER_NET_LOWER_MENU_ANIM_NO_PRESSED);
            mState = RANGER_NET_PROMPT_SECOND_PRESSED;
            mPressFrames = 0;
            mScene->ShowPromptCursor(FALSE);
            break;
        default:
            isHandled = 0;
            break;
    }
    return isHandled;
}

RangerNetPromptCursor::RangerNetPromptCursor() {
    mMenuManager = NULL;
    mIsShown = FALSE;
    mSide = RANGER_NET_SIDE_NONE;
}

RangerNetPromptCursor::~RangerNetPromptCursor() {}

void RangerNetPromptCursor::Init(MenuManager *menuManager) {
    mMenuManager = menuManager;
    Hide();
}

void RangerNetPromptCursor::Show(s32 isLeft) {
    mIsShown = TRUE;
    if (isLeft != 0) {
        MoveLeft();
    } else {
        MoveRight();
    }
    mMenuManager->SetButtonVisible(0, RANGER_NET_LOWER_MENU_PROMPT_CURSOR, TRUE);
}

void RangerNetPromptCursor::Hide() {
    mMenuManager->SetButtonVisible(0, RANGER_NET_LOWER_MENU_PROMPT_CURSOR, FALSE);
    mIsShown = FALSE;
}

void RangerNetPromptCursor::MoveLeft() {
    if (mIsShown == FALSE) {
        return;
    }
    mMenuManager->StartComponentMove(0, RANGER_NET_LOWER_MENU_PROMPT_CURSOR, 0x36, 0xa8, 1);
    mSide = RANGER_NET_SIDE_LEFT;
}

void RangerNetPromptCursor::MoveRight() {
    if (mIsShown == FALSE) {
        return;
    }
    mMenuManager->StartComponentMove(0, RANGER_NET_LOWER_MENU_PROMPT_CURSOR, 0x96, 0xa8, 1);
    mSide = RANGER_NET_SIDE_RIGHT;
}

BOOL RangerNetPromptCursor::IsOnLeft() {
    if (mIsShown != FALSE && mSide == RANGER_NET_SIDE_LEFT) {
        return TRUE;
    }
    return FALSE;
}

RangerNetTitle::RangerNetTitle() {
    mMenuManager = NULL;
    mMessageFiles = NULL;
}

RangerNetTitle::~RangerNetTitle() {}

void RangerNetTitle::Init(MenuManager *menuManager, MessageFiles *messageFiles) {
    mMenuManager = menuManager;
    mMessageFiles = messageFiles;
}

void RangerNetTitle::Show(s32 titleIndex) {
    mMenuManager->ClearLabel(0, RANGER_NET_LOWER_MENU_BOTTOM_LABEL, 0);
    mMenuManager->PrintLabelText(0, RANGER_NET_LOWER_MENU_BOTTOM_LABEL,
                                 (mMessageFiles->GetMessage(gRangerNetTitleMessages[titleIndex << 1],
                                                            gRangerNetTitleMessages[(titleIndex << 1) + 1])),
                                 0x5c, 1, TEXT_COLOR_ORANGE, 1, FALSE);
    mMenuManager->QueueScreenCopy(0, RANGER_NET_LOWER_MENU_COPY_TITLE_BAR);
}

void RangerNetTitle::Hide() {
    mMenuManager->QueueScreenCopy(0, RANGER_NET_LOWER_MENU_COPY_TITLE_BAR_BLANK);
    mMenuManager->ClearLabel(0, RANGER_NET_LOWER_MENU_BOTTOM_LABEL, 0);
}

RangerNetMessageWindow::RangerNetMessageWindow() {
    mScene = NULL;
    mMenuManager = NULL;
    mMessageFiles = NULL;
    mMessageIndex = RANGER_NET_MESSAGE_NONE;
    mErrorCode = -1;
    mPeerNumber = -1;
    mPeerIdLow = 0;
    mPeerIdHigh = 0;
    mIsConfirming = FALSE;
    mNameText = NULL;
    mFooterIndex = 0;
    mLayout = 5;
}

RangerNetMessageWindow::~RangerNetMessageWindow() {}

void RangerNetMessageWindow::Init(CRangerNetScene *scene, MenuManager *menuManager, MessageFiles *messageFiles) {
    mScene = scene;
    mMenuManager = menuManager;
    mMessageFiles = messageFiles;
}

void RangerNetMessageWindow::Update() {
    s32 messageIndex;
    s32 errorCode;

    messageIndex = mMessageIndex;
    if (messageIndex != RANGER_NET_MESSAGE_NONE) {
        errorCode = mErrorCode;
        if (errorCode != -1) {
            PrintErrorMessage(messageIndex, errorCode);
        } else {
            PrintMessage(messageIndex);
        }
    }
    if (mPeerNumber != -1) {
        if (mFooterIndex != RANGER_NET_RESULT_KIND_LINK) {
            PrintPeerNameForm();
        } else {
            PrintPeerIdForm();
        }
    }
    mMessageIndex = RANGER_NET_MESSAGE_NONE;
    mErrorCode = -1;
    mPeerNumber = -1;
    mPeerIdLow = 0;
    mPeerIdHigh = 0;
    mIsConfirming = FALSE;
    mNameText = NULL;
    mFooterIndex = 0;
    mLayout = 5;
}

void RangerNetMessageWindow::RequestMessage(s32 messageIndex) {
    mMessageIndex = messageIndex;
    switch (messageIndex) {
        case RANGER_NET_WINDOW_COMM_CANCELED:
        case RANGER_NET_WINDOW_DISCONNECTING_TIMED_OUT:
        case RANGER_NET_WINDOW_DISCONNECTED_TIMED_OUT:
        case RANGER_NET_WINDOW_MISSION_SAVED_FIRST:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case RANGER_NET_WINDOW_NO_INPUT_DISCONNECTING:
        case RANGER_NET_WINDOW_NO_MISSIONS:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case RANGER_NET_WINDOW_ERROR_COMMUNICATION:
        case 0x21:
        case RANGER_NET_WINDOW_ERROR_UNUSABLE:
        case RANGER_NET_WINDOW_WRITE_FAILED:
        case RANGER_NET_WINDOW_WIFI_INFO_ERASED:
        case RANGER_NET_WINDOW_DOWNLOAD_FAILED:
        case RANGER_NET_WINDOW_BEACON_SAVED_FIRST:
        case 0x2a:
        case 0x2b:
        case 0x2c:
        case 0x2d:
        case 0x2e:
        case 0x2f:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case RANGER_NET_WINDOW_BEACON_NO_MISSIONS:
        case RANGER_NET_WINDOW_BEACON_DOWNLOAD_FAILED:
        case RANGER_NET_WINDOW_BEACON_WRITE_FAILED:
        case RANGER_NET_WINDOW_ASK_START_MISSION:
        case RANGER_NET_WINDOW_DATA_READ_FAILED:
        case RANGER_NET_WINDOW_MISSION_CORRUPTED:
        case RANGER_NET_WINDOW_MISSION_DELETED:
        case RANGER_NET_WINDOW_SEEK_TRAINER_FIRST:
        case 0x42:
        case 0x43:
        case 0x44:
        case RANGER_NET_WINDOW_SEND_WRITE_FAILED:
            SetLayout(0);
            break;
        case RANGER_NET_WINDOW_CONNECTING:
        case RANGER_NET_WINDOW_ASK_DISCONNECT:
        case RANGER_NET_WINDOW_DISCONNECTING:
        case RANGER_NET_WINDOW_DISCONNECTED:
        case RANGER_NET_WINDOW_SCANNING_MISSIONS:
        case RANGER_NET_WINDOW_WEAK_SIGNAL:
        case RANGER_NET_WINDOW_SCANNING_FOR_EGG:
        case RANGER_NET_WINDOW_SCANNING_FOR_FIRST:
        case 0x47:
        case 0x48:
        case RANGER_NET_WINDOW_NO_TRAINER_CANCELED:
        case RANGER_NET_WINDOW_TRAINER_FOUND:
        case RANGER_NET_WINDOW_NO_TRAINER_RESPONSE:
        case RANGER_NET_WINDOW_TRAINER_LINK_FAILED:
            SetLayout(1);
            break;
        case RANGER_NET_WINDOW_DOWNLOADING:
        case RANGER_NET_WINDOW_SAVING:
        case RANGER_NET_WINDOW_BEACON_DOWNLOADING:
        case RANGER_NET_WINDOW_BEACON_SAVING:
        case RANGER_NET_WINDOW_ALREADY_SENT:
        case RANGER_NET_WINDOW_TRANSFERRING:
        case RANGER_NET_WINDOW_TRANSFER_FAILED:
        case RANGER_NET_WINDOW_TRANSFER_DONE:
            SetLayout(2);
            break;
        case RANGER_NET_WINDOW_NEEDS_SUNKEN_UFO:
        case RANGER_NET_WINDOW_NEEDS_GAME_CLEAR:
        case RANGER_NET_WINDOW_PLAY_FROM_MULTIPLAYER:
            SetLayout(3);
            break;
    }
}

void RangerNetMessageWindow::RequestErrorMessage(s32 errorCode, s32 errorType) {
    s32 messageIndex;
    s32 errorIndex;

    mErrorCode = errorCode;
    messageIndex = GetErrorMessageIndex(errorCode, errorType);
    errorIndex = messageIndex - 0x17;
    mMessageIndex = messageIndex;
    switch (errorIndex) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xb:
            SetLayout(0);
            break;
    }
}

void RangerNetMessageWindow::RequestPeerId(s32 peerNumber, s32 idLow, s32 idHigh, BOOL isConfirming) {
    mPeerNumber = peerNumber;
    mPeerIdLow = idLow;
    mPeerIdHigh = idHigh;
    mIsConfirming = isConfirming;
    mFooterIndex = RANGER_NET_RESULT_KIND_LINK;
    SetLayout(4);
}

void RangerNetMessageWindow::RequestPeerName(s32 peerNumber, char *name, s32 footerIndex) {
    u32 i;

    mPeerNumber = peerNumber;
    mNameText = name;
    mFooterIndex = footerIndex;
    for (i = 0; i < strlen(name); i++) {
    }
    SetLayout(4);
}

void RangerNetMessageWindow::Hide() {
    SetLayout(5);
    mMessageIndex = RANGER_NET_MESSAGE_NONE;
    mMenuManager->ClearLabel(0, RANGER_NET_LOWER_MENU_MESSAGE_LABEL, 0);
}

void RangerNetMessageWindow::SetLayout(s32 layout) {
    s32 firstCopy;

    firstCopy = gRangerNetWindowCopyStarts[layout];
    mLayout = layout;
    for (s32 i = 0; i < 0x10; i++) {
        mMenuManager->QueueScreenCopy(0, firstCopy + i);
    }
}

void RangerNetMessageWindow::PrintMessage(s32 messageIndex) {
    s32 positionIndex;

    mMenuManager->ClearLabel(0, RANGER_NET_LOWER_MENU_MESSAGE_LABEL, 0);
    positionIndex = mLayout << 1;
    mMenuManager->PrintLabelText(0, RANGER_NET_LOWER_MENU_MESSAGE_LABEL,
                                 (mMessageFiles->GetMessage(gRangerNetWindowMessages[messageIndex << 1],
                                                            gRangerNetWindowMessages[(messageIndex << 1) + 1])),
                                 gRangerNetWindowTextPositions[positionIndex],
                                 gRangerNetWindowTextPositions[positionIndex + 1], TEXT_COLOR_BLACK, 0, FALSE);
}

void RangerNetMessageWindow::PrintErrorMessage(s32 messageIndex, s32 errorCode) {
    s32 positionIndex;
    const char *message;
    const char *firstPrefix;
    const char *secondPrefix;
    char text[512];

    mMenuManager->ClearLabel(0, RANGER_NET_LOWER_MENU_MESSAGE_LABEL, 0);
    positionIndex = mLayout << 1;
    message = mMessageFiles->GetMessage((gRangerNetWindowMessages[messageIndex << 1]),
                                        gRangerNetWindowMessages[(messageIndex << 1) + 1]);
    firstPrefix = mMessageFiles->GetMessage(MESSAGE_FILE_WIFI_ERRORS, MSG_WIFI_ERRORS_LINE_BREAK);
    secondPrefix = mMessageFiles->GetMessage(MESSAGE_FILE_WIFI_ERRORS, MSG_WIFI_ERRORS_OPEN_PAREN);
    OS_SPrintf(text, "%s%s%s%05d%s", message, firstPrefix, secondPrefix, errorCode,
               mMessageFiles->GetMessage(MESSAGE_FILE_WIFI_ERRORS, MSG_WIFI_ERRORS_CLOSE_PAREN));
    mMenuManager->PrintLabelText(0, RANGER_NET_LOWER_MENU_MESSAGE_LABEL, text,
                                 gRangerNetWindowTextPositions[positionIndex],
                                 gRangerNetWindowTextPositions[positionIndex + 1], TEXT_COLOR_BLACK, 0, FALSE);
}
