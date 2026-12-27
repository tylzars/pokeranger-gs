#include "unk_plain_types.h"
#include "types.h"
#include "code_02079d64.h"
#include "ov027/code_020db65c_types.h"
#include "code_020daf90.h"
#include "ov027/code_020dafac.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_0206149c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov027/code_020db13c.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205ea50.h"
#include "ov027/code_020df458.h"
#include "ov027/code_020db65c.h"
#include "code_020d1654.h"
#include "ov027/code_020d68c0.h"
#include "ov027/code_020d7130.h"
#include "main/code_020620e8.h"
#include "ov027/code_020de078.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02005188.h"
#include "main/code_020096fc.h"
#include "ov027/code_020d64b4.h"
#include "ov027/code_020d7df8.h"
#include "ov027/code_020de7cc.h"
#include "ov027/code_020e1048_ov027.h"
#include "ov027/code_020e1c48.h"
#include "ov027/code_020e28a4.h"
#include "ov027/code_020e30fc.h"
#include "ov027/code_020e3550_ov027.h"
#include "ov027/code_020e4ac4.h"
#include "ov027/code_020e7c50.h"
#include "main/code_02016d6c.h"
#include "gx_inlines.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "registers.h"
#include "code_0207699c.h"
#include "code_02078944.h"
#include "code_02079010.h"
#include "code_0207f3d4.h"
#include "code_0207f5cc.h"
#include "code_0207f8f4.h"
#include "ov004/code_0226c000.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_0200148c.h"
#include "ov027/code_020df994.h"
#include "ov027/code_020e03e4_deque.h"
#include "ov027/code_020e03e4.h"
#include "code_02085380.h"
#include "ov002/code_02108724.h"
#include "code_0208da10.h"
#include "code_02090508.h"
#include "code_02090620.h"
#include "code_0208e290.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200e724.h"
#include "main/code_02010000.h"
#include "main/code_02013b3c.h"
#include "main/code_0205c000.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "fx_mtx44.h"
#include "main/scene_ids.h"

CRangerNetScene::CRangerNetScene()
    : CMultiPlayMenuScene(TRUE), mBackupManager(NULL), mState(RANGER_NET_SCENE_INIT), mIsInputEnabled(FALSE),
      mPromptCursor(NULL), mBackButton(NULL), mButtons(NULL), mMessageWindow(NULL), mTitle(NULL), mPrompt(NULL),
      mPageButtons(NULL), mBanner(NULL), mWaitAnim(NULL), mConfirmButton(NULL), mInfoPanel(NULL),
      mBroadcastSearch(NULL), mIsBroadcastFound(FALSE), mMissionDownload(NULL), mWireless(NULL), mSendBinSender(NULL),
      mSendKind(RANGER_NET_RESULT_KIND_NONE), mMissionIndex(-1), mSlotIndex(-1), mDelayTimer(0), mReturnsToPages(TRUE),
      mIsIdleTimeoutOn(FALSE), mIdleFrames(0), mIdleLimit(0), mIdleAction(RANGER_NET_ACTION_NONE),
      mSkipsFirstResetCheck(TRUE), mIsEnding(FALSE) {
    MI_CpuFill8(mSlotStates, RANGER_NET_SLOT_UNKNOWN, sizeof(mSlotStates));
}

CRangerNetScene::~CRangerNetScene() {}

void CRangerNetScene::LoadResource() {
    SetPowerManageMode(POWER_MANAGE_LCD_OFF);
    CMultiPlayMenuScene::LoadResource();
}

void CRangerNetScene::ReleaseResource() {
    CMultiPlayMenuScene::ReleaseResource();
    SetPowerManageMode(POWER_MANAGE_SLEEP);
}

BOOL CRangerNetScene::HasAnySlotData() {
    if (HasAnyListedSlotData() != FALSE || HasAnyUnlistedSlotData() != FALSE) {
        return TRUE;
    }
    return FALSE;
}

BOOL CRangerNetScene::HasAnyListedSlotData() {
    if (HasSlotData(0) != FALSE || HasSlotData(1) != FALSE || HasSlotData(2) != FALSE || HasSlotData(6) != FALSE) {
        return TRUE;
    }
    return FALSE;
}

BOOL CRangerNetScene::HasAnyUnlistedSlotData() {
    if (HasSlotData(3) != FALSE || HasSlotData(4) != FALSE || HasSlotData(5) != FALSE) {
        return TRUE;
    }
    return FALSE;
}

BOOL CRangerNetScene::HasSlotData(s32 slot) {
    return mSlotStates[slot] == RANGER_NET_SLOT_HAS_DATA;
}

BOOL CRangerNetScene::IsSlotUnlocked(s32 slot) {
    s32 saveByte;

    saveByte = gSaveData.GetBlock()->mRangerNetUnlockLevel;
    if (saveByte == 2) {
        return TRUE;
    }
    if (saveByte == 1) {
        return slot == 0;
    }
    return FALSE;
}

BOOL CRangerNetScene::AreAllSlotsDone() {
    if (AreAllListedSlotsDone() != FALSE && AreAllUnlistedSlotsDone() != FALSE) {
        return TRUE;
    }
    return FALSE;
}

BOOL CRangerNetScene::AreAllListedSlotsDone() {
    if (IsSlotDone(0) != FALSE && IsSlotDone(1) != FALSE && IsSlotDone(2) != FALSE && IsSlotDone(6) != FALSE) {
        return TRUE;
    }
    return FALSE;
}

BOOL CRangerNetScene::AreAllUnlistedSlotsDone() {
    if (IsSlotDone(3) != FALSE && IsSlotDone(4) != FALSE && IsSlotDone(5) != FALSE) {
        return TRUE;
    }
    return FALSE;
}

BOOL CRangerNetScene::IsSlotDone(s32 slot) {
    if (gRangerNetMissionFlags.IsCompleted(slot) != FALSE || HasSlotData(slot) == FALSE) {
        return TRUE;
    }
    return FALSE;
}

BOOL CRangerNetScene::HasAnyResult() {
    if (HasResultOfKind(RANGER_NET_RESULT_KIND_LINK) != FALSE || HasResultOfKind(1) != FALSE ||
        HasResultOfKind(2) != FALSE || HasResultOfKind(RANGER_NET_RESULT_KIND_VARIANT) != FALSE) {
        return TRUE;
    }
    return FALSE;
}

BOOL CRangerNetScene::HasResultOfKind(s32 kind) {
    struct RangerNetMissionFlags *flags;

    flags = &gRangerNetMissionFlags;
    if (kind == RANGER_NET_RESULT_KIND_VARIANT) {
        if (flags->HasResult(3) != FALSE || flags->HasResult(4) != FALSE || flags->HasResult(5) != FALSE ||
            flags->HasResult(6) != FALSE) {
            return TRUE;
        }
        return FALSE;
    }
    return flags->HasResult(kind);
}

BOOL CRangerNetScene::HasAnyUnsentResult() {
    if (HasUnsentResult(RANGER_NET_RESULT_KIND_LINK) != FALSE || HasUnsentResult(1) != FALSE ||
        HasUnsentResult(2) != FALSE || HasUnsentResult(RANGER_NET_RESULT_KIND_VARIANT) != FALSE) {
        return TRUE;
    }
    return FALSE;
}

BOOL CRangerNetScene::HasUnsentResult(s32 kind) {
    struct RangerNetMissionFlags *flags;
    BOOL isSent;

    flags = &gRangerNetMissionFlags;
    if (kind == RANGER_NET_RESULT_KIND_VARIANT) {
        isSent = flags->IsResultSent(3) != FALSE || flags->IsResultSent(4) != FALSE ||
                 flags->IsResultSent(5) != FALSE || flags->IsResultSent(6) != FALSE;
        if (isSent == FALSE && HasResultOfKind(RANGER_NET_RESULT_KIND_VARIANT) != FALSE) {
            return TRUE;
        }
        return FALSE;
    }
    if (flags->IsResultSent(kind) == FALSE && HasResultOfKind(kind) != FALSE) {
        return TRUE;
    }
    return FALSE;
}

s32 CRangerNetScene::GetResultVariant() {
    s32 variant;
    s32 result;

    variant = -1;
    for (result = 3; result <= 6; result++) {
        if (gRangerNetMissionFlags.HasResult(result) != FALSE) {
            variant = result - 3;
            break;
        }
    }
    if (variant < 0 || variant > 3) {
        variant = 0;
    }
    return variant;
}

void CRangerNetScene::ListSlotsOnPage(s32 *slots, s32 page) {
    s32 firstIndex;
    s32 skipped;
    s32 slot;
    s32 filled;

    skipped = 0;
    filled = 0;
    slot = 0;
    firstIndex = page + (page << 1);
    while (slot < 7 && filled < 3) {
        if ((slot < 3 || slot > 5) && HasSlotData(slot) != FALSE) {
            if (skipped < firstIndex) {
                skipped++;
            } else {
                slots[filled] = slot;
                filled++;
            }
        }
        slot++;
    }
    if (filled >= 3) {
        return;
    }
    for (; filled < 3; filled++) {
        slots[filled] = -1;
    }
}

s32 CRangerNetScene::CountListedSlots() {
    s32 count;
    s32 slot;

    count = 0;
    for (slot = 0; slot < 7; slot++) {
        if ((slot < 3 || slot > 5) && HasSlotData(slot) != FALSE) {
            count++;
        }
    }
    return count;
}

void CRangerNetScene::ListResultsOnPage(s32 *kinds, s32 page) {
    s32 firstIndex;
    s32 skipped;
    s32 kind;
    s32 filled;

    skipped = 0;
    filled = 0;
    kind = 0;
    firstIndex = page + (page << 1);
    while (kind < 4 && filled < 3) {
        if (HasResultOfKind(kind) != FALSE) {
            if (skipped < firstIndex) {
                skipped++;
            } else {
                kinds[filled] = kind;
                filled++;
            }
        }
        kind++;
    }
    if (filled >= 3) {
        return;
    }
    for (; filled < 3; filled++) {
        kinds[filled] = RANGER_NET_RESULT_KIND_NONE;
    }
}

s32 CRangerNetScene::CountResultKinds() {
    s32 count;

    count = 0;
    for (s32 kind = 0; kind < 4; kind++) {
        if (HasResultOfKind(kind) != FALSE) {
            count++;
        }
    }
    return count;
}

void CRangerNetScene::RequestAction(s32 action, BOOL isNow) {
    if (isNow != 0) {
        RunAction(action);
        return;
    }
    mActions.PushBack((struct Vec2 *) &action, DequeTag());
}

