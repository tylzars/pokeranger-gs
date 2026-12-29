#include "Scene/SceneIdMethods.h"
#include "gx_inlines.h"
#include "Graphics/DisplaySystem.h"
#include "main/code_02001000.h"
#include "main/code_0200148c.h"
#include "main/code_0205f000.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"
#include "main/scene_ids.h"

CMultiPlayQuestSelectScene::CMultiPlayQuestSelectScene()
    : CMultiPlayScrollMenuScene(1), mSelectedIndex(0), mNeedsDetailsRedraw(FALSE) {}

CMultiPlayQuestSelectScene::~CMultiPlayQuestSelectScene() {}

void CMultiPlayQuestSelectScene::SetMainBgControls() {
    BgControl bgControl;
    struct BgControlParams params;

    bgControl.SetBg(BG_MAIN_0);
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 0;
    params.mCharBase = 3;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    bgControl.SetBg(BG_MAIN_1);
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 1;
    params.mCharBase = 1;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    bgControl.SetBg(BG_MAIN_2);
    params.mColorMode = 0;
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 2;
    params.mCharBase = 1;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    bgControl.SetBg(BG_MAIN_3);
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_512X256;
    params.mScreenBase = 3;
    params.mCharBase = 1;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
}

void CMultiPlayQuestSelectScene::SetVisiblePlanes() {
    GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
    GXS_SetVisiblePlane(GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
}

void CMultiPlayQuestSelectScene::LoadMenuResource() {
    s32 heap;

    heap = GetCurrentHeap();
    SetCurrentHeap(1);
    gCommuQuestTable.Load(FILE_COMMU_QUEST_TABLE);
    gCommuQuestTable.NopCommuQuestTable();
    SetCurrentHeap(heap);
    LoadSoundGroup(GRP_COM_SYSTEM);
    mMessages->FindOrLoad(MESSAGE_FILE_MULTI_QUEST_TEXTS);
    mMessages->FindOrLoad(MESSAGE_FILE_MULTI_QUEST_MENU);
    mMessages->FindOrLoad(MESSAGE_FILE_MULTI_QUEST_TITLES);
    mMenuManager.StartLoadMenu(0, FILE_MULTI_PLAY_QUEST_SELECT_LOWER_MENU, 0x1500, 0x1000, 0, 1, 0);
    mMenuManager.StartLoadMenu(1, FILE_MULTI_PLAY_QUEST_SELECT_UPPER_MENU, 0x1500, 0x800, 0, 1, 0);
    mMenuManager.SetButtonPriority(0, QUEST_SELECT_LOWER_MENU_DECIDE_BUTTON, 1);
    mMinuteCounter.Init(&mMenuManager, 1, QUEST_SELECT_UPPER_MENU_MINUTE_DIGIT_1,
                        QUEST_SELECT_UPPER_MENU_MINUTE_DIGIT_2, 0);
    mSecondCounter.Init(&mMenuManager, 1, QUEST_SELECT_UPPER_MENU_SECOND_DIGIT_1,
                        QUEST_SELECT_UPPER_MENU_SECOND_DIGIT_2, 0);
    mMenuManager.SetButtonVisible(1, QUEST_SELECT_UPPER_MENU_RANK_ICON, FALSE);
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
    mMenuManager.InitLabelTextBox(0, QUEST_SELECT_LOWER_MENU_LIST_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, QUEST_SELECT_LOWER_MENU_HEADING_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, QUEST_SELECT_LOWER_MENU_MESSAGE_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, QUEST_SELECT_LOWER_MENU_DECIDE_LABEL, 2, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, QUEST_SELECT_UPPER_MENU_TITLE_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, QUEST_SELECT_UPPER_MENU_DETAIL_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, QUEST_SELECT_UPPER_MENU_TIME_LIMIT_LABEL, 2, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, QUEST_SELECT_UPPER_MENU_HIGHEST_RANK_LABEL, 3, FONT_FILE_15, -1, -1);
}

void CMultiPlayQuestSelectScene::PrintFixedLabels() {
    mMenuManager.PrintLabelText(1, QUEST_SELECT_UPPER_MENU_TIME_LIMIT_LABEL,
                                mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_MENU, MSG_MULTI_QUEST_MENU_TIME_LIMIT),
                                0, 0, TEXT_COLOR_ORANGE, 0, FALSE);
    mMenuManager.PrintLabelText(1, QUEST_SELECT_UPPER_MENU_HIGHEST_RANK_LABEL,
                                mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_MENU, MSG_MULTI_QUEST_MENU_HIGHEST_RANK),
                                0, 0, TEXT_COLOR_ORANGE, 0, FALSE);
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
            mMenuManager.SetButtonVisible(1, QUEST_SELECT_UPPER_MENU_RANK_ICON, isCleared);
            break;
        case MULTI_QUEST_STATE_CLEARED:
        case MULTI_QUEST_STATE_CLEARED_RANK_2:
        case MULTI_QUEST_STATE_CLEARED_RANK_1:
        case MULTI_QUEST_STATE_CLEARED_RANK_0:
            mMenuManager.SetButtonVisible(1, QUEST_SELECT_UPPER_MENU_RANK_ICON, TRUE);
            mMenuManager.SetButtonAnimation(1, QUEST_SELECT_UPPER_MENU_RANK_ICON,
                                            MULTI_QUEST_STATE_CLEARED_RANK_0 - questState);
            isCleared = TRUE;
            break;
    }
    mMenuManager.ClearLabel(1, QUEST_SELECT_UPPER_MENU_TITLE_LABEL, 0);
    mMenuManager.PrintLabelText(1, QUEST_SELECT_UPPER_MENU_TITLE_LABEL,
                                mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_TITLES, questId), 0, 0, TEXT_COLOR_WHITE,
                                0, FALSE);
    textOffset = 0;
    menuManager = &mMenuManager;
    if (isCleared != FALSE) {
        textOffset = 0x19;
    }
    menuManager->ClearLabel(1, QUEST_SELECT_UPPER_MENU_DETAIL_LABEL, 0);
    mMenuManager.PrintLabelText(1, QUEST_SELECT_UPPER_MENU_DETAIL_LABEL,
                                (mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_TEXTS, textOffset + questId)), 0, 0,
                                TEXT_COLOR_BROWN, 0, FALSE);
    quest = gCommuQuestTable.GetQuest(questId);
    timeLimit = quest->mTimeLimit;
    mMinuteCounter.SetValue(timeLimit / 0x64, FALSE);
    mSecondCounter.SetValue(timeLimit % 0x64, FALSE);
    rating = quest->mRating;
    fullCount = (u32) rating >> 1;
    hasHalf = rating % 2 == 1;
    for (index = 0; index < fullCount; index++) {
        mMenuManager.QueueScreenCopy(1, index + QUEST_SELECT_UPPER_MENU_COPY_STAR_FULL_FIRST);
    }
    if (hasHalf != FALSE) {
        mMenuManager.QueueScreenCopy(1, index + QUEST_SELECT_UPPER_MENU_COPY_STAR_HALF_FIRST);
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

    mMenuManager.ClearLabel(1, QUEST_SELECT_UPPER_MENU_TITLE_LABEL, 0);
    mMenuManager.ClearLabel(1, QUEST_SELECT_UPPER_MENU_DETAIL_LABEL, 0);
    mMenuManager.SetButtonVisible(1, QUEST_SELECT_UPPER_MENU_RANK_ICON, FALSE);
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
        OnButtonPressed(QUEST_SELECT_LOWER_MENU_CLOSE_BUTTON);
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
            mMenuManager.SetButtonAnimation(0, QUEST_SELECT_LOWER_MENU_DECIDE_BUTTON,
                                            QUEST_SELECT_LOWER_MENU_ANIM_DECIDE_BUTTON_PRESSED);
            SetQuestMessageText();
            RequestScene(SCENE_ID_FINISHED);
        }
    } else {
        StartSeqArc(SE_COM_NO_01);
        mMenuManager.SetButtonAnimation(0, QUEST_SELECT_LOWER_MENU_CLOSE_BUTTON,
                                        QUEST_SELECT_LOWER_MENU_ANIM_CLOSE_BUTTON_PRESSED);
        RequestScene(SCENE_ID_PREVIOUS);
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
