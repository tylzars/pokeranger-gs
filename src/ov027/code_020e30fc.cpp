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

void RangerNetMessageWindow::func_ov027_020e30fc() {
    s32 v1;
    char b20[100];

    v1 = func_ov027_020e3254(mPeerNumber, 1);
    OS_SPrintf(b20, "%s%04d%s%04d", mMessageFiles->GetMessage(0x10000f9, 0x3b), mPeerIdLow, "-", mPeerIdHigh);
    mMenuManager->PrintLabelText(0, 0x16, b20, 2, v1 + 0x10, 0xd, 0, 0);
    if (mUnk_20 != 0) {
        func_ov027_020e3384(5, 1);
        return;
    }
    func_ov027_020e3384(0, 1);
}

void RangerNetMessageWindow::func_ov027_020e31c0() {
    s32 v1;
    char b20[100];

    v1 = func_ov027_020e3254(mPeerNumber, 0);
    OS_SPrintf(b20, "%s %s", mMessageFiles->GetMessage(0x10000f9, 0x3d), mNameText);
    mMenuManager->PrintLabelText(0, 0x16, b20, 0x14, v1 + 0x10, 0xd, 0, 0);
    func_ov027_020e3384(mFooterIndex, 0);
}

s32 RangerNetMessageWindow::func_ov027_020e3254(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    MessageFiles *v3;
    char b20[52];

    mMenuManager->ClearLabel(0, 0x16, 0);
    v1 = a2 != 0 ? 2 : 0x14;
    v2 = 0x50;
    v3 = mMessageFiles;
    if (a2 != 0) {
        v2 += 0x12;
    }
    mMenuManager->PrintLabelText(0, 0x16, v3->GetMessage(0x10000f9, 0x39), v1 + v2, 5, 3, 1, 0);
    mMenuManager->PrintLabelText(0, 0x16, mMessageFiles->GetMessage(0x10000f9, 0x3a), v1, 0x15, 0xd, 0, 0);
    OS_SPrintf(b20, "%s %05d", mMessageFiles->GetMessage(0x10000f9, 0x3c), a1);
    mMenuManager->PrintLabelText(0, 0x16, b20, v1, 0x25, 0xd, 0, 0);
    return 0x25;
}

void RangerNetMessageWindow::func_ov027_020e3384(s32 a1, s32 a2) {
    s32 v1;
    const char *v2;
    class MessageFiles *v3;

    v1 = 0x14;
    if (a2 != 0) {
        v1 = 2;
    }
    if (a1 == 0) {
        v2 = mMessageFiles->GetMessage(0x10000f9, 0x3e);
    } else if (a1 == 1) {
        v2 = mMessageFiles->GetMessage(0x10000f9, 0x3f);
    } else if (a1 == 2) {
        v2 = mMessageFiles->GetMessage(0x10000f9, 0x40);
    } else {
        v3 = mMessageFiles;
        v2 = a1 == 3 ? v3->GetMessage(0x10000f9, 0x54) : v3->GetMessage(0x10000f9, 0x41);
    }
    mMenuManager->PrintLabelText(0, 0x16, v2, v1, 0x55, 0xd, 0, 0);
}

RangerNetPageButtons::RangerNetPageButtons() {
    mState = 4;
    mPressFrames = 0;
    mScene = 0;
    mMenuManager = 0;
    mPageIndex = 0;
    mAction = 0xd9;
}

RangerNetPageButtons::~RangerNetPageButtons() {}

void RangerNetPageButtons::func_ov027_020e348c(CRangerNetScene *a1, MenuManager *a2) {
    mScene = a1;
    mMenuManager = a2;
    a2->SetButtonPriority(0, 0x21, 1);
    mMenuManager->SetButtonPriority(0, 0x22, 1);
    func_ov027_020e3550();
}
