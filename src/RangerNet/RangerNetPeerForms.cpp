#include "RangerNet/RangerNetPeerForms.h"
#include "sprintf_to_buffer.h"
#include "RangerNet/MissionDownload.h"
#include "RangerNet/RangerNetScene.h"
#include "menu_parts.h"
#include "message_files.h"
#include "message_ids.h"
#include "text_colors.h"

void RangerNetMessageWindow::PrintPeerIdForm() {
    s32 headerY;
    char text[100];

    headerY = PrintPeerHeader(mPeerNumber, TRUE);
    OS_SPrintf(text, "%s%04d%s%04d",
               mMessageFiles->GetMessage(MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_APPLICATION_NO), mPeerIdLow,
               "-", mPeerIdHigh);
    mMenuManager->PrintLabelText(0, RANGER_NET_LOWER_MENU_MESSAGE_LABEL, text, 2, headerY + 0x10, TEXT_COLOR_BLACK, 0,
                                 FALSE);
    if (mIsConfirming != FALSE) {
        PrintFooter(RANGER_NET_FOOTER_CONFIRM, TRUE);
        return;
    }
    PrintFooter(RANGER_NET_RESULT_KIND_LINK, TRUE);
}

void RangerNetMessageWindow::PrintPeerNameForm() {
    s32 headerY;
    char text[100];

    headerY = PrintPeerHeader(mPeerNumber, FALSE);
    OS_SPrintf(text, "%s %s", mMessageFiles->GetMessage(MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_NAME),
               mNameText);
    mMenuManager->PrintLabelText(0, RANGER_NET_LOWER_MENU_MESSAGE_LABEL, text, 0x14, headerY + 0x10, TEXT_COLOR_BLACK,
                                 0, FALSE);
    PrintFooter(mFooterIndex, FALSE);
}

s32 RangerNetMessageWindow::PrintPeerHeader(s32 peerNumber, s32 isIdForm) {
    s32 left;
    s32 headingOffset;
    MessageFiles *messageFiles;
    char text[52];

    mMenuManager->ClearLabel(0, RANGER_NET_LOWER_MENU_MESSAGE_LABEL, 0);
    left = isIdForm != 0 ? 2 : 0x14;
    headingOffset = 0x50;
    messageFiles = mMessageFiles;
    if (isIdForm != 0) {
        headingOffset += 0x12;
    }
    mMenuManager->PrintLabelText(0, RANGER_NET_LOWER_MENU_MESSAGE_LABEL,
                                 messageFiles->GetMessage(MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_RECIPIENT),
                                 left + headingOffset, 5, TEXT_COLOR_ORANGE, 1, FALSE);
    mMenuManager->PrintLabelText(
        0, RANGER_NET_LOWER_MENU_MESSAGE_LABEL,
        mMessageFiles->GetMessage(MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_POKEMON_TRAINER), left, 0x15,
        TEXT_COLOR_BLACK, 0, FALSE);
    OS_SPrintf(text, "%s %05d", mMessageFiles->GetMessage(MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_TRAINER_ID),
               peerNumber);
    mMenuManager->PrintLabelText(0, RANGER_NET_LOWER_MENU_MESSAGE_LABEL, text, left, 0x25, TEXT_COLOR_BLACK, 0, FALSE);
    return 0x25;
}

void RangerNetMessageWindow::PrintFooter(s32 footerIndex, BOOL isIdForm) {
    s32 left;
    const char *footer;
    class MessageFiles *messageFiles;

    left = 0x14;
    if (isIdForm != 0) {
        left = 2;
    }
    if (footerIndex == RANGER_NET_RESULT_KIND_LINK) {
        footer = mMessageFiles->GetMessage(MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_ASK_TRANSFER_EGG);
    } else if (footerIndex == 1) {
        footer = mMessageFiles->GetMessage(MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_ASK_TRANSFER_HEATRAN);
    } else if (footerIndex == 2) {
        footer = mMessageFiles->GetMessage(MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_ASK_TRANSFER_SHAYMIN);
    } else {
        messageFiles = mMessageFiles;
        footer = footerIndex == RANGER_NET_RESULT_KIND_VARIANT
                     ? messageFiles->GetMessage(MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_ASK_TRANSFER_DEOXYS)
                     : messageFiles->GetMessage(MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_ASK_REALLY_TRANSFER);
    }
    mMenuManager->PrintLabelText(0, RANGER_NET_LOWER_MENU_MESSAGE_LABEL, footer, left, 0x55, TEXT_COLOR_BLACK, 0,
                                 FALSE);
}

RangerNetPageButtons::RangerNetPageButtons() {
    mState = RANGER_NET_PAGE_BUTTONS_INIT;
    mPressFrames = 0;
    mScene = NULL;
    mMenuManager = NULL;
    mPageIndex = 0;
    mAction = RANGER_NET_ACTION_NONE;
}

RangerNetPageButtons::~RangerNetPageButtons() {}

void RangerNetPageButtons::Init(CRangerNetScene *scene, MenuManager *menuManager) {
    mScene = scene;
    mMenuManager = menuManager;
    menuManager->SetButtonPriority(0, RANGER_NET_LOWER_MENU_PREV_BUTTON, 1);
    mMenuManager->SetButtonPriority(0, RANGER_NET_LOWER_MENU_NEXT_BUTTON, 1);
    Hide();
}