void CRangerNetScene::RunAction(s32 action) {
    switch (action) {
        case RANGER_NET_ACTION_ENABLE_INPUT:
            mBackButton->SetNormalAnim();
            mIsInputEnabled = TRUE;
            return;
        case RANGER_NET_ACTION_DISABLE_INPUT:
            mBackButton->SetPressedAnim();
            mIsInputEnabled = FALSE;
            return;
        case RANGER_NET_ACTION_OPEN_TOP_MENU:
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mButtons->ShowTopMenu();
            mBackButton->Show(RANGER_NET_SHOW_BACK, RANGER_NET_ACTION_EXIT_SCENE);
            SetState(RANGER_NET_SCENE_MENU);
            return;
        case RANGER_NET_ACTION_EXIT_SCENE:
            SetUsesBlackFade(FALSE);
            StopSeq(25);
            RequestScene(-3);
            return;
        case RANGER_NET_ACTION_OPEN_DOWNLOAD_MENU:
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mButtons->LeaveTopMenuForDownload();
            mBackButton->Show(RANGER_NET_SHOW_BACK, RANGER_NET_ACTION_BACK_FROM_DOWNLOAD);
            return;
        case RANGER_NET_ACTION_OPEN_SLOT_MENU:
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mButtons->LeaveTopMenuForSlots();
            mButtons->ShowSlotMenu();
            mBackButton->Show(RANGER_NET_SHOW_BACK, RANGER_NET_ACTION_BACK_FROM_SLOTS);
            return;
        case RANGER_NET_ACTION_OPEN_RESULT_MENU: {
            s32 entries[3];

            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mPageButtons->ResetPage();
            ListResultsOnPage(entries, mPageButtons->GetPage());
            mButtons->LeaveTopMenuForResults();
            mButtons->ShowResultPage(entries, TRUE);
            mBackButton->Show(RANGER_NET_SHOW_BACK, RANGER_NET_ACTION_BACK_FROM_RESULTS);
            return;
        }
        case RANGER_NET_ACTION_OPEN_MAIN_LOOP:
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mButtons->LeaveTopMenuForMainLoop();
            return;
        case RANGER_NET_ACTION_BACK_FROM_DOWNLOAD:
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mButtons->ReturnToTopMenuFromDownload();
            mBackButton->Show(RANGER_NET_SHOW_BACK, RANGER_NET_ACTION_EXIT_SCENE);
            return;
        case RANGER_NET_ACTION_BACK_FROM_SLOTS:
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mButtons->ReturnToTopMenuFromSlots();
            mBackButton->Show(RANGER_NET_SHOW_BACK, RANGER_NET_ACTION_EXIT_SCENE);
            return;
        case RANGER_NET_ACTION_BACK_FROM_RESULTS:
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mButtons->ReturnToTopMenuFromResults();
            mBackButton->Show(RANGER_NET_SHOW_BACK, RANGER_NET_ACTION_EXIT_SCENE);
            mPageButtons->Hide();
            SetState(RANGER_NET_SCENE_MENU);
            return;
        case RANGER_NET_ACTION_SHOW_NO_SLOT_DATA:
            mBackButton->Hide();
            mMessageWindow->RequestMessage(61);
            SetState(RANGER_NET_SCENE_STOPPED);
            return;
        case RANGER_NET_ACTION_ERASE_BAD_SLOTS:
            mBackButton->Hide();
            mMessageWindow->RequestMessage(62);
            mTitle->Show(0);
            mDelayTimer = 180;
            mSlotIndex = 0;
            SetState(RANGER_NET_SCENE_ERASE_BAD_SLOTS);
            return;
        case RANGER_NET_ACTION_SHOW_BAD_ERASED:
            RequestAction(RANGER_NET_ACTION_ENABLE_INPUT, FALSE);
            mMessageWindow->RequestMessage(63);
            mTitle->Show(1);
            SetState(RANGER_NET_SCENE_WAIT_RESET);
            return;
        case RANGER_NET_ACTION_PICK_INET_DOWNLOAD:
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mButtons->LeaveDownloadMenuForMissions();
            return;
        case RANGER_NET_ACTION_START_INET_DOWNLOAD:
            StartSeqArcWrapper(SE_EVE_SEARCH_01);
            mMessageWindow->RequestMessage(1);
            StartWvr();
            mMissionDownload->Start();
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_WCM);
            mBackButton->Show(RANGER_NET_SHOW_CANCEL, RANGER_NET_ACTION_ASK_CANCEL_CONNECT);
            SetState(RANGER_NET_SCENE_DOWNLOAD);
            RequestAction(RANGER_NET_ACTION_ENABLE_INPUT, FALSE);
            return;
        case RANGER_NET_ACTION_SHOW_INET_TIMED_OUT:
            StopSeqArcWrapper(SE_EVE_SEARCH_01);
            RequestAction(RANGER_NET_ACTION_ENABLE_INPUT, FALSE);
            mBackButton->Hide();
            mBanner->StopScroll();
            mMessageWindow->RequestMessage(8);
            mTitle->Show(1);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            SetState(RANGER_NET_SCENE_WAIT_RESET);
            return;
        case RANGER_NET_ACTION_ASK_CANCEL_CONNECT:
            if (mIsEnding != FALSE) {
                return;
            }
            StopSeqArcWrapper(SE_EVE_SEARCH_01);
            mTitle->Hide();
            mBackButton->Hide();
            mPrompt->Show(RANGER_NET_ACTION_CANCEL_CONNECT_YES, RANGER_NET_ACTION_CANCEL_CONNECT_NO);
            mMessageWindow->RequestMessage(2);
            SetState(RANGER_NET_SCENE_PROMPT);
            return;
        case RANGER_NET_ACTION_CANCEL_CONNECT_YES:
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            RequestAction(RANGER_NET_ACTION_CANCEL_CONNECT, FALSE);
            mMessageWindow->Hide();
            SetState(RANGER_NET_SCENE_DOWNLOAD);
            return;
        case RANGER_NET_ACTION_CANCEL_CONNECT_NO:
            StartSeqArcWrapper(SE_EVE_SEARCH_01);
            RequestAction(RANGER_NET_ACTION_ENABLE_INPUT, FALSE);
            mMessageWindow->RequestMessage(1);
            mBackButton->Show(RANGER_NET_SHOW_CANCEL, RANGER_NET_ACTION_ASK_CANCEL_CONNECT);
            SetState(RANGER_NET_SCENE_DOWNLOAD);
            return;
        case RANGER_NET_ACTION_CANCEL_CONNECT:
            StopSeqArcWrapper(SE_EVE_SEARCH_01);
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mMissionDownload->RequestCancel();
            return;
        case RANGER_NET_ACTION_LEAVE_MISSIONS:
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mButtons->HideMissionPage(RANGER_NET_ACTION_ASK_QUIT_MISSIONS, TRUE);
            SetState(RANGER_NET_SCENE_MENU);
            return;
        case RANGER_NET_ACTION_ASK_QUIT_MISSIONS:
            RequestAction(RANGER_NET_ACTION_ENABLE_INPUT, FALSE);
            mTitle->Hide();
            mPageButtons->Hide();
            mBackButton->Hide();
            mPrompt->Show(RANGER_NET_ACTION_QUIT_MISSIONS_YES, RANGER_NET_ACTION_QUIT_MISSIONS_NO);
            mMessageWindow->RequestMessage(2);
            SetState(RANGER_NET_SCENE_DOWNLOAD_PROMPT);
            return;
        case RANGER_NET_ACTION_QUIT_MISSIONS_YES:
            RequestAction(RANGER_NET_ACTION_QUIT_MISSIONS, FALSE);
            return;
        case RANGER_NET_ACTION_QUIT_MISSIONS_NO: {
            s32 entries[3];

            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mMessageWindow->Hide();
            mMissionDownload->ListMissionsOnPage(entries, mPageButtons->GetPage());
            mButtons->ShowMissionPage(entries, TRUE, RANGER_NET_ACTION_MISSION_PAGE_SHOWN);
            SetState(RANGER_NET_SCENE_MENU);
            return;
        }
        case RANGER_NET_ACTION_QUIT_MISSIONS:
            StopSeqArcWrapper(SE_EVE_SEARCH_01);
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            RequestAction(RANGER_NET_ACTION_SHOW_QUIT_WAIT, FALSE);
            mMissionDownload->RequestCancel();
            mMissionDownload->Resume();
            mPageButtons->Hide();
            StopIdleTimeout();
            SetState(RANGER_NET_SCENE_MENU);
            return;
        case RANGER_NET_ACTION_ASK_STOP_DOWNLOAD:
            mTitle->Hide();
            mPrompt->Show(RANGER_NET_ACTION_STOP_DOWNLOAD_YES, RANGER_NET_ACTION_STOP_DOWNLOAD_NO);
            mBackButton->Hide();
            mMessageWindow->RequestMessage(2);
            StartIdleTimeout(7200, RANGER_NET_ACTION_STOP_PROMPT_TIMEOUT);
            mMissionDownload->Pause();
            SetState(RANGER_NET_SCENE_DOWNLOAD_PROMPT);
            return;
        case RANGER_NET_ACTION_STOP_DOWNLOAD_YES:
            RequestAction(RANGER_NET_ACTION_STOP_DOWNLOAD, FALSE);
            mMissionDownload->Resume();
            StopIdleTimeout();
            return;
        case RANGER_NET_ACTION_STOP_DOWNLOAD_NO:
            RequestAction(RANGER_NET_ACTION_ENABLE_INPUT, FALSE);
            mBackButton->Show(RANGER_NET_SHOW_CANCEL, RANGER_NET_ACTION_ASK_STOP_DOWNLOAD);
            mMessageWindow->RequestMessage(3);
            mTitle->Show(0);
            mMissionDownload->Resume();
            StopIdleTimeout();
            SetState(RANGER_NET_SCENE_DOWNLOAD);
            return;
        case RANGER_NET_ACTION_STOP_DOWNLOAD:
            StopSeqArcWrapper(SE_EVE_DOWNLOAD);
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mMissionDownload->RequestCancel();
            mTitle->Hide();
            mBanner->StopScroll();
            mButtons->SetDownloadMenuContent(RANGER_NET_ACTION_SHOW_STOP_WAIT);
            SetState(RANGER_NET_SCENE_MENU);
            return;
        case RANGER_NET_ACTION_SHOW_STOP_WAIT:
            mMessageWindow->RequestMessage(5);
            SetState(RANGER_NET_SCENE_DOWNLOAD);
            return;
        case RANGER_NET_ACTION_SHOW_QUIT_WAIT:
            mMessageWindow->RequestMessage(5);
            SetState(RANGER_NET_SCENE_DOWNLOAD);
            return;
        case RANGER_NET_ACTION_SHOW_INET_CANCELLED:
            TerminateWvr();
            mMissionDownload->Init();
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mBackButton->Hide();
            mMessageWindow->RequestMessage(0);
            mTitle->Show(1);
            SetState(RANGER_NET_SCENE_WAIT_RESET);
            return;
        case RANGER_NET_ACTION_OPEN_MISSION_LIST: {
            s32 entries[3];

            StopSeqArcWrapper(SE_EVE_SEARCH_01);
            StartSeqArcWrapper(SE_EVE_FIND_01);
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mMessageWindow->Hide();
            mPageButtons->ResetPage();
            mMissionDownload->ListMissionsOnPage(entries, mPageButtons->GetPage());
            mButtons->ShowMissionPage(entries, TRUE, RANGER_NET_ACTION_MISSION_PAGE_SHOWN);
            SetState(RANGER_NET_SCENE_MENU);
            return;
        }
        case RANGER_NET_ACTION_MISSION_PAGE_SHOWN: {
            s32 missionCount;
            s32 page;

            mBackButton->Show(RANGER_NET_SHOW_CANCEL, RANGER_NET_ACTION_LEAVE_MISSIONS);
            missionCount = mMissionDownload->CountMissions();
            page = mPageButtons->GetPage();
            mPageButtons->Show(page > 0, page < (missionCount - 1) / 3, RANGER_NET_ACTION_TURN_MISSION_PAGE);
            StartIdleTimeout(7200, RANGER_NET_ACTION_MISSION_LIST_TIMEOUT);
            SetState(RANGER_NET_SCENE_DOWNLOAD_PAGES);
            RequestAction(RANGER_NET_ACTION_ENABLE_INPUT, FALSE);
            return;
        }
        case RANGER_NET_ACTION_TURN_MISSION_PAGE: {
            s32 entries[3];

            mButtons->HideMissionPage(RANGER_NET_ACTION_NONE, FALSE);
            mMissionDownload->ListMissionsOnPage(entries, mPageButtons->GetPage());
            mButtons->ShowMissionPage(entries, FALSE, RANGER_NET_ACTION_MISSION_PAGE_SHOWN);
            mPageButtons->Hide();
            SetState(RANGER_NET_SCENE_MENU);
            return;
        }
        case RANGER_NET_ACTION_PICK_MISSION:
        case RANGER_NET_ACTION_PICK_MISSION + 1:
        case RANGER_NET_ACTION_PICK_MISSION + 2:
        case RANGER_NET_ACTION_PICK_MISSION + 3:
        case RANGER_NET_ACTION_PICK_MISSION + 4:
        case RANGER_NET_ACTION_PICK_MISSION + 5:
        case RANGER_NET_ACTION_PICK_MISSION + 6:
        case RANGER_NET_ACTION_PICK_MISSION + 7:
        case RANGER_NET_ACTION_PICK_MISSION + 8:
        case RANGER_NET_ACTION_PICK_MISSION + 9:
        case RANGER_NET_ACTION_PICK_MISSION + 10:
        case RANGER_NET_ACTION_PICK_MISSION + 11:
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mBackButton->Show(RANGER_NET_SHOW_CANCEL, RANGER_NET_ACTION_ASK_STOP_DOWNLOAD);
            mPageButtons->Hide();
            mMissionDownload->SelectMission(action - RANGER_NET_ACTION_PICK_MISSION);
            mMissionDownload->Resume();
            mButtons->PickMission(action);
            StopIdleTimeout();
            SetState(RANGER_NET_SCENE_MENU);
            return;
        case RANGER_NET_ACTION_MISSION_LIST_TIMEOUT:
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mMissionDownload->SetInputTimedOut();
            mMissionDownload->Resume();
            mPrompt->Hide();
            mPageButtons->Hide();
            mBackButton->Hide();
            mButtons->HideMissionPage(RANGER_NET_ACTION_SHOW_TIMEOUT, TRUE);
            SetState(RANGER_NET_SCENE_MENU);
            return;
        case RANGER_NET_ACTION_SHOW_TIMEOUT:
            mMessageWindow->RequestMessage(21);
            SetState(RANGER_NET_SCENE_DOWNLOAD);
            return;
        case RANGER_NET_ACTION_SHOW_TIMEOUT_CLOSED:
            mMessageWindow->RequestMessage(6);
            return;
        case RANGER_NET_ACTION_SHOW_STALLED:
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            StopSeqArcWrapper(SE_EVE_DOWNLOAD);
            mBackButton->Hide();
            mBanner->StopScroll();
            mTitle->Hide();
            mMessageWindow->RequestMessage(37);
            return;
        case RANGER_NET_ACTION_STOP_PROMPT_TIMEOUT:
            StopSeqArcWrapper(SE_EVE_DOWNLOAD);
            mMissionDownload->SetInputTimedOut();
            mMissionDownload->Resume();
            mPrompt->Hide();
            mBanner->StopScroll();
            mTitle->Hide();
            mMessageWindow->RequestMessage(21);
            SetState(RANGER_NET_SCENE_DOWNLOAD);
            return;
        case RANGER_NET_ACTION_MISSION_PICKED:
            RequestAction(RANGER_NET_ACTION_ENABLE_INPUT, FALSE);
            SetState(RANGER_NET_SCENE_DOWNLOAD);
            return;
        case RANGER_NET_ACTION_SHOW_RECEIVING:
            StartSeqArcWrapper(SE_EVE_DOWNLOAD);
            mBanner->StartScroll();
            mTitle->Show(0);
            mMessageWindow->RequestMessage(3);
            return;
        case RANGER_NET_ACTION_SHOW_SAVING:
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mMessageWindow->RequestMessage(4);
            return;
        case RANGER_NET_ACTION_SHOW_RECEIVED:
            mBackButton->Hide();
            mMessageWindow->RequestMessage(5);
            return;
        case RANGER_NET_ACTION_SHOW_DISCONNECTED:
            mMessageWindow->RequestMessage(7);
            return;
        case RANGER_NET_ACTION_MISSION_SAVED:
        case RANGER_NET_ACTION_MISSION_SAVED + 1:
        case RANGER_NET_ACTION_MISSION_SAVED + 2:
        case RANGER_NET_ACTION_MISSION_SAVED + 3:
        case RANGER_NET_ACTION_MISSION_SAVED + 4:
        case RANGER_NET_ACTION_MISSION_SAVED + 5:
        case RANGER_NET_ACTION_MISSION_SAVED + 6:
        case RANGER_NET_ACTION_MISSION_SAVED + 7:
        case RANGER_NET_ACTION_MISSION_SAVED + 8:
        case RANGER_NET_ACTION_MISSION_SAVED + 9:
        case RANGER_NET_ACTION_MISSION_SAVED + 10:
        case RANGER_NET_ACTION_MISSION_SAVED + 11:
            mBanner->RequestStop();
            mMissionIndex = action - RANGER_NET_ACTION_MISSION_SAVED;
            SetState(RANGER_NET_SCENE_WAIT_SAVED_ANIM);
            return;
        case RANGER_NET_ACTION_SHOW_MISSION_SAVED:
            StopSeqArcWrapper(SE_EVE_DOWNLOAD);
            mBanner->StopScroll();
            mMessageWindow->RequestMessage(mMissionIndex + 9);
            mTitle->Show(1);
            SetState(RANGER_NET_SCENE_WAIT_RESET);
            return;
        case RANGER_NET_ACTION_SHOW_INET_ERROR:
            mIsEnding = TRUE;
            StopSeqArcWrapper(SE_EVE_SEARCH_01);
            StopSeqArcWrapper(SE_EVE_DOWNLOAD);
            StartSeqArcWrapper(SE_EVE_ERROR_01);
            StopIdleTimeout();
            RequestAction(RANGER_NET_ACTION_ENABLE_INPUT, FALSE);
            mButtons->Hide();
            mPrompt->Hide();
            mPageButtons->Hide();
            mBackButton->Hide();
            mBanner->StopScroll();
            mTitle->Show(1);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            if (mMissionDownload->GetInetResult() == RANGER_NET_INET_RESULT_SETTINGS_LOST) {
                mMessageWindow->RequestMessage(36);
            } else {
                mMessageWindow->RequestErrorMessage(mMissionDownload->GetErrorCode(),
                                                    mMissionDownload->IsReverseLookup());
            }
            SetState(RANGER_NET_SCENE_WAIT_RESET);
            return;
        case RANGER_NET_ACTION_SHOW_NO_FILES:
            StopSeqArcWrapper(SE_EVE_SEARCH_01);
            StopSeqArcWrapper(SE_EVE_DOWNLOAD);
            StartSeqArcWrapper(SE_EVE_ERROR_01);
            RequestAction(RANGER_NET_ACTION_ENABLE_INPUT, FALSE);
            mBackButton->Hide();
            mBanner->StopScroll();
            mTitle->Show(1);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mMessageWindow->RequestMessage(22);
            SetState(RANGER_NET_SCENE_WAIT_RESET);
            return;
        case RANGER_NET_ACTION_SHOW_SAVE_FAILED:
            StopSeqArcWrapper(SE_EVE_SEARCH_01);
            StopSeqArcWrapper(SE_EVE_DOWNLOAD);
            StartSeqArcWrapper(SE_EVE_ERROR_01);
            mBackButton->Hide();
            mBanner->StopScroll();
            mTitle->Hide();
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mMessageWindow->RequestMessage(35);
            SetState(RANGER_NET_SCENE_STOPPED);
            return;
        case RANGER_NET_ACTION_PICK_BEACON_DOWNLOAD:
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mButtons->LeaveDownloadMenuForBroadcast();
            return;
        case RANGER_NET_ACTION_START_BEACON_DOWNLOAD:
            StartSeqArcWrapper(SE_EVE_SEARCH_01);
            mMessageWindow->RequestMessage(38);
            StartWvr();
            mWireless->SetState(WIRELESS_STATE_SCAN);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_BEACON);
            mBackButton->Show(RANGER_NET_SHOW_CANCEL, RANGER_NET_ACTION_CANCEL_BEACON_SCAN);
            SetState(RANGER_NET_SCENE_BEACON);
            RequestAction(RANGER_NET_ACTION_ENABLE_INPUT, FALSE);
            return;
        case RANGER_NET_ACTION_CANCEL_BEACON_SCAN:
            StopSeqArcWrapper(SE_EVE_SEARCH_01);
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mWireless->RequestCancel(RANGER_NET_ACTION_SHOW_BEACON_CANCELLED);
            return;
        case RANGER_NET_ACTION_CANCEL_BEACON_CHOICE:
            StopSeqArcWrapper(SE_EVE_SEARCH_01);
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mWireless->RequestCancel(RANGER_NET_ACTION_SHOW_BEACON_CANCELLED);
            mButtons->HideBroadcastMission(RANGER_NET_ACTION_WAIT_CHOICE_CANCEL);
            SetState(RANGER_NET_SCENE_MENU);
            return;
        case RANGER_NET_ACTION_WAIT_CHOICE_CANCEL:
            SetState(RANGER_NET_SCENE_BEACON);
            return;
        case RANGER_NET_ACTION_CANCEL_BEACON_RECEIVE:
            StopSeqArcWrapper(SE_EVE_DOWNLOAD);
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mWireless->RequestCancel(RANGER_NET_ACTION_SHOW_BEACON_CANCELLED);
            mTitle->Hide();
            mBanner->StopScroll();
            mButtons->SetDownloadMenuContentUnmarked(RANGER_NET_ACTION_WAIT_RECEIVE_CANCEL);
            SetState(RANGER_NET_SCENE_MENU);
            return;
        case RANGER_NET_ACTION_WAIT_RECEIVE_CANCEL:
            SetState(RANGER_NET_SCENE_BEACON);
            return;
        case RANGER_NET_ACTION_SHOW_BEACON_CANCELLED:
            TerminateWvr();
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mBackButton->Hide();
            mMessageWindow->RequestMessage(0);
            mTitle->Show(1);
            SetState(RANGER_NET_SCENE_WAIT_RESET);
            return;
        case RANGER_NET_ACTION_SHOW_BEACON_MISSION:
            StopSeqArcWrapper(SE_EVE_SEARCH_01);
            StartSeqArcWrapper(SE_EVE_FIND_01);
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mMessageWindow->Hide();
            mButtons->ShowBroadcastMission(mWireless->GetMissionIndex(), RANGER_NET_ACTION_BEACON_MISSION_SHOWN);
            SetState(RANGER_NET_SCENE_MENU);
            return;
        case RANGER_NET_ACTION_BEACON_MISSION_SHOWN:
            mBackButton->Show(RANGER_NET_SHOW_CANCEL, RANGER_NET_ACTION_CANCEL_BEACON_CHOICE);
            SetState(RANGER_NET_SCENE_BEACON_CHOICE);
            RequestAction(RANGER_NET_ACTION_ENABLE_INPUT, FALSE);
            return;
        case RANGER_NET_ACTION_PICK_BEACON_MISSION:
        case RANGER_NET_ACTION_PICK_BEACON_MISSION + 1:
        case RANGER_NET_ACTION_PICK_BEACON_MISSION + 2:
        case RANGER_NET_ACTION_PICK_BEACON_MISSION + 3:
        case RANGER_NET_ACTION_PICK_BEACON_MISSION + 4:
        case RANGER_NET_ACTION_PICK_BEACON_MISSION + 5:
        case RANGER_NET_ACTION_PICK_BEACON_MISSION + 6:
        case RANGER_NET_ACTION_PICK_BEACON_MISSION + 7:
        case RANGER_NET_ACTION_PICK_BEACON_MISSION + 8:
        case RANGER_NET_ACTION_PICK_BEACON_MISSION + 9:
        case RANGER_NET_ACTION_PICK_BEACON_MISSION + 10:
        case RANGER_NET_ACTION_PICK_BEACON_MISSION + 11:
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mBackButton->Show(RANGER_NET_SHOW_CANCEL, RANGER_NET_ACTION_CANCEL_BEACON_RECEIVE);
            mButtons->PickBroadcastMission();
            SetState(RANGER_NET_SCENE_MENU);
            return;
        case RANGER_NET_ACTION_BEACON_MISSION_PICKED:
            RequestAction(RANGER_NET_ACTION_ENABLE_INPUT, FALSE);
            SetState(RANGER_NET_SCENE_BEACON);
            return;
        case RANGER_NET_ACTION_SHOW_BEACON_RECEIVING:
            StartSeqArcWrapper(SE_EVE_DOWNLOAD);
            mBanner->StartScroll();
            mTitle->Show(0);
            mMessageWindow->RequestMessage(39);
            return;
        case RANGER_NET_ACTION_SHOW_BEACON_SAVING:
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mBackButton->Hide();
            mMessageWindow->RequestMessage(40);
            return;
        case RANGER_NET_ACTION_BEACON_SAVED:
        case RANGER_NET_ACTION_BEACON_SAVED + 1:
        case RANGER_NET_ACTION_BEACON_SAVED + 2:
        case RANGER_NET_ACTION_BEACON_SAVED + 3:
        case RANGER_NET_ACTION_BEACON_SAVED + 4:
        case RANGER_NET_ACTION_BEACON_SAVED + 5:
        case RANGER_NET_ACTION_BEACON_SAVED + 6:
        case RANGER_NET_ACTION_BEACON_SAVED + 7:
        case RANGER_NET_ACTION_BEACON_SAVED + 8:
        case RANGER_NET_ACTION_BEACON_SAVED + 9:
        case RANGER_NET_ACTION_BEACON_SAVED + 10:
        case RANGER_NET_ACTION_BEACON_SAVED + 11:
            mBanner->RequestStop();
            mMissionIndex = action - RANGER_NET_ACTION_BEACON_SAVED;
            SetState(RANGER_NET_SCENE_WAIT_BEACON_ANIM);
            return;
        case RANGER_NET_ACTION_SHOW_BEACON_SAVED:
            StopSeqArcWrapper(SE_EVE_DOWNLOAD);
            mBanner->StopScroll();
            mMessageWindow->RequestMessage(mMissionIndex + 41);
            mTitle->Show(1);
            SetState(RANGER_NET_SCENE_WAIT_RESET);
            return;
        case RANGER_NET_ACTION_SHOW_SCAN_FAILED:
        case RANGER_NET_ACTION_SHOW_RECEIVE_FAILED:
            StopSeqArcWrapper(SE_EVE_DOWNLOAD);
            StartSeqArcWrapper(SE_EVE_ERROR_01);
            RequestAction(RANGER_NET_ACTION_ENABLE_INPUT, FALSE);
            mBackButton->Hide();
            mBanner->StopScroll();
            mTitle->Show(1);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            if (action == RANGER_NET_ACTION_SHOW_RECEIVE_FAILED) {
                mMessageWindow->RequestMessage(54);
            } else {
                mMessageWindow->RequestMessage(53);
            }
            SetState(RANGER_NET_SCENE_WAIT_RESET);
            return;
        case RANGER_NET_ACTION_SHOW_BEACON_SAVE_ERROR:
            StopSeqArcWrapper(SE_EVE_DOWNLOAD);
            StartSeqArcWrapper(SE_EVE_ERROR_01);
            mBackButton->Hide();
            mBanner->StopScroll();
            mTitle->Hide();
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mMessageWindow->RequestMessage(55);
            SetState(RANGER_NET_SCENE_STOPPED);
            return;
        case RANGER_NET_ACTION_SHOW_LINK_RECOVERED:
            mMessageWindow->RequestMessage(39);
            return;
        case RANGER_NET_ACTION_SHOW_WEAK_LINK:
            mMessageWindow->RequestMessage(56);
            return;
        case RANGER_NET_ACTION_OPEN_LISTED_SLOTS: {
            s32 entries[3];

            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mPageButtons->ResetPage();
            ListSlotsOnPage(entries, mPageButtons->GetPage());
            mButtons->LeaveSlotMenuForListedSlots();
            mButtons->ShowListedSlotPage(entries, TRUE);
            mBackButton->Show(RANGER_NET_SHOW_BACK, RANGER_NET_ACTION_LEAVE_LISTED_SLOTS);
            return;
        }
        case RANGER_NET_ACTION_LEAVE_LISTED_SLOTS:
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mPageButtons->Hide();
            mButtons->ReturnToSlotMenuFromListed();
            mBackButton->Show(RANGER_NET_SHOW_BACK, RANGER_NET_ACTION_BACK_FROM_SLOTS);
            SetState(RANGER_NET_SCENE_MENU);
            return;
        case RANGER_NET_ACTION_SLOT_PAGE_SHOWN: {
            s32 slotCount = CountListedSlots();
            s32 slotPage = mPageButtons->GetPage();

            mPageButtons->Show(slotPage > 0, slotPage < (slotCount - 1) / 3, RANGER_NET_ACTION_TURN_SLOT_PAGE);
            SetState(RANGER_NET_SCENE_PAGE_BUTTONS);
            RequestAction(RANGER_NET_ACTION_ENABLE_INPUT, FALSE);
            return;
        }
        case RANGER_NET_ACTION_TURN_SLOT_PAGE: {
            s32 entries[3];

            mButtons->HideListedSlotPage(RANGER_NET_ACTION_NONE, FALSE);
            ListSlotsOnPage(entries, mPageButtons->GetPage());
            mButtons->ShowListedSlotPage(entries, FALSE);
            mPageButtons->Hide();
            SetState(RANGER_NET_SCENE_MENU);
            return;
        }
        case RANGER_NET_ACTION_OPEN_UNLISTED_SLOTS:
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mButtons->ShowUnlistedSlotPage();
            mBackButton->Show(RANGER_NET_SHOW_BACK, RANGER_NET_ACTION_LEAVE_UNLISTED_SLOTS);
            return;
        case RANGER_NET_ACTION_LEAVE_UNLISTED_SLOTS:
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mButtons->ReturnToSlotMenuFromUnlisted();
            mBackButton->Show(RANGER_NET_SHOW_BACK, RANGER_NET_ACTION_BACK_FROM_SLOTS);
            return;
        case RANGER_NET_ACTION_PICK_SLOT:
        case RANGER_NET_ACTION_PICK_SLOT + 1:
        case RANGER_NET_ACTION_PICK_SLOT + 2:
        case RANGER_NET_ACTION_PICK_SLOT + 3:
        case RANGER_NET_ACTION_PICK_SLOT + 4:
        case RANGER_NET_ACTION_PICK_SLOT + 5:
        case RANGER_NET_ACTION_PICK_SLOT + 6: {
            RangerNetButton *button;
            s32 messageIndex;

            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mPageButtons->Hide();
            if (IsSlotUnlocked(action - 123) && action != RANGER_NET_ACTION_PICK_SLOT + 6) {
                if (action >= RANGER_NET_ACTION_PICK_SLOT + 3) {
                    mButtons->PickUnlistedSlot(action);
                } else {
                    mButtons->HideListedSlotPage(action, TRUE);
                }
                SetState(RANGER_NET_SCENE_MENU);
                return;
            }
            button = mButtons->GetBottomRowButton();
            if (button != NULL) {
                button->SetLabel(0);
            }
            messageIndex = 59;
            if (action == RANGER_NET_ACTION_PICK_SLOT) {
                messageIndex = 58;
            } else if (action == RANGER_NET_ACTION_PICK_SLOT + 6) {
                messageIndex = 60;
            }
            mMessageWindow->RequestMessage(messageIndex);
            mButtons->SelectByAction(action);
            mReturnsToPages = action < RANGER_NET_ACTION_PICK_SLOT + 3 || action > RANGER_NET_ACTION_PICK_SLOT + 5;
            SetState(RANGER_NET_SCENE_LOCKED_NOTE);
            return;
        }
        case RANGER_NET_ACTION_ASK_SLOT:
        case RANGER_NET_ACTION_ASK_SLOT + 1:
        case RANGER_NET_ACTION_ASK_SLOT + 2:
        case RANGER_NET_ACTION_ASK_SLOT + 3:
        case RANGER_NET_ACTION_ASK_SLOT + 4:
        case RANGER_NET_ACTION_ASK_SLOT + 5: {
            s32 slot;

            mMessageWindow->RequestMessage(57);
            slot = action - RANGER_NET_ACTION_ASK_SLOT;
            mPrompt->Show(slot + RANGER_NET_ACTION_LOAD_SLOT, slot + RANGER_NET_ACTION_CLOSE_SLOT_ASK);
            mBackButton->Show(RANGER_NET_SHOW_BACK, slot + RANGER_NET_ACTION_CLOSE_SLOT_ASK);
            mInfoPanel->ShowSlotInfo(slot);
            SetState(RANGER_NET_SCENE_PROMPT);
            return;
        }
        case RANGER_NET_ACTION_LOAD_SLOT:
        case RANGER_NET_ACTION_LOAD_SLOT + 1:
        case RANGER_NET_ACTION_LOAD_SLOT + 2:
        case RANGER_NET_ACTION_LOAD_SLOT + 3:
        case RANGER_NET_ACTION_LOAD_SLOT + 4:
        case RANGER_NET_ACTION_LOAD_SLOT + 5:
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mBackButton->Hide();
            mPrompt->Hide();
            mSlotIndex = action - RANGER_NET_ACTION_LOAD_SLOT;
            gBackupSlotBuffer.ResetState();
            SetState(RANGER_NET_SCENE_LOAD_SLOT);
            return;
        case RANGER_NET_ACTION_START_SLOT:
        case RANGER_NET_ACTION_START_SLOT + 1:
        case RANGER_NET_ACTION_START_SLOT + 2:
        case RANGER_NET_ACTION_START_SLOT + 3:
        case RANGER_NET_ACTION_START_SLOT + 4:
        case RANGER_NET_ACTION_START_SLOT + 5:
            gSaveData.GetBlock()->mChapter = action - 97;
            RequestScene(SCENE_ID_DOWNLOAD_MISSION_START);
            return;
        case RANGER_NET_ACTION_CLOSE_SLOT_ASK:
        case RANGER_NET_ACTION_CLOSE_SLOT_ASK + 1:
        case RANGER_NET_ACTION_CLOSE_SLOT_ASK + 2:
        case RANGER_NET_ACTION_CLOSE_SLOT_ASK + 3:
        case RANGER_NET_ACTION_CLOSE_SLOT_ASK + 4:
        case RANGER_NET_ACTION_CLOSE_SLOT_ASK + 5:
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            if (action >= RANGER_NET_ACTION_CLOSE_SLOT_ASK + 3) {
                mButtons->ReturnToUnlistedSlotPage(action);
                mBackButton->Show(RANGER_NET_SHOW_BACK, RANGER_NET_ACTION_LEAVE_UNLISTED_SLOTS);
            } else {
                s32 entries[3];

                ListSlotsOnPage(entries, mPageButtons->GetPage());
                mButtons->ReturnToListedSlotPage(action, entries);
                mBackButton->Show(RANGER_NET_SHOW_BACK, RANGER_NET_ACTION_LEAVE_LISTED_SLOTS);
            }
            mMessageWindow->Hide();
            mPrompt->Hide();
            mInfoPanel->Hide();
            SetState(RANGER_NET_SCENE_MENU);
            return;
        case RANGER_NET_ACTION_ERASE_SLOT:
        case RANGER_NET_ACTION_ERASE_SLOT + 1:
        case RANGER_NET_ACTION_ERASE_SLOT + 2:
        case RANGER_NET_ACTION_ERASE_SLOT + 3:
        case RANGER_NET_ACTION_ERASE_SLOT + 4:
        case RANGER_NET_ACTION_ERASE_SLOT + 5:
            mSlotIndex = action - RANGER_NET_ACTION_ERASE_SLOT;
            mDelayTimer = 180;
            gBackupSlotBuffer.ResetState();
            SetState(RANGER_NET_SCENE_ERASE_SLOT);
            return;
        case RANGER_NET_ACTION_SHOW_SLOT_ERASED:
            mInfoPanel->Hide();
            mMessageWindow->RequestMessage(63);
            mTitle->Show(1);
            SetState(RANGER_NET_SCENE_WAIT_RESET);
            return;
        case RANGER_NET_ACTION_RESULT_PAGE_SHOWN: {
            s32 kindCount = CountResultKinds();
            s32 kindPage = mPageButtons->GetPage();

            mPageButtons->Show(kindPage > 0, kindPage < (kindCount - 1) / 3, RANGER_NET_ACTION_TURN_RESULT_PAGE);
            SetState(RANGER_NET_SCENE_PAGE_BUTTONS);
            RequestAction(RANGER_NET_ACTION_ENABLE_INPUT, FALSE);
            return;
        }
        case RANGER_NET_ACTION_TURN_RESULT_PAGE: {
            s32 entries[3];

            mButtons->HideResultPage(RANGER_NET_ACTION_NONE, FALSE);
            ListResultsOnPage(entries, mPageButtons->GetPage());
            mButtons->ShowResultPage(entries, FALSE);
            mPageButtons->Hide();
            SetState(RANGER_NET_SCENE_MENU);
            return;
        }
        case RANGER_NET_ACTION_PICK_RESULT:
        case RANGER_NET_ACTION_PICK_RESULT + 1:
        case RANGER_NET_ACTION_PICK_RESULT + 2:
        case RANGER_NET_ACTION_PICK_RESULT + 3: {
            RangerNetButton *sendButton;

            mSendKind = action - RANGER_NET_ACTION_PICK_RESULT;
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            if (HasUnsentResult(mSendKind)) {
                mButtons->HideResultPage(action, TRUE);
                mPageButtons->Hide();
                SetState(RANGER_NET_SCENE_MENU);
                return;
            }
            sendButton = mButtons->GetBottomRowButton();
            if (sendButton != NULL) {
                sendButton->SetLabel(0);
            }
            mMessageWindow->RequestMessage(64);
            mButtons->SelectByAction(action);
            SetState(RANGER_NET_SCENE_SENT_NOTE);
            return;
        }
        case RANGER_NET_ACTION_SHOW_SEND_GUIDE:
        case RANGER_NET_ACTION_SHOW_SEND_GUIDE + 1:
        case RANGER_NET_ACTION_SHOW_SEND_GUIDE + 2:
        case RANGER_NET_ACTION_SHOW_SEND_GUIDE + 3: {
            s32 variant;

            mBackButton->Show(RANGER_NET_SHOW_BACK, mSendKind + RANGER_NET_ACTION_LEAVE_SEND_GUIDE);
            mMessageWindow->RequestMessage(mSendKind + 65);
            mConfirmButton->Show(0, mSendKind + RANGER_NET_ACTION_START_SEND, TRUE);
            variant = 0;
            if (mSendKind == RANGER_NET_RESULT_KIND_VARIANT) {
                variant = GetResultVariant();
            }
            mInfoPanel->ShowSendGuide(mSendKind + variant);
            SetState(RANGER_NET_SCENE_SEND_GUIDE);
            return;
        }
        case RANGER_NET_ACTION_LEAVE_SEND_GUIDE:
        case RANGER_NET_ACTION_LEAVE_SEND_GUIDE + 1:
        case RANGER_NET_ACTION_LEAVE_SEND_GUIDE + 2:
        case RANGER_NET_ACTION_LEAVE_SEND_GUIDE + 3: {
            s32 entries[3];

            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mBackButton->Show(RANGER_NET_SHOW_BACK, RANGER_NET_ACTION_BACK_FROM_RESULTS);
            mMessageWindow->Hide();
            ListResultsOnPage(entries, mPageButtons->GetPage());
            mButtons->ReturnToResultPage(action, entries);
            mConfirmButton->Hide();
            mInfoPanel->Hide();
            SetState(RANGER_NET_SCENE_MENU);
            return;
        }
        case RANGER_NET_ACTION_START_SEND:
            StartSeqArcWrapper(SE_EVE_SEARCH_01);
            RequestAction(RANGER_NET_ACTION_ENABLE_INPUT, FALSE);
            StartWvr();
            mWireless->SetState(WIRELESS_STATE_LINK_CONNECT);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_WM);
            mConfirmButton->Hide();
            mMessageWindow->RequestMessage(69);
            mBackButton->Show(RANGER_NET_SHOW_CANCEL, RANGER_NET_ACTION_CANCEL_SEARCH);
            mWaitAnim->Start();
            mInfoPanel->ShowSendingNote(RANGER_NET_RESULT_KIND_LINK);
            SetState(RANGER_NET_SCENE_LINK_SEND);
            return;
        case RANGER_NET_ACTION_START_BIN_SEND:
        case RANGER_NET_ACTION_START_BIN_SEND + 1:
        case RANGER_NET_ACTION_START_BIN_SEND + 2: {
            s32 fileIndex;

            StartSeqArcWrapper(SE_EVE_SEARCH_01);
            RequestAction(RANGER_NET_ACTION_ENABLE_INPUT, FALSE);
            StartWvr();
            fileIndex = action - RANGER_NET_ACTION_START_BIN_SEND;
            mSendBinSender->Start(fileIndex);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_WM);
            mConfirmButton->Hide();
            mMessageWindow->RequestMessage(fileIndex + 70);
            mBackButton->Show(RANGER_NET_SHOW_CANCEL, fileIndex + RANGER_NET_ACTION_CANCEL_BIN_SEARCH);
            mWaitAnim->Start();
            mInfoPanel->ShowSendingNote(mSendKind);
            SetState(RANGER_NET_SCENE_SEND_BIN);
            return;
        }
        case RANGER_NET_ACTION_CANCEL_SEARCH:
            StopSeqArcWrapper(SE_EVE_SEARCH_01);
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mWireless->RequestCancel(RANGER_NET_ACTION_SHOW_SEARCH_CANCELLED);
            return;
        case RANGER_NET_ACTION_CANCEL_BIN_SEARCH:
        case RANGER_NET_ACTION_CANCEL_BIN_SEARCH + 1:
        case RANGER_NET_ACTION_CANCEL_BIN_SEARCH + 2:
            StopSeqArcWrapper(SE_EVE_SEARCH_01);
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mSendBinSender->RequestCancel(RANGER_NET_ACTION_SHOW_SEARCH_CANCELLED);
            return;
        case RANGER_NET_ACTION_SHOW_SEARCH_CANCELLED:
            RequestAction(RANGER_NET_ACTION_ENABLE_INPUT, FALSE);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mBackButton->Hide();
            mWaitAnim->Stop();
            mInfoPanel->Hide();
            mMessageWindow->RequestMessage(73);
            mTitle->Show(1);
            SetState(RANGER_NET_SCENE_WAIT_RESET);
            return;
        case RANGER_NET_ACTION_SHOW_NO_RECEIVER:
        case RANGER_NET_ACTION_SHOW_CONNECT_FAILED:
            StopSeqArcWrapper(SE_EVE_SEARCH_01);
            StartSeqArcWrapper(SE_EVE_ERROR_01);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mBackButton->Hide();
            mWaitAnim->Stop();
            mInfoPanel->Hide();
            mMessageWindow->RequestMessage(75);
            mTitle->Show(1);
            SetState(RANGER_NET_SCENE_WAIT_RESET);
            return;
        case RANGER_NET_ACTION_PEER_FOUND:
            StopSeqArcWrapper(SE_EVE_SEARCH_01);
            StartSeqArcWrapper(SE_EVE_FIND_01);
            mWaitAnim->Stop();
            mBackButton->Show(RANGER_NET_SHOW_CANCEL, mSendKind + RANGER_NET_ACTION_STOP_SEND);
            if (mSendKind == RANGER_NET_RESULT_KIND_LINK) {
                mMessageWindow->RequestMessage(74);
                mTitle->Show(2);
                StartIdleTimeout(3600, mSendKind + RANGER_NET_ACTION_STOP_SEND);
                SetState(RANGER_NET_SCENE_WAIT_PEER_PRESS);
                return;
            }
            RunAction(RANGER_NET_ACTION_SHOW_PEER);
            return;
        case RANGER_NET_ACTION_STOP_SEND:
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mWireless->RequestCancel(RANGER_NET_ACTION_SHOW_SEND_STOPPED);
            mTitle->Hide();
            SetState(RANGER_NET_SCENE_LINK_SEND);
            return;
        case RANGER_NET_ACTION_STOP_SEND + 1:
        case RANGER_NET_ACTION_STOP_SEND + 2:
        case RANGER_NET_ACTION_STOP_SEND + 3:
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            mSendBinSender->RequestCancel(RANGER_NET_ACTION_SHOW_SEND_STOPPED);
            mTitle->Hide();
            SetState(RANGER_NET_SCENE_SEND_BIN);
            return;
        case RANGER_NET_ACTION_SHOW_SEND_STOPPED:
            StopSeqArcWrapper(SE_EVE_DOWNLOAD);
            StartSeqArcWrapper(SE_EVE_ERROR_01);
            RequestAction(RANGER_NET_ACTION_ENABLE_INPUT, FALSE);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mBackButton->Hide();
            mPrompt->Hide();
            mConfirmButton->Hide();
            mInfoPanel->Hide();
            mMessageWindow->RequestMessage(76);
            mTitle->Show(1);
            SetState(RANGER_NET_SCENE_WAIT_RESET);
            return;
        case RANGER_NET_ACTION_CONTINUE_SEND:
            mWireless->ClearWaiting();
            StopIdleTimeout();
            mTitle->Hide();
            mMessageWindow->Hide();
            SetState(RANGER_NET_SCENE_LINK_SEND);
            return;
        case RANGER_NET_ACTION_CONTINUE_SEND + 1:
        case RANGER_NET_ACTION_CONTINUE_SEND + 2:
        case RANGER_NET_ACTION_CONTINUE_SEND + 3:
            mSendBinSender->ClearWaiting();
            StopIdleTimeout();
            mTitle->Hide();
            mMessageWindow->Hide();
            SetState(RANGER_NET_SCENE_SEND_BIN);
            return;
        case RANGER_NET_ACTION_SHOW_PEER: {
            s32 infoVariant;

            StartIdleTimeout(3600, mSendKind + RANGER_NET_ACTION_STOP_SEND);
            if (mSendKind == RANGER_NET_RESULT_KIND_LINK) {
                mMessageWindow->RequestPeerId(mWireless->GetPeerNumber(), mWireless->GetPeerIdLow(),
                                              mWireless->GetPeerIdHigh(), FALSE);
            } else {
                s32 peerNumber = mSendBinSender->GetReceiverNumber();
                char *peerName = mSendBinSender->GetReceiverName();

                mMessageWindow->RequestPeerName(peerNumber, peerName, mSendKind);
            }
            mConfirmButton->Show(1, mSendKind + RANGER_NET_ACTION_CONFIRM_PEER, FALSE);
            infoVariant = 0;
            if (mSendKind == RANGER_NET_RESULT_KIND_VARIANT) {
                infoVariant = GetResultVariant();
            }
            mInfoPanel->ShowSendConfirmNote(mSendKind + infoVariant);
            SetState(RANGER_NET_SCENE_CONFIRM_PEER);
            return;
        }
        case RANGER_NET_ACTION_CONFIRM_PEER:
            StopIdleTimeout();
            mConfirmButton->Hide();
            mWireless->ClearWaiting();
            SetState(RANGER_NET_SCENE_LINK_SEND);
            return;
        case RANGER_NET_ACTION_CONFIRM_PEER + 1:
        case RANGER_NET_ACTION_CONFIRM_PEER + 2:
        case RANGER_NET_ACTION_CONFIRM_PEER + 3:
            StopIdleTimeout();
            mConfirmButton->Hide();
            mSendBinSender->ClearWaiting();
            SetState(RANGER_NET_SCENE_SEND_BIN);
            return;
        case RANGER_NET_ACTION_ASK_SEND:
            RequestAction(RANGER_NET_ACTION_ENABLE_INPUT, FALSE);
            StartIdleTimeout(3600, mSendKind + RANGER_NET_ACTION_STOP_SEND);
            if (mSendKind == RANGER_NET_RESULT_KIND_LINK) {
                mMessageWindow->RequestPeerId(mWireless->GetPeerNumber(), mWireless->GetPeerIdLow(),
                                              mWireless->GetPeerIdHigh(), TRUE);
            } else {
                mMessageWindow->RequestPeerName(mSendBinSender->GetReceiverNumber(), mSendBinSender->GetReceiverName(),
                                                RANGER_NET_FOOTER_CONFIRM);
            }
            mPrompt->Show(mSendKind + RANGER_NET_ACTION_ANSWER_SEND_YES, mSendKind + RANGER_NET_ACTION_STOP_SEND);
            SetState(RANGER_NET_SCENE_ASK_SEND);
            return;
        case RANGER_NET_ACTION_ANSWER_SEND_YES:
            StopIdleTimeout();
            mWireless->ClearWaiting();
            mBackButton->Hide();
            mPrompt->Hide();
            mMessageWindow->RequestMessage(77);
            mTitle->Show(0);
            mInfoPanel->ShowPeerId(mWireless->GetPeerNumber(), mWireless->GetPeerIdLow(), mWireless->GetPeerIdHigh());
            SetState(RANGER_NET_SCENE_LINK_SEND);
            return;
        case RANGER_NET_ACTION_ANSWER_SEND_YES + 1:
        case RANGER_NET_ACTION_ANSWER_SEND_YES + 2:
        case RANGER_NET_ACTION_ANSWER_SEND_YES + 3:
            StopIdleTimeout();
            mSendBinSender->ClearWaiting();
            mBackButton->Hide();
            mPrompt->Hide();
            mMessageWindow->RequestMessage(77);
            mTitle->Show(0);
            mInfoPanel->ShowPeerName(mSendBinSender->GetReceiverNumber(), mSendBinSender->GetReceiverName());
            SetState(RANGER_NET_SCENE_SEND_BIN);
            return;
        case RANGER_NET_ACTION_START_SEND_ANIM:
            StartSeqArcWrapper(SE_EVE_DOWNLOAD);
            mBanner->StartBannerUp(mSendKind);
            SetState(RANGER_NET_SCENE_SEND_ANIM);
            return;
        case RANGER_NET_ACTION_SEND_ANIM_DONE:
            StopSeqArcWrapper(SE_EVE_DOWNLOAD);
            if (mSendKind == RANGER_NET_RESULT_KIND_LINK) {
                mWireless->ClearWaiting();
                SetState(RANGER_NET_SCENE_LINK_SEND);
                return;
            }
            mSendBinSender->ClearWaiting();
            SetState(RANGER_NET_SCENE_SEND_BIN);
            return;
        case RANGER_NET_ACTION_CLEAR_BANNER:
            mBanner->ClearBanner();
            return;
        case RANGER_NET_ACTION_SHOW_SEND_SAVE_ERROR:
            StartSeqArcWrapper(SE_EVE_ERROR_01);
            StartSeqArcWrapper(SE_EVE_DOWNLOAD);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mBanner->ClearBanner();
            mTitle->Hide();
            mMessageWindow->RequestMessage(79);
            SetState(RANGER_NET_SCENE_STOPPED);
            return;
        case RANGER_NET_ACTION_SHOW_SEND_FAILED:
            StartSeqArcWrapper(SE_EVE_ERROR_01);
            StartSeqArcWrapper(SE_EVE_DOWNLOAD);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mBanner->StartBannerDown(mSendKind);
            mMessageWindow->Hide();
            mTitle->Hide();
            mMessageWindow->RequestMessage(78);
            SetState(RANGER_NET_SCENE_FAIL_ANIM);
            return;
        case RANGER_NET_ACTION_FAIL_ANIM_DONE:
            StopSeqArcWrapper(SE_EVE_DOWNLOAD);
            mTitle->Show(1);
            SetState(RANGER_NET_SCENE_WAIT_RESET);
            return;
        case RANGER_NET_ACTION_SHOW_SEND_DONE:
            StartSeqArcWrapper(SE_EVE_COMPLETE);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mMessageWindow->RequestMessage(80);
            mTitle->Show(1);
            SetState(RANGER_NET_SCENE_WAIT_RESET);
            return;
        case RANGER_NET_ACTION_FADE_TO_MAIN_LOOP:
            RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, FALSE);
            StopSeq(25);
            gScreenFaders.StartFadeOut(0, 10, 2);
            gScreenFaders.StartFadeOut(1, 10, 2);
            SetState(RANGER_NET_SCENE_WAIT_MAIN_LOOP);
            return;
        case RANGER_NET_ACTION_START_BROADCAST_SEARCH:
            mIsBroadcastFound = FALSE;
            mBroadcastSearch = new BroadcastSearch(this);
            SetState(RANGER_NET_SCENE_BROADCAST_SEARCH);
            return;
        case RANGER_NET_ACTION_BROADCAST_FOUND:
            mIsBroadcastFound = TRUE;
            return;
        case RANGER_NET_ACTION_SHOW_DOWNLOAD_MENU:
            mButtons->ShowDownloadMenu();
            SetState(RANGER_NET_SCENE_MENU);
            return;
        case RANGER_NET_ACTION_NONE:
        case RANGER_NET_ACTION_NONE + 1:
        case RANGER_NET_ACTION_NONE + 2:
        case RANGER_NET_ACTION_NONE + 3:
            return;
    }
}

