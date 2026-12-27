#include "unk_plain_types.h"
#include "ov027/code_020d68c0.h"
#include "types.h"
#include "code_020d0848.h"
#include "code_020d070c.h"
#include "mi_memory.h"
#include "ov027/code_020da458.h"
#include "main/code_02000b98.h"
#include "ov027/code_020d7130.h"
#include "ov027/code_020db65c_types.h"
#include "ov027/code_020da180_ov027.h"
#include "code_02085854.h"
#include "ov027/code_020d00c0_ov027.h"
#include "ov027/code_020d64b4.h"
#include "ov027/code_020d949c.h"
#include "code_02076ecc.h"
#include "code_02090988.h"
#include "code_020d0c84.h"
#include "ov027/code_020db65c.h"
#include "main/code_020620e8.h"
#include "main/code_02005188.h"

RangerNetWireless::RangerNetWireless(CRangerNetScene *scene) {
    mScene = scene;
    mCancelRequested = FALSE;
    mCancelAction = 0xd9;
    mIsWaiting = FALSE;
    mWeakLinkShown = FALSE;
    mPeerIdLow = 0;
    mPeerIdHigh = 0;
    mPeerNumber = 0;
    mLinkWork = (u8 *) operator new[](GetLinkWorkSize());
    mReceiveData = new LinkTextAndNumber;
    mSendData = new LinkTextAndNumber;
    mBroadcastWork = new u8[GetBeaconDownloadWorkSize()];
    mBroadcastData = new u8[0xf000];
    SetState(WIRELESS_STATE_INIT);
}

RangerNetWireless::~RangerNetWireless() {
    if (mLinkWork != NULL) {
        delete[] mLinkWork;
    }
    if (mReceiveData != NULL) {
        delete mReceiveData;
    }
    if (mSendData != NULL) {
        delete mSendData;
    }
    if (mBroadcastData != NULL) {
        delete[] mBroadcastData;
    }
    if (mBroadcastWork != NULL) {
        delete[] mBroadcastWork;
    }
}

void RangerNetWireless::RequestCancel(s32 action) {
    mCancelRequested = TRUE;
    mCancelAction = action;
}

s32 RangerNetWireless::GetMissionIndex() {
    return mMissionIndex;
}

s32 RangerNetWireless::GetLinkLevel() {
    return GetBeaconLinkLevel();
}

void RangerNetWireless::SetWaiting() {
    mIsWaiting = TRUE;
}

void RangerNetWireless::ClearWaiting() {
    mIsWaiting = FALSE;
}

s32 RangerNetWireless::Update() {
    s32 state;

    if (mCancelRequested != FALSE) {
        mCancelRequested = FALSE;
        switch (mState) {
            case WIRELESS_STATE_SCAN:
            case WIRELESS_STATE_CHOOSE:
            case WIRELESS_STATE_RECEIVE:
                StopBeaconDownload();
                SetState(WIRELESS_STATE_BROADCAST_CANCEL);
                break;
            default:
                if (mLinkRunning != 0) {
                    EndWirelessLink();
                }
                SetState(WIRELESS_STATE_LINK_CANCEL);
                break;
        }
        return mState;
    }
    if (mLinkRunning != 0) {
        UpdateWirelessLink();
        if (IsLinkEnded() != FALSE) {
            mLinkRunning = 0;
        }
    }
    state = mState;
    switch (state) {
        case WIRELESS_STATE_LINK_CONNECT:
            UpdateLinkParentConnect();
            break;
        case WIRELESS_STATE_LINK_CONFIRM:
            UpdateLinkParentConfirm();
            break;
        case WIRELESS_STATE_LINK_SEND:
            UpdateLinkParentSend();
            break;
        case WIRELESS_STATE_LINK_CANCEL:
            if (mLinkRunning == 0 || IsLinkEnded() != FALSE) {
                mScene->RequestAction(mCancelAction, 0);
                return WIRELESS_STATE_ENDED;
            }
            break;
        case WIRELESS_STATE_SCAN:
            UpdateBroadcastScanState();
            break;
        case WIRELESS_STATE_CHOOSE:
            UpdateBroadcastChooseState();
            break;
        case WIRELESS_STATE_RECEIVE:
            UpdateBroadcastReceiveState();
            break;
        case WIRELESS_STATE_SAVE:
            UpdateBroadcastSaveState();
            break;
        case WIRELESS_STATE_BROADCAST_CANCEL:
            mScene->RequestAction(mCancelAction, 0);
            return WIRELESS_STATE_ENDED;
    }
    return mState;
}

