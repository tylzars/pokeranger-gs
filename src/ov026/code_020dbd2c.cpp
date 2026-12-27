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
#include "ov026/code_020dbe04.h"
#include "main/code_02041f14.h"
#include "main/code_02044308.h"
#include "main/code_02046f1c.h"
#include "ov026/code_020d1898_ov026.h"
#include "ov026/code_020dc6d0.h"
#include "ov026/code_020de1a8.h"
#include "code_02076ecc.h"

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

    questCount = self->mMessages->GetMessageCount(0x10000f4);
    self->mQuestCount = questCount;
    listSize = questCount << 2;
    self->mListedQuestIds = (s32 *) AllocMemory(listSize, 4);
    MIi_CpuClearFast(0, self->mListedQuestIds, listSize);
    self->CollectListedQuests();
    self->mMenuManager.CreateScrollList(7, self->mListedCount, 0x100, 0x10, 0x28, 0xd0, 0x70, 7, 9, 8, 6, 3);
    self->mMenuManager.SetScrollButtonAnimations(2, 1, 0, 5, 4, 3);
}

void CMultiPlayQuestSelectLeaderScene::InitButtons() {
    mMenuManager.SetButtonVisible(0, 2, TRUE);
    mMenuManager.SetButtonVisible(1, 0x16, FALSE);
}

void CMultiPlayQuestSelectLeaderScene::PrintModeLabels() {
    mMenuManager.PrintLabelText(0, 4, mMessages->GetMessage(0x10000f3, 5), 0x34, 0, 3, 1, FALSE);
    mMenuManager.PrintLabelText(0, 5, mMessages->GetMessage(0x10000f3, 6), 0x48, 0, 1, 1, FALSE);
}

void CMultiPlayQuestSelectLeaderScene::PrintListRow(s32 row, s32 index) {
    s32 questId;
    s32 kind;
    BOOL isCleared;

    mMenuManager.ClearLabelArea(0, 0xa, 0, 0, row << 4, 0xb0, 0x10);
    if (index < mListedCount) {
        questId = mListedQuestIds[index];
        kind = GetMultiQuestKind(questId);
        QueueQuestKindIcon(kind, row);
        isCleared = gSaveData.GetMultiQuestState(questId) > MULTI_QUEST_STATE_FAILED;
        if (isCleared != FALSE) {
            QueueClearedMark(kind, row);
        }
        mMenuManager.PrintLabelText(0, 0xa, mMessages->GetMessage(0x10000f4, questId), 3, (row << 4) + 1, 1, 0, FALSE);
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

    questName = mMessages->GetMessage(0x10000f4, GetSelectedQuestId());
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
        if (questId == 0x18) {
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
