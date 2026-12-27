#include "ov026/code_020da52c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/code_020620e8.h"
#include "main/code_02062d28.h"
#include "main/code_02022000.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d5ac.h"
#include "main/code_02045bb4.h"
#include "code_02079d64.h"
#include "ov002/code_020d2f50.h"
#include "ov005/code_020d00c0_ov005.h"
#include "main/code_0201ab68.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "gx_inlines.h"
#include "unk_plain_types.h"
#include "main/code_02009e6c.h"
#include "ov026/code_020db200.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_02108724.h"
#include "main/code_020096fc.h"
#include "main/code_0204d88c.h"
#include "main/code_0205dd9c.h"
#include "main/code_0204ac88.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "registers.h"

CMultiPlayQuestSelectScene::CMultiPlayQuestSelectScene() : CMultiPlayScrollMenuScene(1), mUnk_23c8(0), mUnk_23cc(0) {}

CMultiPlayQuestSelectScene::~CMultiPlayQuestSelectScene() {}

void CMultiPlayQuestSelectScene::SetMainBgControls() {
    BgControl v1;
    struct BgControlParams v2;

    v1.SetBg(0);
    v2.SetControl_inline();
    v2.mKind = BG_KIND_TEXT;
    v2.mSizeCode = 2;
    v2.mScreenBase = 0;
    v2.mCharBase = 3;
    v2.mColorMode = 0;
    v1.SetControl(&v2);
    v1.SetBg(1);
    v2.SetControl_inline();
    v2.mKind = BG_KIND_TEXT;
    v2.mSizeCode = 2;
    v2.mScreenBase = 1;
    v2.mCharBase = 1;
    v2.mColorMode = 0;
    v1.SetControl(&v2);
    v1.SetBg(2);
    v2.mColorMode = 0;
    v2.SetControl_inline();
    v2.mKind = BG_KIND_TEXT;
    v2.mSizeCode = 2;
    v2.mScreenBase = 2;
    v2.mCharBase = 1;
    v2.mColorMode = 0;
    v1.SetControl(&v2);
    v1.SetBg(3);
    v2.SetControl_inline();
    v2.mKind = BG_KIND_TEXT;
    v2.mSizeCode = 3;
    v2.mScreenBase = 3;
    v2.mCharBase = 1;
    v2.mColorMode = 0;
    v1.SetControl(&v2);
}

void CMultiPlayQuestSelectScene::SetVisiblePlanes() {
    GX_SetVisiblePlane(0x1d);
    GXS_SetVisiblePlane(0x1c);
}

void CMultiPlayQuestSelectScene::LoadMenuResource() {
    s32 v1;

    v1 = GetCurrentHeap();
    SetCurrentHeap(1);
    gCommuQuestTable.Load(0x24e7);
    gCommuQuestTable.NopCommuQuestTable();
    SetCurrentHeap(v1);
    LoadSoundGroup(0xe5);
    mMessages->FindOrLoad(0x10000f2);
    mMessages->FindOrLoad(0x10000f3);
    mMessages->FindOrLoad(0x10000f4);
    mMenuManager.StartLoadMenu(0, 0x1383, 0x1500, 0x1000, 0, 1, 0);
    mMenuManager.StartLoadMenu(1, 0x1384, 0x1500, 0x800, 0, 1, 0);
    mMenuManager.SetButtonPriority(0, 1, 1);
    mUnk_23e4.Init(&mMenuManager, 1, 0x10, 0x11, 0);
    mUnk_23fc.Init(&mMenuManager, 1, 0x13, 0x14, 0);
    mMenuManager.SetButtonVisible(1, 0xa, 0);
    func_ov026_020db554();
    func_ov026_020db6a4();
    func_v31();
    func_v29();
    for (s32 i = 0; i < 7; i++) {
        func_v32(i, i);
    }
    DiscardRowsToRedraw();
    func_v30();
    func_v33();
    mMenuManager.SetScrollListEnabled(0);
}

s32 CMultiPlayQuestSelectScene::func_v28() {
    return mUnk_23c8;
}

