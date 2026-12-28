#include "unk_plain_types.h"
#include "ov027/code_020d68c0.h"
#include "code_020d0848.h"
#include "code_020d070c.h"
#include "mi_memory.h"
#include "ov027/code_020da458.h"
#include "main/code_02000b98.h"
#include "ov027/code_020d7130.h"
#include "ov027/code_020db65c_types.h"
#include "ov027/code_020da180_ov027.h"
#include "ov027/code_020d00c0_ov027.h"
#include "code_02076ecc.h"
#include "code_02090988.h"
#include "code_020d0c84.h"
#include "main/code_02022000.h"
#include "main/code_0205c000.h"
#include "main/code_020620e8.h"
#include "ov027/code_020e7c50.h"
#include "main/code_02005188.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201ab68.h"
#include "ov027/code_020d949c.h"
#include "code_02074a94.h"
#include "code_0206c0ec.h"
#include "code_0206ca58.h"
#include "code_020d05fc.h"

RangerNetWireless::RangerNetWireless(CRangerNetScene *scene) {
    mScene = scene;
    mCancelRequested = FALSE;
    mCancelAction = RANGER_NET_ACTION_NONE;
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
                mScene->RequestAction(mCancelAction, FALSE);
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
            mScene->RequestAction(mCancelAction, FALSE);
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
        case RANGER_NET_STEP_START:
            mCancelRequested = FALSE;
            if (mPrevState == WIRELESS_STATE_LINK_CONFIRM) {
                mStep = RANGER_NET_PARENT_STEP_RECONNECT;
                return;
            }
            mTimer = 0x1e;
            mStep = RANGER_NET_PARENT_STEP_BEGIN;
            break;
        case RANGER_NET_PARENT_STEP_RECONNECT:
            if (mLinkRunning == 0) {
                mTimer = 0xa;
                mStep = RANGER_NET_PARENT_STEP_WAIT_START;
                break;
            }
        case RANGER_NET_PARENT_STEP_BEGIN:
            mStep = RANGER_NET_PARENT_STEP_PREPARE;
            break;
        case RANGER_NET_PARENT_STEP_PREPARE:
            mTimer = 0xa;
            mStep = RANGER_NET_PARENT_STEP_WAIT_START;
            break;
        case RANGER_NET_PARENT_STEP_WAIT_START:
            mTimer = mTimer - 1;
            if (mTimer != 0) {
                return;
            }
            mStep = RANGER_NET_PARENT_STEP_CONNECT;
            mTimer = 0x1c20;
            mConnectStep = RANGER_NET_CONNECT_WAIT_PEER;
            InitLink();
            StartLinkParent();
            mLinkRunning = 1;
            break;
        case RANGER_NET_PARENT_STEP_CONNECT:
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
                        mUnused34 = 0;
                        DisconnectOtherLinkMembers(GetMacTailOfMemberWithNotice(0));
                        mStep = RANGER_NET_PARENT_STEP_RECEIVE;
                        mScene->RequestAction(RANGER_NET_ACTION_PEER_FOUND, FALSE);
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
                    mScene->RequestAction(RANGER_NET_ACTION_SHOW_NO_RECEIVER, FALSE);
                    mStep = RANGER_NET_STEP_END;
                    return;
                case RANGER_NET_CONNECT_FAILED:
                    failTimer = mTimer;
                    if (failTimer != 0) {
                        mTimer = failTimer - 1;
                        return;
                    }
                    mScene->RequestAction(RANGER_NET_ACTION_SHOW_CONNECT_FAILED, FALSE);
                    mStep = RANGER_NET_STEP_END;
                    return;
            }
            break;
        case RANGER_NET_PARENT_STEP_RECEIVE:
            if (mIsWaiting != FALSE) {
                return;
            }
            MIi_CpuClear16(0, mReceiveData, 4);
            StartLinkReceive(mReceiveData);
            mStep = RANGER_NET_STEP_NEXT_STATE;
            break;
        case RANGER_NET_STEP_NEXT_STATE:
            SetState(WIRELESS_STATE_LINK_CONFIRM);
            break;
        case RANGER_NET_STEP_END:
            mStep = RANGER_NET_STEP_FINISH;
            break;
        case RANGER_NET_STEP_FINISH:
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
        case RANGER_NET_STEP_START:
            mIsWaiting = FALSE;
            mPeerIdLow = 0;
            mPeerIdHigh = 0;
            mPeerNumber = 0;
            if (HasMemberWithNotice() != FALSE) {
                if (IsLinkReceiveDone() != FALSE) {
                    mTimer = 0x1e;
                    mStep = RANGER_NET_CONFIRM_STEP_DELAY;
                }
            } else {
                mStep = RANGER_NET_STEP_FAILED;
            }
            break;
        case RANGER_NET_CONFIRM_STEP_DELAY:
            mTimer = mTimer - 1;
            if (mTimer == 0) {
                mStep = RANGER_NET_CONFIRM_STEP_CHECK_PEER;
            }
            break;
        case RANGER_NET_CONFIRM_STEP_CHECK_PEER:
            if (HasMemberWithNotice() == FALSE) {
                mStep = RANGER_NET_STEP_FAILED;
            } else {
                mStep = RANGER_NET_CONFIRM_STEP_SHOW_PEER;
            }
            break;
        case RANGER_NET_CONFIRM_STEP_SHOW_PEER:
            mStep = RANGER_NET_CONFIRM_STEP_ASK;
            SplitPeerId(GetMacTailOfMemberWithNotice(0), &mPeerIdLow, &mPeerIdHigh);
            mPeerNumber = ParseDecimalText(mReceiveData->mNumberText);
            mScene->RequestAction(RANGER_NET_ACTION_SHOW_PEER, FALSE);
            SetWaiting();
            mTimer = 0xe10;
            break;
        case RANGER_NET_STEP_FAILED:
            if (mLinkRunning != 0) {
                EndWirelessLink();
            }
            mStep = RANGER_NET_STEP_FAILED_WAIT;
            break;
        case RANGER_NET_STEP_FAILED_WAIT:
            mStep = RANGER_NET_STEP_FAILED_END;
            break;
        case RANGER_NET_STEP_FAILED_END:
            mScene->RequestAction(RANGER_NET_ACTION_SHOW_SEND_STOPPED, FALSE);
            mStep = RANGER_NET_STEP_DONE;
            break;
        case RANGER_NET_CONFIRM_STEP_ASK:
            if (HasMemberWithNotice() == FALSE) {
                mStep = RANGER_NET_STEP_FAILED;
                return;
            }
            if (mIsWaiting != FALSE) {
                return;
            }
            mStep = RANGER_NET_CONFIRM_STEP_WAIT_ANSWER;
            mTimer = 0xe10;
            mScene->RequestAction(RANGER_NET_ACTION_ASK_SEND, FALSE);
            SetWaiting();
            break;
        case RANGER_NET_CONFIRM_STEP_WAIT_ANSWER:
            if (HasMemberWithNotice() == FALSE) {
                mStep = RANGER_NET_STEP_FAILED;
                return;
            }
            if (mIsWaiting == FALSE) {
                mStep = RANGER_NET_STEP_NEXT_STATE;
            }
            break;
        case RANGER_NET_STEP_NEXT_STATE:
            SetState(WIRELESS_STATE_LINK_SEND);
            break;
        case RANGER_NET_STEP_END:
            if (mLinkRunning != 0) {
                EndWirelessLink();
            }
            mStep = RANGER_NET_STEP_FINISH;
            break;
        case RANGER_NET_STEP_FINISH:
        case RANGER_NET_STEP_DONE:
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
        case RANGER_NET_STEP_START:
            mTimer = 0x1e;
            mStep = RANGER_NET_SEND_STEP_SEND_DATA;
            mScene->RequestAction(RANGER_NET_ACTION_START_SEND_ANIM, FALSE);
            SetWaiting();
            break;
        case RANGER_NET_SEND_STEP_SEND_DATA: {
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
            mStep = RANGER_NET_SEND_STEP_WAIT_SENT;
            mScene->StartResultSave();
            mScene->RequestAction(RANGER_NET_ACTION_CLEAR_BANNER, FALSE);
            break;
        }
        case RANGER_NET_SEND_STEP_WAIT_SENT:
            if ((mScene->UpdateResultSave() & BACKUP_RESULT_ERROR) != 0) {
                mStep = RANGER_NET_SEND_STEP_SAVE_ERROR;
                return;
            }
            if (IsLinkSendDone() != FALSE) {
                mStep = RANGER_NET_SEND_STEP_CHECK_SAVE;
                return;
            }
            mTimer--;
            if (mTimer != 0 && HasMemberWithNotice() != FALSE) {
                return;
            }
            if (mLinkRunning != 0) {
                EndWirelessLink();
            }
            mStep = RANGER_NET_STEP_FAILED;
            break;
        case RANGER_NET_SEND_STEP_CHECK_SAVE:
            if ((mScene->UpdateResultSave() & BACKUP_RESULT_ERROR) != 0) {
                mStep = RANGER_NET_SEND_STEP_SAVE_ERROR;
            } else {
                mStep = RANGER_NET_SEND_STEP_WAIT_PAUSED;
            }
            break;
        case RANGER_NET_SEND_STEP_WAIT_PAUSED:
            saveState = mScene->UpdateResultSave();
            if (saveState == BACKUP_RESULT_BUSY) {
                return;
            }
            if (saveState == BACKUP_RESULT_PAUSED) {
                StartLinkSend(mSendData, 4, 2);
                mStep = RANGER_NET_SEND_STEP_WAIT_SENT_AGAIN;
                mTimer = 0xe10;
            } else if ((saveState & BACKUP_RESULT_ERROR) != 0) {
                mStep = RANGER_NET_SEND_STEP_SAVE_ERROR;
            }
            break;
        case RANGER_NET_SEND_STEP_WAIT_SENT_AGAIN:
            if (IsLinkSendDone() != FALSE) {
                if (mLinkRunning != 0) {
                    EndWirelessLink();
                }
                mStep = RANGER_NET_SEND_STEP_WAIT_SAVE_END;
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
            mStep = RANGER_NET_STEP_FAILED;
            break;
        case RANGER_NET_SEND_STEP_WAIT_SAVE_END:
            saveState = mScene->UpdateResultSave();
            if (saveState == BACKUP_RESULT_BUSY) {
                return;
            }
            if ((saveState & BACKUP_RESULT_ERROR) != 0) {
                mStep = RANGER_NET_SEND_STEP_SAVE_ERROR;
                return;
            }
            mScene->RequestAction(RANGER_NET_ACTION_SHOW_SEND_DONE, FALSE);
            mStep = RANGER_NET_STEP_NEXT_STATE;
            mTimer = 0x1e;
            mStep = RANGER_NET_STEP_END;
            break;
        case RANGER_NET_STEP_FAILED:
            mTimer = 0x1e;
            mStep = RANGER_NET_STEP_FAILED_WAIT;
            mScene->RequestAction(RANGER_NET_ACTION_SHOW_SEND_FAILED, FALSE);
            break;
        case RANGER_NET_SEND_STEP_SAVE_ERROR:
            mTimer = 0x1e;
            mStep = RANGER_NET_STEP_FAILED_WAIT;
            mScene->RequestAction(RANGER_NET_ACTION_SHOW_SEND_SAVE_ERROR, FALSE);
            break;
        case RANGER_NET_STEP_FAILED_WAIT:
            mStep = RANGER_NET_STEP_FAILED_END;
            break;
        case RANGER_NET_STEP_FAILED_END:
            mStep = RANGER_NET_STEP_FINISH;
            break;
        case RANGER_NET_STEP_END:
            mStep = RANGER_NET_STEP_DONE;
            break;
        case RANGER_NET_STEP_FINISH:
            Finish();
            break;
        case RANGER_NET_STEP_DONE:
            Finish();
            break;
        case 2:
        case 3:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case RANGER_NET_STEP_NEXT_STATE:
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
    mStep = RANGER_NET_STEP_START;
    mTimer = 0;
    mUnused112 = 0;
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

// nothing reads it
const s32 gUnusedRangerNetWord = 1;

const struct LinkParams gRangerNetLinkParams = {{0x16, 1, 0, 0x15}, NULL, NULL};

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
    struct LinkParams params = gRangerNetLinkParams;
    params.mSecondWords = digits;
    params.mFirstWords = (u16 *) name;
    InitWirelessLink(&params, mLinkWork);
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
        case RANGER_NET_STEP_START:
            gBroadcastStatus.mY = BROADCAST_STATUS_NONE;
            mStep = RANGER_NET_SCAN_STEP_START_DOWNLOAD;
            mCancelRequested = FALSE;
            mWeakLinkShown = FALSE;
            return;
        case RANGER_NET_SCAN_STEP_START_DOWNLOAD:
            if (StartBeaconDownload(mBroadcastData, BroadcastReceiveCallback, (u32) mBroadcastWork) == 0) {
                AbortBroadcastReceive(FALSE);
                return;
            }
            mStep = RANGER_NET_SCAN_STEP_WAIT_RADIO;
            mTimer = 0x1c20;
            return;
        case RANGER_NET_SCAN_STEP_WAIT_RADIO:
            if (IsBeaconRadioInitialized() == 0) {
                return;
            }
            mStep = RANGER_NET_SCAN_STEP_WAIT_FOUND;
        case RANGER_NET_SCAN_STEP_WAIT_FOUND:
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
            AbortBroadcastReceive(FALSE);
            return;
        case RANGER_NET_STEP_END:
            mStep = RANGER_NET_STEP_FINISH;
            return;
        case RANGER_NET_STEP_FINISH:
            mStep = RANGER_NET_STEP_DONE;
            StopBeaconDownload();
            return;
        case RANGER_NET_STEP_FAILED:
            SetState(WIRELESS_STATE_FINISHED);
            return;
        case RANGER_NET_STEP_DONE:
            return;
    }
}