BOOL CRangerNetScene::IsBroadcastFound() {
    return mIsBroadcastFound;
}

void CRangerNetScene::ShowPromptCursor(BOOL isLeft) {
    mPromptCursor->Show(isLeft);
}

void CRangerNetScene::HidePromptCursor() {
    mPromptCursor->Hide();
}

void CRangerNetScene::StartResultSave() {
    s32 sendKind;
    RangerNetMissionFlags *flags;

    mBackupManager->StartTwoStageSave(0);
    sendKind = mSendKind;
    flags = &gRangerNetMissionFlags;
    if (sendKind == RANGER_NET_RESULT_KIND_VARIANT) {
        flags->SetResultSent(3, TRUE);
        flags->SetResultSent(4, TRUE);
        flags->SetResultSent(5, TRUE);
        flags->SetResultSent(6, TRUE);
        return;
    }
    flags->SetResultSent(sendKind, TRUE);
}

s32 CRangerNetScene::UpdateResultSave() {
    return mBackupManager->UpdateTwoStageSave();
}

void CRangerNetScene::ContinueResultSave() {
    mBackupManager->ContinueTwoStageSave();
}

void CRangerNetScene::StartSeqArcWrapper(s32 seqArcIndex) {
    StartSeqArc(seqArcIndex);
}

