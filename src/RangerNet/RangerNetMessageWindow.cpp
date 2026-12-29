#include "RangerNet/RangerNet.h"
#include "os.h"
#include "RangerNet/MissionDownload.h"
#include "string.h"
#include "RangerNet/RangerNetScene.h"
#include "sound_ids.h"
#include "menu_parts.h"
#include "message_files.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "RangerNet/RangerNetWindows.h"
#include "text_colors.h"

const s32 gRangerNetTitleMessages[6] = {MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_DO_NOT_TURN_OFF,
                                        MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_TOUCH_TO_FINISH,
                                        MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_TOUCH_TO_PROCEED};

const s32 gRangerNetWindowCopyStarts[6] = {
    RANGER_NET_LOWER_MENU_COPY_MESSAGE_WINDOW_0_FIRST, RANGER_NET_LOWER_MENU_COPY_MESSAGE_WINDOW_1_FIRST, 0x20, 0x20,
    RANGER_NET_LOWER_MENU_COPY_MESSAGE_WINDOW_3_FIRST, RANGER_NET_LOWER_MENU_COPY_MESSAGE_WINDOW_4_FIRST};
const s32 gRangerNetWindowTextPositions[12] = {0x14, 5, 0x14, 0x55, 0x14, 0x6d, 0x14, 0x67, 0x14, 5, 0x14, 5};
const s32 gRangerNetWindowMessages[162] = {MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_COMM_CANCELED,
                                           MESSAGE_FILE_WIFI_CONNECTION, MSG_WIFI_CONNECTION_CONNECTING,
                                           MESSAGE_FILE_WIFI_CONNECTION, MSG_WIFI_CONNECTION_ASK_DISCONNECT,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_DOWNLOADING,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_SAVING,
                                           MESSAGE_FILE_WIFI_CONNECTION, MSG_WIFI_CONNECTION_DISCONNECTING,
                                           MESSAGE_FILE_WIFI_CONNECTION, MSG_WIFI_CONNECTION_DISCONNECTING,
                                           MESSAGE_FILE_WIFI_CONNECTION, MSG_WIFI_CONNECTION_DISCONNECTED,
                                           MESSAGE_FILE_WIFI_CONNECTION, MSG_WIFI_CONNECTION_DISCONNECTED,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_GOT_BLUE_SPHERE,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_GOT_ODD_ERUPTION,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_GOT_LOST_SHAYMIN,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_GOT_GRISEOUS_ORB,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_GOT_PLEDGE_TO_ARCEUS,
                                           MESSAGE_FILE_RANGER_NET_MENU, 0,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_GOT_ODD_TEMPLE,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_GOT_SPECIAL_MISSIONS_1,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_GOT_SPECIAL_MISSIONS_2,
                                           MESSAGE_FILE_RANGER_NET_MENU, 0,
                                           MESSAGE_FILE_RANGER_NET_MENU, 0,
                                           MESSAGE_FILE_RANGER_NET_MENU, 0,
                                           MESSAGE_FILE_WIFI_CONNECTION, MSG_WIFI_CONNECTION_NO_INPUT_DISCONNECTING,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_NO_MISSIONS,
                                           MESSAGE_FILE_WIFI_ERRORS,     MSG_WIFI_ERRORS_CONNECT_FAILED,
                                           MESSAGE_FILE_WIFI_ERRORS,     MSG_WIFI_ERRORS_HIGH_TRAFFIC,
                                           MESSAGE_FILE_WIFI_ERRORS,     MSG_WIFI_ERRORS_ID_REMOVED,
                                           MESSAGE_FILE_WIFI_ERRORS,     MSG_WIFI_ERRORS_SERVICE_DISCONTINUED,
                                           MESSAGE_FILE_WIFI_ERRORS,     MSG_WIFI_ERRORS_NO_AP_IN_RANGE,
                                           MESSAGE_FILE_WIFI_ERRORS,     MSG_WIFI_ERRORS_NO_COMPATIBLE_AP,
                                           MESSAGE_FILE_WIFI_ERRORS,     MSG_WIFI_ERRORS_NO_COMPATIBLE_AP_2,
                                           MESSAGE_FILE_WIFI_ERRORS,     MSG_WIFI_ERRORS_AP_BUSY,
                                           MESSAGE_FILE_WIFI_ERRORS,     MSG_WIFI_ERRORS_CONNECT_FAILED_SETTINGS,
                                           MESSAGE_FILE_WIFI_ERRORS,     MSG_WIFI_ERRORS_COMMUNICATION,
                                           MESSAGE_FILE_WIFI_ERRORS,     MSG_WIFI_ERRORS_DOWNLOAD_FAILED,
                                           MESSAGE_FILE_WIFI_ERRORS,     MSG_WIFI_ERRORS_UNUSABLE,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_WRITE_FAILED,
                                           MESSAGE_FILE_WIFI_CONNECTION, MSG_WIFI_CONNECTION_INFO_ERASED,
                                           MESSAGE_FILE_WIFI_CONNECTION, MSG_WIFI_CONNECTION_DOWNLOAD_FAILED,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_SCANNING_MISSIONS,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_DOWNLOADING,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_SAVING,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_GOT_BLUE_SPHERE,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_GOT_ODD_ERUPTION,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_GOT_LOST_SHAYMIN,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_GOT_GRISEOUS_ORB,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_GOT_PLEDGE_TO_ARCEUS,
                                           MESSAGE_FILE_RANGER_NET_MENU, 0,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_GOT_ODD_TEMPLE,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_GOT_SPECIAL_MISSIONS_1,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_GOT_SPECIAL_MISSIONS_2,
                                           MESSAGE_FILE_RANGER_NET_MENU, 0,
                                           MESSAGE_FILE_RANGER_NET_MENU, 0,
                                           MESSAGE_FILE_RANGER_NET_MENU, 0,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_NO_MISSIONS,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_DOWNLOAD_FAILED,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_WRITE_FAILED,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_WEAK_SIGNAL,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_ASK_START_MISSION,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_NEEDS_SUNKEN_UFO,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_NEEDS_GAME_CLEAR,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_PLAY_FROM_MULTIPLAYER,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_DATA_READ_FAILED,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_MISSION_CORRUPTED,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_MISSION_DELETED,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_ALREADY_SENT,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_SEEK_TRAINER_EGG,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_SEEK_TRAINER_HEATRAN,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_SEEK_TRAINER_SHAYMIN,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_SEEK_TRAINER_DEOXYS,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_SCANNING_FOR_EGG,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_SCANNING_FOR_HEATRAN,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_SCANNING_FOR_SHAYMIN,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_SCANNING_FOR_DEOXYS,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_NO_TRAINER_RESPONSE,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_TRAINER_FOUND,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_NO_TRAINER_RESPONSE,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_TRAINER_LINK_FAILED,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_TRANSFERRING,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_TRANSFER_FAILED,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_WRITE_FAILED,
                                           MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_TRANSFER_DONE};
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
    mLayout = RANGER_NET_LAYOUT_HIDDEN;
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
    mLayout = RANGER_NET_LAYOUT_HIDDEN;
}

