#include "Save/BackupBase.h"
#include "Scene/SceneIdMethods.h"
#include "gx_inlines.h"
#include "Commu/CommuAreaMap.h"
#include "sprintf_to_buffer.h"
#include "sound_ids.h"
#include "menu_parts.h"
#include "message_files.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

// CMultiPlayQuestSelectMemberScene::mViewKind
#define MEMBER_SELECT_VIEW_NO_HOSTS 0
#define MEMBER_SELECT_VIEW_HOST_LIST 1
#define MEMBER_SELECT_VIEW_RETRY_WAIT 2
#define MEMBER_SELECT_VIEW_NONE 4
CMultiPlayQuestSelectMemberScene::CMultiPlayQuestSelectMemberScene()
    : mIsRetryWaiting(FALSE), mRetryWaitFrames(0), mViewKind(MEMBER_SELECT_VIEW_NONE) {
    mSelectedRow = 0;
}

CMultiPlayQuestSelectMemberScene::~CMultiPlayQuestSelectMemberScene() {}

void CMultiPlayQuestSelectMemberScene::SetVisiblePlanes() {
    GX_SetVisiblePlane(GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    GXS_SetVisiblePlane(GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
}

void CMultiPlayQuestSelectMemberScene::LoadMenuResource() {
    CMultiPlayQuestSelectScene::LoadMenuResource();
    if (mIsRetryWaiting == FALSE) {
        return;
    }
    SetView(MEMBER_SELECT_VIEW_RETRY_WAIT);
}

void CMultiPlayQuestSelectMemberScene::UpdateMenu() {
    s32 frames;

    if (IsSeqPlaying(SEQ_BGM_RANGERNET) == FALSE) {
        StartSeqIfStopped(GRP_BGM_RANGERNET, SEQ_BGM_RANGERNET);
    }
    if (mIsRetryWaiting != FALSE) {
        frames = mRetryWaitFrames;
        if (frames < 0x12c) {
            mRetryWaitFrames = frames + 1;
            return;
        }
        mIsRetryWaiting = FALSE;
        RefreshHostList();
        return;
    }
    CMultiPlayQuestSelectScene::UpdateMenu();
}

void StartRetryWait(CMultiPlayQuestSelectMemberScene *scene) {
    scene->mIsRetryWaiting = TRUE;
    scene->mRetryWaitFrames = 0;
}

CommuHost CMultiPlayQuestSelectMemberScene::GetSelectedHost() {
    CommuHost host;

    if (mHostList.GetCount() > 0) {
        host.Copy(mHostList.Get(mSelectedIndex));
    }
    return host;
}

void CMultiPlayQuestSelectMemberScene::UpdateHostList(CommuHostList *hosts) {
    if (IsSceneChangeRequested() != FALSE) {
        return;
    }
    if (IsMenuScreenMoving(this) != FALSE) {
        return;
    }
    if (hosts == NULL) {
        return;
    }
    mSelectedHost.Clear();
    if (mHostList.GetCount() > 0) {
        mSelectedHost.Copy(mHostList.Get(mSelectedIndex));
        mSelectedRow = mMenuManager.GetListRow();
    }
    if (mHostList.Sync(hosts) == FALSE) {
        return;
    }
    RefreshHostList();
}

void CMultiPlayQuestSelectMemberScene::InitList() {
    mMenuManager.CreateScrollList(7, 0, 0x100, 0x10, 0x28, 0xd0, 0x70, 7, 9, 8, 6, 3);
    mMenuManager.SetScrollButtonAnimations(
        QUEST_SELECT_LOWER_MENU_ANIM_SCROLL_UP_PRESSED, QUEST_SELECT_LOWER_MENU_ANIM_SCROLL_UP_RELEASED,
        QUEST_SELECT_LOWER_MENU_ANIM_SCROLL_UP_DISABLED, QUEST_SELECT_LOWER_MENU_ANIM_SCROLL_DOWN_PRESSED,
        QUEST_SELECT_LOWER_MENU_ANIM_SCROLL_DOWN_RELEASED, QUEST_SELECT_LOWER_MENU_ANIM_SCROLL_DOWN_DISABLED);
    RefreshHostList();
}

void CMultiPlayQuestSelectMemberScene::InitButtons() {
    mMenuManager.SetButtonVisible(0, QUEST_SELECT_LOWER_MENU_LEADER_ICON, FALSE);
    mMenuManager.SetButtonVisible(1, QUEST_SELECT_UPPER_MENU_LINK_LEVEL_ICON, TRUE);
    SetLinkLevelButton(1, 0x16, LINK_LEVEL_SOURCE_COMMU);
}

void CMultiPlayQuestSelectMemberScene::PrintModeLabels() {}

void CMultiPlayQuestSelectMemberScene::PrintListRow(s32 row, s32 index) {
    struct CommuHost *host;
    char nameText[56];

    mMenuManager.ClearLabelArea(0, QUEST_SELECT_LOWER_MENU_LIST_LABEL, 0, 0, row << 4, 0xb0, 0x10);
    if (index < mHostList.GetCount()) {
        host = mHostList.Get(index);
        QueueQuestKindIcon(GetMultiQuestKind(host->mQuestId), row);
        OS_SPrintf(nameText, "%s", host->mName);
        mMenuManager.PrintLabelText(0, QUEST_SELECT_LOWER_MENU_LIST_LABEL, nameText, 3, (row << 4) + 1,
                                    TEXT_COLOR_WHITE, 0, FALSE);
        return;
    }
    QueueQuestKindIcon(8, row);
}

void CMultiPlayQuestSelectMemberScene::ShowSelectedQuestDetails() {
    if (mHostList.GetCount() <= 0) {
        return;
    }
    ShowQuestDetails(mHostList.Get(mSelectedIndex)->mQuestId);
}

void CMultiPlayQuestSelectMemberScene::SetQuestMessageText() {
    const char *questName;
    CCommuDataManager *commuDataManager;
    CommuHost host = GetSelectedHost();

    questName = mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_TITLES, host.mQuestId);
    commuDataManager = gCommuDataManager;
    if (commuDataManager == NULL) {
        return;
    }
    commuDataManager->SetMessageText((s8 *) questName);
}

BOOL CMultiPlayQuestSelectMemberScene::UpdateTouchInput() {
    return FALSE;
}

void CMultiPlayQuestSelectMemberScene::SetView(s32 viewKind) {
    if (viewKind == mViewKind) {
        return;
    }
    mViewKind = viewKind;
    mMenuManager.ClearLabel(0, QUEST_SELECT_LOWER_MENU_HEADING_LABEL, 0);
    mMenuManager.ClearLabel(0, QUEST_SELECT_LOWER_MENU_MESSAGE_LABEL, 0);
    switch (mViewKind) {
        case MEMBER_SELECT_VIEW_HOST_LIST:
            GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
            mMenuManager.SetScrollListEnabled(TRUE);
            mMenuManager.PrintLabelText(
                0, QUEST_SELECT_LOWER_MENU_HEADING_LABEL,
                mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_MENU, MSG_MULTI_QUEST_MENU_TEAMS_AVAILABLE), 0x34, 0,
                TEXT_COLOR_ORANGE, 1, FALSE);
            mMenuManager.PrintLabelText(
                0, QUEST_SELECT_LOWER_MENU_DECIDE_LABEL,
                mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_MENU, MSG_MULTI_QUEST_MENU_JOIN_TEAM), 0x48, 0,
                TEXT_COLOR_WHITE, 1, FALSE);
            mMenuManager.SetButtonVisible(0, QUEST_SELECT_LOWER_MENU_CLOSE_BUTTON, TRUE);
            mMenuManager.SetButtonVisible(0, QUEST_SELECT_LOWER_MENU_DECIDE_BUTTON, TRUE);
            mMenuManager.SetButtonVisible(0, QUEST_SELECT_LOWER_MENU_UP_BUTTON, TRUE);
            mMenuManager.SetButtonVisible(0, QUEST_SELECT_LOWER_MENU_SCROLL_BAR_BUTTON, TRUE);
            mMenuManager.SetButtonVisible(0, QUEST_SELECT_LOWER_MENU_DOWN_BUTTON, TRUE);
            mMenuManager.SetButtonVisible(0, QUEST_SELECT_LOWER_MENU_ROW_CURSOR, TRUE);
            break;
        case MEMBER_SELECT_VIEW_NO_HOSTS:
            GX_SetVisiblePlane(GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
            mMenuManager.SetScrollListEnabled(FALSE);
            mMenuManager.PrintLabelText(
                0, QUEST_SELECT_LOWER_MENU_HEADING_LABEL,
                mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_MENU, MSG_MULTI_QUEST_MENU_SEARCHING), 0x34, 0,
                TEXT_COLOR_ORANGE, 1, FALSE);
            mMenuManager.PrintLabelText(
                0, QUEST_SELECT_LOWER_MENU_MESSAGE_LABEL,
                mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_MENU, MSG_MULTI_QUEST_MENU_SCANNING_FOR_LEADER), 0, 0,
                TEXT_COLOR_WHITE, 0, FALSE);
            mMenuManager.ClearLabel(0, QUEST_SELECT_LOWER_MENU_DECIDE_LABEL, 0);
            mMenuManager.SetButtonVisible(0, QUEST_SELECT_LOWER_MENU_CLOSE_BUTTON, TRUE);
            mMenuManager.SetButtonVisible(0, QUEST_SELECT_LOWER_MENU_DECIDE_BUTTON, FALSE);
            mMenuManager.SetButtonVisible(0, QUEST_SELECT_LOWER_MENU_UP_BUTTON, FALSE);
            mMenuManager.SetButtonVisible(0, QUEST_SELECT_LOWER_MENU_SCROLL_BAR_BUTTON, FALSE);
            mMenuManager.SetButtonVisible(0, QUEST_SELECT_LOWER_MENU_DOWN_BUTTON, FALSE);
            mMenuManager.SetButtonVisible(0, QUEST_SELECT_LOWER_MENU_ROW_CURSOR, FALSE);
            break;
        case MEMBER_SELECT_VIEW_RETRY_WAIT:
            GX_SetVisiblePlane(GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
            mMenuManager.SetScrollListEnabled(FALSE);
            mMenuManager.PrintLabelText(
                0, QUEST_SELECT_LOWER_MENU_HEADING_LABEL,
                mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_MENU, MSG_MULTI_QUEST_MENU_COMM_ERROR), 0x34, 0,
                TEXT_COLOR_ORANGE, 1, FALSE);
            mMenuManager.PrintLabelText(
                0, QUEST_SELECT_LOWER_MENU_MESSAGE_LABEL,
                mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_MENU, MSG_MULTI_QUEST_MENU_LEADER_FAILED), 0, 0,
                TEXT_COLOR_WHITE, 0, FALSE);
            mMenuManager.ClearLabel(0, QUEST_SELECT_LOWER_MENU_DECIDE_LABEL, 0);
            mMenuManager.SetButtonVisible(0, QUEST_SELECT_LOWER_MENU_CLOSE_BUTTON, FALSE);
            mMenuManager.SetButtonVisible(0, QUEST_SELECT_LOWER_MENU_DECIDE_BUTTON, FALSE);
            mMenuManager.SetButtonVisible(0, QUEST_SELECT_LOWER_MENU_UP_BUTTON, FALSE);
            mMenuManager.SetButtonVisible(0, QUEST_SELECT_LOWER_MENU_SCROLL_BAR_BUTTON, FALSE);
            mMenuManager.SetButtonVisible(0, QUEST_SELECT_LOWER_MENU_DOWN_BUTTON, FALSE);
            mMenuManager.SetButtonVisible(0, QUEST_SELECT_LOWER_MENU_ROW_CURSOR, FALSE);
            break;
    }
}