void RangerNetWireless::UpdateBroadcastChooseState() {
    const char *chapter = GetBeaconInfoChunk();
    char name[100];
    s32 i;

    switch (mStep) {
        case RANGER_NET_STEP_START:
            mStep = RANGER_NET_CHOOSE_STEP_FIND_MISSION;
            break;
        case 3:
            mStep = RANGER_NET_CHOOSE_STEP_FIND_MISSION;
            break;
        case RANGER_NET_CHOOSE_STEP_FIND_MISSION:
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
            mScene->RequestAction(RANGER_NET_ACTION_SHOW_BEACON_MISSION, FALSE);
            mScene->RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, TRUE);
            mStep = RANGER_NET_CHOOSE_STEP_DELAY;
            break;
        case RANGER_NET_CHOOSE_STEP_DELAY:
            mStep = RANGER_NET_STEP_NEXT_STATE;
            break;
        case RANGER_NET_STEP_NEXT_STATE:
            mScene->RequestAction(RANGER_NET_ACTION_SHOW_BEACON_RECEIVING, FALSE);
            SetState(WIRELESS_STATE_RECEIVE);
            break;
        case RANGER_NET_STEP_FAILED:
            SetState(WIRELESS_STATE_FINISHED);
            break;
        case RANGER_NET_STEP_DONE:
            break;
    }
}