void RangerNetWireless::UpdateLinkParentConnect() {
    s32 step;
    s32 connectStep;
    s32 noticeTimer;
    s32 noPeerTimer;
    s32 failTimer;

    step = mStep;
    switch (step) {
        case 2:
            break;
        case 3:
            break;
        case 9:
            break;
        case 0:
            mCancelRequested = FALSE;
            if (mPrevState == WIRELESS_STATE_LINK_CONFIRM) {
                mStep = 1;
                return;
            }
            mTimer = 0x1e;
            mStep = 4;
            break;
        case 1:
            if (mLinkRunning == 0) {
                mTimer = 0xa;
                mStep = 6;
                break;
            }
        case 4:
            mStep = 5;
            break;
        case 5:
            mTimer = 0xa;
            mStep = 6;
            break;
        case 6:
            mTimer = mTimer - 1;
            if (mTimer != 0) {
                return;
            }
            mStep = 7;
            mTimer = 0x1c20;
            mConnectStep = RANGER_NET_CONNECT_WAIT_PEER;
            InitLink();
            StartLinkParent();
            mLinkRunning = 1;
            break;
        case 7:
            connectStep = mConnectStep;
            switch (connectStep) {
                case 0:
                case RANGER_NET_CONNECT_PEER_FOUND:
                case 3:
                    break;
                case RANGER_NET_CONNECT_WAIT_PEER:
                    if (CountLinkPeers() != 0) {
                        mConnectStep = RANGER_NET_CONNECT_PEER_FOUND;
                        StartLinkNoticeWait();
                        mTimer = 0x1c20;
                        mConnectStep = RANGER_NET_CONNECT_WAIT_NOTICE;
                        return;
                    }
                    mTimer = mTimer - 1;
                    if (mTimer != 0) {
                        return;
                    }
                    mConnectStep = RANGER_NET_CONNECT_NO_PEER;
                    mTimer = 0x3c;
                    if (mLinkRunning == 0) {
                        return;
                    }
                    EndWirelessLink();
                    return;
                case RANGER_NET_CONNECT_WAIT_NOTICE:
                    mTimer = mTimer - 1;
                    if (mTimer == 0 || IsLinkConnected() == FALSE) {
                        mConnectStep = RANGER_NET_CONNECT_FAILED;
                        mTimer = 0x3c;
                        if (mLinkRunning == 0) {
                            return;
                        }
                        EndWirelessLink();
                        return;
                    }
                    if (CountMembersWithNoticeByRole() == 0) {
                        return;
                    }
                    mTimer = 0x1e;
                    mConnectStep = RANGER_NET_CONNECT_NOTICE_RECEIVED;
                    return;
                case RANGER_NET_CONNECT_NOTICE_RECEIVED:
                    if (HasMemberWithNotice() != FALSE) {
                        noticeTimer = mTimer;
                        if (noticeTimer != 0) {
                            mTimer = noticeTimer - 1;
                            return;
                        }
                        if (CountMembersWithNoticeByRole() < 1) {
                            return;
                        }
                        mUnk_34 = 0;
                        DisconnectOtherLinkMembers(GetMacTailOfMemberWithNotice(0));
                        mStep = 8;
                        mScene->RequestAction(0xba, 0);
                        SetWaiting();
                        return;
                    }
                    mConnectStep = RANGER_NET_CONNECT_FAILED;
                    mTimer = 0x3c;
                    if (mLinkRunning == 0) {
                        return;
                    }
                    EndWirelessLink();
                    return;
                case RANGER_NET_CONNECT_NO_PEER:
                    noPeerTimer = mTimer;
                    if (noPeerTimer != 0) {
                        mTimer = noPeerTimer - 1;
                        return;
                    }
                    mScene->RequestAction(0xb8, 0);
                    mStep = 0xb;
                    return;
                case RANGER_NET_CONNECT_FAILED:
                    failTimer = mTimer;
                    if (failTimer != 0) {
                        mTimer = failTimer - 1;
                        return;
                    }
                    mScene->RequestAction(0xb9, 0);
                    mStep = 0xb;
                    return;
            }
            break;
        case 8:
            if (mIsWaiting != FALSE) {
                return;
            }
            MIi_CpuClear16(0, mReceiveData, 4);
            StartLinkReceive(mReceiveData);
            mStep = 0xa;
            break;
        case 0xa:
            SetState(WIRELESS_STATE_LINK_CONFIRM);
            break;
        case 0xb:
            mStep = 0xc;
            break;
        case 0xc:
            Finish();
            break;
    }
}