void RangerNetMessageWindow::RequestMessage(s32 messageIndex) {
    mMessageIndex = messageIndex;
    switch (messageIndex) {
        case RANGER_NET_WINDOW_COMM_CANCELED:
        case RANGER_NET_WINDOW_DISCONNECTING_TIMED_OUT:
        case RANGER_NET_WINDOW_DISCONNECTED_TIMED_OUT:
        case RANGER_NET_WINDOW_MISSION_SAVED_FIRST:
        case RANGER_NET_WINDOW_MISSION_SAVED_ODD_ERUPTION:
        case RANGER_NET_WINDOW_MISSION_SAVED_LOST_SHAYMIN:
        case RANGER_NET_WINDOW_MISSION_SAVED_GRISEOUS_ORB:
        case RANGER_NET_WINDOW_MISSION_SAVED_PLEDGE_TO_ARCEUS:
        case RANGER_NET_WINDOW_MISSION_SAVED_UNUSED_5:
        case RANGER_NET_WINDOW_MISSION_SAVED_ODD_TEMPLE:
        case RANGER_NET_WINDOW_MISSION_SAVED_SPECIAL_MISSIONS_1:
        case RANGER_NET_WINDOW_MISSION_SAVED_SPECIAL_MISSIONS_2:
        case RANGER_NET_WINDOW_MISSION_SAVED_UNUSED_9:
        case RANGER_NET_WINDOW_MISSION_SAVED_UNUSED_10:
        case RANGER_NET_WINDOW_MISSION_SAVED_OTHER:
        case RANGER_NET_WINDOW_NO_INPUT_DISCONNECTING:
        case RANGER_NET_WINDOW_NO_MISSIONS:
        case RANGER_NET_WINDOW_ERROR_CONNECT_FAILED:
        case RANGER_NET_WINDOW_ERROR_HIGH_TRAFFIC:
        case RANGER_NET_WINDOW_ERROR_ID_REMOVED:
        case RANGER_NET_WINDOW_ERROR_SERVICE_DISCONTINUED:
        case RANGER_NET_WINDOW_ERROR_NO_AP_IN_RANGE:
        case RANGER_NET_WINDOW_ERROR_NO_COMPATIBLE_AP:
        case RANGER_NET_WINDOW_ERROR_NO_COMPATIBLE_AP_2:
        case RANGER_NET_WINDOW_ERROR_AP_BUSY:
        case RANGER_NET_WINDOW_ERROR_CONNECT_FAILED_SETTINGS:
        case RANGER_NET_WINDOW_ERROR_COMMUNICATION:
        case RANGER_NET_WINDOW_ERROR_DOWNLOAD_FAILED:
        case RANGER_NET_WINDOW_ERROR_UNUSABLE:
        case RANGER_NET_WINDOW_WRITE_FAILED:
        case RANGER_NET_WINDOW_WIFI_INFO_ERASED:
        case RANGER_NET_WINDOW_DOWNLOAD_FAILED:
        case RANGER_NET_WINDOW_BEACON_SAVED_FIRST:
        case RANGER_NET_WINDOW_BEACON_SAVED_ODD_ERUPTION:
        case RANGER_NET_WINDOW_BEACON_SAVED_LOST_SHAYMIN:
        case RANGER_NET_WINDOW_BEACON_SAVED_GRISEOUS_ORB:
        case RANGER_NET_WINDOW_BEACON_SAVED_PLEDGE_TO_ARCEUS:
        case RANGER_NET_WINDOW_BEACON_SAVED_UNUSED_5:
        case RANGER_NET_WINDOW_BEACON_SAVED_ODD_TEMPLE:
        case RANGER_NET_WINDOW_BEACON_SAVED_SPECIAL_MISSIONS_1:
        case RANGER_NET_WINDOW_BEACON_SAVED_SPECIAL_MISSIONS_2:
        case RANGER_NET_WINDOW_BEACON_SAVED_UNUSED_9:
        case RANGER_NET_WINDOW_BEACON_SAVED_UNUSED_10:
        case RANGER_NET_WINDOW_BEACON_SAVED_OTHER:
        case RANGER_NET_WINDOW_BEACON_NO_MISSIONS:
        case RANGER_NET_WINDOW_BEACON_DOWNLOAD_FAILED:
        case RANGER_NET_WINDOW_BEACON_WRITE_FAILED:
        case RANGER_NET_WINDOW_ASK_START_MISSION:
        case RANGER_NET_WINDOW_DATA_READ_FAILED:
        case RANGER_NET_WINDOW_MISSION_CORRUPTED:
        case RANGER_NET_WINDOW_MISSION_DELETED:
        case RANGER_NET_WINDOW_SEEK_TRAINER_FIRST:
        case RANGER_NET_WINDOW_SEEK_TRAINER_HEATRAN:
        case RANGER_NET_WINDOW_SEEK_TRAINER_SHAYMIN:
        case RANGER_NET_WINDOW_SEEK_TRAINER_DEOXYS:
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
        case RANGER_NET_WINDOW_SCANNING_FOR_SHAYMIN:
        case RANGER_NET_WINDOW_SCANNING_FOR_DEOXYS:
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
    errorIndex = messageIndex - RANGER_NET_WINDOW_ERROR_CONNECT_FAILED;
    mMessageIndex = messageIndex;
    switch (errorIndex) {
        case RANGER_NET_WINDOW_ERROR_CONNECT_FAILED - RANGER_NET_WINDOW_ERROR_CONNECT_FAILED:
        case RANGER_NET_WINDOW_ERROR_HIGH_TRAFFIC - RANGER_NET_WINDOW_ERROR_CONNECT_FAILED:
        case RANGER_NET_WINDOW_ERROR_ID_REMOVED - RANGER_NET_WINDOW_ERROR_CONNECT_FAILED:
        case RANGER_NET_WINDOW_ERROR_SERVICE_DISCONTINUED - RANGER_NET_WINDOW_ERROR_CONNECT_FAILED:
        case RANGER_NET_WINDOW_ERROR_NO_AP_IN_RANGE - RANGER_NET_WINDOW_ERROR_CONNECT_FAILED:
        case RANGER_NET_WINDOW_ERROR_NO_COMPATIBLE_AP - RANGER_NET_WINDOW_ERROR_CONNECT_FAILED:
        case RANGER_NET_WINDOW_ERROR_NO_COMPATIBLE_AP_2 - RANGER_NET_WINDOW_ERROR_CONNECT_FAILED:
        case RANGER_NET_WINDOW_ERROR_AP_BUSY - RANGER_NET_WINDOW_ERROR_CONNECT_FAILED:
        case RANGER_NET_WINDOW_ERROR_CONNECT_FAILED_SETTINGS - RANGER_NET_WINDOW_ERROR_CONNECT_FAILED:
        case RANGER_NET_WINDOW_ERROR_COMMUNICATION - RANGER_NET_WINDOW_ERROR_CONNECT_FAILED:
        case RANGER_NET_WINDOW_ERROR_DOWNLOAD_FAILED - RANGER_NET_WINDOW_ERROR_CONNECT_FAILED:
        case RANGER_NET_WINDOW_ERROR_UNUSABLE - RANGER_NET_WINDOW_ERROR_CONNECT_FAILED:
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
