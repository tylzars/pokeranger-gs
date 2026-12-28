#include "ov026/code_020d00c0_ov026.h"
#include "main/code_02009488.h"
#include "main/code_0203e6e4.h"

CMultiPlayScrollMenuScene::CMultiPlayScrollMenuScene(s32 priorityLayout) : CMultiPlayMenuScene(TRUE) {
    mPriorityLayout = priorityLayout;
}

CMultiPlayScrollMenuScene::~CMultiPlayScrollMenuScene() {}

void CMultiPlayScrollMenuScene::SetBgPriorities() {
    if (mPriorityLayout == 1) {
        SetBgPriority(BG_MAIN_1, 0);
        SetBgPriority(BG_MAIN_2, 1);
        SetBgPriority(BG_MAIN_0, 2);
        SetBgPriority(BG_MAIN_3, 3);
    } else {
        SetBgPriority(BG_MAIN_1, 1);
        SetBgPriority(BG_MAIN_0, 2);
        SetBgPriority(BG_MAIN_2, 2);
        SetBgPriority(BG_MAIN_3, 3);
    }
    SetBgPriority(BG_SUB_0, 0);
    SetBgPriority(BG_SUB_1, 1);
    SetBgPriority(BG_SUB_2, 2);
    SetBgPriority(BG_SUB_3, 3);
}

void CMultiPlayScrollMenuScene::RequestScene(s32 nextSceneId) {
    mMenuManager.SetScrollListEnabled(FALSE);
    CMultiPlayMenuScene::RequestScene(nextSceneId);
}

void CMultiPlayQuestSelectScene::DiscardRowsToRedraw() {
    struct Vec2 *rowToRedraw;

    rowToRedraw = mMenuManager.GetScrollRowToRedraw();
    if (!rowToRedraw) {
        return;
    }
    do {
        rowToRedraw->mX = -1;
        rowToRedraw->mY = -1;
        rowToRedraw = mMenuManager.GetScrollRowToRedraw();
    } while (rowToRedraw);
}

BOOL IsMenuScreenMoving(CMultiPlayMenuScene *scene) {
    return scene->mMenuManager.IsScreenMoving(0);
}

void CMultiPlayScrollMenuScene::OnFirstUpdate() {
    mMenuManager.SetScrollListEnabled(TRUE);
}
