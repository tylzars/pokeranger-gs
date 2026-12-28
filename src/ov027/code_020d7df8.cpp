#include "unk_plain_types.h"
#include "ov027/code_020d7df8.h"
#include "code_020858dc.h"
#include "code_020d1e18.h"
#include "code_020d1f44.h"
#include "code_020d37dc.h"
#include "code_020d4d18.h"
#include "code_020d5524.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "ov027/code_020d0d58.h"
#include "ov027/code_020d7130.h"
#include "ov027/code_020da458.h"
#include "ov027/code_020db65c_types.h"
#include "code_020d0848.h"
#include "code_020d070c.h"
#include "code_0208e190.h"
#include "code_0208cacc.h"
#include "code_020790cc.h"
#include "ov027/code_020da180.h"
#include "code_020da500.h"
#include "main/code_02022000.h"
#include "main/code_0205c000.h"
#include "ov027/code_020e7c50.h"
#include "code_020d1654.h"
#include "code_0208e2dc.h"
#include "main/code_02005188.h"
#include "main/alloc_memory.h"
#include "main/code_020023ac.h"
#include "main/code_02006cf8.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201ab68.h"
#include "main/oam_entry.h"
#include "ov027/code_020d8a60.h"
#include "code_020da6f8.h"
#include "code_02074a94.h"
#include "code_02079d64.h"
#include "code_020d05fc.h"

BroadcastSearch::~BroadcastSearch() {
    if (mWork != NULL) {
        delete[] mWork;
        mWork = NULL;
    }
    if (mData != NULL) {
        delete[] mData;
        mData = NULL;
    }
}

s32 gSendBinFileIds[6] = {0x9c0, 0x9c1, 0x9c2, 0x9c3, 0x9c4, 0x9c5};
struct CharCodeRange gRangerNetCharCodeRanges[11] = {{1, 0x51},      {0x52, 0xa1},   {0xa2, 0xdf},  {0xe1, 0x111},
                                                     {0x121, 0x15e}, {0x15f, 0x19e}, {0x1a9, 0x1dd}};

s32 BroadcastSearch::Update() {
    switch (mState) {
        case BROADCAST_SEARCH_STATE_INIT:
            mState = BROADCAST_SEARCH_STATE_START;
            StartWvr();
            break;
        case BROADCAST_SEARCH_STATE_START:
            if (StartBeaconDownload(mData, BroadcastSearchCallback, (u32) mWork) == 0) {
                mState = BROADCAST_SEARCH_STATE_STOP;
            } else {
                mState = BROADCAST_SEARCH_STATE_WAIT_SCAN;
                mTimer = 0x1e;
            }
            break;
        case BROADCAST_SEARCH_STATE_WAIT_SCAN:
            if (gBroadcastStatus.mX != BROADCAST_STATUS_SCANNING && gBroadcastStatus.mX != BROADCAST_STATUS_FOUND) {
                break;
            }
            mState = BROADCAST_SEARCH_STATE_SEARCH;
        case BROADCAST_SEARCH_STATE_SEARCH:
            if ((u32) (gBroadcastStatus.mX - BROADCAST_STATUS_FOUND) <= 1) {
                mScene->RequestAction(RANGER_NET_ACTION_BROADCAST_FOUND, FALSE);
                mState = BROADCAST_SEARCH_STATE_STOP;
            } else if (gBroadcastStatus.mX == BROADCAST_STATUS_ERROR || --mTimer == 0) {
                mState = BROADCAST_SEARCH_STATE_STOP;
            }
            break;
        case BROADCAST_SEARCH_STATE_STOP:
            StopBeaconDownload();
            mState = BROADCAST_SEARCH_STATE_WAIT_END;
            break;
        case BROADCAST_SEARCH_STATE_WAIT_END:
            switch (gBroadcastStatus.mX) {
                case BROADCAST_STATUS_RECEIVED_END:
                case BROADCAST_STATUS_ERROR:
                case BROADCAST_STATUS_ENDED:
                    TerminateWvr();
                    mState = BROADCAST_SEARCH_STATE_DONE;
                    break;
            }
            break;
        case BROADCAST_SEARCH_STATE_DONE:
            return 0;
    }
    return 1;
}