void CRangerNetScene::StopSeqArcWrapper(s32 seqArcIndex) {
    StopSeqArc(seqArcIndex);
}

void CRangerNetScene::SetGraphicsModes() {
    GX_SetGraphicsMode(1, 0, 1);
    GXS_SetGraphicsMode(0);
}

void CRangerNetScene::SetupVram() {
    gDisplaySystem.InitTexturePool(1);
    gDisplaySystem.InitPalettePool(0x60);
    GX_SetBankForBG(2);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForLCDC(0);
    GX_SetOBJVRamModeChar(0x10);
    GX_SetBankForSubBG(0x180);
    GX_SetBankForSubOBJ(8);
    GXS_SetOBJVRamModeChar(0x10);
}

void CRangerNetScene::SetVisiblePlanes() {
    GX_SetVisiblePlane(0x1f);
    GXS_SetVisiblePlane(0x8);
}

void CRangerNetScene::LoadMenuResource() {
    StartSeqIfStopped(GRP_BGM_RANGERNET, SEQ_BGM_RANGERNET);
    LoadSoundGroup(GRP_EVE_SEARCH_01);
    LoadSoundGroup(GRP_EVE_FIND_01);
    LoadSoundGroup(GRP_EVE_DOWNLOAD);
    LoadSoundGroup(GRP_EVE_COMPLETE);
    LoadSoundGroup(GRP_EVE_ERROR_01);
    LoadSoundGroup(GRP_COM_SYSTEM);
    LoadSoundGroup(GRP_MENU_SYSTEM);
    mMessages->FindOrLoad(0x010000f7);
    mMessages->FindOrLoad(0x010000f8);
    mMessages->FindOrLoad(0x010000f9);
    mMessages->FindOrLoad(0x010000f0);
    mMessages->FindOrLoad(0x010000f1);
    mMessages->FindOrLoad(0x0100010b);
    mMessages->FindOrLoad(0x01000041);
    mMenuManager.StartLoadMenu(1, 0x138b, 0x300, 0x2000, 0, 1, 0);
    mMenuManager.StartLoadMenu(0, 0x138a, 0x36e0, 0x800, 0, 1, 1);
    InitRangerNetLabels();
    InitBlendClearAndViewport();
    for (s32 i = 0; i < 4; i++) {
        mMenuManager.SetButtonPriority(0, i, 3);
        mMenuManager.SetButtonPriority(0, i + 10, 3);
        mMenuManager.SetButtonPriority(0, i + 14, 3);
        mMenuManager.SetButtonPriority(0, i + 18, 3);
    }
    mMenuManager.SetButtonVisible(0, 25, FALSE);
    ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
    struct BackupManager *backupManager = new BackupManager(1);
    mBackupManager = backupManager;
    mPromptCursor = new RangerNetPromptCursor();
    mPromptCursor->Init(&mMenuManager);
    mBackButton = new RangerNetBackButton();
    mBackButton->Init(this, &mMenuManager);
    mBackButton->SetPressedAnim();
    mButtons = new RangerNetButtonGroup();
    mButtons->Init(this, &mMenuManager, mMessages);
    mMessageWindow = new RangerNetMessageWindow();
    mMessageWindow->Init(this, &mMenuManager, mMessages);
    mTitle = new RangerNetTitle();
    mTitle->Init(&mMenuManager, mMessages);
    mPrompt = new RangerNetPrompt();
    mPrompt->Init(this, &mMenuManager, mMessages);
    mPageButtons = new RangerNetPageButtons();
    mPageButtons->Init(this, &mMenuManager);
    mInfoPanel = new RangerNetInfoPanel();
    mInfoPanel->Init(&mMenuManager, mMessages);
    mBanner = new RangerNetBanner();
    mBanner->Init(this, &mMenuManager);
    mWaitAnim = new RangerNetWaitAnim();
    mWaitAnim->Init(&mMenuManager);
    mConfirmButton = new RangerNetConfirmButton();
    mConfirmButton->Init(this, &mMenuManager, mMessages);
    mMissionDownload = new MissionDownload(this);
    mMissionDownload->Init();
    mWireless = new RangerNetWireless(this);
    mSendBinSender = new SendBinSender(this, mMessages);
    s32 checkFailure = RANGER_NET_CHECK_OK;
    struct BackupSlotBuffer *slotBuffer = &gBackupSlotBuffer;
    slotBuffer->Init();
    for (u32 slot = 0; slot < 7; slot++) {
        s32 result = slotBuffer->UpdateHeaderCheck(slot);
        while (result == 0) {
            result = slotBuffer->UpdateHeaderCheck(slot);
        }
        if (result == BACKUP_SLOT_RESULT_DONE) {
            mSlotStates[slot] = RANGER_NET_SLOT_HAS_DATA;
        } else if (result == BACKUP_SLOT_RESULT_NO_DATA) {
            mSlotStates[slot] = RANGER_NET_SLOT_NO_DATA;
            checkFailure = RANGER_NET_CHECK_NO_DATA;
            break;
        } else if (result == BACKUP_SLOT_RESULT_BAD_CHECKSUM) {
            mSlotStates[slot] = RANGER_NET_SLOT_BAD_CHECKSUM;
            checkFailure = RANGER_NET_CHECK_BAD_CHECKSUM;
        } else {
            mSlotStates[slot] = RANGER_NET_SLOT_UNKNOWN;
        }
    }
    switch (checkFailure) {
        case RANGER_NET_CHECK_OK:
            RequestAction(RANGER_NET_ACTION_OPEN_TOP_MENU, FALSE);
            break;
        case RANGER_NET_CHECK_NO_DATA:
            RequestAction(RANGER_NET_ACTION_SHOW_NO_SLOT_DATA, FALSE);
            break;
        case RANGER_NET_CHECK_BAD_CHECKSUM:
            RequestAction(RANGER_NET_ACTION_ERASE_BAD_SLOTS, FALSE);
            break;
    }
    mSkipsFirstResetCheck = TRUE;
}

