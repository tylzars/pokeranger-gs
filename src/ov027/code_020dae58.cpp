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
#include "unk_virtuals.h"
#include "fx_mtx44.h"
#include "main/scene_ids.h"

CRangerNetScene::CRangerNetScene()
    : CMultiPlayMenuScene(1), mBackupManager(NULL), mState(0x1d), mIsInputEnabled(FALSE), mPromptCursor(NULL),
      mBackButton(NULL), mButtons(NULL), mMessageWindow(NULL), mTitle(NULL), mPrompt(NULL), mPageButtons(NULL),
      mBanner(NULL), mWaitAnim(NULL), mConfirmButton(NULL), mInfoPanel(NULL), mBroadcastSearch(NULL),
      mIsBroadcastFound(FALSE), mMissionDownload(NULL), mWireless(NULL), mSendBinSender(NULL), mSendKind(5),
      mMissionIndex(-1), mSlotIndex(-1), mDelayTimer(0), mReturnsToPages(TRUE), mIsIdleTimeoutOn(FALSE), mIdleFrames(0),
      mIdleLimit(0), mIdleAction(0xd9), mSkipsFirstResetCheck(TRUE), mIsEnding(FALSE) {
    MI_CpuFill8(mSlotStates, RANGER_NET_SLOT_UNKNOWN, 0x1c);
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

    saveByte = gSaveData.GetSaveValue_inline()->mUnk_18c4;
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
    if (HasResultOfKind(0) != FALSE || HasResultOfKind(1) != FALSE || HasResultOfKind(2) != FALSE ||
        HasResultOfKind(3) != FALSE) {
        return TRUE;
    }
    return FALSE;
}

BOOL CRangerNetScene::HasResultOfKind(s32 kind) {
    struct RangerNetMissionFlags *flags;

    flags = &gRangerNetMissionFlags;
    if (kind == 3) {
        if (flags->HasResult(3) != FALSE || flags->HasResult(4) != FALSE || flags->HasResult(5) != FALSE ||
            flags->HasResult(6) != FALSE) {
            return TRUE;
        }
        return FALSE;
    }
    return flags->HasResult(kind);
}

BOOL CRangerNetScene::HasAnyUnsentResult() {
    if (HasUnsentResult(0) != FALSE || HasUnsentResult(1) != FALSE || HasUnsentResult(2) != FALSE ||
        HasUnsentResult(3) != FALSE) {
        return TRUE;
    }
    return FALSE;
}

