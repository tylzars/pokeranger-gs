#include "Save/BackupBase.h"
#include "Scene/SceneIdMethods.h"
#include "main/code_0204ac88.h"
#include "main/alloc_memory.h"
#include "processor_copy_and_fill_loops.h"
#include "menu_parts.h"
#include "message_files.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

CMultiPlayQuestSelectLeaderScene::CMultiPlayQuestSelectLeaderScene() {
    mListedQuestIds = NULL;
    mQuestCount = 0;
    mListedCount = 0;
}

CMultiPlayQuestSelectLeaderScene::~CMultiPlayQuestSelectLeaderScene() {}

void CMultiPlayQuestSelectLeaderScene::LoadMenuResource() {
    gBackupSlotBuffer.Init();
    CMultiPlayQuestSelectScene::LoadMenuResource();
}

void CMultiPlayQuestSelectLeaderScene::ReleaseMenuResource() {
    gBackupSlotBuffer.Release();
    if (mListedQuestIds != NULL) {
        delete[] mListedQuestIds;
        mListedQuestIds = NULL;
    }
    CMultiPlayMenuScene::ReleaseMenuResource();
}

s32 CMultiPlayQuestSelectLeaderScene::GetSelectedQuestId() {
    return mListedQuestIds[mSelectedIndex];
}

void CMultiPlayQuestSelectLeaderScene::InitList() {
    CMultiPlayQuestSelectLeaderScene *self = this;
    s32 questCount;
    s32 listSize;

    questCount = self->mMessages->GetMessageCount(MESSAGE_FILE_MULTI_QUEST_TITLES);
    self->mQuestCount = questCount;
    listSize = questCount << 2;
    self->mListedQuestIds = (s32 *) AllocMemory(listSize, 4);
    MIi_CpuClearFast(0, self->mListedQuestIds, listSize);
    self->CollectListedQuests();
    self->mMenuManager.CreateScrollList(7, self->mListedCount, 0x100, 0x10, 0x28, 0xd0, 0x70, 7, 9, 8, 6, 3);
    self->mMenuManager.SetScrollButtonAnimations(
        QUEST_SELECT_LOWER_MENU_ANIM_SCROLL_UP_PRESSED, QUEST_SELECT_LOWER_MENU_ANIM_SCROLL_UP_RELEASED,
        QUEST_SELECT_LOWER_MENU_ANIM_SCROLL_UP_DISABLED, QUEST_SELECT_LOWER_MENU_ANIM_SCROLL_DOWN_PRESSED,
        QUEST_SELECT_LOWER_MENU_ANIM_SCROLL_DOWN_RELEASED, QUEST_SELECT_LOWER_MENU_ANIM_SCROLL_DOWN_DISABLED);
}

void CMultiPlayQuestSelectLeaderScene::InitButtons() {
    mMenuManager.SetButtonVisible(0, QUEST_SELECT_LOWER_MENU_LEADER_ICON, TRUE);
    mMenuManager.SetButtonVisible(1, QUEST_SELECT_UPPER_MENU_LINK_LEVEL_ICON, FALSE);
}

void CMultiPlayQuestSelectLeaderScene::PrintModeLabels() {
    mMenuManager.PrintLabelText(0, QUEST_SELECT_LOWER_MENU_HEADING_LABEL,
                                mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_MENU, MSG_MULTI_QUEST_MENU_MISSION_LIST),
                                0x34, 0, TEXT_COLOR_ORANGE, 1, FALSE);
    mMenuManager.PrintLabelText(
        0, QUEST_SELECT_LOWER_MENU_DECIDE_LABEL,
        mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_MENU, MSG_MULTI_QUEST_MENU_START_MISSION), 0x48, 0,
        TEXT_COLOR_WHITE, 1, FALSE);
}

void CMultiPlayQuestSelectLeaderScene::PrintListRow(s32 row, s32 index) {
    s32 questId;
    s32 kind;
    BOOL isCleared;

    mMenuManager.ClearLabelArea(0, QUEST_SELECT_LOWER_MENU_LIST_LABEL, 0, 0, row << 4, 0xb0, 0x10);
    if (index < mListedCount) {
        questId = mListedQuestIds[index];
        kind = GetMultiQuestKind(questId);
        QueueQuestKindIcon(kind, row);
        isCleared = gSaveData.GetMultiQuestState(questId) > MULTI_QUEST_STATE_FAILED;
        if (isCleared != FALSE) {
            QueueClearedMark(kind, row);
        }
        mMenuManager.PrintLabelText(0, QUEST_SELECT_LOWER_MENU_LIST_LABEL,
                                    mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_TITLES, questId), 3, (row << 4) + 1,
                                    TEXT_COLOR_WHITE, 0, FALSE);
        return;
    }
    QueueQuestKindIcon(8, row);
}

void CMultiPlayQuestSelectLeaderScene::ShowSelectedQuestDetails() {
    ShowQuestDetails(mListedQuestIds[mSelectedIndex]);
}

void CMultiPlayQuestSelectLeaderScene::SetQuestMessageText() {
    const char *questName;
    CCommuDataManager *commuDataManager;

    questName = mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_TITLES, GetSelectedQuestId());
    commuDataManager = gCommuDataManager;
    if (!commuDataManager) {
        return;
    }
    commuDataManager->SetMessageText((s8 *) questName);
}

void CMultiPlayQuestSelectLeaderScene::CollectListedQuests() {
    SaveData *saveData = &gSaveData;
    s32 questId;
    BOOL isListed;
    s8 *slotLoadedFlag;

    mListedCount = 0;
    questId = mQuestCount - 1;
    if (questId < 0) {
        return;
    }
    slotLoadedFlag = &gCommuData.mHasCustomAreas;
    do {
        isListed = FALSE;
        if (questId == MULTI_QUEST_DEOXYS) {
            gBackupSlotBuffer.ResetState();
            isListed = *slotLoadedFlag == 1;
        } else if (saveData->GetMultiQuestState(questId) != MULTI_QUEST_STATE_LOCKED) {
            isListed = TRUE;
        }
        if (isListed != FALSE) {
            mListedQuestIds[mListedCount] = questId;
            mListedCount++;
        }
        questId--;
    } while (questId >= 0);
}