void CRangerNetScene::ReleaseMenuResource() {
    struct BackupManager *backupManager;

    gBackupSlotBuffer.Release();
    backupManager = mBackupManager;
    if (backupManager != NULL) {
        delete backupManager;
        mBackupManager = NULL;
    }
    if (mPromptCursor != NULL) {
        delete mPromptCursor;
        mPromptCursor = NULL;
    }
    if (mBackButton != NULL) {
        delete mBackButton;
        mBackButton = NULL;
    }
    if (mButtons != NULL) {
        delete mButtons;
        mButtons = NULL;
    }
    if (mMessageWindow != NULL) {
        delete mMessageWindow;
        mMessageWindow = NULL;
    }
    if (mTitle != NULL) {
        delete mTitle;
        mTitle = NULL;
    }
    if (mPrompt != NULL) {
        delete mPrompt;
        mPrompt = NULL;
    }
    if (mPageButtons != NULL) {
        delete mPageButtons;
        mPageButtons = NULL;
    }
    if (mBanner != NULL) {
        delete mBanner;
        mBanner = NULL;
    }
    if (mWaitAnim != NULL) {
        delete mWaitAnim;
        mWaitAnim = NULL;
    }
    if (mConfirmButton != NULL) {
        delete mConfirmButton;
        mConfirmButton = NULL;
    }
    if (mInfoPanel != NULL) {
        delete mInfoPanel;
        mInfoPanel = NULL;
    }
    if (mBroadcastSearch != NULL) {
        delete mBroadcastSearch;
        mBroadcastSearch = NULL;
    }
    if (mMissionDownload != NULL) {
        delete mMissionDownload;
        mMissionDownload = NULL;
    }
    if (mWireless != NULL) {
        delete mWireless;
        mWireless = NULL;
    }
    if (mSendBinSender != NULL) {
        delete mSendBinSender;
        mSendBinSender = NULL;
    }
    TerminateWvr();
}