void BroadcastSearchCallback(s32 event) {
    switch (event) {
        case BEACON_DOWNLOAD_EVENT_SCANNING:
            gBroadcastStatus.mX = BROADCAST_STATUS_SCANNING;
            break;
        case BEACON_DOWNLOAD_EVENT_FOUND:
            gBroadcastStatus.mX = BROADCAST_STATUS_FOUND;
            break;
        case BEACON_DOWNLOAD_EVENT_RECEIVED:
            gBroadcastStatus.mX = BROADCAST_STATUS_RECEIVED;
            break;
        case BEACON_DOWNLOAD_EVENT_ENDED:
            if (gBroadcastStatus.mX == BROADCAST_STATUS_RECEIVED) {
                gBroadcastStatus.mX = BROADCAST_STATUS_RECEIVED_END;
            } else {
                gBroadcastStatus.mX = BROADCAST_STATUS_ENDED;
            }
            break;
        case BEACON_DOWNLOAD_EVENT_FAILED:
            gBroadcastStatus.mX = BROADCAST_STATUS_ERROR;
            break;
    }
}

SendBinSender::SendBinSender(CRangerNetScene *scene, MessageFiles *messageFiles) {
    mScene = scene;
    mMessageFiles = messageFiles;
    mCancelRequested = FALSE;
    mCancelAction = RANGER_NET_ACTION_NONE;
    mIsWaiting = FALSE;
    mEndStep = SEND_BIN_END_STEP_NONE;
    mEndAction = RANGER_NET_ACTION_NONE;
    MI_CpuFill8(mReceiverName, 0, sizeof(mReceiverName));
    InitWork();
}

SendBinSender::~SendBinSender() {
    if (mWork != NULL) {
        delete mWork;
        mWork = NULL;
    }
}

void SendBinSender::InitWork() {
    mWork = (SendBinSenderWork *) AllocMemory(sizeof(*mWork), 4);
    memset(mWork, 0, sizeof(*mWork));
    mWork->mUnused1AC0 = 1;
    mWork->mState = SEND_BIN_STATE_IDLE;
}

void SendBinSender::Start(s32 sendBinIndex) {
    mWork->mState = SEND_BIN_STATE_START_SESSION;
    mSendBinIndex = sendBinIndex;
    mCancelRequested = FALSE;
    mIsWaiting = FALSE;
}

void SendBinSender::RequestCancel(s32 action) {
    mCancelRequested = TRUE;
    mCancelAction = action;
}

