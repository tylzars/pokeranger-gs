#include "unk_plain_types.h"
#include "ov027/code_020e30fc.h"
#include "ov027/code_020e28a4.h"
#include "code_02076ecc.h"
#include "main/code_02006ae4.h"
#include "ov027/code_020de078.h"
#include "ov027/code_020e3550_ov027.h"
#include "ov027/code_020e7c50.h"
#include "ov027/code_020db65c_types.h"
#include "main/code_020023ac.h"
#include "main/code_02006cf8.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201ab68.h"
#include "main/code_02022000.h"
#include "ov003/code_020eb170.h"
#include "ov027/code_020e03e4.h"

void RangerNetMessageWindow::PrintPeerIdForm() {
    s32 headerY;
    char text[100];

    headerY = PrintPeerHeader(mPeerNumber, TRUE);
    OS_SPrintf(text, "%s%04d%s%04d", mMessageFiles->GetMessage(0x10000f9, 0x3b), mPeerIdLow, "-", mPeerIdHigh);
    mMenuManager->PrintLabelText(0, 0x16, text, 2, headerY + 0x10, 0xd, 0, FALSE);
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
    OS_SPrintf(text, "%s %s", mMessageFiles->GetMessage(0x10000f9, 0x3d), mNameText);
    mMenuManager->PrintLabelText(0, 0x16, text, 0x14, headerY + 0x10, 0xd, 0, FALSE);
    PrintFooter(mFooterIndex, FALSE);
}

s32 RangerNetMessageWindow::PrintPeerHeader(s32 peerNumber, s32 isIdForm) {
    s32 left;
    s32 headingOffset;
    MessageFiles *messageFiles;
    char text[52];

    mMenuManager->ClearLabel(0, 0x16, 0);
    left = isIdForm != 0 ? 2 : 0x14;
    headingOffset = 0x50;
    messageFiles = mMessageFiles;
    if (isIdForm != 0) {
        headingOffset += 0x12;
    }
    mMenuManager->PrintLabelText(0, 0x16, messageFiles->GetMessage(0x10000f9, 0x39), left + headingOffset, 5, 3, 1,
                                 FALSE);
    mMenuManager->PrintLabelText(0, 0x16, mMessageFiles->GetMessage(0x10000f9, 0x3a), left, 0x15, 0xd, 0, FALSE);
    OS_SPrintf(text, "%s %05d", mMessageFiles->GetMessage(0x10000f9, 0x3c), peerNumber);
    mMenuManager->PrintLabelText(0, 0x16, text, left, 0x25, 0xd, 0, FALSE);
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
        footer = mMessageFiles->GetMessage(0x10000f9, 0x3e);
    } else if (footerIndex == 1) {
        footer = mMessageFiles->GetMessage(0x10000f9, 0x3f);
    } else if (footerIndex == 2) {
        footer = mMessageFiles->GetMessage(0x10000f9, 0x40);
    } else {
        messageFiles = mMessageFiles;
        footer = footerIndex == RANGER_NET_RESULT_KIND_VARIANT ? messageFiles->GetMessage(0x10000f9, 0x54)
                                                               : messageFiles->GetMessage(0x10000f9, 0x41);
    }
    mMenuManager->PrintLabelText(0, 0x16, footer, left, 0x55, 0xd, 0, FALSE);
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
    menuManager->SetButtonPriority(0, 0x21, 1);
    mMenuManager->SetButtonPriority(0, 0x22, 1);
    Hide();
}
