#include "unk_plain_types.h"
#include "ov026/code_020d00c0_ov026.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
#include "main/code_0200da64.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_02005e20.h"
#include "main/code_02022000.h"
#include "code_0206c0ec.h"
#include "code_0206ca58.h"

CMultiPlayScrollMenuScene::CMultiPlayScrollMenuScene(s32 priorityLayout) : CMultiPlayMenuScene(TRUE) {
    mPriorityLayout = priorityLayout;
}

CMultiPlayScrollMenuScene::~CMultiPlayScrollMenuScene() {}

void CMultiPlayScrollMenuScene::SetBgPriorities() {
    if (mPriorityLayout == 1) {
        SetBgPriority(1, 0);
        SetBgPriority(2, 1);
        SetBgPriority(0, 2);
        SetBgPriority(3, 3);
    } else {
        SetBgPriority(1, 1);
        SetBgPriority(0, 2);
        SetBgPriority(2, 2);
        SetBgPriority(3, 3);
    }
    SetBgPriority(4, 0);
    SetBgPriority(5, 1);
    SetBgPriority(6, 2);
    SetBgPriority(7, 3);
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