void RangerNetWireless::UpdateBroadcastReceiveState() {
    if (mReceiveTimer != 0) {
        mReceiveTimer--;
    }
    switch (mStep) {
        case RANGER_NET_STEP_START:
            mReceiveTimer = 0x1c20;
            mStep = RANGER_NET_RECEIVE_STEP_WAIT_DATA;
            mUnused120 = 0;
            mTimer = 0xf;
            break;
        case 3:
            mStep = RANGER_NET_RECEIVE_STEP_WAIT_DATA;
            break;
        case RANGER_NET_RECEIVE_STEP_WAIT_DATA:
            if (GetReceivedChunkCount() == GetDownloadChunkCount() &&
                gBroadcastStatus.mY == BROADCAST_STATUS_RECEIVED) {
                mStep = RANGER_NET_RECEIVE_STEP_WAIT_END;
                StopBeaconDownload();
                break;
            }
            if (gBroadcastStatus.mY == BROADCAST_STATUS_ERROR || mReceiveTimer == 0) {
                AbortBroadcastReceive(TRUE);
                break;
            }
            if (mWeakLinkShown != FALSE) {
                if (GetLinkLevel() <= 1) {
                    break;
                }
                mScene->RequestAction(RANGER_NET_ACTION_SHOW_LINK_RECOVERED, FALSE);
                mWeakLinkShown = FALSE;
            } else {
                if (GetLinkLevel() > 1) {
                    break;
                }
                mScene->RequestAction(RANGER_NET_ACTION_SHOW_WEAK_LINK, FALSE);
                mWeakLinkShown = TRUE;
            }
            break;
        case RANGER_NET_RECEIVE_STEP_WAIT_END: {
            s32 state = gBroadcastStatus.mY;
            if (state == BROADCAST_STATUS_RECEIVED_END || state == BROADCAST_STATUS_ENDED) {
                DecryptBeaconData(mBroadcastData, mBroadcastData);
                mScene->RequestAction(RANGER_NET_ACTION_SHOW_BEACON_SAVING, FALSE);
                SetState(WIRELESS_STATE_SAVE);
            }
            break;
        }
        case RANGER_NET_STEP_FINISH:
            break;
        case RANGER_NET_STEP_FAILED:
            SetState(WIRELESS_STATE_FINISHED);
            break;
        case RANGER_NET_STEP_DONE:
            break;
    }
}