void RangerNetWireless::UpdateLinkParentConfirm() {
    s32 step;

    step = mStep;
    switch (step) {
        case 2:
            break;
        case 3:
            break;
        case 6:
            break;
        case 7:
            break;
        case 0xd:
            break;
        case 0xe:
            break;
        case 0xf:
            break;
        case 0x10:
            break;
        case 0x11:
            break;
        case 0x12:
            break;
        case 0x13:
            break;
        case 0x16:
            break;
        case 0x18:
            break;
        case 0:
            mIsWaiting = FALSE;
            mPeerIdLow = 0;
            mPeerIdHigh = 0;
            mPeerNumber = 0;
            if (HasMemberWithNotice() != FALSE) {
                if (IsLinkReceiveDone() != FALSE) {
                    mTimer = 0x1e;
                    mStep = 1;
                }
            } else {
                mStep = 0x14;
            }
            break;
        case 1:
            mTimer = mTimer - 1;
            if (mTimer == 0) {
                mStep = 4;
            }
            break;
        case 4:
            if (HasMemberWithNotice() == FALSE) {
                mStep = 0x14;
            } else {
                mStep = 5;
            }
            break;
        case 5:
            mStep = 8;
            SplitPeerId(GetMacTailOfMemberWithNotice(0), &mPeerIdLow, &mPeerIdHigh);
            mPeerNumber = ParseDecimalText(mReceiveData->mNumberText);
            mScene->RequestAction(0xc4, 0);
            SetWaiting();
            mTimer = 0xe10;
            break;
        case 0x14:
            if (mLinkRunning != 0) {
                EndWirelessLink();
            }
            mStep = 0x15;
            break;
        case 0x15:
            mStep = 0x17;
            break;
        case 0x17:
            mScene->RequestAction(0xbf, 0);
            mStep = 0x19;
            break;
        case 8:
            if (HasMemberWithNotice() == FALSE) {
                mStep = 0x14;
                return;
            }
            if (mIsWaiting != FALSE) {
                return;
            }
            mStep = 9;
            mTimer = 0xe10;
            mScene->RequestAction(0xc9, 0);
            SetWaiting();
            break;
        case 9:
            if (HasMemberWithNotice() == FALSE) {
                mStep = 0x14;
                return;
            }
            if (mIsWaiting == FALSE) {
                mStep = 0xa;
            }
            break;
        case 0xa:
            SetState(WIRELESS_STATE_LINK_SEND);
            break;
        case 0xb:
            if (mLinkRunning != 0) {
                EndWirelessLink();
            }
            mStep = 0xc;
            break;
        case 0xc:
        case 0x19:
            Finish();
            break;
    }
}

struct Vec2 gBroadcastStatus;