BOOL CRangerNetScene::HasUnsentResult(s32 kind) {
    struct RangerNetMissionFlags *flags;
    s32 isSent;

    flags = &gRangerNetMissionFlags;
    if (kind == 3) {
        isSent = flags->IsResultSent(3) != FALSE || flags->IsResultSent(4) != FALSE ||
                 flags->IsResultSent(5) != FALSE || flags->IsResultSent(6) != FALSE;
        if (isSent == FALSE && HasResultOfKind(3) != FALSE) {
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
        kinds[filled] = 5;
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

void CRangerNetScene::RequestAction(s32 action, s32 isNow) {
    if (isNow != 0) {
        RunAction(action);
        return;
    }
    mActions.PushBack((struct Vec2 *) &action, Unkov027_020df91cC());
}

void CRangerNetScene::RunAction(s32 action) {
    switch (action) {
        case 0:
            mBackButton->func_ov027_020e3830();
            mIsInputEnabled = TRUE;
            return;
        case 1:
            mBackButton->func_ov027_020e3864();
            mIsInputEnabled = FALSE;
            return;
        case 2:
            RequestAction(1, 0);
            mButtons->func_ov027_020e5870();
            mBackButton->func_ov027_020e3770(1, 3);
            SetState(1);
            return;
        case 3:
            SetUsesBlackFade(0);
            StopSeq(25);
            RequestScene(-3);
            return;
        case 4:
            RequestAction(1, 0);
            mButtons->func_ov027_020e5a3c();
            mBackButton->func_ov027_020e3770(1, 8);
            return;
        case 5:
            RequestAction(1, 0);
            mButtons->func_ov027_020e6764();
            mButtons->func_ov027_020e6860();
            mBackButton->func_ov027_020e3770(1, 9);
            return;
        case 6: {
            s32 entries[3];

            RequestAction(1, 0);
            mPageButtons->func_ov027_020e34d0();
            ListResultsOnPage(entries, mPageButtons->func_ov027_020e34dc());
            mButtons->func_ov027_020e79d0();
            mButtons->func_ov027_020e7acc(entries, 1);
            mBackButton->func_ov027_020e3770(1, 10);
            return;
        }
        case 7:
            RequestAction(1, 0);
            mButtons->func_ov027_020e812c();
            return;
        case 8:
            RequestAction(1, 0);
            mButtons->func_ov027_020e5c74();
            mBackButton->func_ov027_020e3770(1, 3);
            return;
        case 9:
            RequestAction(1, 0);
            mButtons->func_ov027_020e69e8();
            mBackButton->func_ov027_020e3770(1, 3);
            return;
        case 10:
            RequestAction(1, 0);
            mButtons->func_ov027_020e7c50();
            mBackButton->func_ov027_020e3770(1, 3);
            mPageButtons->func_ov027_020e3550();
            SetState(1);
            return;
        case 11:
            mBackButton->func_ov027_020e381c();
            mMessageWindow->func_ov027_020e2c8c(61);
            SetState(0);
            return;
        case 12:
            mBackButton->func_ov027_020e381c();
            mMessageWindow->func_ov027_020e2c8c(62);
            mTitle->func_ov027_020e2ae8(0);
            mDelayTimer = 180;
            mSlotIndex = 0;
            SetState(6);
            return;
        case 13:
            RequestAction(0, 0);
            mMessageWindow->func_ov027_020e2c8c(63);
            mTitle->func_ov027_020e2ae8(1);
            SetState(2);
            return;
        case 14:
            RequestAction(1, 0);
            mButtons->func_ov027_020e5eb0();
            return;
        case 15:
            StartSeqArcWrapper(56);
            mMessageWindow->func_ov027_020e2c8c(1);
            StartWvr();
            mMissionDownload->func_ov027_020e931c();
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_WCM);
            mBackButton->func_ov027_020e3770(2, 17);
            SetState(9);
            RequestAction(0, 0);
            return;
        case 16:
            StopSeqArcWrapper(56);
            RequestAction(0, 0);
            mBackButton->func_ov027_020e381c();
            mBanner->StopScroll();
            mMessageWindow->func_ov027_020e2c8c(8);
            mTitle->func_ov027_020e2ae8(1);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            SetState(2);
            return;
        case 17:
            if (mIsEnding != FALSE) {
                return;
            }
            StopSeqArcWrapper(56);
            mTitle->func_ov027_020e2b78();
            mBackButton->func_ov027_020e381c();
            mPrompt->Show(18, 19);
            mMessageWindow->func_ov027_020e2c8c(2);
            SetState(4);
            return;
        case 18:
            RequestAction(1, 0);
            RequestAction(20, 0);
            mMessageWindow->func_ov027_020e2efc();
            SetState(9);
            return;
        case 19:
            StartSeqArcWrapper(56);
            RequestAction(0, 0);
            mMessageWindow->func_ov027_020e2c8c(1);
            mBackButton->func_ov027_020e3770(2, 17);
            SetState(9);
            return;
        case 20:
            StopSeqArcWrapper(56);
            RequestAction(1, 0);
            mMissionDownload->func_ov027_020e9358();
            return;
        case 21:
            RequestAction(1, 0);
            mButtons->func_ov027_020e6238(22, 1);
            SetState(1);
            return;
        case 22:
            RequestAction(0, 0);
            mTitle->func_ov027_020e2b78();
            mPageButtons->func_ov027_020e3550();
            mBackButton->func_ov027_020e381c();
            mPrompt->Show(23, 24);
            mMessageWindow->func_ov027_020e2c8c(2);
            SetState(11);
            return;
        case 23:
            RequestAction(25, 0);
            return;
        case 24: {
            s32 entries[3];

            RequestAction(1, 0);
            mMessageWindow->func_ov027_020e2efc();
            mMissionDownload->func_ov027_020e93a4(entries, mPageButtons->func_ov027_020e34dc());
            mButtons->func_ov027_020e5f80(entries, 1, 34);
            SetState(1);
            return;
        }
        case 25:
            StopSeqArcWrapper(56);
            RequestAction(1, 0);
            RequestAction(26, 0);
            mMissionDownload->func_ov027_020e9358();
            mMissionDownload->func_ov027_020e9d9c();
            mPageButtons->func_ov027_020e3550();
            StopIdleTimeout();
            SetState(1);
            return;
        case 27:
            mTitle->func_ov027_020e2b78();
            mPrompt->Show(28, 29);
            mBackButton->func_ov027_020e381c();
            mMessageWindow->func_ov027_020e2c8c(2);
            StartIdleTimeout(7200, 52);
            mMissionDownload->func_ov027_020e9d90();
            SetState(11);
            return;
        case 28:
            RequestAction(30, 0);
            mMissionDownload->func_ov027_020e9d9c();
            StopIdleTimeout();
            return;
        case 29:
            RequestAction(0, 0);
            mBackButton->func_ov027_020e3770(2, 27);
            mMessageWindow->func_ov027_020e2c8c(3);
            mTitle->func_ov027_020e2ae8(0);
            mMissionDownload->func_ov027_020e9d9c();
            StopIdleTimeout();
            SetState(9);
            return;
        case 30:
            StopSeqArcWrapper(156);
            RequestAction(1, 0);
            mMissionDownload->func_ov027_020e9358();
            mTitle->func_ov027_020e2b78();
            mBanner->StopScroll();
            mButtons->func_ov027_020e62f8(31);
            SetState(1);
            return;
        case 31:
            mMessageWindow->func_ov027_020e2c8c(5);
            SetState(9);
            return;
        case 26:
            mMessageWindow->func_ov027_020e2c8c(5);
            SetState(9);
            return;
        case 32:
            TerminateWvr();
            mMissionDownload->func_ov027_020e92e0();
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mBackButton->func_ov027_020e381c();
            mMessageWindow->func_ov027_020e2c8c(0);
            mTitle->func_ov027_020e2ae8(1);
            SetState(2);
            return;
        case 33: {
            s32 entries[3];

            StopSeqArcWrapper(56);
            StartSeqArcWrapper(57);
            RequestAction(1, 0);
            mMessageWindow->func_ov027_020e2efc();
            mPageButtons->func_ov027_020e34d0();
            mMissionDownload->func_ov027_020e93a4(entries, mPageButtons->func_ov027_020e34dc());
            mButtons->func_ov027_020e5f80(entries, 1, 34);
            SetState(1);
            return;
        }
        case 34: {
            s32 missionCount;
            s32 page;

            mBackButton->func_ov027_020e3770(2, 21);
            missionCount = mMissionDownload->func_ov027_020e9370();
            page = mPageButtons->func_ov027_020e34dc();
            mPageButtons->func_ov027_020e34e4(page > 0, page < (missionCount - 1) / 3, 35);
            StartIdleTimeout(7200, 48);
            SetState(10);
            RequestAction(0, 0);
            return;
        }
        case 35: {
            s32 entries[3];

            mButtons->func_ov027_020e6238(217, 0);
            mMissionDownload->func_ov027_020e93a4(entries, mPageButtons->func_ov027_020e34dc());
            mButtons->func_ov027_020e5f80(entries, 0, 34);
            mPageButtons->func_ov027_020e3550();
            SetState(1);
            return;
        }
        case 36:
        case 37:
        case 38:
        case 39:
        case 40:
        case 41:
        case 42:
        case 43:
        case 44:
        case 45:
        case 46:
        case 47:
            RequestAction(1, 0);
            mBackButton->func_ov027_020e3770(2, 27);
            mPageButtons->func_ov027_020e3550();
            mMissionDownload->func_ov027_020e939c(action - 36);
            mMissionDownload->func_ov027_020e9d9c();
            mButtons->func_ov027_020e6144(action);
            StopIdleTimeout();
            SetState(1);
            return;
        case 48:
            RequestAction(1, 0);
            mMissionDownload->func_ov027_020e9364();
            mMissionDownload->func_ov027_020e9d9c();
            mPrompt->Hide();
            mPageButtons->func_ov027_020e3550();
            mBackButton->func_ov027_020e381c();
            mButtons->func_ov027_020e6238(49, 1);
            SetState(1);
            return;
        case 49:
            mMessageWindow->func_ov027_020e2c8c(21);
            SetState(9);
            return;
        case 50:
            mMessageWindow->func_ov027_020e2c8c(6);
            return;
        case 51:
            RequestAction(1, 0);
            StopSeqArcWrapper(156);
            mBackButton->func_ov027_020e381c();
            mBanner->StopScroll();
            mTitle->func_ov027_020e2b78();
            mMessageWindow->func_ov027_020e2c8c(37);
            return;
        case 52:
            StopSeqArcWrapper(156);
            mMissionDownload->func_ov027_020e9364();
            mMissionDownload->func_ov027_020e9d9c();
            mPrompt->Hide();
            mBanner->StopScroll();
            mTitle->func_ov027_020e2b78();
            mMessageWindow->func_ov027_020e2c8c(21);
            SetState(9);
            return;
        case 53:
            RequestAction(0, 0);
            SetState(9);
            return;
        case 54:
            StartSeqArcWrapper(156);
            mBanner->StartScroll();
            mTitle->func_ov027_020e2ae8(0);
            mMessageWindow->func_ov027_020e2c8c(3);
            return;
        case 55:
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mMessageWindow->func_ov027_020e2c8c(4);
            return;
        case 56:
            mBackButton->func_ov027_020e381c();
            mMessageWindow->func_ov027_020e2c8c(5);
            return;
        case 57:
            mMessageWindow->func_ov027_020e2c8c(7);
            return;
        case 58:
        case 59:
        case 60:
        case 61:
        case 62:
        case 63:
        case 64:
        case 65:
        case 66:
        case 67:
        case 68:
        case 69:
            mBanner->RequestStop();
            mMissionIndex = action - 58;
            SetState(12);
            return;
        case 70:
            StopSeqArcWrapper(156);
            mBanner->StopScroll();
            mMessageWindow->func_ov027_020e2c8c(mMissionIndex + 9);
            mTitle->func_ov027_020e2ae8(1);
            SetState(2);
            return;
        case 71:
            mIsEnding = TRUE;
            StopSeqArcWrapper(56);
            StopSeqArcWrapper(156);
            StartSeqArcWrapper(163);
            StopIdleTimeout();
            RequestAction(0, 0);
            mButtons->func_ov027_020e8240();
            mPrompt->Hide();
            mPageButtons->func_ov027_020e3550();
            mBackButton->func_ov027_020e381c();
            mBanner->StopScroll();
            mTitle->func_ov027_020e2ae8(1);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            if (mMissionDownload->func_ov027_020e9da8() == 1) {
                mMessageWindow->func_ov027_020e2c8c(36);
            } else {
                mMessageWindow->func_ov027_020e2e14(mMissionDownload->func_ov027_020e9db0(),
                                                    mMissionDownload->func_ov027_020e9db8());
            }
            SetState(2);
            return;
        case 72:
            StopSeqArcWrapper(56);
            StopSeqArcWrapper(156);
            StartSeqArcWrapper(163);
            RequestAction(0, 0);
            mBackButton->func_ov027_020e381c();
            mBanner->StopScroll();
            mTitle->func_ov027_020e2ae8(1);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mMessageWindow->func_ov027_020e2c8c(22);
            SetState(2);
            return;
        case 73:
            StopSeqArcWrapper(56);
            StopSeqArcWrapper(156);
            StartSeqArcWrapper(163);
            mBackButton->func_ov027_020e381c();
            mBanner->StopScroll();
            mTitle->func_ov027_020e2b78();
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mMessageWindow->func_ov027_020e2c8c(35);
            SetState(0);
            return;
        case 74:
            RequestAction(1, 0);
            mButtons->func_ov027_020e63a0();
            return;
        case 75:
            StartSeqArcWrapper(56);
            mMessageWindow->func_ov027_020e2c8c(38);
            StartWvr();
            mWireless->SetState(WIRELESS_STATE_SCAN);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_BEACON);
            mBackButton->func_ov027_020e3770(2, 76);
            SetState(13);
            RequestAction(0, 0);
            return;
        case 76:
            StopSeqArcWrapper(56);
            RequestAction(1, 0);
            mWireless->RequestCancel(81);
            return;
        case 77:
            StopSeqArcWrapper(56);
            RequestAction(1, 0);
            mWireless->RequestCancel(81);
            mButtons->func_ov027_020e65fc(78);
            SetState(1);
            return;
        case 78:
            SetState(13);
            return;
        case 79:
            StopSeqArcWrapper(156);
            RequestAction(1, 0);
            mWireless->RequestCancel(81);
            mTitle->func_ov027_020e2b78();
            mBanner->StopScroll();
            mButtons->func_ov027_020e669c(80);
            SetState(1);
            return;
        case 80:
            SetState(13);
            return;
        case 81:
            TerminateWvr();
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mBackButton->func_ov027_020e381c();
            mMessageWindow->func_ov027_020e2c8c(0);
            mTitle->func_ov027_020e2ae8(1);
            SetState(2);
            return;
        case 82:
            StopSeqArcWrapper(56);
            StartSeqArcWrapper(57);
            RequestAction(1, 0);
            mMessageWindow->func_ov027_020e2efc();
            mButtons->func_ov027_020e6460(mWireless->GetMissionIndex(), 83);
            SetState(1);
            return;
        case 83:
            mBackButton->func_ov027_020e3770(2, 77);
            SetState(15);
            RequestAction(0, 0);
            return;
        case 84:
        case 85:
        case 86:
        case 87:
        case 88:
        case 89:
        case 90:
        case 91:
        case 92:
        case 93:
        case 94:
        case 95:
            RequestAction(1, 0);
            mBackButton->func_ov027_020e3770(2, 79);
            mButtons->func_ov027_020e6554();
            SetState(1);
            return;
        case 96:
            RequestAction(0, 0);
            SetState(13);
            return;
        case 97:
            StartSeqArcWrapper(156);
            mBanner->StartScroll();
            mTitle->func_ov027_020e2ae8(0);
            mMessageWindow->func_ov027_020e2c8c(39);
            return;
        case 98:
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mBackButton->func_ov027_020e381c();
            mMessageWindow->func_ov027_020e2c8c(40);
            return;
        case 99:
        case 100:
        case 101:
        case 102:
        case 103:
        case 104:
        case 105:
        case 106:
        case 107:
        case 108:
        case 109:
        case 110:
            mBanner->RequestStop();
            mMissionIndex = action - 99;
            SetState(14);
            return;
        case 111:
            StopSeqArcWrapper(156);
            mBanner->StopScroll();
            mMessageWindow->func_ov027_020e2c8c(mMissionIndex + 41);
            mTitle->func_ov027_020e2ae8(1);
            SetState(2);
            return;
        case 112:
        case 113:
            StopSeqArcWrapper(156);
            StartSeqArcWrapper(163);
            RequestAction(0, 0);
            mBackButton->func_ov027_020e381c();
            mBanner->StopScroll();
            mTitle->func_ov027_020e2ae8(1);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            if (action == 113) {
                mMessageWindow->func_ov027_020e2c8c(54);
            } else {
                mMessageWindow->func_ov027_020e2c8c(53);
            }
            SetState(2);
            return;
        case 114:
            StopSeqArcWrapper(156);
            StartSeqArcWrapper(163);
            mBackButton->func_ov027_020e381c();
            mBanner->StopScroll();
            mTitle->func_ov027_020e2b78();
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mMessageWindow->func_ov027_020e2c8c(55);
            SetState(0);
            return;
        case 115:
            mMessageWindow->func_ov027_020e2c8c(39);
            return;
        case 116:
            mMessageWindow->func_ov027_020e2c8c(56);
            return;
        case 117: {
            s32 entries[3];

            RequestAction(1, 0);
            mPageButtons->func_ov027_020e34d0();
            ListSlotsOnPage(entries, mPageButtons->func_ov027_020e34dc());
            mButtons->func_ov027_020e6c10();
            mButtons->func_ov027_020e6cf8(entries, 1);
            mBackButton->func_ov027_020e3770(1, 118);
            return;
        }
        case 118:
            RequestAction(1, 0);
            mPageButtons->func_ov027_020e3550();
            mButtons->func_ov027_020e6e70();
            mBackButton->func_ov027_020e3770(1, 9);
            SetState(1);
            return;
        case 119: {
            s32 slotCount = CountListedSlots();
            s32 slotPage = mPageButtons->func_ov027_020e34dc();

            mPageButtons->func_ov027_020e34e4(slotPage > 0, slotPage < (slotCount - 1) / 3, 120);
            SetState(3);
            RequestAction(0, 0);
            return;
        }
        case 120: {
            s32 entries[3];

            mButtons->func_ov027_020e7060(217, 0);
            ListSlotsOnPage(entries, mPageButtons->func_ov027_020e34dc());
            mButtons->func_ov027_020e6cf8(entries, 0);
            mPageButtons->func_ov027_020e3550();
            SetState(1);
            return;
        }
        case 121:
            RequestAction(1, 0);
            mButtons->func_ov027_020e72f4();
            mBackButton->func_ov027_020e3770(1, 122);
            return;
        case 122:
            RequestAction(1, 0);
            mButtons->func_ov027_020e74b4();
            mBackButton->func_ov027_020e3770(1, 9);
            return;
        case 123:
        case 124:
        case 125:
        case 126:
        case 127:
        case 128:
        case 129: {
            RangerNetButton *button;
            s32 messageIndex;

            RequestAction(1, 0);
            mPageButtons->func_ov027_020e3550();
            if (IsSlotUnlocked(action - 123) && action != 129) {
                if (action >= 126) {
                    mButtons->func_ov027_020e7710(action);
                } else {
                    mButtons->func_ov027_020e7060(action, 1);
                }
                SetState(1);
                return;
            }
            button = mButtons->func_ov027_020e551c();
            if (button != NULL) {
                button->func_ov027_020e42c0(0);
            }
            messageIndex = 59;
            if (action == 123) {
                messageIndex = 58;
            } else if (action == 129) {
                messageIndex = 60;
            }
            mMessageWindow->func_ov027_020e2c8c(messageIndex);
            mButtons->func_ov027_020e5564(action);
            mReturnsToPages = action < 126 || action > 128;
            SetState(16);
            return;
        }
        case 130:
        case 131:
        case 132:
        case 133:
        case 134:
        case 135: {
            s32 slot;

            mMessageWindow->func_ov027_020e2c8c(57);
            slot = action - 130;
            mPrompt->Show(slot + 136, slot + 148);
            mBackButton->func_ov027_020e3770(1, slot + 148);
            mInfoPanel->func_ov027_020e8598(slot);
            SetState(4);
            return;
        }
        case 136:
        case 137:
        case 138:
        case 139:
        case 140:
        case 141:
            RequestAction(1, 0);
            mBackButton->func_ov027_020e381c();
            mPrompt->Hide();
            mSlotIndex = action - 136;
            gBackupSlotBuffer.ResetState();
            SetState(17);
            return;
        case 142:
        case 143:
        case 144:
        case 145:
        case 146:
        case 147:
            gSaveData.GetSaveValue_inline()->mChapter = action - 97;
            RequestScene(SCENE_ID_DOWNLOAD_MISSION_START);
            return;
        case 148:
        case 149:
        case 150:
        case 151:
        case 152:
        case 153:
            RequestAction(1, 0);
            if (action >= 151) {
                mButtons->func_ov027_020e7884(action);
                mBackButton->func_ov027_020e3770(1, 122);
            } else {
                s32 entries[3];

                ListSlotsOnPage(entries, mPageButtons->func_ov027_020e34dc());
                mButtons->func_ov027_020e71a0(action, entries);
                mBackButton->func_ov027_020e3770(1, 118);
            }
            mMessageWindow->func_ov027_020e2efc();
            mPrompt->Hide();
            mInfoPanel->func_ov027_020e8588();
            SetState(1);
            return;
        case 154:
        case 155:
        case 156:
        case 157:
        case 158:
        case 159:
            mSlotIndex = action - 154;
            mDelayTimer = 180;
            gBackupSlotBuffer.ResetState();
            SetState(18);
            return;
        case 160:
            mInfoPanel->func_ov027_020e8588();
            mMessageWindow->func_ov027_020e2c8c(63);
            mTitle->func_ov027_020e2ae8(1);
            SetState(2);
            return;
        case 161: {
            s32 kindCount = CountResultKinds();
            s32 kindPage = mPageButtons->func_ov027_020e34dc();

            mPageButtons->func_ov027_020e34e4(kindPage > 0, kindPage < (kindCount - 1) / 3, 162);
            SetState(3);
            RequestAction(0, 0);
            return;
        }
        case 162: {
            s32 entries[3];

            mButtons->func_ov027_020e7ea8(217, 0);
            ListResultsOnPage(entries, mPageButtons->func_ov027_020e34dc());
            mButtons->func_ov027_020e7acc(entries, 0);
            mPageButtons->func_ov027_020e3550();
            SetState(1);
            return;
        }
        case 163:
        case 164:
        case 165:
        case 166: {
            RangerNetButton *sendButton;

            mSendKind = action - 163;
            RequestAction(1, 0);
            if (HasUnsentResult(mSendKind)) {
                mButtons->func_ov027_020e7ea8(action, 1);
                mPageButtons->func_ov027_020e3550();
                SetState(1);
                return;
            }
            sendButton = mButtons->func_ov027_020e551c();
            if (sendButton != NULL) {
                sendButton->func_ov027_020e42c0(0);
            }
            mMessageWindow->func_ov027_020e2c8c(64);
            mButtons->func_ov027_020e5564(action);
            SetState(19);
            return;
        }
        case 167:
        case 168:
        case 169:
        case 170: {
            s32 variant;

            mBackButton->func_ov027_020e3770(1, mSendKind + 171);
            mMessageWindow->func_ov027_020e2c8c(mSendKind + 65);
            mConfirmButton->func_ov027_020e82c8(0, mSendKind + 175, 1);
            variant = 0;
            if (mSendKind == 3) {
                variant = GetResultVariant();
            }
            mInfoPanel->func_ov027_020e86f4(mSendKind + variant);
            SetState(20);
            return;
        }
        case 171:
        case 172:
        case 173:
        case 174: {
            s32 entries[3];

            RequestAction(1, 0);
            mBackButton->func_ov027_020e3770(1, 10);
            mMessageWindow->func_ov027_020e2efc();
            ListResultsOnPage(entries, mPageButtons->func_ov027_020e34dc());
            mButtons->func_ov027_020e7fe0(action, entries);
            mConfirmButton->func_ov027_020e839c();
            mInfoPanel->func_ov027_020e8588();
            SetState(1);
            return;
        }
        case 175:
            StartSeqArcWrapper(56);
            RequestAction(0, 0);
            StartWvr();
            mWireless->SetState(WIRELESS_STATE_LINK_CONNECT);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_WM);
            mConfirmButton->func_ov027_020e839c();
            mMessageWindow->func_ov027_020e2c8c(69);
            mBackButton->func_ov027_020e3770(2, 179);
            mWaitAnim->Start();
            mInfoPanel->func_ov027_020e8778(0);
            SetState(21);
            return;
        case 176:
        case 177:
        case 178: {
            s32 fileIndex;

            StartSeqArcWrapper(56);
            RequestAction(0, 0);
            StartWvr();
            fileIndex = action - 176;
            mSendBinSender->Start(fileIndex);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_WM);
            mConfirmButton->func_ov027_020e839c();
            mMessageWindow->func_ov027_020e2c8c(fileIndex + 70);
            mBackButton->func_ov027_020e3770(2, fileIndex + 180);
            mWaitAnim->Start();
            mInfoPanel->func_ov027_020e8778(mSendKind);
            SetState(22);
            return;
        }
        case 179:
            StopSeqArcWrapper(56);
            RequestAction(1, 0);
            mWireless->RequestCancel(183);
            return;
        case 180:
        case 181:
        case 182:
            StopSeqArcWrapper(56);
            RequestAction(1, 0);
            mSendBinSender->RequestCancel(183);
            return;
        case 183:
            RequestAction(0, 0);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mBackButton->func_ov027_020e381c();
            mWaitAnim->Stop();
            mInfoPanel->func_ov027_020e8588();
            mMessageWindow->func_ov027_020e2c8c(73);
            mTitle->func_ov027_020e2ae8(1);
            SetState(2);
            return;
        case 184:
        case 185:
            StopSeqArcWrapper(56);
            StartSeqArcWrapper(163);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mBackButton->func_ov027_020e381c();
            mWaitAnim->Stop();
            mInfoPanel->func_ov027_020e8588();
            mMessageWindow->func_ov027_020e2c8c(75);
            mTitle->func_ov027_020e2ae8(1);
            SetState(2);
            return;
        case 186:
            StopSeqArcWrapper(56);
            StartSeqArcWrapper(57);
            mWaitAnim->Stop();
            mBackButton->func_ov027_020e3770(2, mSendKind + 187);
            if (mSendKind == 0) {
                mMessageWindow->func_ov027_020e2c8c(74);
                mTitle->func_ov027_020e2ae8(2);
                StartIdleTimeout(3600, mSendKind + 187);
                SetState(23);
                return;
            }
            RunAction(196);
            return;
        case 187:
            RequestAction(1, 0);
            mWireless->RequestCancel(191);
            mTitle->func_ov027_020e2b78();
            SetState(21);
            return;
        case 188:
        case 189:
        case 190:
            RequestAction(1, 0);
            mSendBinSender->RequestCancel(191);
            mTitle->func_ov027_020e2b78();
            SetState(22);
            return;
        case 191:
            StopSeqArcWrapper(156);
            StartSeqArcWrapper(163);
            RequestAction(0, 0);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mBackButton->func_ov027_020e381c();
            mPrompt->Hide();
            mConfirmButton->func_ov027_020e839c();
            mInfoPanel->func_ov027_020e8588();
            mMessageWindow->func_ov027_020e2c8c(76);
            mTitle->func_ov027_020e2ae8(1);
            SetState(2);
            return;
        case 192:
            mWireless->ClearWaiting();
            StopIdleTimeout();
            mTitle->func_ov027_020e2b78();
            mMessageWindow->func_ov027_020e2efc();
            SetState(21);
            return;
        case 193:
        case 194:
        case 195:
            mSendBinSender->ClearWaiting();
            StopIdleTimeout();
            mTitle->func_ov027_020e2b78();
            mMessageWindow->func_ov027_020e2efc();
            SetState(22);
            return;
        case 196: {
            s32 infoVariant;

            StartIdleTimeout(3600, mSendKind + 187);
            if (mSendKind == 0) {
                mMessageWindow->func_ov027_020e2e80(mWireless->GetPeerNumber(), mWireless->GetPeerIdLow(),
                                                    mWireless->GetPeerIdHigh(), 0);
            } else {
                s32 peerNumber = mSendBinSender->GetReceiverNumber();
                char *peerName = mSendBinSender->GetReceiverName();

                mMessageWindow->func_ov027_020e2eac(peerNumber, peerName, mSendKind);
            }
            mConfirmButton->func_ov027_020e82c8(1, mSendKind + 197, 0);
            infoVariant = 0;
            if (mSendKind == 3) {
                infoVariant = GetResultVariant();
            }
            mInfoPanel->func_ov027_020e8844(mSendKind + infoVariant);
            SetState(24);
            return;
        }
        case 197:
            StopIdleTimeout();
            mConfirmButton->func_ov027_020e839c();
            mWireless->ClearWaiting();
            SetState(21);
            return;
        case 198:
        case 199:
        case 200:
            StopIdleTimeout();
            mConfirmButton->func_ov027_020e839c();
            mSendBinSender->ClearWaiting();
            SetState(22);
            return;
        case 201:
            RequestAction(0, 0);
            StartIdleTimeout(3600, mSendKind + 187);
            if (mSendKind == 0) {
                mMessageWindow->func_ov027_020e2e80(mWireless->GetPeerNumber(), mWireless->GetPeerIdLow(),
                                                    mWireless->GetPeerIdHigh(), 1);
            } else {
                mMessageWindow->func_ov027_020e2eac(mSendBinSender->GetReceiverNumber(),
                                                    mSendBinSender->GetReceiverName(), 5);
            }
            mPrompt->Show(mSendKind + 202, mSendKind + 187);
            SetState(25);
            return;
        case 202:
            StopIdleTimeout();
            mWireless->ClearWaiting();
            mBackButton->func_ov027_020e381c();
            mPrompt->Hide();
            mMessageWindow->func_ov027_020e2c8c(77);
            mTitle->func_ov027_020e2ae8(0);
            mInfoPanel->func_ov027_020e8958(mWireless->GetPeerNumber(), mWireless->GetPeerIdLow(),
                                            mWireless->GetPeerIdHigh());
            SetState(21);
            return;
        case 203:
        case 204:
        case 205:
            StopIdleTimeout();
            mSendBinSender->ClearWaiting();
            mBackButton->func_ov027_020e381c();
            mPrompt->Hide();
            mMessageWindow->func_ov027_020e2c8c(77);
            mTitle->func_ov027_020e2ae8(0);
            mInfoPanel->func_ov027_020e89ec(mSendBinSender->GetReceiverNumber(), mSendBinSender->GetReceiverName());
            SetState(22);
            return;
        case 206:
            StartSeqArcWrapper(156);
            mBanner->StartBannerUp(mSendKind);
            SetState(26);
            return;
        case 207:
            StopSeqArcWrapper(156);
            if (mSendKind == 0) {
                mWireless->ClearWaiting();
                SetState(21);
                return;
            }
            mSendBinSender->ClearWaiting();
            SetState(22);
            return;
        case 208:
            mBanner->ClearBanner();
            return;
        case 210:
            StartSeqArcWrapper(163);
            StartSeqArcWrapper(156);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mBanner->ClearBanner();
            mTitle->func_ov027_020e2b78();
            mMessageWindow->func_ov027_020e2c8c(79);
            SetState(0);
            return;
        case 209:
            StartSeqArcWrapper(163);
            StartSeqArcWrapper(156);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mBanner->StartBannerDown(mSendKind);
            mMessageWindow->func_ov027_020e2efc();
            mTitle->func_ov027_020e2b78();
            mMessageWindow->func_ov027_020e2c8c(78);
            SetState(27);
            return;
        case 211:
            StopSeqArcWrapper(156);
            mTitle->func_ov027_020e2ae8(1);
            SetState(2);
            return;
        case 212:
            StartSeqArcWrapper(157);
            ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
            mMessageWindow->func_ov027_020e2c8c(80);
            mTitle->func_ov027_020e2ae8(1);
            SetState(2);
            return;
        case 213:
            RequestAction(1, 0);
            StopSeq(25);
            gScreenFaders.StartFadeOut(0, 10, 2);
            gScreenFaders.StartFadeOut(1, 10, 2);
            SetState(7);
            return;
        case 214:
            mIsBroadcastFound = FALSE;
            mBroadcastSearch = new BroadcastSearch(this);
            SetState(8);
            return;
        case 215:
            mIsBroadcastFound = TRUE;
            return;
        case 216:
            mButtons->func_ov027_020e5b54();
            SetState(1);
            return;
        case 217:
        case 218:
        case 219:
        case 220:
            return;
    }
}