static inline BOOL HasNoHosts(s32 hostCount) {
    return hostCount <= 0;
}

void CMultiPlayQuestSelectMemberScene::RefreshHostList() {
    s32 scroll;
    s32 row;
    s32 hostCount;
    s32 hostIndex;
    s32 i;

    if (mIsRetryWaiting != FALSE) {
        return;
    }
    scroll = 0;
    row = scroll;
    hostCount = mHostList.GetCount();
    if (HasNoHosts(hostCount)) {
        SetView(MEMBER_SELECT_VIEW_NO_HOSTS);
        ClearQuestDetails();
    } else {
        SetView(MEMBER_SELECT_VIEW_HOST_LIST);
        if (mSelectedHost.IsUsed() != FALSE && (hostIndex = mHostList.FindIndex(&mSelectedHost)) != -1) {
            row = mSelectedRow;
            if (row <= hostIndex && hostCount > 7) {
                scroll = hostIndex - row;
            } else {
                row = hostIndex;
                scroll = 0;
            }
        }
        mNeedsDetailsRedraw = TRUE;
    }
    mMenuManager.ResetScrollList(hostCount);
    for (i = scroll; i < 7; i++) {
        PrintListRow(i, i);
    }
    mMenuManager.SetListScrollAndRow(scroll, row);
}