void RangerNetWireless::UpdateLinkParentSend() {
    s32 saveState;
    s32 i;
    u32 number;

    switch (mStep) {
        case 0:
            mTimer = 0x1e;
            mStep = 1;
            mScene->RequestAction(0xce, 0);
            SetWaiting();
            break;
        case 1: {
            const u16 *kanaText;

            if (mIsWaiting != FALSE) {
                return;
            }
            MIi_CpuClear16(0, mSendData, 4);
            number = 0x457;
            // the first five kana, a i u e o
            kanaText = (const u16 *) "\x82\xa0\x82\xa2\x82\xa4\x82\xa6\x82\xa8";
            for (i = 0; kanaText[i] != 0; i++) {
                mSendData->mText[i] = kanaText[i];
            }
            for (i = 0; i < 8; i++) {
                mSendData->mNumberText[7 - i] = number % 10 + 0xa2;
                number /= 10;
            }
            StartLinkSend(mSendData, 4, 1);
            mTimer = 0xe10;
            mStep = 4;
            mScene->StartResultSave();
            mScene->RequestAction(0xd0, 0);
            break;
        }
        case 4:
            if ((mScene->UpdateResultSave() & BACKUP_RESULT_ERROR) != 0) {
                mStep = 0x16;
                return;
            }
            if (IsLinkSendDone() != FALSE) {
                mStep = 0xd;
                return;
            }
            mTimer--;
            if (mTimer != 0 && HasMemberWithNotice() != FALSE) {
                return;
            }
            if (mLinkRunning != 0) {
                EndWirelessLink();
            }
            mStep = 0x14;
            break;
        case 0xd:
            if ((mScene->UpdateResultSave() & BACKUP_RESULT_ERROR) != 0) {
                mStep = 0x16;
            } else {
                mStep = 0x10;
            }
            break;
        case 0x10:
            saveState = mScene->UpdateResultSave();
            if (saveState == 0) {
                return;
            }
            if (saveState == BACKUP_RESULT_PAUSED) {
                StartLinkSend(mSendData, 4, 2);
                mStep = 0x11;
                mTimer = 0xe10;
            } else if ((saveState & BACKUP_RESULT_ERROR) != 0) {
                mStep = 0x16;
            }
            break;
        case 0x11:
            if (IsLinkSendDone() != FALSE) {
                if (mLinkRunning != 0) {
                    EndWirelessLink();
                }
                mStep = 0x12;
                mScene->ContinueResultSave();
                return;
            }
            mTimer--;
            if (mTimer != 0) {
                return;
            }
            if (mLinkRunning != 0) {
                EndWirelessLink();
            }
            mStep = 0x14;
            break;
        case 0x12:
            saveState = mScene->UpdateResultSave();
            if (saveState == 0) {
                return;
            }
            if ((saveState & BACKUP_RESULT_ERROR) != 0) {
                mStep = 0x16;
                return;
            }
            mScene->RequestAction(0xd4, 0);
            mStep = 0xa;
            mTimer = 0x1e;
            mStep = 0xb;
            break;
        case 0x14:
            mTimer = 0x1e;
            mStep = 0x15;
            mScene->RequestAction(0xd1, 0);
            break;
        case 0x16:
            mTimer = 0x1e;
            mStep = 0x15;
            mScene->RequestAction(0xd2, 0);
            break;
        case 0x15:
            mStep = 0x17;
            break;
        case 0x17:
            mStep = 0xc;
            break;
        case 0xb:
            mStep = 0x19;
            break;
        case 0xc:
            Finish();
            break;
        case 0x19:
            Finish();
            break;
        case 2:
        case 3:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xe:
        case 0xf:
        case 0x13:
        case 0x18:
            break;
    }
}

void RangerNetWireless::SetState(s32 state) {
    mPrevState = mState;
    mState = state;
    mStep = 0;
    mTimer = 0;
    mUnk_112 = 0;
}

void RangerNetWireless::Finish() {
    SetState(WIRELESS_STATE_FINISHED);
}

s32 RangerNetWireless::GetPeerIdLow() {
    return mPeerIdLow;
}

s32 RangerNetWireless::GetPeerIdHigh() {
    return mPeerIdHigh;
}

s32 RangerNetWireless::GetPeerNumber() {
    return mPeerNumber;
}

struct Unkov027_020d7534V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 *mUnk_04;
    /* 08 */ void *mUnk_08;
};

// nothing reads it
extern const s32 data_ov027_020e9fc8;
const s32 data_ov027_020e9fc8 = 1;

extern const struct Unkov027_020d7534V gRangerNetLinkParams;
const struct Unkov027_020d7534V gRangerNetLinkParams = {1376534, 0, 0};

