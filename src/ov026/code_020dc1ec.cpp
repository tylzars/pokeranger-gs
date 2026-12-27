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
#include "ov026/code_020dbe04.h"
#include "main/code_02041f14.h"
#include "main/code_02044308.h"
#include "main/code_02046f1c.h"
#include "ov026/code_020d1898_ov026.h"
#include "ov026/code_020dc6d0.h"
#include "ov026/code_020de1a8.h"
#include "code_02076ecc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "os_reset.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "code_02079c48.h"
#include "main/code_02010000.h"
#include "main/code_02013b3c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200e724.h"
#include "main/code_02018650.h"
#include "main/code_0200fbcc.h"
#include "types.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02008470.h"
#include "main/code_02019218.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "main/code_0206149c.h"
#include "code_0206ac44.h"
#include "main/code_02060010.h"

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
    GX_SetVisiblePlane(0x14);
    GXS_SetVisiblePlane(0x1c);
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

    if (IsSeqPlaying(0x32) == FALSE) {
        StartSeqIfStopped(0x33, 0x32);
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

void GetSelectedCommuHost(CommuHost *host, CMultiPlayQuestSelectMemberScene *scene) {
    ConstructCommuHost(host);
    if (GetCommuHostCount(scene->mHosts) <= 0) {
        return;
    }
    CopyCommuHost(host, GetCommuHost(scene->mHosts, scene->mSelectedIndex));
}

void CMultiPlayQuestSelectMemberScene::UpdateHostList(struct CommuHost *hosts) {
    if (IsSceneChangeRequested() != FALSE) {
        return;
    }
    if (IsMenuScreenMoving(this) != FALSE) {
        return;
    }
    if (hosts == NULL) {
        return;
    }
    ClearCommuHost(&mSelectedHost);
    if (GetCommuHostCount(mHosts) > 0) {
        CopyCommuHost(&mSelectedHost, GetCommuHost(mHosts, mSelectedIndex));
        mSelectedRow = mMenuManager.GetListRow();
    }
    if (SyncCommuHostList(mHosts, hosts) == FALSE) {
        return;
    }
    RefreshHostList();
}

void CMultiPlayQuestSelectMemberScene::InitList() {
    mMenuManager.CreateScrollList(7, 0, 0x100, 0x10, 0x28, 0xd0, 0x70, 7, 9, 8, 6, 3);
    mMenuManager.SetScrollButtonAnimations(2, 1, 0, 5, 4, 3);
    RefreshHostList();
}

void CMultiPlayQuestSelectMemberScene::InitButtons() {
    mMenuManager.SetButtonVisible(0, 2, FALSE);
    mMenuManager.SetButtonVisible(1, 0x16, TRUE);
    SetLinkLevelButton(1, 0x16, LINK_LEVEL_SOURCE_COMMU);
}

void CMultiPlayQuestSelectMemberScene::PrintModeLabels() {}

void CMultiPlayQuestSelectMemberScene::PrintListRow(s32 row, s32 index) {
    struct CommuHost *host;
    char nameText[56];

    mMenuManager.ClearLabelArea(0, 0xa, 0, 0, row << 4, 0xb0, 0x10);
    if (index < GetCommuHostCount(mHosts)) {
        host = GetCommuHost(mHosts, index);
        QueueQuestKindIcon(GetMultiQuestKind(host->mQuestId), row);
        OS_SPrintf(nameText, "%s", host->mName);
        mMenuManager.PrintLabelText(0, 0xa, nameText, 3, (row << 4) + 1, 1, 0, 0);
        return;
    }
    QueueQuestKindIcon(8, row);
}

void CMultiPlayQuestSelectMemberScene::ShowSelectedQuestDetails() {
    if (GetCommuHostCount(mHosts) <= 0) {
        return;
    }
    ShowQuestDetails(GetCommuHost(mHosts, mSelectedIndex)->mQuestId);
}

void CMultiPlayQuestSelectMemberScene::SetQuestMessageText() {
    const char *questName;
    CCommuDataManager *commuDataManager;
    struct CommuHost host;

    GetSelectedCommuHost(&host, this);
    questName = mMessages->GetMessage(0x10000f4, host.mQuestId);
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
    mMenuManager.ClearLabel(0, 4, 0);
    mMenuManager.ClearLabel(0, 0xb, 0);
    switch (mViewKind) {
        case MEMBER_SELECT_VIEW_HOST_LIST:
            GX_SetVisiblePlane(0x1d);
            mMenuManager.SetScrollListEnabled(TRUE);
            mMenuManager.PrintLabelText(0, 4, mMessages->GetMessage(0x10000f3, 7), 0x34, 0, 3, 1, 0);
            mMenuManager.PrintLabelText(0, 5, mMessages->GetMessage(0x10000f3, 8), 0x48, 0, 1, 1, 0);
            mMenuManager.SetButtonVisible(0, 0, TRUE);
            mMenuManager.SetButtonVisible(0, 1, TRUE);
            mMenuManager.SetButtonVisible(0, 7, TRUE);
            mMenuManager.SetButtonVisible(0, 8, TRUE);
            mMenuManager.SetButtonVisible(0, 9, TRUE);
            mMenuManager.SetButtonVisible(0, 6, TRUE);
            break;
        case MEMBER_SELECT_VIEW_NO_HOSTS:
            GX_SetVisiblePlane(0x14);
            mMenuManager.SetScrollListEnabled(FALSE);
            mMenuManager.PrintLabelText(0, 4, mMessages->GetMessage(0x10000f3, 9), 0x34, 0, 3, 1, 0);
            mMenuManager.PrintLabelText(0, 0xb, mMessages->GetMessage(0x10000f3, 0xa), 0, 0, 1, 0, 0);
            mMenuManager.ClearLabel(0, 5, 0);
            mMenuManager.SetButtonVisible(0, 0, TRUE);
            mMenuManager.SetButtonVisible(0, 1, FALSE);
            mMenuManager.SetButtonVisible(0, 7, FALSE);
            mMenuManager.SetButtonVisible(0, 8, FALSE);
            mMenuManager.SetButtonVisible(0, 9, FALSE);
            mMenuManager.SetButtonVisible(0, 6, FALSE);
            break;
        case MEMBER_SELECT_VIEW_RETRY_WAIT:
            GX_SetVisiblePlane(0x14);
            mMenuManager.SetScrollListEnabled(FALSE);
            mMenuManager.PrintLabelText(0, 4, mMessages->GetMessage(0x10000f3, 0xc), 0x34, 0, 3, 1, 0);
            mMenuManager.PrintLabelText(0, 0xb, mMessages->GetMessage(0x10000f3, 0xd), 0, 0, 1, 0, 0);
            mMenuManager.ClearLabel(0, 5, 0);
            mMenuManager.SetButtonVisible(0, 0, FALSE);
            mMenuManager.SetButtonVisible(0, 1, FALSE);
            mMenuManager.SetButtonVisible(0, 7, FALSE);
            mMenuManager.SetButtonVisible(0, 8, FALSE);
            mMenuManager.SetButtonVisible(0, 9, FALSE);
            mMenuManager.SetButtonVisible(0, 6, FALSE);
            break;
    }
}

static inline s32 RefreshHostList_inline(s32 a0) {
    return a0 <= 0;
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
    hostCount = GetCommuHostCount(mHosts);
    if (RefreshHostList_inline(hostCount)) {
        SetView(MEMBER_SELECT_VIEW_NO_HOSTS);
        ClearQuestDetails();
    } else {
        SetView(MEMBER_SELECT_VIEW_HOST_LIST);
        if (IsCommuHostUsed(&mSelectedHost) != FALSE &&
            (hostIndex = FindCommuHostIndex(mHosts, &mSelectedHost)) != -1) {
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