void CMultiPlayMenuScene::InitRangerNetLabels() {
    mMenuManager.InitLabelTextBox(0, 5, 0, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 6, 1, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 7, 2, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 8, 3, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x1a, 4, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x16, 0, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(1, 0, 0, 0x1000115, -1, -1);
}

void CRangerNetScene::InitBlendClearAndViewport() {
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
}

static inline BOOL IsTapOrAPressed() {
    return gTouchInput.GetTouchPanel()->mPressed || gKeyInput.GetPadKey()->GetPressedKeys(1);
}

void CRangerNetScene::UpdateMenu() {
    mMessageWindow->Update();
    if (mActions.mSize != 0) {
        u32 head;
        CircularDeque *blocks = &mActions.mBlocks;
        while (mActions.mSize != 0) {
            head = mActions.mStart;
            s32 action = blocks->GetElement(head >> 8)[head & 0xff];
            mActions.PopFrontOne();
            RunAction(action);
        }
    }
    switch (mState) {
        case RANGER_NET_SCENE_STOPPED:
        case RANGER_NET_SCENE_BEACON_CHOICE:
            break;
        case RANGER_NET_SCENE_MENU:
            mButtons->Update();
            break;
        case RANGER_NET_SCENE_WAIT_RESET:
            if (mSkipsFirstResetCheck != FALSE) {
                mSkipsFirstResetCheck = FALSE;
            } else if (IsTapOrAPressed()) {
                StopSeq(0x19);
                SetUsesBlackFade(FALSE);
                RequestReset();
                SetState(RANGER_NET_SCENE_MENU);
            }
            break;
        case RANGER_NET_SCENE_PAGE_BUTTONS:
            mPageButtons->Update();
            break;
        case RANGER_NET_SCENE_PROMPT:
            mPrompt->Update();
            break;
        case RANGER_NET_SCENE_DELAY_ACTION:
            if (mDelayTimer > 0) {
                mDelayTimer--;
            } else {
                mDelayTimer = 0;
                RequestAction(mDelayedAction, FALSE);
                SetState(RANGER_NET_SCENE_MENU);
            }
            break;
        case RANGER_NET_SCENE_ERASE_BAD_SLOTS:
            if (mSlotIndex < 7) {
                if (mSlotStates[mSlotIndex] == RANGER_NET_SLOT_BAD_CHECKSUM) {
                    if (gBackupSlotBuffer.UpdateErase(mSlotIndex)) {
                        mSlotIndex++;
                    } else {
                        mDelayTimer--;
                    }
                } else {
                    mSlotIndex++;
                }
            } else {
                StartDelayedAction(mDelayTimer, RANGER_NET_ACTION_SHOW_BAD_ERASED);
            }
            break;
        case RANGER_NET_SCENE_WAIT_MAIN_LOOP:
            if (gScreenFaders.IsFading(0) == 0) {
                ReleaseMenuResource();
                TP_RequestAutoSamplingStopAsync();
                TP_WaitBusy(4);
                TP_CheckError(4);
                StartWvr();
                OS_InitAlarm();
                OSIrqMask irqMask = reg_OS_IE;
                OS_SetIrqMask(0);
                RunMainLoopWithBuffer(&gInetConnect);
                OS_SetIrqMask(irqMask);
                u16 ime = reg_OS_IME;
                reg_OS_IME = 1;
                SetPowerManageMode(POWER_MANAGE_SLEEP);
                StopDmaSendPxiThenWaitForReset(0);
            }
            break;
        case RANGER_NET_SCENE_BROADCAST_SEARCH:
            if (mBroadcastSearch->Update() == 0) {
                RequestAction(RANGER_NET_ACTION_SHOW_DOWNLOAD_MENU, FALSE);
                if (mBroadcastSearch) {
                    delete mBroadcastSearch;
                    mBroadcastSearch = NULL;
                }
            }
            break;
        case RANGER_NET_SCENE_DOWNLOAD:
            mMissionDownload->Update();
            break;
        case RANGER_NET_SCENE_DOWNLOAD_PAGES:
            mMissionDownload->Update();
            mPageButtons->Update();
            break;
        case RANGER_NET_SCENE_DOWNLOAD_PROMPT:
            mMissionDownload->Update();
            mPrompt->Update();
            break;
        case RANGER_NET_SCENE_WAIT_SAVED_ANIM:
            if (mBanner->IsStopAnimDone()) {
                SetState(RANGER_NET_SCENE_DOWNLOAD);
            }
            break;
        case RANGER_NET_SCENE_BEACON:
            UpdateWireless();
            break;
        case RANGER_NET_SCENE_WAIT_BEACON_ANIM:
            if (mBanner->IsStopAnimDone()) {
                RequestAction(RANGER_NET_ACTION_SHOW_BEACON_SAVED, FALSE);
            }
            break;
        case RANGER_NET_SCENE_LOCKED_NOTE:
            if (IsTapOrAPressed()) {
                RangerNetButton *button = mButtons->GetBottomRowButton();
                if (button) {
                    button->SetLabel(button->GetAction() - 0x61);
                }
                mMessageWindow->Hide();
                if (mReturnsToPages) {
                    RequestAction(RANGER_NET_ACTION_SLOT_PAGE_SHOWN, FALSE);
                } else {
                    SetState(RANGER_NET_SCENE_MENU);
                    RequestAction(RANGER_NET_ACTION_ENABLE_INPUT, FALSE);
                }
            }
            break;
        case RANGER_NET_SCENE_LOAD_SLOT: {
            s32 loadResult = gBackupSlotBuffer.UpdateLoad(mSlotIndex);
            if (loadResult == BACKUP_SLOT_RESULT_DONE) {
                RequestAction(mSlotIndex + RANGER_NET_ACTION_START_SLOT, FALSE);
                SetState(RANGER_NET_SCENE_MENU);
            } else if (loadResult == BACKUP_SLOT_RESULT_NO_DATA) {
                mMessageWindow->RequestMessage(0x3d);
                mTitle->Hide();
                SetState(RANGER_NET_SCENE_STOPPED);
            } else if (loadResult == BACKUP_SLOT_RESULT_ERROR) {
                mMessageWindow->RequestMessage(0x3e);
                mTitle->Show(0);
                RequestAction(mSlotIndex + RANGER_NET_ACTION_ERASE_SLOT, FALSE);
                SetState(RANGER_NET_SCENE_MENU);
            }
            break;
        }
        case RANGER_NET_SCENE_ERASE_SLOT:
            if (gBackupSlotBuffer.UpdateErase(mSlotIndex)) {
                StartDelayedAction(mDelayTimer, RANGER_NET_ACTION_SHOW_SLOT_ERASED);
            } else {
                mDelayTimer--;
            }
            break;
        case RANGER_NET_SCENE_SENT_NOTE:
            if (IsTapOrAPressed()) {
                RangerNetButton *sendButton = mButtons->GetBottomRowButton();
                if (sendButton) {
                    sendButton->SetLabel(sendButton->GetAction() - 0x99);
                }
                mMessageWindow->Hide();
                SetState(RANGER_NET_SCENE_PAGE_BUTTONS);
                RequestAction(RANGER_NET_ACTION_ENABLE_INPUT, FALSE);
            }
            break;
        case RANGER_NET_SCENE_SEND_GUIDE:
            mConfirmButton->Update();
            break;
        case RANGER_NET_SCENE_LINK_SEND:
            UpdateWireless();
            break;
        case RANGER_NET_SCENE_SEND_BIN:
            UpdateSendBinSender();
            break;
        case RANGER_NET_SCENE_WAIT_PEER_PRESS:
            UpdateSendByKind();
            if (mMenuManager.GetPressedButtonId(1) != 4 && IsTapOrAPressed()) {
                RequestAction(mSendKind + RANGER_NET_ACTION_CONTINUE_SEND, FALSE);
            }
            break;
        case RANGER_NET_SCENE_CONFIRM_PEER:
            mConfirmButton->Update();
            UpdateSendByKind();
            break;
        case RANGER_NET_SCENE_ASK_SEND:
            mPrompt->Update();
            UpdateSendByKind();
            break;
        case RANGER_NET_SCENE_SEND_ANIM:
            if (mBanner->IsBannerDone()) {
                RequestAction(RANGER_NET_ACTION_SEND_ANIM_DONE, FALSE);
            }
            UpdateSendByKind();
            break;
        case RANGER_NET_SCENE_FAIL_ANIM:
            if (mBanner->IsBannerDone()) {
                RequestAction(RANGER_NET_ACTION_FAIL_ANIM_DONE, FALSE);
            }
            break;
    }
    if (mIsInputEnabled != FALSE) {
        if (mIsIdleTimeoutOn != FALSE && mIdleFrames >= mIdleLimit) {
            RequestAction(mIdleAction, FALSE);
            StopIdleTimeout();
        } else {
            if (mIsIdleTimeoutOn != FALSE) {
                mIdleFrames++;
            }
            if (UpdateKeyInput() || OnButtonPressed(mMenuManager.GetPressedButtonId(1))) {
                mIdleFrames = 0;
            }
        }
    }
    mBanner->Update();
    mWaitAnim->Update();
}

void CRangerNetScene::Draw() {
    CMultiPlayMenuScene::Draw();
    mBanner->Draw();
}

void CRangerNetScene::SetState(s32 state) {
    mState = state;
}

s32 CRangerNetScene::UpdateKeyInput() {
    BOOL isHandled;
    s32 pressed;
    s32 buttonId;

    isHandled = TRUE;
    pressed = gKeyInput.GetPadKey()->mPressed;
    if ((u16) (pressed & PAD_KEY_B) != 0) {
        OnButtonPressed(4);
    } else if ((u16) (pressed & PAD_KEY_A) != 0) {
        buttonId = mButtons->GetSelectedButtonId();
        if (buttonId != -1) {
            OnButtonPressed(buttonId);
        } else if (mPrompt->IsShown() != FALSE) {
            if (mPromptCursor->IsOnLeft() != FALSE) {
                mPrompt->OnButtonPressed(0x1f);
            } else {
                mPrompt->OnButtonPressed(0x20);
            }
        } else if (mConfirmButton->IsShown() != FALSE) {
            mConfirmButton->OnButtonPressed(0x23);
        }
    } else if ((u16) (pressed & PAD_KEY_DIRECTION_LEFT) != 0) {
        if (mPrompt->IsShown() != FALSE) {
            mPromptCursor->MoveLeft();
        } else if (mPageButtons->IsShown() != FALSE && mPageButtons->IsPrevButtonShown() != FALSE) {
            mPageButtons->OnButtonPressed(0x21);
        }
    } else if ((u16) (pressed & PAD_KEY_DIRECTION_RIGHT) != 0) {
        if (mPrompt->IsShown() != FALSE) {
            mPromptCursor->MoveRight();
        } else if (mPageButtons->IsShown() != FALSE && mPageButtons->IsNextButtonShown() != FALSE) {
            mPageButtons->OnButtonPressed(0x22);
        }
    } else if ((u16) (pressed & PAD_KEY_DIRECTION_UP) != 0) {
        if (mButtons->SelectUp() != FALSE) {
            StartSeqArcWrapper(SE_MEN_CURSOR_01);
        }
    } else if ((u16) (pressed & PAD_KEY_DIRECTION_DOWN) != 0) {
        if (mButtons->SelectDown() != FALSE) {
            StartSeqArcWrapper(SE_MEN_CURSOR_01);
        }
    } else {
        isHandled = FALSE;
    }
    return isHandled;
}

s32 CRangerNetScene::OnButtonPressed(s32 buttonId) {
    if (mBackButton->OnButtonPressed(buttonId) != FALSE || mButtons->OnButtonPressed(buttonId) != FALSE ||
        mPrompt->OnButtonPressed(buttonId) != FALSE || mPageButtons->OnButtonPressed(buttonId) != FALSE ||
        mConfirmButton->OnButtonPressed(buttonId) != FALSE) {
        return 1;
    }
    return 0;
}

void CRangerNetScene::ShowLinkLevelButton(s32 kind) {
    switch (kind) {
        case RANGER_NET_LINK_ICON_NONE:
            mMenuManager.SetButtonVisible(0, 0x17, FALSE);
            mMenuManager.SetButtonVisible(0, 0x18, FALSE);
            ClearLinkLevelButton();
            break;
        case RANGER_NET_LINK_ICON_WCM:
            mMenuManager.SetButtonVisible(0, 0x17, FALSE);
            mMenuManager.SetButtonVisible(0, 0x18, TRUE);
            SetLinkLevelButton(0, 0x18, LINK_LEVEL_SOURCE_WIFI);
            break;
        case RANGER_NET_LINK_ICON_WM:
            mMenuManager.SetButtonVisible(0, 0x17, TRUE);
            mMenuManager.SetButtonVisible(0, 0x18, FALSE);
            SetLinkLevelButton(0, 0x17, LINK_LEVEL_SOURCE_WM);
            break;
        case RANGER_NET_LINK_ICON_BEACON:
            mMenuManager.SetButtonVisible(0, 0x17, TRUE);
            mMenuManager.SetButtonVisible(0, 0x18, FALSE);
            SetLinkLevelButton(0, 0x17, LINK_LEVEL_SOURCE_SCENE);
            break;
    }
}

s32 CRangerNetScene::GetSceneLinkLevel() {
    if (mWireless->GetLinkLevel() >= 0) {
        return;
    }
    WM_GetLinkLevel();
}

void CRangerNetScene::StartDelayedAction(s32 frames, s32 action) {
    mDelayTimer = frames;
    mDelayedAction = action;
    SetState(RANGER_NET_SCENE_DELAY_ACTION);
}

void CRangerNetScene::StartIdleTimeout(s32 limit, s32 action) {
    mIsIdleTimeoutOn = TRUE;
    mIdleFrames = 0;
    mIdleLimit = limit;
    mIdleAction = action;
}

void CRangerNetScene::StopIdleTimeout() {
    mIsIdleTimeoutOn = FALSE;
    mIdleFrames = 0;
    mIdleLimit = 0;
    mIdleAction = RANGER_NET_ACTION_NONE;
}

void CRangerNetScene::UpdateSendByKind() {
    if (mSendKind == RANGER_NET_RESULT_KIND_LINK) {
        UpdateWireless();
        return;
    }
    UpdateSendBinSender();
}

void CRangerNetScene::UpdateWireless() {
    mWireless->Update();
}

void CRangerNetScene::UpdateSendBinSender() {
    mSendBinSender->Update();
}

void Deque::PushBack(struct Vec2 *value, struct DequeTag tag) {
    s32 blockCount;
    s32 capacity;

    blockCount = mBlocks.mCount;
    capacity = blockCount == 0 ? 0 : blockCount - 1 << 8;
    if (capacity - (mStart + mSize) == 0) {
        ReserveBack(1);
    }
    s32 *element = GetElementRef(mSize).mElement;
    if (element) {
        *element = value->mX;
    }
    mSize = mSize + 1;
}

static inline void PrependAllButLast(CircularDeque *deque, const CircularDeque *source) {
    deque->Insert(deque->Begin(), MakeMoveIteratorWrapper(source->Begin()),
                  MakeMoveIteratorWrapper(source->End().GetAdvancedTwin(-1)), DequeTag());
}

// non-matching: frame, regs, order
void Deque::ReserveBack(u32 elementCount) {
    u32 blockCount = elementCount / 0x100 + (elementCount % 0x100 ? 1 : 0);

    for (; blockCount != 0 && (u32) mStart >= 0x100; --blockCount, mStart -= 0x100) {
        s32 *block = mBlocks.mBuffer[mBlocks.mHead];
        mBlocks.DropFront(DequeTag());
        mBlocks.GetLastElement() = block;
        mBlocks.PushBack(NULL);
    }
    if (blockCount == 0) {
        return;
    }
    if (blockCount * 0x100 > GetMaxDequeSize() ||
        (mBlocks.mCount == 0 ? 0 : (mBlocks.mCount - 1) * 0x100) > GetMaxDequeSize() - blockCount * 0x100) {
        AbortWithMessage("deque:: length error");
    }
    u32 capacity = mBlocks.GetCapacity();
    if (blockCount + mBlocks.mCount <= capacity) {
        for (; blockCount != 0; --blockCount) {
            s32 *newBlock = NewDequeBlock();
            mBlocks.GetLastElement() = newBlock;
            mBlocks.PushBack(NULL);
        }
        return;
    }
    Deque grown;
    CircularDeque &grownBlocks = grown.mBlocks;
    grownBlocks.Reserve(MaxValue(mBlocks.GetCapacity() * 2, blockCount + mBlocks.mCount + 1));
    grownBlocks.PushBack(NULL);
    for (; blockCount != 0; --blockCount) {
        s32 *newBlock = NewDequeBlock();
        grownBlocks.GetLastElement() = newBlock;
        grownBlocks.PushBack(NULL);
    }
    if (mBlocks.mCount != 0) {
        PrependAllButLast(&grownBlocks, &mBlocks);
    }
    mBlocks.Swap(grownBlocks);
    DropAllElements(&grownBlocks);
    grown.Release();
}

void Deque::PopFront(s32 count, DequeTag tag) {
    u32 start;
    u8 *discard;
    s32 head;
    u32 newStart;
    u8 discardByte;

    if (count == 0) {
        return;
    }
    mSize = mSize - count;
    start = mStart + count;
    mStart = start;
    if (start >= 0x200) {
        discard = &discardByte;
        do {
            operator delete(mBlocks.mBuffer[mBlocks.mHead]);
            *discard = 0;
            head = mBlocks.mHead + 1;
            mBlocks.mHead = head;
            if (head == mBlocks.mSlotCount) {
                mBlocks.mHead = 0;
            }
            mBlocks.mCount = mBlocks.mCount - 1;
            newStart = mStart - 0x100;
            mStart = newStart;
        } while (newStart >= 0x200);
    }
    if (mSize == 0) {
        mStart = 0x80;
    }
}

static inline void DeleteQueueBlocks(struct ActionQueue *queue, DequeTag tag) {
    queue->mSize = 0;
    struct CircularDeque *blocks = &queue->mBlocks;
    if (blocks->mCount != 0) {
        u32 endIndex = blocks->GetEndIndex();
        s32 **bufferEnd;
        s32 **buffer;
        s32 **slot;
        s32 **endSlot;
        buffer = blocks->mBuffer;
        endSlot = &buffer[endIndex];
        bufferEnd = &buffer[blocks->mSlotCount];
        slot = &buffer[blocks->mHead];
        while (slot != endSlot) {
            if (*slot != NULL) {
                operator delete(*slot);
            }
            slot++;
            if (slot == bufferEnd) {
                slot = buffer;
            }
        }
    }
}

ActionQueue::~ActionQueue() {
    DeleteQueueBlocks(this, DequeTag());
    mBlocks.Release();
}

void AbortWithMessage(const char *message) {
    printf(message);
    abort();
}

void CircularDeque::Reserve(u32 capacity) {
    if (capacity <= GetCapacity()) {
        return;
    }
    CircularDequeBuffer buffer(&GetSlotCountRef());
    buffer.AllocateBuffer(capacity, DequeTag());
    buffer.AppendRange(Begin(), End(), DequeTag());
    ClearCount(DequeTag());
    Swap(buffer);
    buffer.ReleaseTwin();
}

static inline void AllocateDequeBuffer(CircularDeque *deque, u32 capacity, DequeTag tag = DequeTag()) {
    deque->AllocateBuffer(capacity, tag);
}

static inline void AllocateDequeBufferWrapper(CircularDeque *deque, u32 capacity) {
    AllocateDequeBuffer(deque, capacity);
}

static inline void PrependDequeRange(CircularDeque *deque, CircularDequeIterator first, CircularDequeIterator last) {
    deque->PrependRange(first, last, DequeTag());
}

static inline void ClearCountWrapperTwin(CircularDeque *deque) {
    deque->ClearCount(DequeTag());
}

void CircularDeque::PushBack(s32 *const &value) {
    if (mCount + 1 < mSlotCount) {
        s32 **slot = &mBuffer[(mHead + mCount) % mSlotCount];
        if (slot) {
            *slot = value;
        }
        mCount++;
        return;
    }
    CircularDequeBuffer buffer(&GetSlotCountRef());
    u32 capacity = MeasureGrownCapacity(1);
    AllocateDequeBufferWrapper(&buffer, capacity);
    buffer.mHead = mCount;
    s32 **newSlot = &buffer.mBuffer[buffer.mHead];
    if (newSlot) {
        *newSlot = value;
    }
    buffer.mCount++;
    PrependDequeRange(&buffer, Begin(), End());
    ClearCountWrapperTwin(this);
    Swap(buffer);
    buffer.ReleaseTwin();
}

u32 CircularDeque::MeasureGrownCapacity(u32 extra) {
    u32 maxCount = GetMaxBlockCount();
    u32 capacity = GetCapacity();

    if (extra > maxCount - capacity) {
        AbortDequeLength();
    }
    if (capacity < maxCount / 3) {
        return capacity + MaxValue((capacity + 1) * 3 / 5, extra);
    }
    if (capacity < maxCount / 3 * 2) {
        return capacity + MaxValue((capacity + 1) / 2, extra);
    }
    return maxCount;
}

void AbortDequeLength(void) {
    printf("cdeque length error");
    abort();
}

void CircularDeque::Insert(struct CircularDequeIterator position, struct DequeMoveIterator first,
                           struct DequeMoveIterator last, struct DequeTag tag) {
    u32 count = CountBetweenWrapper(first, last);

    if (count == 0) {
        return;
    }
    u32 offset = WrapDistance(position.mPtr, mBuffer + mHead, mSlotCount);
    u32 capacity = GetCapacity();
    if (count <= capacity && mCount <= capacity - count) {
        CircularDequeIterator end(mBuffer + mHead, *this);
        u32 tailCount = mCount - offset;
        if (offset < tailCount) {
            CircularDequeIterator oldEnd = end;
            end.Advance(-count);
            mHead = end.mPtr - mBuffer;
            mCount += count;
            if (offset != 0) {
                end = MoveRange(oldEnd, oldEnd.GetAdvanced(offset), end);
            }
        } else {
            mCount += count;
            end = End();
            if (tailCount != 0) {
                end = MoveRangeBackward(end.GetAdvanced(-(count + tailCount)), end.GetAdvanced(-count), end);
            }
            end.Advance(-count);
        }
        CopyRange(first, last, end);
    } else {
        CircularDequeBuffer buffer(&mSlotCount);
        u32 newCapacity = MeasureGrownCapacity(count);
        buffer.AllocateBuffer(newCapacity, DequeTag(DequeTag()));
        s32 **dest = buffer.mBuffer + offset;
        buffer.mHead = offset;
        for (; count != 0; --count, ++dest, ++buffer.mCount, first.mBase.Increment()) {
            s32 *value = MoveValueWrapper(*first.mBase.mPtr);
            if (dest != NULL) {
                *dest = value;
            }
        }
        AppendRangeWrapper(&buffer, position, End());
        PrependRangeWrapper(&buffer, Begin(), position);
        ClearCountWrapper(this);
        Swap(buffer);
        buffer.ReleaseTwin();
    }
}

struct CircularDequeIterator CopyRange(struct DequeMoveIterator first, struct DequeMoveIterator last,
                                       struct CircularDequeIterator dest) {
    if (first.mBase.mPtr != last.mBase.mPtr) {
        s32 remaining = last.mBase.DistanceFrom(first.mBase);
        while (TRUE) {
            s32 chunk = MinValue(remaining, dest.mBufferEnd - dest.mPtr);
            DequeMoveIterator next = first.GetAdvanced(chunk);
            CopyElements(first, next, dest.mPtr);
            remaining -= chunk;
            dest.StepForward(chunk);
            if (remaining == 0) {
                break;
            }
            first = next;
        }
    }
    return dest;
}

struct CircularDequeIterator MoveRangeBackward(struct CircularDequeIterator first, struct CircularDequeIterator last,
                                               struct CircularDequeIterator dest) {
    while (first.mPtr != last.mPtr) {
        last.Decrement();
        dest.Decrement();
        s32 room = dest.mPtr - (dest.mPtr < dest.mHeadPtr ? dest.mBuffer : dest.mHeadPtr);
        s32 chunk;
        if ((first.mPtr >= first.mHeadPtr) == (last.mPtr >= last.mHeadPtr)) {
            chunk = MinValue(last.mPtr - first.mPtr, room);
        } else {
            chunk = MinValue(last.mPtr - (last.mPtr < last.mHeadPtr ? last.mBuffer : last.mHeadPtr), room);
        }
        last.mPtr -= chunk;
        MoveElementsBackward(last.mPtr, last.mPtr + (chunk + 1), dest.mPtr + 1);
        dest.mPtr -= chunk;
    }
    return dest;
}

struct CircularDequeIterator MoveRange(struct CircularDequeIterator first, struct CircularDequeIterator last,
                                       struct CircularDequeIterator dest) {
    while (first.mPtr != last.mPtr) {
        s32 room = dest.mBufferEnd - dest.mPtr;
        s32 chunk;
        if ((first.mPtr >= first.mHeadPtr) == (last.mPtr >= last.mHeadPtr)) {
            chunk = MinValue(last.mPtr - first.mPtr, room);
        } else {
            chunk = MinValue(first.mBufferEnd - first.mPtr, room);
        }
        MoveElementsWrapper(first.mPtr, first.mPtr + chunk, dest.mPtr);
        first.StepForward(chunk);
        dest.StepForward(chunk);
    }
    return dest;
}

struct Deque *Deque::Release() {
    ClearSize(DequeTag());
    if (mBlocks.mCount != 0) {
        CircularDequeIterator end = mBlocks.End();
        CircularDequeIterator block = mBlocks.Begin();
        for (; block.mPtr != end.mPtr; block.Increment()) {
            if (*block.mPtr != NULL) {
                operator delete(*block.mPtr);
            }
        }
    }
    mBlocks.Release();
    return this;
}

struct DequeElementRef Deque::GetElementRef(s32 index) {
    index += mStart;
    CircularDequeIterator found = mBlocks.Begin().GetAdvancedTwin((u32) index >> 8);
    CircularDequeIterator block = found;
    s32 *data = mBlocks.mCount == 0 ? NULL : *block.mPtr;
    return DequeElementRef(block, data + (index & 0xff));
}

struct CircularDeque *CircularDeque::ReleaseTwin() {
    if (mBuffer != NULL) {
        u32 count = GetCount();
        DropBack(count, DequeTag());
        operator delete(mBuffer);
    }
    return this;
}

void CircularDeque::AllocateBuffer(u32 capacity, struct DequeTag tag) {
    s32 **slots;

    if (capacity > GetMaxBlockCountTwin()) {
        AbortDequeLength();
    }
    slots = NewBlockArray(capacity + 1);
    mBuffer = slots;
    mSlotCount = capacity + 1;
}

const s32 gRangerNetBannerActorIds[7] = {0x973, 0x81e, 0x824, 0x7ac, 0x7ad, 0x7ae, 0x7af};

void CircularDeque::PrependRange(const struct CircularDequeIterator &first, const struct CircularDequeIterator &last,
                                 struct DequeTag tag) {
    s32 **dest = mBuffer + mHead;

    if (first.mPtr <= last.mPtr) {
        MoveElementsBackward(first.mPtr, last.mPtr, dest);
        s32 count = last.mPtr - first.mPtr;
        mCount += count;
        mHead -= count;
    } else {
        dest = MoveElementsBackward(last.mBuffer, last.mPtr, dest);
        MoveElementsBackward(first.mPtr, first.mBufferEnd, dest);
        s32 wrappedCount = (last.mPtr - last.mBuffer) + (first.mBufferEnd - first.mPtr);
        mHead -= wrappedCount;
        mCount += wrappedCount;
    }
}

void CircularDeque::AppendRange(const struct CircularDequeIterator &first, const struct CircularDequeIterator &last,
                                struct DequeTag tag) {
    s32 **dest = mBuffer + (mHead + mCount) % mSlotCount;

    if (first.mPtr <= last.mPtr) {
        MoveElements(first.mPtr, last.mPtr, dest);
        mCount += last.mPtr - first.mPtr;
    } else {
        dest = MoveElements(first.mPtr, first.mBufferEnd, dest);
        MoveElements(last.mBuffer, last.mPtr, dest);
        mCount += (first.mBufferEnd - first.mPtr) + (last.mPtr - last.mBuffer);
    }
}

struct CircularDeque *CircularDeque::Release() {
    if (mBuffer != NULL) {
        u32 count = GetCount();
        DropBack(count, DequeTag());
        operator delete(mBuffer);
    }
    return this;
}

struct CircularDequeIterator &CircularDequeIterator::Advance(s32 offset) {
    s32 size = mBufferEnd - mBuffer;

    offset += mPtr - mBuffer;
    if (offset < 0) {
        offset += size;
    } else if (offset >= size) {
        offset -= size;
    }
    mPtr = mBuffer + offset;
    return *this;
}

s32 CircularDequeIterator::DistanceFrom(const CircularDequeIterator &other) const {
    s32 **headPtr = mHeadPtr;
    s32 distance = mPtr - other.mPtr;

    if (mPtr >= headPtr) {
        if (other.mPtr < headPtr) {
            distance -= mBufferEnd - mBuffer;
        }
    } else if (other.mPtr >= headPtr) {
        distance += mBufferEnd - mBuffer;
    }
    return distance;
}

static inline s32 CountConstBetween(struct CircularDequeConstIterator first, struct CircularDequeConstIterator last) {
    return last.DistanceFrom(first);
}

static inline s32 CountConstBetweenWrapper(struct CircularDequeConstIterator first,
                                           struct CircularDequeConstIterator last) {
    return CountConstBetween(first, last);
}

void CircularDeque::AssignRange(struct CircularDequeConstIterator first, const struct CircularDequeConstIterator &last,
                                struct DequeTag tag) {
    s32 count = CountConstBetweenWrapper(first, last);

    if (count == 0) {
        return;
    }
    AllocateBufferTwin(count, DequeTag());
    AppendConstRange(first, last, DequeTag());
}

static inline const s32 &MinValueTwin(const s32 &first, const s32 &second) {
    return first < second ? first : second;
}

static inline CircularDequeConstIterator GetAdvancedCopy(const CircularDequeConstIterator &position, s32 count) {
    CircularDequeConstIterator copy = position;
    return copy.Advance(count);
}

void CircularDeque::AppendConstRange(const struct CircularDequeConstIterator &sourceFirst,
                                     const struct CircularDequeConstIterator &sourceLast, struct DequeTag tag) {
    const struct CircularDequeConstIterator *lastPtr;
    if (mBuffer == NULL) {
        return;
    }
    s32 **dst = mBuffer + (mHead + mCount) % mSlotCount;
    s32 count = (lastPtr = &sourceLast)->DistanceFrom(sourceFirst);
    s32 first = mBuffer + mSlotCount - dst;
    first = MinValueTwin(count, first);
    mCount += count;
    CopyConstRange(sourceFirst, GetAdvancedCopy(sourceFirst, first), dst);
    count -= first;
    if (count == 0) {
        return;
    }
    CopyConstRange(GetAdvancedCopy(sourceFirst, first), sourceLast, mBuffer);
}

// non-matching: frame, regs, sched
s32 **CopyConstRange(struct CircularDequeConstIterator first, struct CircularDequeConstIterator last,
                     s32 **destination) {
    while (first.mPtr != last.mPtr) {
        s32 segmentLength = (first.mPtr >= first.mHeadPtr) == (last.mPtr >= last.mHeadPtr)
                                ? last.mPtr - first.mPtr
                                : first.mBufferEnd - first.mPtr;
        destination = MoveElements(first.mPtr, first.mPtr + segmentLength, destination);
        first.StepForward(segmentLength);
    }
    return destination;
}

void CircularDeque::AllocateBufferTwin(u32 capacity, struct DequeTag tag) {
    s32 **slots;

    if (capacity > GetMaxBlockCount()) {
        AbortDequeLength();
    }
    slots = NewBlockArray(capacity + 1);
    mBuffer = slots;
    mSlotCount = capacity + 1;
}

struct CircularDequeConstIterator &CircularDequeConstIterator::Advance(s32 offset) {
    s32 size = mBufferEnd - mBuffer;

    offset += mPtr - mBuffer;
    if (offset < 0) {
        offset += size;
    } else if (offset >= size) {
        offset -= size;
    }
    mPtr = mBuffer + offset;
    return *this;
}

s32 CircularDequeConstIterator::DistanceFrom(const CircularDequeConstIterator &other) const {
    s32 **headPtr = mHeadPtr;
    s32 distance = mPtr - other.mPtr;

    if (mPtr >= headPtr) {
        if (other.mPtr < headPtr) {
            distance -= mBufferEnd - mBuffer;
        }
    } else if (other.mPtr >= headPtr) {
        distance += mBufferEnd - mBuffer;
    }
    return distance;
}

RangerNetBanner::RangerNetBanner()
    : mScene(NULL), mMenuManager(NULL), mScrollActor(NULL), mScrollFrames(0), mBannerActor(NULL), mIsRising(TRUE),
      mScaleFrames(0), mFlags(0) {
    MI_CpuFill8(mBannerActors, 0, sizeof(mBannerActors));
}

RangerNetBanner::~RangerNetBanner() {
    Release();
}

void RangerNetBanner::Init(CRangerNetScene *scene, MenuManager *menuManager) {
    s32 i;
    struct ActorData *scrollData;

    mScene = scene;
    mMenuManager = menuManager;
    mCamera.mPos.mX = 0;
    mCamera.mPos.mY = 0;
    gRenderer.SetCamera(&mCamera);
    ClearScreen();
    mActorData.Init(8);
    scrollData = mActorData.FindOrLoadData(gSaveData.GetPlayerSex() == 0 ? 0x6a1 : 0x6ac, 0x22, 0xc, 0, 0, 0, 0, 0, 0);
    mScrollActor = new CActor();
    mScrollActor->SetData(scrollData, NULL);
    for (i = 0; i < 7; i++) {
        struct ActorData *bannerData = mActorData.FindOrLoadData(gRangerNetBannerActorIds[i], 1, 0xd, 0, 0, 0, 0, 0, 0);
        mBannerActors[i] = new CActor();
        mBannerActors[i]->SetData(bannerData, NULL);
    }
    mMenuManager->SetButtonPriority(0, 0x2f, 3);
    mMenuManager->SetButtonVisible(0, 0x2f, FALSE);
}

void RangerNetBanner::Release() {
    s32 i;

    mActorData.Release();
    for (i = 0; i < 7; i++) {
        if (mBannerActors[i] != NULL) {
            delete mBannerActors[i];
            mBannerActors[i] = NULL;
        }
    }
    if (mScrollActor == NULL) {
        return;
    }
    delete mScrollActor;
    mScrollActor = NULL;
}

void RangerNetBanner::Update() {
    s32 x;
    s32 scale;

    if (HasFlag(RANGER_NET_BANNER_ACTOR_SHOWN)) {
        if (HasFlag(RANGER_NET_BANNER_ACTOR_MOVING)) {
            x = 140 - mScrollFrames * 280 / 240;
            mScrollActor->SetPositionXY(x << 12, 0);
            if (HasFlag(RANGER_NET_BANNER_STOP_REQUESTED) && x >= -100 && x <= 0) {
                ClearFlags(RANGER_NET_BANNER_ACTOR_MOVING | RANGER_NET_BANNER_STOP_REQUESTED);
                mScene->StartSeqArcWrapper(SE_EVE_COMPLETE);
                mScrollActor->SetAnim(0x20, 0);
                mScrollActor->SetFacingAngle(0x4000);
            }
            if (++mScrollFrames >= 240) {
                mScrollFrames = 0;
            }
        }
        mScrollActor->Update(1);
    }
    if (!HasFlag(RANGER_NET_BANNER_SHOWN)) {
        return;
    }
    if (HasFlag(RANGER_NET_BANNER_GROWING)) {
        if (mScaleFrames >= 60) {
            mMenuManager->SetButtonScale(0, 0x2f, 0x1000, 0x1000);
            ClearFlags(RANGER_NET_BANNER_GROWING);
            if (mIsRising != FALSE) {
                SetFlags(RANGER_NET_BANNER_SCROLL_UP | RANGER_NET_BANNER_PULSE_SHRINKING);
            } else {
                SetFlags(RANGER_NET_BANNER_SCROLL_DOWN | RANGER_NET_BANNER_PULSE_SHRINKING);
            }
            mScaleFrames = 0;
        } else {
            scale = ((s64) (mScaleFrames << 12) << 12) / 0x3c000;
            if (scale > 0) {
                mMenuManager->SetButtonScale(0, 0x2f, scale, 0x1000);
            }
            mScaleFrames++;
        }
    }
    if (HasFlag(RANGER_NET_BANNER_PULSE_SHRINKING)) {
        scale = ((s64) (0xa000 - (mScaleFrames << 12)) << 12) / 0xa000;
        scale = FX_Mul(scale, 0x4cd) + 0xb33;
        if (scale <= 0xb33) {
            mMenuManager->SetButtonScale(0, 0x2f, 0xb33, 0x1000);
            ClearFlags(RANGER_NET_BANNER_PULSE_SHRINKING);
            SetFlags(RANGER_NET_BANNER_PULSE_GROWING);
            mScaleFrames = 0;
        } else {
            mMenuManager->SetButtonScale(0, 0x2f, scale, 0x1000);
            mScaleFrames++;
        }
    } else if (HasFlag(RANGER_NET_BANNER_PULSE_GROWING)) {
        scale = ((s64) (mScaleFrames << 12) << 12) / 0xa000;
        scale = FX_Mul(scale, 0x4cd) + 0xb33;
        if (scale >= 0x1000) {
            mMenuManager->SetButtonScale(0, 0x2f, 0x1000, 0x1000);
            ClearFlags(RANGER_NET_BANNER_PULSE_GROWING);
            SetFlags(RANGER_NET_BANNER_PULSE_SHRINKING);
            mScaleFrames = 0;
        } else {
            mMenuManager->SetButtonScale(0, 0x2f, scale, 0x1000);
            mScaleFrames++;
        }
    }
    if (HasFlag(RANGER_NET_BANNER_CLOSING)) {
        if (mScaleFrames >= 30) {
            mMenuManager->SetButtonVisible(0, 0x2f, FALSE);
            ClearFlags(RANGER_NET_BANNER_CLOSING);
        } else {
            scale = ((s64) ((30 - mScaleFrames) << 12) << 12) / 0x3c000;
            if (scale > 0) {
                mMenuManager->SetButtonScale(0, 0x2f, scale, 0x1000);
            }
            mScaleFrames++;
        }
    }
    if (HasFlag(RANGER_NET_BANNER_SCROLL_UP)) {
        mBannerActor->SetPositionXY(0, -(mMoveFrames * 128 / 120) << 12);
        if (++mMoveFrames >= 120) {
            mBannerActor->SetPositionXY(0, -0x80000);
            ClearFlags(RANGER_NET_BANNER_SCROLL_UP | RANGER_NET_BANNER_PULSE_SHRINKING |
                       RANGER_NET_BANNER_PULSE_GROWING);
            SetFlags(RANGER_NET_BANNER_CLOSING);
            mMoveFrames = 0;
            mScaleFrames = 0;
        }
    }
    if (HasFlag(RANGER_NET_BANNER_SCROLL_DOWN)) {
        mBannerActor->SetPositionXY(0, (mMoveFrames * 128 / 120 - 128) << 12);
        if (++mMoveFrames >= 120) {
            mBannerActor->SetPositionXY(0, 0);
            ClearFlags(RANGER_NET_BANNER_SCROLL_DOWN | RANGER_NET_BANNER_PULSE_SHRINKING |
                       RANGER_NET_BANNER_PULSE_GROWING);
            SetFlags(RANGER_NET_BANNER_CLOSING);
            mMoveFrames = 0;
            mScaleFrames = 0;
        }
    }
    mBannerActor->Update(1);
}

void RangerNetBanner::ClearScreen() {
    G3X_Reset();
    gRenderer.Reset();
    gRenderer.SetupMatrices();
    gRenderer.Draw();
    reg_G3_SWAP_BUFFERS = 1;
}

void RangerNetBanner::Draw() {
    if (!HasAnyFlag()) {
        return;
    }
    G3X_Reset();
    ((CRenderer *) ((s32) &gRenderer))->Reset();
    gRenderer.SetupMatrices();
    if (HasFlag(RANGER_NET_BANNER_ACTOR_SHOWN)) {
        mScrollActor->Draw();
    }
    if (HasFlag(RANGER_NET_BANNER_SHOWN)) {
        mBannerActor->Draw();
    }
    ((CRenderer *) ((s32) &gRenderer))->Draw();
    reg_G3_SWAP_BUFFERS = 1;
}

void RangerNetBanner::StartScroll() {
    SetFlags(RANGER_NET_BANNER_ACTOR_SHOWN | RANGER_NET_BANNER_ACTOR_MOVING);
    mScrollActor->SetAnim(2, 0);
    mScrollActor->SetFacingAngle(0x8000);
    mScrollFrames = 0;
}

void RangerNetBanner::RequestStop() {
    SetFlags(RANGER_NET_BANNER_STOP_REQUESTED);
}

BOOL RangerNetBanner::IsStopAnimDone() {
    return mScrollActor->mAnimPlayer.mCommandPos == NULL;
}

void RangerNetBanner::StopScroll() {
    ClearFlags(RANGER_NET_BANNER_ACTOR_SHOWN | RANGER_NET_BANNER_ACTOR_MOVING);
    ClearScreen();
}

void RangerNetBanner::StartBannerUp(s32 kind) {
    s32 index;
    CActor *actor;
    CActor *shownActor;

    index = kind;
    SetFlags(RANGER_NET_BANNER_SHOWN | RANGER_NET_BANNER_GROWING);
    if (index == RANGER_NET_RESULT_KIND_VARIANT) {
        index += mScene->GetResultVariant();
    }
    actor = mBannerActors[index];
    mBannerActor = actor;
    actor->SetAnim(1, 0);
    shownActor = mBannerActor;
    shownActor->SetPositionXY(0, 0);
    mMoveFrames = 0;
    mIsRising = TRUE;
    mMenuManager->SetButtonVisible(0, 0x2f, TRUE);
    mMenuManager->SetButtonScale(0, 0x2f, 0x32, 0x1000);
    mScaleFrames = 0;
}

void RangerNetBanner::StartBannerDown(s32 kind) {
    s32 index;
    CActor *actor;
    CActor *shownActor;

    index = kind;
    SetFlags(RANGER_NET_BANNER_SHOWN | RANGER_NET_BANNER_GROWING);
    if (index == RANGER_NET_RESULT_KIND_VARIANT) {
        index += mScene->GetResultVariant();
    }
    actor = mBannerActors[index];
    mBannerActor = actor;
    actor->SetAnim(1, 0);
    shownActor = mBannerActor;
    shownActor->SetPositionXY(0, -0x80000);
    mMoveFrames = 0;
    mIsRising = FALSE;
    mMenuManager->SetButtonVisible(0, 0x2f, TRUE);
    mMenuManager->SetButtonScale(0, 0x2f, 0x32, 0x1000);
    mScaleFrames = 0;
}

BOOL RangerNetBanner::IsBannerDone() {
    return HasFlag(RANGER_NET_BANNER_BUSY_FLAGS) == FALSE;
}

void RangerNetBanner::ClearBanner() {
    ClearFlags(RANGER_NET_BANNER_ALL_FLAGS);
    mBannerActor = NULL;
    mMoveFrames = 0;
    mScaleFrames = 0;
    mMenuManager->SetButtonVisible(0, 0x2f, FALSE);
    ClearScreen();
}

void RangerNetBanner::SetFlags(s32 flags) {
    mFlags = mFlags | flags;
}

void RangerNetBanner::ClearFlags(s32 flags) {
    mFlags = mFlags & ~flags;
}

BOOL RangerNetBanner::HasFlag(s32 flags) {
    return (mFlags & flags) != 0;
}

BOOL RangerNetBanner::HasAnyFlag() {
    return mFlags != 0;
}

RangerNetWaitAnim::RangerNetWaitAnim() {
    mMenuManager = NULL;
    mLitIndex = 5;
    mLitFrames = 0;
}

RangerNetWaitAnim::~RangerNetWaitAnim() {}

void RangerNetWaitAnim::Init(MenuManager *menuManager) {
    mMenuManager = menuManager;
    Stop();
}

void RangerNetWaitAnim::Start() {
    SetVisible(1);
    mLitFrames = 0;
    mLitIndex = 3;
    ApplyAnimation();
}

void RangerNetWaitAnim::Stop() {
    SetVisible(0);
    mLitIndex = 5;
}

void RangerNetWaitAnim::Update() {
    s32 frames;

    if (mLitIndex == 5) {
        return;
    }
    frames = mLitFrames;
    if (frames < 0x3c) {
        mLitFrames = frames + 1;
        return;
    }
    mLitFrames = 0;
    Advance();
    ApplyAnimation();
}

void RangerNetWaitAnim::SetVisible(s32 isVisible) {
    s32 i;

    for (i = 0; i < 3; i++) {
        mMenuManager->SetButtonVisible(0, i + 0x2b, isVisible);
    }
}

void RangerNetWaitAnim::Advance() {
    s32 next;

    next = mLitIndex + 1;
    if (next >= 4) {
        next = 0;
    }
    mLitIndex = next;
}

void RangerNetWaitAnim::ApplyAnimation() {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (mLitIndex == i) {
            mMenuManager->SetButtonAnimation(0, i + 0x2b, 0x11);
        } else {
            mMenuManager->SetButtonAnimation(0, i + 0x2b, 0x10);
        }
    }
}