void RangerNetWireless::InitLink() {
    u16 digits[10] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
    u32 low;
    u32 high;
    s32 i;

    // the kana ka ki ku ke ko
    u8 *name = (u8 *) "\x82\xa9\x82\xab\x82\xad\x82\xaf\x82\xb1";
    SplitNumberPair(0x458, (s32 *) &low, (s32 *) &high);
    for (i = 3; i >= 0; i--) {
        digits[i] = low % 10 + 0xa2;
        low /= 10;
    }
    digits[4] = 0xf1;
    for (i = 3; i >= 0; i--) {
        digits[i + 5] = high % 10 + 0xa2;
        high /= 10;
    }
    struct Unkov027_020d7534V params = gRangerNetLinkParams;
    params.mUnk_04 = digits;
    params.mUnk_08 = name;
    InitWirelessLink((struct LinkParams *) &params, mLinkWork);
}

void SplitNumberPair(u32 number, s32 *low, s32 *high) {
    u32 quotient;

    quotient = number / 0x2710;
    *low = number % 0x2710;
    *high = quotient % 0x2710;
}

s32 RangerNetWireless::ParseDecimalText(u16 *text) {
    s32 value;
    u32 digit;

    value = 0;
    while (TRUE) {
        digit = *text;
        text++;
        if (digit < 0x30) {
            break;
        }
        if (digit <= 0x39) {
            value = value * 0xa + (digit - 0x30);
            continue;
        }
        return value;
    }
    return value;
}

void RangerNetWireless::UpdateBroadcastScanState() {
    s32 status;

    switch (mStep) {
        case 0:
            gBroadcastStatus.mY = BROADCAST_STATUS_NONE;
            mStep = 1;
            mCancelRequested = FALSE;
            mWeakLinkShown = FALSE;
            return;
        case 1:
            if (StartBeaconDownload(mBroadcastData, BroadcastReceiveCallback, (u32) mBroadcastWork) == 0) {
                AbortBroadcastReceive(0);
                return;
            }
            mStep = 3;
            mTimer = 0x1c20;
            return;
        case 3:
            if (IsBeaconRadioInitialized() == 0) {
                return;
            }
            mStep = 4;
        case 4:
            status = gBroadcastStatus.mY;
            if (status == BROADCAST_STATUS_FOUND || status == BROADCAST_STATUS_RECEIVED_END) {
                if (GetBeaconInfoChunk() == NULL) {
                    return;
                }
                SetState(WIRELESS_STATE_CHOOSE);
                return;
            }
            if (status != BROADCAST_STATUS_ERROR) {
                mTimer = mTimer - 1;
                if (mTimer != 0) {
                    return;
                }
            }
            AbortBroadcastReceive(0);
            return;
        case 0xb:
            mStep = 0xc;
            return;
        case 0xc:
            mStep = 0x19;
            StopBeaconDownload();
            return;
        case 0x14:
            SetState(WIRELESS_STATE_FINISHED);
            return;
        case 0x19:
            return;
    }
}

void RangerNetWireless::UpdateBroadcastChooseState() {
    const char *chapter = GetBeaconInfoChunk();
    char name[100];
    s32 i;

    switch (mStep) {
        case 0:
            mStep = 4;
            break;
        case 3:
            mStep = 4;
            break;
        case 4:
            mMissionIndex = -1;
            for (i = 0; i < 0xc; i++) {
                OS_SPrintf(name, "chapter_archive_%02d.fsa", i + 1);
                if (strcmp(name, chapter) == 0) {
                    mMissionIndex = i;
                    break;
                }
            }
            for (s32 j = 0; j < 0xc; j++) {
                mMissionFlags[j] = -1;
            }
            if (mMissionIndex < 0) {
                mMissionIndex = 0xb;
            }
            mMissionFlags[mMissionIndex] = 1;
            mScene->RequestAction(0x52, 0);
            mScene->RequestAction(1, 1);
            mStep = 5;
            break;
        case 5:
            mStep = 0xa;
            break;
        case 0xa:
            mScene->RequestAction(0x61, 0);
            SetState(WIRELESS_STATE_RECEIVE);
            break;
        case 0x14:
            SetState(WIRELESS_STATE_FINISHED);
            break;
        case 0x19:
            break;
    }
}