BOOL CRangerNetScene::IsBroadcastFound() {
    return mIsBroadcastFound;
}

void CRangerNetScene::ShowPromptCursor(s32 isLeft) {
    mPromptCursor->func_ov027_020e29a4(isLeft);
}

void CRangerNetScene::HidePromptCursor() {
    mPromptCursor->func_ov027_020e29e0();
}

void CRangerNetScene::StartResultSave() {
    s32 sendKind;
    RangerNetMissionFlags *flags;

    mBackupManager->StartTwoStageSave(0);
    sendKind = mSendKind;
    flags = &gRangerNetMissionFlags;
    if (sendKind == 3) {
        flags->SetResultSent(3, 1);
        flags->SetResultSent(4, 1);
        flags->SetResultSent(5, 1);
        flags->SetResultSent(6, 1);
        return;
    }
    flags->SetResultSent(sendKind, 1);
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
    StartSeqIfStopped(0x33, 0x32);
    LoadSoundGroup(0x113);
    LoadSoundGroup(0x114);
    LoadSoundGroup(0x177);
    LoadSoundGroup(0x178);
    LoadSoundGroup(0x17d);
    LoadSoundGroup(0xe5);
    LoadSoundGroup(0x1fb);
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
    mMenuManager.SetButtonVisible(0, 25, 0);
    ShowLinkLevelButton(RANGER_NET_LINK_ICON_NONE);
    struct BackupManager *backupManager = new BackupManager(1);
    mBackupManager = backupManager;
    mPromptCursor = new RangerNetPromptCursor();
    mPromptCursor->func_ov027_020e2994(&mMenuManager);
    mBackButton = new RangerNetBackButton();
    mBackButton->func_ov027_020e3768(this, &mMenuManager);
    mBackButton->func_ov027_020e3864();
    mButtons = new RangerNetButtonGroup();
    mButtons->func_ov027_020e53f0(this, &mMenuManager, mMessages);
    mMessageWindow = new RangerNetMessageWindow();
    mMessageWindow->func_ov027_020e2bf0(this, &mMenuManager, mMessages);
    mTitle = new RangerNetTitle();
    mTitle->func_ov027_020e2ae0(&mMenuManager, mMessages);
    mPrompt = new RangerNetPrompt();
    mPrompt->Init(this, &mMenuManager, mMessages);
    mPageButtons = new RangerNetPageButtons();
    mPageButtons->func_ov027_020e348c(this, &mMenuManager);
    mInfoPanel = new RangerNetInfoPanel();
    mInfoPanel->func_ov027_020e84f8(&mMenuManager, mMessages);
    mBanner = new RangerNetBanner();
    mBanner->Init(this, &mMenuManager);
    mWaitAnim = new RangerNetWaitAnim();
    mWaitAnim->Init(&mMenuManager);
    mConfirmButton = new RangerNetConfirmButton();
    mConfirmButton->func_ov027_020e8294(this, &mMenuManager, mMessages);
    mMissionDownload = new UnkStruct_ov027_020e8de0(this);
    mMissionDownload->func_ov027_020e92e0();
    mWireless = new RangerNetWireless(this);
    mSendBinSender = new SendBinSender(this, mMessages);
    s32 checkFailure = 0;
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
            checkFailure = 1;
            break;
        } else if (result == BACKUP_SLOT_RESULT_BAD_CHECKSUM) {
            mSlotStates[slot] = RANGER_NET_SLOT_BAD_CHECKSUM;
            checkFailure = 2;
        } else {
            mSlotStates[slot] = RANGER_NET_SLOT_UNKNOWN;
        }
    }
    switch (checkFailure) {
        case 0:
            RequestAction(2, 0);
            break;
        case 1:
            RequestAction(11, 0);
            break;
        case 2:
            RequestAction(12, 0);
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

static inline BOOL func_ov027_020dec64_inline() {
    return gTouchInput.GetTouchPanel()->mPressed || gKeyInput.GetPadKey()->func_ov016_020d0b0c_inline(1);
}

void CRangerNetScene::UpdateMenu() {
    mMessageWindow->func_ov027_020e2bf8();
    if (mActions.mSize != 0) {
        u32 head;
        CircularDeque *blocks = &mActions.mBlocks;
        while (mActions.mSize != 0) {
            head = mActions.mStart;
            s32 action = blocks->func_ov027_020dec64_inline(head >> 8)[head & 0xff];
            mActions.PopFront_inline();
            RunAction(action);
        }
    }
    switch (mState) {
        case 0:
        case 15:
            break;
        case 1:
            mButtons->func_ov027_020e5430();
            break;
        case 2:
            if (mSkipsFirstResetCheck != FALSE) {
                mSkipsFirstResetCheck = FALSE;
            } else if (func_ov027_020dec64_inline()) {
                StopSeq(0x19);
                SetUsesBlackFade(0);
                RequestReset();
                SetState(1);
            }
            break;
        case 3:
            mPageButtons->func_ov027_020e3600();
            break;
        case 4:
            mPrompt->Update();
            break;
        case 5:
            if (mDelayTimer > 0) {
                mDelayTimer--;
            } else {
                mDelayTimer = 0;
                RequestAction(mDelayedAction, 0);
                SetState(1);
            }
            break;
        case 6:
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
                StartDelayedAction(mDelayTimer, 0xd);
            }
            break;
        case 7:
            if (gScreenFaders.IsFading(0) == 0) {
                ReleaseMenuResource();
                TP_RequestAutoSamplingStopAsync();
                TP_WaitBusy(4);
                TP_CheckError(4);
                StartWvr();
                OS_InitAlarm();
                OSIrqMask irqMask = reg_OS_IE;
                OS_SetIrqMask(0);
                RunMainLoopWithBuffer(&data_ov004_022b32c4);
                OS_SetIrqMask(irqMask);
                u16 ime = reg_OS_IME;
                reg_OS_IME = 1;
                SetPowerManageMode(POWER_MANAGE_SLEEP);
                StopDmaSendPxiThenWaitForReset(0);
            }
            break;
        case 8:
            if (mBroadcastSearch->Update() == 0) {
                RequestAction(0xd8, 0);
                if (mBroadcastSearch) {
                    delete mBroadcastSearch;
                    mBroadcastSearch = NULL;
                }
            }
            break;
        case 9:
            mMissionDownload->func_ov027_020e8e48();
            break;
        case 10:
            mMissionDownload->func_ov027_020e8e48();
            mPageButtons->func_ov027_020e3600();
            break;
        case 11:
            mMissionDownload->func_ov027_020e8e48();
            mPrompt->Update();
            break;
        case 12:
            if (mBanner->IsStopAnimDone()) {
                SetState(9);
            }
            break;
        case 13:
            UpdateWireless();
            break;
        case 14:
            if (mBanner->IsStopAnimDone()) {
                RequestAction(0x6f, 0);
            }
            break;
        case 16:
            if (func_ov027_020dec64_inline()) {
                RangerNetButton *button = mButtons->func_ov027_020e551c();
                if (button) {
                    button->func_ov027_020e42c0(button->func_ov027_020e3bec() - 0x61);
                }
                mMessageWindow->func_ov027_020e2efc();
                if (mReturnsToPages) {
                    RequestAction(0x77, 0);
                } else {
                    SetState(1);
                    RequestAction(0, 0);
                }
            }
            break;
        case 17: {
            s32 loadResult = gBackupSlotBuffer.UpdateLoad(mSlotIndex);
            if (loadResult == BACKUP_SLOT_RESULT_DONE) {
                RequestAction(mSlotIndex + 0x8e, 0);
                SetState(1);
            } else if (loadResult == BACKUP_SLOT_RESULT_NO_DATA) {
                mMessageWindow->func_ov027_020e2c8c(0x3d);
                mTitle->func_ov027_020e2b78();
                SetState(0);
            } else if (loadResult == BACKUP_SLOT_RESULT_ERROR) {
                mMessageWindow->func_ov027_020e2c8c(0x3e);
                mTitle->func_ov027_020e2ae8(0);
                RequestAction(mSlotIndex + 0x9a, 0);
                SetState(1);
            }
            break;
        }
        case 18:
            if (gBackupSlotBuffer.UpdateErase(mSlotIndex)) {
                StartDelayedAction(mDelayTimer, 0xa0);
            } else {
                mDelayTimer--;
            }
            break;
        case 19:
            if (func_ov027_020dec64_inline()) {
                RangerNetButton *sendButton = mButtons->func_ov027_020e551c();
                if (sendButton) {
                    sendButton->func_ov027_020e42c0(sendButton->func_ov027_020e3bec() - 0x99);
                }
                mMessageWindow->func_ov027_020e2efc();
                SetState(3);
                RequestAction(0, 0);
            }
            break;
        case 20:
            mConfirmButton->func_ov027_020e848c();
            break;
        case 21:
            UpdateWireless();
            break;
        case 22:
            UpdateSendBinSender();
            break;
        case 23:
            UpdateSendByKind();
            if (mMenuManager.GetPressedButtonId(1) != 4 && func_ov027_020dec64_inline()) {
                RequestAction(mSendKind + 0xc0, 0);
            }
            break;
        case 24:
            mConfirmButton->func_ov027_020e848c();
            UpdateSendByKind();
            break;
        case 25:
            mPrompt->Update();
            UpdateSendByKind();
            break;
        case 26:
            if (mBanner->IsBannerDone()) {
                RequestAction(0xcf, 0);
            }
            UpdateSendByKind();
            break;
        case 27:
            if (mBanner->IsBannerDone()) {
                RequestAction(0xd3, 0);
            }
            break;
    }
    if (mIsInputEnabled != FALSE) {
        if (mIsIdleTimeoutOn != FALSE && mIdleFrames >= mIdleLimit) {
            RequestAction(mIdleAction, 0);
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
    s32 isHandled;
    s32 pressed;
    s32 buttonId;

    isHandled = 1;
    pressed = gKeyInput.GetPadKey()->mPressed;
    if ((u16) (pressed & 2) != 0) {
        OnButtonPressed(4);
    } else if ((u16) (pressed & 1) != 0) {
        buttonId = mButtons->func_ov027_020e55c8();
        if (buttonId != -1) {
            OnButtonPressed(buttonId);
        } else if (mPrompt->IsShown() != FALSE) {
            if (mPromptCursor->func_ov027_020e2aa8() != 0) {
                mPrompt->func_ov027_020e28a4(0x1f);
            } else {
                mPrompt->func_ov027_020e28a4(0x20);
            }
        } else if (mConfirmButton->func_ov027_020e8400() != 0) {
            mConfirmButton->func_ov027_020e8414(0x23);
        }
    } else if ((u16) (pressed & 0x20) != 0) {
        if (mPrompt->IsShown() != FALSE) {
            mPromptCursor->func_ov027_020e2a08();
        } else if (mPageButtons->func_ov027_020e35bc() != 0 && mPageButtons->func_ov027_020e35d0() != 0) {
            mPageButtons->func_ov027_020e3654(0x21);
        }
    } else if ((u16) (pressed & 0x10) != 0) {
        if (mPrompt->IsShown() != FALSE) {
            mPromptCursor->func_ov027_020e2a58();
        } else if (mPageButtons->func_ov027_020e35bc() != 0 && mPageButtons->func_ov027_020e35e8() != 0) {
            mPageButtons->func_ov027_020e3654(0x22);
        }
    } else if ((u16) (pressed & 0x40) != 0) {
        if (mButtons->func_ov027_020e55e4() != 0) {
            StartSeqArcWrapper(0xf2);
        }
    } else if ((u16) (pressed & 0x80) != 0) {
        if (mButtons->func_ov027_020e5668() != 0) {
            StartSeqArcWrapper(0xf2);
        }
    } else {
        isHandled = 0;
    }
    return isHandled;
}

s32 CRangerNetScene::OnButtonPressed(s32 buttonId) {
    if (mBackButton->func_ov027_020e3898(buttonId) != 0 || mButtons->func_ov027_020e549c(buttonId) != 0 ||
        mPrompt->func_ov027_020e28a4(buttonId) != 0 || mPageButtons->func_ov027_020e3654(buttonId) != 0 ||
        mConfirmButton->func_ov027_020e8414(buttonId) != 0) {
        return 1;
    }
    return 0;
}

void CRangerNetScene::ShowLinkLevelButton(s32 kind) {
    switch (kind) {
        case RANGER_NET_LINK_ICON_NONE:
            mMenuManager.SetButtonVisible(0, 0x17, 0);
            mMenuManager.SetButtonVisible(0, 0x18, 0);
            ClearLinkLevelButton();
            break;
        case RANGER_NET_LINK_ICON_WCM:
            mMenuManager.SetButtonVisible(0, 0x17, 0);
            mMenuManager.SetButtonVisible(0, 0x18, 1);
            SetLinkLevelButton(0, 0x18, LINK_LEVEL_SOURCE_WIFI);
            break;
        case RANGER_NET_LINK_ICON_WM:
            mMenuManager.SetButtonVisible(0, 0x17, 1);
            mMenuManager.SetButtonVisible(0, 0x18, 0);
            SetLinkLevelButton(0, 0x17, LINK_LEVEL_SOURCE_WM);
            break;
        case RANGER_NET_LINK_ICON_BEACON:
            mMenuManager.SetButtonVisible(0, 0x17, 1);
            mMenuManager.SetButtonVisible(0, 0x18, 0);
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
    SetState(5);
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
    mIdleAction = 0xd9;
}

void CRangerNetScene::UpdateSendByKind() {
    if (mSendKind == 0) {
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

void Deque::PushBack(struct Vec2 *value, struct Unkov027_020df91cC tag) {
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

static inline void ReserveBack_inline6(CircularDeque *a, const CircularDeque *b) {
    a->Insert(a->func_ov027_020dec64_inline3(), ReserveBack_inline4(b->func_ov027_020dec64_inline3()),
              ReserveBack_inline4(b->func_ov027_020dec64_inline4().Advance_inline5(-1)), DequeTag());
}

// non-matching: frame, regs, order
void Deque::ReserveBack(u32 a1) {
    u32 v1 = a1 / 0x100 + (a1 % 0x100 ? 1 : 0);

    for (; v1 != 0 && (u32) mStart >= 0x100; --v1, mStart -= 0x100) {
        s32 *v2 = mBlocks.mBuffer[mBlocks.mHead];
        mBlocks.func_ov027_020dec64_inline13(DequeTag());
        mBlocks.func_ov027_020dec64_inline12() = v2;
        mBlocks.PushBack(NULL);
    }
    if (v1 == 0) {
        return;
    }
    if (v1 * 0x100 > ReserveBack_inline() ||
        (mBlocks.mCount == 0 ? 0 : (mBlocks.mCount - 1) * 0x100) > ReserveBack_inline() - v1 * 0x100) {
        AbortWithMessage("deque:: length error");
    }
    u32 v3 = mBlocks.func_ov027_020dec64_inline5();
    if (v1 + mBlocks.mCount <= v3) {
        for (; v1 != 0; --v1) {
            s32 *v4 = ReserveBack_inline2();
            mBlocks.func_ov027_020dec64_inline12() = v4;
            mBlocks.PushBack(NULL);
        }
        return;
    }
    Deque v5;
    CircularDeque &v7 = v5.mBlocks;
    v7.Reserve(MeasureGrownCapacity_inline(mBlocks.func_ov027_020dec64_inline5() * 2, v1 + mBlocks.mCount + 1));
    v7.PushBack(NULL);
    for (; v1 != 0; --v1) {
        s32 *v4 = ReserveBack_inline2();
        v7.func_ov027_020dec64_inline12() = v4;
        v7.PushBack(NULL);
    }
    if (mBlocks.mCount != 0) {
        ReserveBack_inline6(&v7, &mBlocks);
    }
    mBlocks.func_ov027_020dec64_inline14(v7);
    ReserveBack_inline5(&v7);
    v5.Release();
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

struct Unkov027_020dfef4Tag {};

static inline void func_ov027_020dfef4_inline(struct ActionQueue *v1, Unkov027_020dfef4Tag v2) {
    v1->mSize = 0;
    struct CircularDeque *q = &v1->mBlocks;
    if (q->mCount != 0) {
        u32 v3 = q->func_ov027_020dec64_inline2();
        s32 **v4;
        s32 **v5;
        s32 **p;
        s32 **v6;
        v5 = q->mBuffer;
        v6 = &v5[v3];
        v4 = &v5[q->mSlotCount];
        p = &v5[q->mHead];
        while (p != v6) {
            if (*p != NULL) {
                operator delete(*p);
            }
            p++;
            if (p == v4) {
                p = v5;
            }
        }
    }
}

ActionQueue::~ActionQueue() {
    func_ov027_020dfef4_inline(this, Unkov027_020dfef4Tag());
    mBlocks.Release();
}

void AbortWithMessage(const char *message) {
    printf(message);
    abort();
}

void CircularDeque::Reserve(u32 capacity) {
    if (capacity <= func_ov027_020dec64_inline5()) {
        return;
    }
    CircularDequeBuffer buffer(&func_ov027_020dec64_inline18());
    buffer.AllocateBuffer(capacity, DequeTag());
    buffer.AppendRange(func_ov027_020dec64_inline3(), func_ov027_020dec64_inline4(), DequeTag());
    func_ov027_020dec64_inline17(DequeTag());
    func_ov027_020dec64_inline14(buffer);
    buffer.ReleaseTwin();
}

static inline void PushBack_inline(CircularDeque *a, u32 n, DequeTag b = DequeTag()) {
    a->AllocateBuffer(n, b);
}

static inline void PushBack_inline2(CircularDeque *a, u32 n) {
    PushBack_inline(a, n);
}

static inline void PushBack_inline3(CircularDeque *a, CircularDequeIterator b, CircularDequeIterator c) {
    a->PrependRange(b, c, DequeTag());
}

static inline void PushBack_inline4(CircularDeque *a) {
    a->func_ov027_020dec64_inline17(DequeTag());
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
    CircularDequeBuffer buffer(&func_ov027_020dec64_inline18());
    u32 capacity = MeasureGrownCapacity(1);
    PushBack_inline2(&buffer, capacity);
    buffer.mHead = mCount;
    s32 **newSlot = &buffer.mBuffer[buffer.mHead];
    if (newSlot) {
        *newSlot = value;
    }
    buffer.mCount++;
    PushBack_inline3(&buffer, func_ov027_020dec64_inline3(), func_ov027_020dec64_inline4());
    PushBack_inline4(this);
    func_ov027_020dec64_inline14(buffer);
    buffer.ReleaseTwin();
}

u32 CircularDeque::MeasureGrownCapacity(u32 extra) {
    u32 maxCount = MeasureGrownCapacity_inline2();
    u32 capacity = func_ov027_020dec64_inline5();

    if (extra > maxCount - capacity) {
        AbortDequeLength();
    }
    if (capacity < maxCount / 3) {
        return capacity + MeasureGrownCapacity_inline((capacity + 1) * 3 / 5, extra);
    }
    if (capacity < maxCount / 3 * 2) {
        return capacity + MeasureGrownCapacity_inline((capacity + 1) / 2, extra);
    }
    return maxCount;
}

void AbortDequeLength(void) {
    printf("cdeque length error");
    abort();
}

void CircularDeque::Insert(struct CircularDequeIterator position, struct DequeMoveIterator first,
                           struct DequeMoveIterator last, struct DequeTag tag) {
    u32 count = Insert_inline2(first, last);

    if (count == 0) {
        return;
    }
    u32 offset = Insert_inline3(position.mPtr, mBuffer + mHead, mSlotCount);
    u32 capacity = func_ov027_020dec64_inline5();
    if (count <= capacity && mCount <= capacity - count) {
        CircularDequeIterator end(mBuffer + mHead, *this);
        u32 tailCount = mCount - offset;
        if (offset < tailCount) {
            CircularDequeIterator oldEnd = end;
            end.Advance(-count);
            mHead = end.mPtr - mBuffer;
            mCount += count;
            if (offset != 0) {
                end = MoveRange(oldEnd, oldEnd.Advance_inline4(offset), end);
            }
        } else {
            mCount += count;
            end = func_ov027_020dec64_inline4();
            if (tailCount != 0) {
                end = MoveRangeBackward(end.Advance_inline4(-(count + tailCount)), end.Advance_inline4(-count), end);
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
        for (; count != 0; --count, ++dest, ++buffer.mCount, first.mBase.Advance_inline()) {
            s32 *value = CopyRange_inline3(*first.mBase.mPtr);
            if (dest != NULL) {
                *dest = value;
            }
        }
        AppendRange_inline(&buffer, position, func_ov027_020dec64_inline4());
        PrependRange_inline(&buffer, func_ov027_020dec64_inline3(), position);
        Insert_inline4(this);
        func_ov027_020dec64_inline14(buffer);
        buffer.ReleaseTwin();
    }
}

struct CircularDequeIterator CopyRange(struct DequeMoveIterator first, struct DequeMoveIterator last,
                                       struct CircularDequeIterator dest) {
    if (first.mBase.mPtr != last.mBase.mPtr) {
        s32 remaining = last.mBase.DistanceFrom(first.mBase);
        while (TRUE) {
            s32 chunk = MoveRange_inline(remaining, dest.mBufferEnd - dest.mPtr);
            DequeMoveIterator next = first.DistanceFrom_inline2(chunk);
            CopyRange_inline(first, next, dest.mPtr);
            remaining -= chunk;
            dest.Advance_inline2(chunk);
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
        last.Advance_inline3();
        dest.Advance_inline3();
        s32 room = dest.mPtr - (dest.mPtr < dest.mHeadPtr ? dest.mBuffer : dest.mHeadPtr);
        s32 chunk;
        if ((first.mPtr >= first.mHeadPtr) == (last.mPtr >= last.mHeadPtr)) {
            chunk = MoveRange_inline(last.mPtr - first.mPtr, room);
        } else {
            chunk = MoveRange_inline(last.mPtr - (last.mPtr < last.mHeadPtr ? last.mBuffer : last.mHeadPtr), room);
        }
        last.mPtr -= chunk;
        MoveRangeBackward_inline(last.mPtr, last.mPtr + (chunk + 1), dest.mPtr + 1);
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
            chunk = MoveRange_inline(last.mPtr - first.mPtr, room);
        } else {
            chunk = MoveRange_inline(first.mBufferEnd - first.mPtr, room);
        }
        MoveRange_inline3(first.mPtr, first.mPtr + chunk, dest.mPtr);
        first.Advance_inline2(chunk);
        dest.Advance_inline2(chunk);
    }
    return dest;
}

struct Deque *Deque::Release() {
    PopFront_inline2(DequeTag());
    if (mBlocks.mCount != 0) {
        CircularDequeIterator end = mBlocks.func_ov027_020dec64_inline4();
        CircularDequeIterator block = mBlocks.func_ov027_020dec64_inline3();
        for (; block.mPtr != end.mPtr; block.Advance_inline()) {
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
    CircularDequeIterator found = mBlocks.func_ov027_020dec64_inline3().Advance_inline5((u32) index >> 8);
    CircularDequeIterator block = found;
    s32 *data = mBlocks.mCount == 0 ? NULL : *block.mPtr;
    return DequeElementRef(block, data + (index & 0xff));
}

struct CircularDeque *CircularDeque::ReleaseTwin() {
    if (mBuffer != NULL) {
        u32 count = func_ov027_020dec64_inline6();
        func_ov027_020dec64_inline7(count, DequeTag());
        operator delete(mBuffer);
    }
    return this;
}

void CircularDeque::AllocateBuffer(u32 capacity, struct DequeTag tag) {
    s32 **slots;

    if (capacity > AllocateBuffer_inline()) {
        AbortDequeLength();
    }
    slots = AllocateBuffer_inline2(capacity + 1);
    mBuffer = slots;
    mSlotCount = capacity + 1;
}

const s32 gRangerNetBannerActorIds[7] = {0x973, 0x81e, 0x824, 0x7ac, 0x7ad, 0x7ae, 0x7af};

void CircularDeque::PrependRange(const struct CircularDequeIterator &first, const struct CircularDequeIterator &last,
                                 struct DequeTag tag) {
    s32 **dest = mBuffer + mHead;

    if (first.mPtr <= last.mPtr) {
        MoveRangeBackward_inline(first.mPtr, last.mPtr, dest);
        s32 count = last.mPtr - first.mPtr;
        mCount += count;
        mHead -= count;
    } else {
        dest = MoveRangeBackward_inline(last.mBuffer, last.mPtr, dest);
        MoveRangeBackward_inline(first.mPtr, first.mBufferEnd, dest);
        s32 wrappedCount = (last.mPtr - last.mBuffer) + (first.mBufferEnd - first.mPtr);
        mHead -= wrappedCount;
        mCount += wrappedCount;
    }
}

void CircularDeque::AppendRange(const struct CircularDequeIterator &first, const struct CircularDequeIterator &last,
                                struct DequeTag tag) {
    s32 **dest = mBuffer + (mHead + mCount) % mSlotCount;

    if (first.mPtr <= last.mPtr) {
        MoveRange_inline2(first.mPtr, last.mPtr, dest);
        mCount += last.mPtr - first.mPtr;
    } else {
        dest = MoveRange_inline2(first.mPtr, first.mBufferEnd, dest);
        MoveRange_inline2(last.mBuffer, last.mPtr, dest);
        mCount += (first.mBufferEnd - first.mPtr) + (last.mPtr - last.mBuffer);
    }
}

struct CircularDeque *CircularDeque::Release() {
    if (mBuffer != NULL) {
        u32 count = func_ov027_020dec64_inline6();
        func_ov027_020dec64_inline7(count, DequeTag());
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

static inline s32 AssignRange_inline(struct CircularDequeConstIterator a, struct CircularDequeConstIterator b) {
    return b.DistanceFrom(a);
}

static inline s32 AssignRange_inline2(struct CircularDequeConstIterator a, struct CircularDequeConstIterator b) {
    return AssignRange_inline(a, b);
}

void CircularDeque::AssignRange(struct CircularDequeConstIterator first, const struct CircularDequeConstIterator &last,
                                struct DequeTag tag) {
    s32 count = AssignRange_inline2(first, last);

    if (count == 0) {
        return;
    }
    AllocateBufferTwin(count, DequeTag());
    AppendConstRange(first, last, DequeTag());
}

static inline const s32 &AppendConstRange_inline(const s32 &a, const s32 &b) {
    return a < b ? a : b;
}

static inline CircularDequeConstIterator AppendConstRange_inline2(const CircularDequeConstIterator &a, s32 n) {
    CircularDequeConstIterator t = a;
    return t.Advance(n);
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
    first = AppendConstRange_inline(count, first);
    mCount += count;
    CopyConstRange(sourceFirst, AppendConstRange_inline2(sourceFirst, first), dst);
    count -= first;
    if (count == 0) {
        return;
    }
    CopyConstRange(AppendConstRange_inline2(sourceFirst, first), sourceLast, mBuffer);
}

// non-matching: frame, regs, sched
s32 **CopyConstRange(struct CircularDequeConstIterator a0, struct CircularDequeConstIterator a1, s32 **a2) {
    while (a0.mPtr != a1.mPtr) {
        s32 v1 = (a0.mPtr >= a0.mHeadPtr) == (a1.mPtr >= a1.mHeadPtr) ? a1.mPtr - a0.mPtr : a0.mBufferEnd - a0.mPtr;
        a2 = MoveRange_inline2(a0.mPtr, a0.mPtr + v1, a2);
        a0.DistanceFrom_inline2(v1);
    }
    return a2;
}

void CircularDeque::AllocateBufferTwin(u32 capacity, struct DequeTag tag) {
    s32 **slots;

    if (capacity > MeasureGrownCapacity_inline2()) {
        AbortDequeLength();
    }
    slots = AllocateBuffer_inline2(capacity + 1);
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
    MI_CpuFill8(mBannerActors, 0, 0x1c);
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
    scrollData =
        mActorData.FindOrLoadData(gSaveData.GetSaveValue_inline2() == 0 ? 0x6a1 : 0x6ac, 0x22, 0xc, 0, 0, 0, 0, 0, 0);
    mScrollActor = new CActor();
    mScrollActor->SetData(scrollData, NULL);
    for (i = 0; i < 7; i++) {
        struct ActorData *bannerData = mActorData.FindOrLoadData(gRangerNetBannerActorIds[i], 1, 0xd, 0, 0, 0, 0, 0, 0);
        mBannerActors[i] = new CActor();
        mBannerActors[i]->SetData(bannerData, NULL);
    }
    mMenuManager->SetButtonPriority(0, 0x2f, 3);
    mMenuManager->SetButtonVisible(0, 0x2f, 0);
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
                mScene->StartSeqArcWrapper(0x9d);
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
            mMenuManager->SetButtonVisible(0, 0x2f, 0);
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
    if (index == 3) {
        index += mScene->GetResultVariant();
    }
    actor = mBannerActors[index];
    mBannerActor = actor;
    actor->SetAnim(1, 0);
    shownActor = mBannerActor;
    shownActor->SetPositionXY(0, 0);
    mMoveFrames = 0;
    mIsRising = TRUE;
    mMenuManager->SetButtonVisible(0, 0x2f, 1);
    mMenuManager->SetButtonScale(0, 0x2f, 0x32, 0x1000);
    mScaleFrames = 0;
}

void RangerNetBanner::StartBannerDown(s32 kind) {
    s32 index;
    CActor *actor;
    CActor *shownActor;

    index = kind;
    SetFlags(RANGER_NET_BANNER_SHOWN | RANGER_NET_BANNER_GROWING);
    if (index == 3) {
        index += mScene->GetResultVariant();
    }
    actor = mBannerActors[index];
    mBannerActor = actor;
    actor->SetAnim(1, 0);
    shownActor = mBannerActor;
    shownActor->SetPositionXY(0, -0x80000);
    mMoveFrames = 0;
    mIsRising = FALSE;
    mMenuManager->SetButtonVisible(0, 0x2f, 1);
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
    mMenuManager->SetButtonVisible(0, 0x2f, 0);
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
    mState = 5;
    mPressFrames = 0;
    mScene = NULL;
    mMenuManager = NULL;
    mMessageFiles = NULL;
    mFirstAction = 0xd9;
    mSecondAction = 0xd9;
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
    mMenuManager->SetButtonVisible(0, 0x1f, 1);
    mMenuManager->SetButtonAnimation(0, 0x1f, 6);
    mMenuManager->PrintLabelText(0, 0x1a, mMessageFiles->GetMessage(0x10000f9, 8), 0x2c, 0, 1, 1, 0);
    mMenuManager->SetButtonVisible(0, 0x20, 1);
    mMenuManager->SetButtonAnimation(0, 0x20, 8);
    mMenuManager->PrintLabelText(0, 0x1a, mMessageFiles->GetMessage(0x10000f9, 9), 0x8c, 0, 1, 1, 0);
    mState = 0;
    mScene->ShowPromptCursor(0);
}

void RangerNetPrompt::Hide() {
    mMenuManager->SetButtonVisible(0, 0x1f, 0);
    mMenuManager->SetButtonAnimation(0, 0x1f, 6);
    mMenuManager->SetButtonVisible(0, 0x20, 0);
    mMenuManager->SetButtonAnimation(0, 0x20, 8);
    mMenuManager->ClearLabel(0, 0x1a, 0);
    mState = 3;
    mScene->HidePromptCursor();
}

BOOL RangerNetPrompt::IsShown() {
    return mState != 3;
}

void RangerNetPrompt::Update() {
    s32 state;
    s32 frames;

    state = mState;
    switch (state) {
        case 1:
        case 2:
            frames = mPressFrames;
            if (frames >= 0x1e) {
                state = state == 1 ? mFirstAction : mSecondAction;
                mScene->RequestAction(state, 0);
                Hide();
                return;
            }
            mPressFrames = frames + 1;
            break;
        default:
            break;
        case 0:
            break;
        case 3:
            break;
    }
}
