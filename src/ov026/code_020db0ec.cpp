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

CMultiPlayQuestSelectScene::CMultiPlayQuestSelectScene()
    : CMultiPlayScrollMenuScene(1), mSelectedIndex(0), mNeedsDetailsRedraw(FALSE) {}

CMultiPlayQuestSelectScene::~CMultiPlayQuestSelectScene() {}

void CMultiPlayQuestSelectScene::SetMainBgControls() {
    BgControl bgControl;
    struct BgControlParams params;

    bgControl.SetBg(0);
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 0;
    params.mCharBase = 3;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    bgControl.SetBg(1);
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 1;
    params.mCharBase = 1;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    bgControl.SetBg(2);
    params.mColorMode = 0;
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 2;
    params.mCharBase = 1;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    bgControl.SetBg(3);
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_512X256;
    params.mScreenBase = 3;
    params.mCharBase = 1;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
}

void CMultiPlayQuestSelectScene::SetVisiblePlanes() {
    GX_SetVisiblePlane(0x1d);
    GXS_SetVisiblePlane(0x1c);
}

void CMultiPlayQuestSelectScene::LoadMenuResource() {
    s32 heap;

    heap = GetCurrentHeap();
    SetCurrentHeap(1);
    gCommuQuestTable.Load(0x24e7);
    gCommuQuestTable.NopCommuQuestTable();
    SetCurrentHeap(heap);
    LoadSoundGroup(GRP_COM_SYSTEM);
    mMessages->FindOrLoad(0x10000f2);
    mMessages->FindOrLoad(0x10000f3);
    mMessages->FindOrLoad(0x10000f4);
    mMenuManager.StartLoadMenu(0, 0x1383, 0x1500, 0x1000, 0, 1, 0);
    mMenuManager.StartLoadMenu(1, 0x1384, 0x1500, 0x800, 0, 1, 0);
    mMenuManager.SetButtonPriority(0, 1, 1);
    mMinuteCounter.Init(&mMenuManager, 1, 0x10, 0x11, 0);
    mSecondCounter.Init(&mMenuManager, 1, 0x13, 0x14, 0);
    mMenuManager.SetButtonVisible(1, 0xa, FALSE);
    InitTextBoxes();
    PrintFixedLabels();
    PrintModeLabels();
    InitList();
    for (s32 i = 0; i < 7; i++) {
        PrintListRow(i, i);
    }
    DiscardRowsToRedraw();
    InitButtons();
    ShowSelectedQuestDetails();
    mMenuManager.SetScrollListEnabled(FALSE);
}

s32 CMultiPlayQuestSelectScene::GetSelectedQuestId() {
    return mSelectedIndex;
}