void RangerNetWireless::UpdateBroadcastSaveState() {
    switch (mStep) {
        case RANGER_NET_STEP_START:
            mTimer = 0x78;
            mStep = RANGER_NET_SAVE_STEP_FIND_SLOT;
            mSlotIndex = 0;
            break;
        case RANGER_NET_SAVE_STEP_FIND_SLOT:
            mTimer--;
            if (mTimer != 0) {
                break;
            }
            for (; mSlotIndex < 7; mSlotIndex++) {
                struct BackupSlotBuffer *list = &gBackupSlotBuffer;
                if (ReadChapterExFile((s32) list, mSlotIndex, mBroadcastData) != 0) {
                    list->ResetState();
                    mStep = RANGER_NET_SAVE_STEP_WRITE_SLOT;
                    break;
                }
            }
            if (mSlotIndex >= 7) {
                mStep = RANGER_NET_STEP_DONE;
            }
            break;
        case RANGER_NET_SAVE_STEP_WRITE_SLOT: {
            s32 result = gBackupSlotBuffer.UpdateSave(mSlotIndex);
            if (result == 0) {
                break;
            }
            if (result != BACKUP_SLOT_RESULT_DONE) {
                mStep = RANGER_NET_SAVE_STEP_ERROR;
                break;
            }
            mSlotIndex++;
            mStep = RANGER_NET_SAVE_STEP_FIND_SLOT;
            mTimer = 1;
            break;
        }
        case RANGER_NET_STEP_DONE:
            mScene->RequestAction(mMissionIndex + RANGER_NET_ACTION_BEACON_SAVED, FALSE);
            SetState(WIRELESS_STATE_FINISHED);
            break;
        case RANGER_NET_STEP_FAILED:
            SetState(WIRELESS_STATE_FINISHED);
            break;
        case RANGER_NET_SAVE_STEP_ERROR:
            mScene->RequestAction(RANGER_NET_ACTION_SHOW_BEACON_SAVE_ERROR, FALSE);
            break;
    }
}