s32 SendBinSender::Update() {
    struct SendBinSenderWork *work;
    s32 saveState;

    work = mWork;
    if (work == NULL) {
        StartEndLink(RANGER_NET_ACTION_NONE);
        return 0;
    }
    if (mCancelRequested != FALSE) {
        mCancelRequested = FALSE;
        mWork->mState = SEND_BIN_STATE_CANCEL;
    }
    UpdateCommunication();
    switch (mWork->mState) {
        case SEND_BIN_STATE_IDLE:
            break;
        case SEND_BIN_STATE_START_SESSION:
            StartSendBinSession(work, mSendBinIndex);
            mWork->mState = SEND_BIN_STATE_WAIT_RECEIVER;
            mTimer = 0x1c20;
            break;
        case SEND_BIN_STATE_WAIT_RECEIVER:
            if (IsAidConnected(0) != 0) {
                SetLinkBeaconData(mSendBin);
                if (CountSendBinReceivers(work) > 0) {
                    mReceiver = GetPlayerData(1);
                    mWork->mState = SEND_BIN_STATE_RECEIVER_FOUND;
                    mTimer = 0x1c20;
                    DecodeReceiverName();
                    mScene->RequestAction(RANGER_NET_ACTION_PEER_FOUND, FALSE);
                    SetWaiting();
                    break;
                }
            }
            mTimer--;
            if (mTimer <= 0) {
                mWork->mState = SEND_BIN_STATE_NO_RECEIVER;
            }
            break;
        case SEND_BIN_STATE_RECEIVER_FOUND:
            mTimer--;
            if (IsAidConnected(0) != 0) {
                SetLinkBeaconData(mSendBin);
                if (CountSendBinReceivers(work) > 0) {
                    if (mIsWaiting == FALSE) {
                        mReceiver = GetPlayerData(1);
                        mWork->mState = SEND_BIN_STATE_RECEIVER_FOUND;
                        mWork->mState = SEND_BIN_STATE_WAIT_SYNC_START;
                        mScene->RequestAction(RANGER_NET_ACTION_ASK_SEND, FALSE);
                        SetWaiting();
                    }
                    break;
                }
            }
            mWork->mState = SEND_BIN_STATE_RECEIVER_LOST;
            break;
        case SEND_BIN_STATE_WAIT_SYNC_START:
            if (IsAidConnected(0) != 0) {
                SetLinkBeaconData(mSendBin);
                if (CountSendBinReceivers(work) > 0) {
                    if (mIsWaiting == FALSE) {
                        RequestSync(0xab);
                        work->mUnused1ABC = 1;
                        mWork->mState = SEND_BIN_STATE_SEND_BODY;
                        mScene->StartResultSave();
                        mScene->RequestAction(RANGER_NET_ACTION_START_SEND_ANIM, FALSE);
                        SetWaiting();
                    }
                    break;
                }
            }
            mWork->mState = SEND_BIN_STATE_RECEIVER_LOST;
            break;
        case SEND_BIN_STATE_SEND_BODY:
            if (mScene->UpdateResultSave() & BACKUP_RESULT_ERROR) {
                mWork->mState = SEND_BIN_STATE_SAVE_ERROR;
                EndShare();
            } else if (IsAidConnected(0) != 0 && mIsWaiting == FALSE) {
                EncryptSendBinBody(mSendBin, work->mEncryptedBody);
                SendShareData(work->mEncryptedBody, 0x358);
                mWork->mState = SEND_BIN_STATE_WAIT_SAVE_PAUSED;
                mTimer = 0x1c20;
                mScene->RequestAction(RANGER_NET_ACTION_CLEAR_BANNER, FALSE);
            }
            break;
        case SEND_BIN_STATE_WAIT_SAVE_PAUSED:
            if (IsAidConnected(0) != 0) {
                saveState = mScene->UpdateResultSave();
                if (saveState == BACKUP_RESULT_PAUSED) {
                    RequestSync(0x93);
                    mWork->mState = SEND_BIN_STATE_WAIT_SYNC;
                } else if (saveState & BACKUP_RESULT_ERROR) {
                    mWork->mState = SEND_BIN_STATE_SAVE_ERROR;
                    EndShare();
                }
            }
            break;
        case SEND_BIN_STATE_WAIT_SYNC:
            if (CountSendBinReceivers(work) == 0) {
                mWork->mState = SEND_BIN_STATE_RECEIVER_LOST_SAVING;
            } else if (IsSyncValueReached(0x93) == 1) {
                mWork->mState = SEND_BIN_STATE_FINISH_SAVE;
                mScene->ContinueResultSave();
            }
            break;
        case SEND_BIN_STATE_FINISH_SAVE:
            saveState = mScene->UpdateResultSave();
            if (saveState != BACKUP_RESULT_BUSY) {
                if (saveState & BACKUP_RESULT_ERROR) {
                    mWork->mState = SEND_BIN_STATE_SAVE_ERROR;
                    EndShare();
                } else {
                    mWork->mState = SEND_BIN_STATE_DONE;
                    EndShare();
                }
            }
            break;
        case SEND_BIN_STATE_DONE:
            StartEndLink(RANGER_NET_ACTION_SHOW_SEND_DONE);
            break;
        case SEND_BIN_STATE_NO_RECEIVER:
            EndShare();
            StartEndLink(RANGER_NET_ACTION_SHOW_NO_RECEIVER);
            break;
        case SEND_BIN_STATE_RECEIVER_LOST:
            EndShare();
            StartEndLink(RANGER_NET_ACTION_SHOW_SEND_STOPPED);
            break;
        case SEND_BIN_STATE_RECEIVER_LOST_SAVING:
            EndShare();
            StartEndLink(RANGER_NET_ACTION_SHOW_SEND_FAILED);
            break;
        case SEND_BIN_STATE_SAVE_ERROR:
            EndShare();
            StartEndLink(RANGER_NET_ACTION_SHOW_SEND_SAVE_ERROR);
            break;
        case SEND_BIN_STATE_CANCEL:
            EndShare();
            StartEndLink(mCancelAction);
            break;
        case SEND_BIN_STATE_END_LINK:
            switch (mEndStep) {
                case SEND_BIN_END_STEP_RESET:
                    if (WM_Reset((WirelessMessageCallback) RangerNetResetCallback) == WIRELESS_CALL_QUEUED) {
                        mEndStep = SEND_BIN_END_STEP_WAIT_RESET;
                    } else {
                        if (WM_End((WirelessMessageCallback) RangerNetEndCallback) != WIRELESS_CALL_QUEUED) {
                            gRangerNetWirelessDone = 1;
                        }
                        mEndStep = SEND_BIN_END_STEP_WAIT_END;
                    }
                    break;
                case SEND_BIN_END_STEP_WAIT_RESET:
                    if (gRangerNetWirelessDone != 0) {
                        gRangerNetWirelessDone = 0;
                        if (WM_End((WirelessMessageCallback) RangerNetEndCallback) != WIRELESS_CALL_QUEUED) {
                            gRangerNetWirelessDone = 1;
                        }
                        mEndStep = SEND_BIN_END_STEP_WAIT_END;
                    }
                    break;
                case SEND_BIN_END_STEP_WAIT_END:
                    if (gRangerNetWirelessDone != 0) {
                        mEndStep = SEND_BIN_END_STEP_DONE;
                    }
                    break;
                case SEND_BIN_END_STEP_DONE:
                    mScene->RequestAction(mEndAction, FALSE);
                    return 0;
            }
            break;
        case SEND_BIN_STATE_STOPPED:
            break;
    }
    return 1;
}