void CMultiPlayQuestSelectScene::InitTextBoxes() {
    mMenuManager.InitLabelTextBox(0, 0xa, 0, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 4, 0, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0xb, 1, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 5, 2, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(1, 2, 0, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(1, 4, 1, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(1, 5, 2, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(1, 6, 3, 0x1000115, -1, -1);
}

void CMultiPlayQuestSelectScene::PrintFixedLabels() {
    mMenuManager.PrintLabelText(1, 5, mMessages->GetMessage(0x10000f3, 3), 0, 0, 3, 0, FALSE);
    mMenuManager.PrintLabelText(1, 6, mMessages->GetMessage(0x10000f3, 4), 0, 0, 3, 0, FALSE);
}

void CMultiPlayQuestSelectScene::UpdateMenu() {
    struct Vec2 *rowToRedraw;

    if (mNeedsDetailsRedraw != FALSE || mSelectedIndex != mMenuManager.GetScrollSelectedIndex()) {
        mSelectedIndex = mMenuManager.GetScrollSelectedIndex();
        if (mSelectedIndex < 0) {
            mSelectedIndex = 0;
        }
        ShowSelectedQuestDetails();
        mNeedsDetailsRedraw = FALSE;
    }
    while ((rowToRedraw = mMenuManager.GetScrollRowToRedraw()) != NULL) {
        PrintListRow(rowToRedraw->mX, rowToRedraw->mY);
        rowToRedraw->mX = -1;
        rowToRedraw->mY = -1;
    }
    if (IsMenuScreenMoving(this) != FALSE) {
        return;
    }
    if (UpdateKeyInput() != FALSE) {
        return;
    }
    OnButtonPressed(mMenuManager.GetPressedButtonId(1));
    if ((gTouchInput.GetTouchPanel())->mPressed) {
        UpdateTouchInput();
    }
}

void CMultiPlayQuestSelectScene::ShowQuestDetails(s32 questId) {
    s32 questState;
    BOOL isCleared;
    s32 textOffset;
    MenuManager *menuManager;
    struct CommuQuest *quest;
    s32 timeLimit;
    s32 rating;
    s32 fullCount;
    s32 index;
    BOOL hasHalf;

    questState = gSaveData.GetMultiQuestState(questId);
    isCleared = FALSE;
    switch (questState) {
        case MULTI_QUEST_STATE_LOCKED:
        case MULTI_QUEST_STATE_OPEN:
        case MULTI_QUEST_STATE_FAILED:
            mMenuManager.SetButtonVisible(1, 0xa, isCleared);
            break;
        case MULTI_QUEST_STATE_CLEARED:
        case MULTI_QUEST_STATE_CLEARED_RANK_2:
        case MULTI_QUEST_STATE_CLEARED_RANK_1:
        case MULTI_QUEST_STATE_CLEARED_RANK_0:
            mMenuManager.SetButtonVisible(1, 0xa, TRUE);
            mMenuManager.SetButtonAnimation(1, 0xa, MULTI_QUEST_STATE_CLEARED_RANK_0 - questState);
            isCleared = TRUE;
            break;
    }
    mMenuManager.ClearLabel(1, 2, 0);
    mMenuManager.PrintLabelText(1, 2, mMessages->GetMessage(0x10000f4, questId), 0, 0, 1, 0, FALSE);
    textOffset = 0;
    menuManager = &mMenuManager;
    if (isCleared != FALSE) {
        textOffset = 0x19;
    }
    menuManager->ClearLabel(1, 4, 0);
    mMenuManager.PrintLabelText(1, 4, (mMessages->GetMessage(0x10000f2, textOffset + questId)), 0, 0, 0xb, 0, FALSE);
    quest = gCommuQuestTable.GetQuest(questId);
    timeLimit = quest->mTimeLimit;
    mMinuteCounter.SetValue(timeLimit / 0x64, FALSE);
    mSecondCounter.SetValue(timeLimit % 0x64, FALSE);
    rating = quest->mRating;
    fullCount = (u32) rating >> 1;
    hasHalf = rating % 2 == 1;
    for (index = 0; index < fullCount; index++) {
        mMenuManager.QueueScreenCopy(1, index + 0xa);
    }
    if (hasHalf != FALSE) {
        mMenuManager.QueueScreenCopy(1, index + 5);
        index++;
    }
    if (index >= 5) {
        return;
    }
    do {
        mMenuManager.QueueScreenCopy(1, index);
        index++;
    } while (index < 5);
}

void CMultiPlayQuestSelectMemberScene::ClearQuestDetails() {
    s32 i;

    mMenuManager.ClearLabel(1, 2, 0);
    mMenuManager.ClearLabel(1, 4, 0);
    mMenuManager.SetButtonVisible(1, 0xa, FALSE);
    for (i = 0; i < 5; i++) {
        mMenuManager.QueueScreenCopy(1, i);
    }
    mMinuteCounter.SetValue(0, FALSE);
    mSecondCounter.SetValue(0, FALSE);
}

BOOL CMultiPlayQuestSelectScene::UpdateKeyInput() {
    s32 handled;
    s32 pressed;

    handled = 1;
    pressed = gKeyInput.GetPadKey()->mPressed;
    if ((u16) (pressed & PAD_KEY_B) != 0) {
        OnButtonPressed(0);
    } else if ((u16) (pressed & PAD_KEY_A) != 0) {
        if (mMenuManager.IsButtonVisible(0, handled) != FALSE) {
            OnButtonPressed(handled);
        }
    } else {
        handled = 0;
    }
    return handled;
}

BOOL CMultiPlayQuestSelectScene::OnButtonPressed(s32 buttonId) {
    if (buttonId != 0) {
        if (buttonId == 1) {
            StartSeqArc(SE_COM_YES_01);
            mMenuManager.SetButtonAnimation(0, 1, 0);
            SetQuestMessageText();
            RequestScene(-4);
        }
    } else {
        StartSeqArc(SE_COM_NO_01);
        mMenuManager.SetButtonAnimation(0, 0, 1);
        RequestScene(-3);
    }
    return TRUE;
}

void CMultiPlayQuestSelectScene::QueueQuestKindIcon(s32 kind, s32 row) {
    if (kind == 8) {
        kind = 7;
    }
    mScreenCopy.Init(0, 3, 0x20, kind << 1, 0x1a, 2, 2, row << 1);
    mScreenCopy.Queue();
}

void CMultiPlayQuestSelectScene::QueueClearedMark(s32 kind, s32 row) {
    u16 srcY;

    srcY = (kind << 1);
    mScreenCopy.Init(0, 3, 0x3a, srcY, 4, 2, 2, row << 1);
    mScreenCopy.Queue();
}

BOOL CMultiPlayQuestSelectScene::UpdateTouchInput() {
    return FALSE;
}