void BroadcastReceiveCallback(s32 event) {
    switch (event) {
        case BEACON_DOWNLOAD_EVENT_SCANNING:
            gBroadcastStatus.mY = BROADCAST_STATUS_SCANNING;
            break;
        case BEACON_DOWNLOAD_EVENT_FOUND:
            gBroadcastStatus.mY = BROADCAST_STATUS_FOUND;
            break;
        case BEACON_DOWNLOAD_EVENT_RECEIVED:
            gBroadcastStatus.mY = BROADCAST_STATUS_RECEIVED;
            break;
        case BEACON_DOWNLOAD_EVENT_ENDED:
            if (gBroadcastStatus.mY == BROADCAST_STATUS_RECEIVED) {
                gBroadcastStatus.mY = BROADCAST_STATUS_RECEIVED_END;
            } else {
                gBroadcastStatus.mY = BROADCAST_STATUS_ENDED;
            }
            break;
        case BEACON_DOWNLOAD_EVENT_FAILED:
            gBroadcastStatus.mY = BROADCAST_STATUS_ERROR;
            break;
    }
}

void RangerNetWireless::AbortBroadcastReceive(BOOL wasReceiving) {
    StopBeaconDownload();
    mStep = RANGER_NET_STEP_FAILED;
    mScene->RequestAction(
        wasReceiving != 0 ? RANGER_NET_ACTION_SHOW_RECEIVE_FAILED : RANGER_NET_ACTION_SHOW_SCAN_FAILED, FALSE);
}

BroadcastSearch::BroadcastSearch(CRangerNetScene *scene) {
    mScene = scene;
    mWork = new u8[GetBeaconDownloadWorkSize()];
    mData = new u8[0xf000];
    mState = BROADCAST_SEARCH_STATE_INIT;
    gBroadcastStatus.mX = BROADCAST_STATUS_NONE;
}