void SendBinSender::StartEndLink(s32 action) {
    mWork->mState = SEND_BIN_STATE_END_LINK;
    mEndStep = SEND_BIN_END_STEP_RESET;
    mEndAction = action;
    gRangerNetWirelessDone = 0;
}

void RangerNetResetCallback(void) {
    gRangerNetWirelessDone = 1;
}

void RangerNetEndCallback(void) {
    gRangerNetWirelessDone = 1;
}

void SendBinSender::SetWaiting() {
    mIsWaiting = TRUE;
}

void SendBinSender::ClearWaiting() {
    mIsWaiting = FALSE;
}

char *SendBinSender::GetReceiverName() {
    return mReceiverName;
}

s32 SendBinSender::GetReceiverNumber() {
    return (u16) mReceiver->mNumber;
}

s32 SendBinSender::StartSendBinSession(SendBinSenderWork *work, s32 sendBinIndex) {
    s32 variant;

    variant = 0;
    if (sendBinIndex == 2) {
        variant = mScene->GetResultVariant();
    }
    LoadSendBin(gSendBinFileIds[sendBinIndex + variant]);
    StartShare((u8 *) work + 4, 0xf);
    return 0;
}

struct SendBinRc4Key {
    /* 00 */ u8 mBytes[0x10];
};

u8 *SendBinSender::LoadSendBin(s32 fileId) {
    u8 *data;
    Rc4State rc4;

    MI_CpuFill8(mSendBin, 0, sizeof(mSendBin));
    CBinaryFile file;
    gBinaryFileLoadManage->Load(&file, fileId, NULL, 1);
    memcpy(mSendBin, file.mData, sizeof(mSendBin));
    struct SendBinRc4Key rc4Key = {0x24, 5, 0x79, 0x11, 3, 0x85, 0x29, 6, 0x63, 0x10, 0x10, 0x75, 2, 8, 0x34, 0xab};
    rc4.Init((const u8 *) &rc4Key, 0x10);
    data = mSendBin;
    rc4.Crypt(data, 0x3a8, data);
    return mSendBin;
}