void RangerNetWireless::UpdateBroadcastReceiveState() {
    if (mReceiveTimer != 0) {
        mReceiveTimer--;
    }
    switch (mStep) {
        case 0:
            mReceiveTimer = 0x1c20;
            mStep = 4;
            mUnk_120 = 0;
            mTimer = 0xf;
            break;
        case 3:
            mStep = 4;
            break;
        case 4:
            if (GetReceivedChunkCount() == GetDownloadChunkCount() &&
                gBroadcastStatus.mY == BROADCAST_STATUS_RECEIVED) {
                mStep = 0xb;
                StopBeaconDownload();
                break;
            }
            if (gBroadcastStatus.mY == BROADCAST_STATUS_ERROR || mReceiveTimer == 0) {
                AbortBroadcastReceive(1);
                break;
            }
            if (mWeakLinkShown != FALSE) {
                if (GetLinkLevel() <= 1) {
                    break;
                }
                mScene->RequestAction(0x73, 0);
                mWeakLinkShown = FALSE;
            } else {
                if (GetLinkLevel() > 1) {
                    break;
                }
                mScene->RequestAction(0x74, 0);
                mWeakLinkShown = TRUE;
            }
            break;
        case 0xb: {
            s32 state = gBroadcastStatus.mY;
            if (state == BROADCAST_STATUS_RECEIVED_END || state == BROADCAST_STATUS_ENDED) {
                DecryptBeaconData(mBroadcastData, mBroadcastData);
                mScene->RequestAction(0x62, 0);
                SetState(WIRELESS_STATE_SAVE);
            }
            break;
        }
        case 0xc:
            break;
        case 0x14:
            SetState(WIRELESS_STATE_FINISHED);
            break;
        case 0x19:
            break;
    }
}

void RangerNetWireless::UpdateBroadcastSaveState() {
    switch (mStep) {
        case 0:
            mTimer = 0x78;
            mStep = 0xd;
            mSlotIndex = 0;
            break;
        case 0xd:
            mTimer--;
            if (mTimer != 0) {
                break;
            }
            for (; mSlotIndex < 7; mSlotIndex++) {
                struct BackupSlotBuffer *list = &gBackupSlotBuffer;
                if (ReadChapterExFile((s32) list, mSlotIndex, mBroadcastData) != 0) {
                    list->ResetState();
                    mStep = 0x10;
                    break;
                }
            }
            if (mSlotIndex >= 7) {
                mStep = 0x19;
            }
            break;
        case 0x10: {
            s32 result = gBackupSlotBuffer.UpdateSave(mSlotIndex);
            if (result == 0) {
                break;
            }
            if (result != BACKUP_SLOT_RESULT_DONE) {
                mStep = 0x13;
                break;
            }
            mSlotIndex++;
            mStep = 0xd;
            mTimer = 1;
            break;
        }
        case 0x19:
            mScene->RequestAction(mMissionIndex + 0x63, 0);
            SetState(WIRELESS_STATE_FINISHED);
            break;
        case 0x14:
            SetState(WIRELESS_STATE_FINISHED);
            break;
        case 0x13:
            mScene->RequestAction(0x72, 0);
            break;
    }
}

void BroadcastReceiveCallback(s32 event) {
    switch (event) {
        case 0:
            gBroadcastStatus.mY = BROADCAST_STATUS_SCANNING;
            break;
        case 1:
            gBroadcastStatus.mY = BROADCAST_STATUS_FOUND;
            break;
        case 2:
            gBroadcastStatus.mY = BROADCAST_STATUS_RECEIVED;
            break;
        case 3:
            if (gBroadcastStatus.mY == BROADCAST_STATUS_RECEIVED) {
                gBroadcastStatus.mY = BROADCAST_STATUS_RECEIVED_END;
            } else {
                gBroadcastStatus.mY = BROADCAST_STATUS_ENDED;
            }
            break;
        case 4:
            gBroadcastStatus.mY = BROADCAST_STATUS_ERROR;
            break;
    }
}

void RangerNetWireless::AbortBroadcastReceive(s32 wasReceiving) {
    StopBeaconDownload();
    mStep = 0x14;
    mScene->RequestAction(wasReceiving != 0 ? 0x71 : 0x70, 0);
}

BroadcastSearch::BroadcastSearch(CRangerNetScene *scene) {
    mScene = scene;
    mWork = new u8[GetBeaconDownloadWorkSize()];
    mData = new u8[0xf000];
    mState = BROADCAST_SEARCH_STATE_INIT;
    gBroadcastStatus.mX = BROADCAST_STATUS_NONE;
}
