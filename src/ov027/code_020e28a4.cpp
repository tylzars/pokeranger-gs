#include "unk_plain_types.h"
#include "ov027/code_020e28a4.h"
#include "ov027/code_020e30fc.h"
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

const s32 data_ov027_020ea004[6] = {0x10000f9, 0xa, 0x10000f9, 0xb, 0x10000f9, 0x10};

const s32 data_ov027_020ea01c[6] = {0, 0x10, 0x20, 0x20, 0x30, 0x40};
const s32 data_ov027_020ea034[12] = {0x14, 5, 0x14, 0x55, 0x14, 0x6d, 0x14, 0x67, 0x14, 5, 0x14, 5};
const s32 data_ov027_020ea064[162] = {
    0x10000f9, 0xd,  0x10000f8, 2,    0x10000f8, 3,    0x10000f9, 0x13, 0x10000f9, 0x14, 0x10000f8, 4,
    0x10000f8, 4,    0x10000f8, 5,    0x10000f8, 5,    0x10000f9, 0x15, 0x10000f9, 0x16, 0x10000f9, 0x17,
    0x10000f9, 0x18, 0x10000f9, 0x19, 0x10000f9, 0,    0x10000f9, 0x1a, 0x10000f9, 0x1d, 0x10000f9, 0x1e,
    0x10000f9, 0,    0x10000f9, 0,    0x10000f9, 0,    0x10000f8, 6,    0x10000f9, 0x12, 0x10000f7, 1,
    0x10000f7, 2,    0x10000f7, 3,    0x10000f7, 4,    0x10000f7, 5,    0x10000f7, 6,    0x10000f7, 0xf,
    0x10000f7, 7,    0x10000f7, 8,    0x10000f7, 9,    0x10000f7, 0xa,  0x10000f7, 0xb,  0x10000f9, 0x59,
    0x10000f8, 7,    0x10000f8, 8,    0x10000f9, 0x11, 0x10000f9, 0x13, 0x10000f9, 0x14, 0x10000f9, 0x15,
    0x10000f9, 0x16, 0x10000f9, 0x17, 0x10000f9, 0x18, 0x10000f9, 0x19, 0x10000f9, 0,    0x10000f9, 0x1a,
    0x10000f9, 0x1d, 0x10000f9, 0x1e, 0x10000f9, 0,    0x10000f9, 0,    0x10000f9, 0,    0x10000f9, 0x12,
    0x10000f9, 0x1b, 0x10000f9, 0x59, 0x10000f9, 0xe,  0x10000f9, 0x1f, 0x10000f9, 0x22, 0x10000f9, 0x23,
    0x10000f9, 0x27, 0x10000f9, 0x5a, 0x10000f9, 0x20, 0x10000f9, 0x21, 0x10000f9, 0x2b, 0x10000f9, 0x46,
    0x10000f9, 0x47, 0x10000f9, 0x48, 0x10000f9, 0x52, 0x10000f9, 0x31, 0x10000f9, 0x32, 0x10000f9, 0x33,
    0x10000f9, 0x53, 0x10000f9, 0x35, 0x10000f9, 0x34, 0x10000f9, 0x35, 0x10000f9, 0x49, 0x10000f9, 0x42,
    0x10000f9, 0x45, 0x10000f9, 0x59, 0x10000f9, 0x43};
s32 RangerNetPrompt::func_ov027_020e28a4(s32 a1) {
    s32 v1;

    if (mState != 0) {
        return 0;
    }
    v1 = 1;
    switch (a1) {
        case 0x1f:
            mScene->StartSeqArcWrapper(5);
            mScene->RequestAction(v1, 0);
            mMenuManager->SetButtonAnimation(0, 0x1f, 7);
            mState = 1;
            mPressFrames = 0;
            mScene->ShowPromptCursor(1);
            break;
        case 0x20:
            mScene->StartSeqArcWrapper(6);
            mScene->RequestAction(v1, 0);
            mMenuManager->SetButtonAnimation(0, 0x20, 9);
            mState = 2;
            mPressFrames = 0;
            mScene->ShowPromptCursor(0);
            break;
        default:
            v1 = 0;
            break;
    }
    return v1;
}