RangerNetPrompt::RangerNetPrompt() {
    mState = RANGER_NET_PROMPT_INIT;
    mPressFrames = 0;
    mScene = NULL;
    mMenuManager = NULL;
    mMessageFiles = NULL;
    mFirstAction = RANGER_NET_ACTION_NONE;
    mSecondAction = RANGER_NET_ACTION_NONE;
}

RangerNetPrompt::~RangerNetPrompt() {}

void RangerNetPrompt::Init(CRangerNetScene *scene, MenuManager *menuManager, MessageFiles *messageFiles) {
    mScene = scene;
    mMenuManager = menuManager;
    mMessageFiles = messageFiles;
    mMenuManager->SetButtonPriority(0, 0x1f, 1);
    mMenuManager->SetButtonPriority(0, 0x20, 1);
    Hide();
}

void RangerNetPrompt::Show(s32 firstAction, s32 secondAction) {
    mFirstAction = firstAction;
    mSecondAction = secondAction;
    mMenuManager->SetButtonVisible(0, 0x1f, TRUE);
    mMenuManager->SetButtonAnimation(0, 0x1f, 6);
    mMenuManager->PrintLabelText(0, 0x1a, mMessageFiles->GetMessage(0x10000f9, 8), 0x2c, 0, 1, 1, FALSE);
    mMenuManager->SetButtonVisible(0, 0x20, TRUE);
    mMenuManager->SetButtonAnimation(0, 0x20, 8);
    mMenuManager->PrintLabelText(0, 0x1a, mMessageFiles->GetMessage(0x10000f9, 9), 0x8c, 0, 1, 1, FALSE);
    mState = RANGER_NET_PROMPT_READY;
    mScene->ShowPromptCursor(FALSE);
}