void CMultiPlayQuestSelectScene::func_ov026_020db554() {
    mMenuManager.InitLabelTextBox(0, 0xa, 0, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 4, 0, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0xb, 1, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 5, 2, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(1, 2, 0, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(1, 4, 1, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(1, 5, 2, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(1, 6, 3, 0x1000115, -1, -1);
}

void CMultiPlayQuestSelectScene::func_ov026_020db6a4() {
    mMenuManager.PrintLabelText(1, 5, mMessages->GetMessage(0x10000f3, 3), 0, 0, 3, 0, 0);
    mMenuManager.PrintLabelText(1, 6, mMessages->GetMessage(0x10000f3, 4), 0, 0, 3, 0, 0);
}

void CMultiPlayQuestSelectScene::UpdateMenu() {
    struct Vec2 *p;

    if (mUnk_23cc != 0 || mUnk_23c8 != mMenuManager.GetScrollSelectedIndex()) {
        mUnk_23c8 = mMenuManager.GetScrollSelectedIndex();
        if (mUnk_23c8 < 0) {
            mUnk_23c8 = 0;
        }
        func_v33();
        mUnk_23cc = 0;
    }
    while ((p = mMenuManager.GetScrollRowToRedraw()) != 0) {
        func_v32(p->mX, p->mY);
        p->mX = -1;
        p->mY = -1;
    }
    if (IsMenuScreenMoving(this) != FALSE) {
        return;
    }
    if (func_v35() != 0) {
        return;
    }
    func_ov026_020dbbc0(mMenuManager.GetPressedButtonId(1));
    if ((gTouchInput.GetTouchPanel())->mPressed) {
        func_v34();
    }
}

void CMultiPlayQuestSelectScene::func_ov026_020db858(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    MenuManager *v4;
    struct CommuQuest *v5;
    s32 v6;
    s32 v7;
    s32 v9;
    s32 v8;
    s32 v10;

    v1 = gSaveData.GetMultiQuestState(a1);
    v2 = 0;
    switch (v1) {
        case 0:
        case 1:
        case 2:
            mMenuManager.SetButtonVisible(1, 0xa, v2);
            break;
        case 3:
        case 4:
        case 5:
        case 6:
            mMenuManager.SetButtonVisible(1, 0xa, 1);
            mMenuManager.SetButtonAnimation(1, 0xa, 6 - v1);
            v2 = 1;
            break;
    }
    mMenuManager.ClearLabel(1, 2, 0);
    mMenuManager.PrintLabelText(1, 2, mMessages->GetMessage(0x10000f4, a1), 0, 0, 1, 0, 0);
    v3 = 0;
    v4 = &mMenuManager;
    if (v2 != 0) {
        v3 = 0x19;
    }
    v4->ClearLabel(1, 4, 0);
    mMenuManager.PrintLabelText(1, 4, (mMessages->GetMessage(0x10000f2, v3 + a1)), 0, 0, 0xb, 0, 0);
    v5 = gCommuQuestTable.GetQuest(a1);
    v6 = v5->mTimeLimit;
    mUnk_23e4.SetValue(v6 / 0x64, 0);
    mUnk_23fc.SetValue(v6 % 0x64, 0);
    v7 = v5->mRating;
    v9 = (u32) v7 >> 1;
    v10 = v7 % 2 == 1;
    for (v8 = 0; v8 < v9; v8++) {
        mMenuManager.QueueScreenCopy(1, v8 + 0xa);
    }
    if (v10 != 0) {
        mMenuManager.QueueScreenCopy(1, v8 + 5);
        v8++;
    }
    if (v8 >= 5) {
        return;
    }
    do {
        mMenuManager.QueueScreenCopy(1, v8);
        v8++;
    } while (v8 < 5);
}

void CMultiPlayQuestSelectMemberScene::func_ov026_020dbaac() {
    s32 v1;

    mMenuManager.ClearLabel(1, 2, 0);
    mMenuManager.ClearLabel(1, 4, 0);
    mMenuManager.SetButtonVisible(1, 0xa, 0);
    for (v1 = 0; v1 < 5; v1++) {
        mMenuManager.QueueScreenCopy(1, v1);
    }
    mUnk_23e4.SetValue(0, 0);
    mUnk_23fc.SetValue(0, 0);
}

s32 CMultiPlayQuestSelectScene::func_v35() {
    s32 v1;
    s32 v2;

    v1 = 1;
    v2 = gKeyInput.GetPadKey()->mPressed;
    if ((u16) (v2 & 2) != 0) {
        func_ov026_020dbbc0(0);
    } else if ((u16) (v2 & 1) != 0) {
        if (mMenuManager.IsButtonVisible(0, v1) != 0) {
            func_ov026_020dbbc0(v1);
        }
    } else {
        v1 = 0;
    }
    return v1;
}

s32 CMultiPlayQuestSelectScene::func_ov026_020dbbc0(s32 a1) {
    if (a1 != 0) {
        if (a1 == 1) {
            StartSeqArc(5);
            mMenuManager.SetButtonAnimation(0, 1, 0);
            func_v36();
            RequestScene(-4);
        }
    } else {
        StartSeqArc(6);
        mMenuManager.SetButtonAnimation(0, 0, 1);
        RequestScene(-3);
    }
    return 1;
}

void CMultiPlayQuestSelectScene::func_ov026_020dbc54(s32 a1, s32 a2) {
    if (a1 == 8) {
        a1 = 7;
    }
    mUnk_23d0.Init(0, 3, 0x20, a1 << 1, 0x1a, 2, 2, a2 << 1);
    mUnk_23d0.Queue();
}

void CMultiPlayQuestSelectScene::func_ov026_020dbcc0(s32 a1, s32 a2) {
    u16 v1;

    v1 = (a1 << 1);
    mUnk_23d0.Init(0, 3, 0x3a, v1, 4, 2, 2, a2 << 1);
    mUnk_23d0.Queue();
}

s32 CMultiPlayQuestSelectScene::func_v34() {
    return 0;
}