RangerNetPromptCursor::RangerNetPromptCursor() {
    mMenuManager = 0;
    mIsShown = FALSE;
    mSide = 3;
}

RangerNetPromptCursor::~RangerNetPromptCursor() {}

void RangerNetPromptCursor::func_ov027_020e2994(MenuManager *a1) {
    mMenuManager = a1;
    func_ov027_020e29e0();
}

void RangerNetPromptCursor::func_ov027_020e29a4(s32 a1) {
    mIsShown = TRUE;
    if (a1 != 0) {
        func_ov027_020e2a08();
    } else {
        func_ov027_020e2a58();
    }
    mMenuManager->SetButtonVisible(0, 0x2e, 1);
}

void RangerNetPromptCursor::func_ov027_020e29e0() {
    mMenuManager->SetButtonVisible(0, 0x2e, 0);
    mIsShown = FALSE;
}

void RangerNetPromptCursor::func_ov027_020e2a08() {
    if (mIsShown == FALSE) {
        return;
    }
    mMenuManager->StartComponentMove(0, 0x2e, 0x36, 0xa8, 1);
    mSide = 0;
}

void RangerNetPromptCursor::func_ov027_020e2a58() {
    if (mIsShown == FALSE) {
        return;
    }
    mMenuManager->StartComponentMove(0, 0x2e, 0x96, 0xa8, 1);
    mSide = 1;
}

s32 RangerNetPromptCursor::func_ov027_020e2aa8() {
    if (mIsShown != FALSE && mSide == 0) {
        return 1;
    }
    return 0;
}

RangerNetTitle::RangerNetTitle() {
    mMenuManager = 0;
    mMessageFiles = 0;
}

RangerNetTitle::~RangerNetTitle() {}

void RangerNetTitle::func_ov027_020e2ae0(MenuManager *a1, MessageFiles *a2) {
    mMenuManager = a1;
    mMessageFiles = a2;
}

void RangerNetTitle::func_ov027_020e2ae8(s32 a1) {
    mMenuManager->ClearLabel(0, 0x1a, 0);
    mMenuManager->PrintLabelText(
        0, 0x1a, (mMessageFiles->GetMessage(data_ov027_020ea004[a1 << 1], data_ov027_020ea004[(a1 << 1) + 1])), 0x5c, 1,
        3, 1, 0);
    mMenuManager->QueueScreenCopy(0, 0x51);
}

void RangerNetTitle::func_ov027_020e2b78() {
    mMenuManager->QueueScreenCopy(0, 0x50);
    mMenuManager->ClearLabel(0, 0x1a, 0);
}

RangerNetMessageWindow::RangerNetMessageWindow() {
    mScene = 0;
    mMenuManager = 0;
    mMessageFiles = 0;
    mMessageIndex = 0x52;
    mErrorCode = -1;
    mPeerNumber = -1;
    mPeerIdLow = 0;
    mPeerIdHigh = 0;
    mUnk_20 = 0;
    mNameText = 0;
    mFooterIndex = 0;
    mLayout = 5;
}

RangerNetMessageWindow::~RangerNetMessageWindow() {}

void RangerNetMessageWindow::func_ov027_020e2bf0(CRangerNetScene *a1, MenuManager *a2, MessageFiles *a3) {
    mScene = a1;
    mMenuManager = a2;
    mMessageFiles = a3;
}

void RangerNetMessageWindow::func_ov027_020e2bf8() {
    s32 v1;
    s32 v2;

    v1 = mMessageIndex;
    if (v1 != 0x52) {
        v2 = mErrorCode;
        if (v2 != -1) {
            func_ov027_020e3000(v1, v2);
        } else {
            func_ov027_020e2f6c(v1);
        }
    }
    if (mPeerNumber != -1) {
        if (mFooterIndex != 0) {
            func_ov027_020e31c0();
        } else {
            func_ov027_020e30fc();
        }
    }
    mMessageIndex = 0x52;
    mErrorCode = -1;
    mPeerNumber = -1;
    mPeerIdLow = 0;
    mPeerIdHigh = 0;
    mUnk_20 = 0;
    mNameText = 0;
    mFooterIndex = 0;
    mLayout = 5;
}