void RangerNetPrompt::Hide() {
    mMenuManager->SetButtonVisible(0, 0x1f, FALSE);
    mMenuManager->SetButtonAnimation(0, 0x1f, 6);
    mMenuManager->SetButtonVisible(0, 0x20, FALSE);
    mMenuManager->SetButtonAnimation(0, 0x20, 8);
    mMenuManager->ClearLabel(0, 0x1a, 0);
    mState = RANGER_NET_PROMPT_HIDDEN;
    mScene->HidePromptCursor();
}

BOOL RangerNetPrompt::IsShown() {
    return mState != RANGER_NET_PROMPT_HIDDEN;
}

void RangerNetPrompt::Update() {
    s32 state;
    s32 frames;

    state = mState;
    switch (state) {
        case RANGER_NET_PROMPT_FIRST_PRESSED:
        case RANGER_NET_PROMPT_SECOND_PRESSED:
            frames = mPressFrames;
            if (frames >= 0x1e) {
                state = state == RANGER_NET_PROMPT_FIRST_PRESSED ? mFirstAction : mSecondAction;
                mScene->RequestAction(state, FALSE);
                Hide();
                return;
            }
            mPressFrames = frames + 1;
            break;
        default:
            break;
        case RANGER_NET_PROMPT_READY:
            break;
        case RANGER_NET_PROMPT_HIDDEN:
            break;
    }
}