s32 SendBinSender::CountSendBinReceivers(SendBinSenderWork *work) {
    s32 count;

    count = 0;
    if (GetPlayerData(1) != NULL) {
        count++;
    }
    return count;
}

struct SendBinBodyKey {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mCrc;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mMacMiddleCopy;
};

void SendBinSender::EncryptSendBinBody(u8 *data, u8 *out) {
    u16 *crcTable;
    s32 crc;
    s32 mask;
    s32 i;
    s32 wordIndex;
    void *rc4;
    struct SendBinBodyKey key;

    crcTable = (u16 *) AllocMemory(0x200, 4);
    MATHi_CRC16InitTableRev(crcTable, 0xa001);
    crc = MATH_CalcCRC16(crcTable, data, 0x50);
    if (crcTable != NULL) {
        FreeMemory(crcTable);
    }
    OS_GetMacAddress(&key);
    mask = 0xd679;
    i = 0;
    key.mMacMiddleCopy = key.mCrc;
    key.mCrc = crc;
    do {
        wordIndex = i;
        i++;
        ((u16 *) &key)[wordIndex] = mask ^ ((u16 *) &key)[wordIndex];
        mask = ((u16 *) &key)[wordIndex];
    } while (i < 4);
    rc4 = AllocMemory(0x104, 4);
    InitRc4ByteState((Rc4ByteState *) rc4, (u8 *) &key, 8);
    CryptRc4Bytes(rc4, data + 0x50, 0x358, out);
    if (rc4 == NULL) {
        return;
    }
    FreeMemory(rc4);
}

void SendBinSender::DecodeReceiverName() {
    u16 *src;
    char *dst;
    u16 code;
    s32 i;
    s32 j;
    const s8 *ch;

    MI_CpuFill8(mReceiverName, 0, sizeof(mReceiverName));
    src = (u16 *) mReceiver;
    if (!src) {
        return;
    }
    dst = mReceiverName;
    while (TRUE) {
        code = *src++;
        if (code == 0 || code == 0xffff) {
            break;
        }
        for (i = 0; i < 7; i++) {
            if (code >= ((u16 *) gRangerNetCharCodeRanges)[i * 2] &&
                code <= ((u16 *) gRangerNetCharCodeRanges)[i * 2 + 1]) {
                break;
            }
        }
        if (i >= 7) {
            *dst++ = 0x20;
            continue;
        }
        code -= gRangerNetCharCodeRanges[i].mFirst;
        ch = (const s8 *) mMessageFiles->GetMessage(0x1000041, i);
        for (j = 0; j < code; j++) {
            for (ch++; (*ch & 0xc0) == 0x80; ch++) {
            }
        }
        do {
            *dst++ = *ch;
        } while ((*++ch & 0xc0) == 0x80);
    }
    dst[0] = 0;
    dst[1] = 0;
    dst[2] = 0;
}

s32 ResetLinkOnError(void) {
    SetWirelessState(LINK_STATE_ERROR);
    return RequestLinkReset();
}

s32 ReadMacAddressTail(u8 *macAddress) {
    volatile s32 tail;

    tail = ReadMacTail(macAddress);
}

s32 ReadMacAddressHead(u8 *macAddress) {
    volatile s16 head;

    head = ReadMacHead(macAddress);
    return head;
}

BOOL ResetLinkIfEndRequested(void) {
    struct WirelessLink *link;

    if (DWCi_GetConnectionAID() == LINK_STATE_ENDED) {
        link = (GetWirelessLink());
        if (link->mResetRequested == FALSE) {
            RequestLinkReset();
            link->mResetRequested = TRUE;
        }
        return TRUE;
    }
    return FALSE;
}

s32 gRangerNetWirelessDone;