void RangerNetMessageWindow::func_ov027_020e2c8c(s32 a1) {
    mMessageIndex = a1;
    switch (a1) {
        case 0:
        case 6:
        case 8:
        case 9:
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
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x29:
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
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x39:
        case 0x3d:
        case 0x3e:
        case 0x3f:
        case 0x41:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x4f:
            func_ov027_020e2f2c(0);
            break;
        case 1:
        case 2:
        case 5:
        case 7:
        case 0x26:
        case 0x38:
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x49:
        case 0x4a:
        case 0x4b:
        case 0x4c:
            func_ov027_020e2f2c(1);
            break;
        case 3:
        case 4:
        case 0x27:
        case 0x28:
        case 0x40:
        case 0x4d:
        case 0x4e:
        case 0x50:
            func_ov027_020e2f2c(2);
            break;
        case 0x3a:
        case 0x3b:
        case 0x3c:
            func_ov027_020e2f2c(3);
            break;
    }
}

void RangerNetMessageWindow::func_ov027_020e2e14(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    mErrorCode = a1;
    v1 = func_ov027_020e8d48(a1, a2);
    v2 = v1 - 0x17;
    mMessageIndex = v1;
    switch (v2) {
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
            func_ov027_020e2f2c(0);
            break;
    }
}

void RangerNetMessageWindow::func_ov027_020e2e80(s32 a1, s32 a2, s32 a3, s32 a4) {
    mPeerNumber = a1;
    mPeerIdLow = a2;
    mPeerIdHigh = a3;
    mUnk_20 = a4;
    mFooterIndex = 0;
    func_ov027_020e2f2c(4);
}

void RangerNetMessageWindow::func_ov027_020e2eac(s32 a1, char *a2, s32 a3) {
    u32 v1;

    mPeerNumber = a1;
    mNameText = a2;
    mFooterIndex = a3;
    for (v1 = 0; v1 < strlen(a2); v1++) {
    }
    func_ov027_020e2f2c(4);
}

void RangerNetMessageWindow::func_ov027_020e2efc() {
    func_ov027_020e2f2c(5);
    mMessageIndex = 0x52;
    mMenuManager->ClearLabel(0, 0x16, 0);
}

extern const s32 data_ov027_020ea01c[];

void RangerNetMessageWindow::func_ov027_020e2f2c(s32 a1) {
    s32 v2;

    v2 = data_ov027_020ea01c[a1];
    mLayout = a1;
    for (s32 v1 = 0; v1 < 0x10; v1++) {
        mMenuManager->QueueScreenCopy(0, v2 + v1);
    }
}

extern const s32 data_ov027_020ea034[];
extern const s32 data_ov027_020ea064[];

void RangerNetMessageWindow::func_ov027_020e2f6c(s32 a1) {
    s32 v1;

    mMenuManager->ClearLabel(0, 0x16, 0);
    v1 = mLayout << 1;
    mMenuManager->PrintLabelText(
        0, 0x16, (mMessageFiles->GetMessage(data_ov027_020ea064[a1 << 1], data_ov027_020ea064[(a1 << 1) + 1])),
        data_ov027_020ea034[v1], data_ov027_020ea034[v1 + 1], 0xd, 0, 0);
}

void RangerNetMessageWindow::func_ov027_020e3000(s32 a1, s32 a2) {
    s32 v1;
    const char *v2;
    const char *v3;
    const char *v4;
    char sp14[512];

    mMenuManager->ClearLabel(0, 0x16, 0);
    v1 = mLayout << 1;
    v2 = mMessageFiles->GetMessage((data_ov027_020ea064[a1 << 1]), data_ov027_020ea064[(a1 << 1) + 1]);
    v3 = mMessageFiles->GetMessage(0x10000f7, 0xc);
    v4 = mMessageFiles->GetMessage(0x10000f7, 0xd);
    OS_SPrintf(sp14, "%s%s%s%05d%s", v2, v3, v4, a2, mMessageFiles->GetMessage(0x10000f7, 0xe));
    mMenuManager->PrintLabelText(0, 0x16, sp14, data_ov027_020ea034[v1], data_ov027_020ea034[v1 + 1], 0xd, 0, 0);
}
