#include "ov004/wireless_parent.h"
#include "ov004/transfer_session.h"
#include "ov004/message_box.h"
#include "ov004/multiboot_parent_download.h"
#include "ov004/ap_store.h"
#include "nvram_entries_read.h"
#include "multiboot_parent_control.h"
#include "cpu_byte_fill_copy.h"
#include "tick_count_and_alarm_timer.h"
#include "low_entropy_data_and_halt.h"

TransferSessionState *gTransferSessionState;

void InitTransferSession(TransferSessionState *session, TransferParams *params) {
    gTransferSessionState = session;
    InitMultiBootParent(session->mMultiBootParent);
    gTransferSessionState->mTgid = 0;
    gTransferSessionState->mChannel = 0;
    gTransferSessionState->mState = TRANSFER_STATE_IDLE;
    gTransferSessionState->mPrevState = TRANSFER_STATE_IDLE;
    gTransferSessionState->mEndWaitFrames = 0;
    ClearTransferSharedEntries();
    gTransferSessionState->mGameRegistry.mRomFilePathp = params->mRomFilePathp;
    gTransferSessionState->mGameRegistry.mGameNamep = params->mGameNamep;
    gTransferSessionState->mGameRegistry.mGameIntroductionp = params->mGameIntroductionp;
    gTransferSessionState->mGameRegistry.mIconCharPathp = params->mBannerCharFilePathp;
    gTransferSessionState->mGameRegistry.mIconPalettePathp = params->mBannerPaletteFilePathp;
    gTransferSessionState->mGameRegistry.mGgid = params->mGgid;
    gTransferSessionState->mHandshakeByte = params->mHandshakeByte;
    gTransferSessionState->mGameRegistry.mMaxPlayerNum = 2;
    OS_GetTick();
    ReadNvramEntries(gTransferSessionState->mNvramEntries);
    OS_GetTick();
    gTransferSessionState->mRecords[1] = GetApStore();
}

BOOL StopTransferSession(void) {
    TransferSessionState *session;
    s32 state;

    session = gTransferSessionState;
    state = session->mState;
    if (state == TRANSFER_STATE_IDLE || state == TRANSFER_STATE_END_WH_DONE ||
        state == TRANSFER_STATE_CLOSE_NO_RESTART_DONE || state == TRANSFER_STATE_CLOSE_RESTARTABLE_DONE ||
        state == TRANSFER_STATE_ABORT_DONE) {
        session->mState = TRANSFER_STATE_ENDED;
        gTransferSessionState->mRequest = TRANSFER_REQUEST_NONE;
        return TRUE;
    }
    if (state == TRANSFER_STATE_MULTIBOOT_WAIT || state == TRANSFER_STATE_CHILD_JOINED ||
        state == TRANSFER_STATE_DOWNLOADING || state == TRANSFER_STATE_CHILD_LEFT) {
        if (state == TRANSFER_STATE_MULTIBOOT_WAIT &&
            session->mMultiBootInitFrames < TRANSFER_MULTIBOOT_INIT_FRAME_COUNT) {
            return FALSE;
        }
        MB_EndToIdle();
        gTransferSessionState->mState = TRANSFER_STATE_STOP_MULTIBOOT;
        gTransferSessionState->mRequest = TRANSFER_REQUEST_STOP;
        return TRUE;
    }
    if ((u32) ((state + (256 - TRANSFER_STATE_SHARING_HANDSHAKE_ACKED)) & 0xff) <= 1) {
        session->mState = TRANSFER_STATE_STOP_FINALIZE;
        return TRUE;
    }
    if (state == TRANSFER_STATE_FINAL_REPLY_DONE) {
        session->mState = TRANSFER_STATE_ENDED;
        return TRUE;
    }
    return FALSE;
}

void ResetTransferSessionState(void) {
    SetWhGgid(gTransferSessionState->mGameRegistry.mGgid);
    gTransferSessionState->mState = TRANSFER_STATE_IDLE;
    gTransferSessionState->mTgid = WM_GetNextTgid();
    MI_CpuCopy8(gTransferSessionState->mRecords[1], gTransferSessionState->mApStoreFirstBlockCopy,
                sizeof(gTransferSessionState->mApStoreFirstBlockCopy));
    gTransferSessionState->mHandshakeDone = FALSE;
    gTransferSessionState->mStallCount = 0;
    gTransferSessionState->mTgid++;
}

BOOL StartTransferSession(void) {
    if (gTransferSessionState->mState == TRANSFER_STATE_IDLE ||
        gTransferSessionState->mState == TRANSFER_STATE_CLOSE_RESTARTABLE_DONE ||
        gTransferSessionState->mState == TRANSFER_STATE_ABORT_DONE) {
        ResetTransferSessionState();
        ClearWhAndInitialize();
        gTransferSessionState->mState = TRANSFER_STATE_WH_START;
        return TRUE;
    }
    return FALSE;
}

BOOL StartTransferDownload(void) {
    if (gTransferSessionState->mState == TRANSFER_STATE_CHILD_JOINED) {
        gTransferSessionState->mState = TRANSFER_STATE_DOWNLOADING;
        StartMultiBootDownloads();
        return TRUE;
    }
    return FALSE;
}

void AdvanceTransferState(void) {
    switch (gTransferSessionState->mState) {
        case TRANSFER_STATE_IDLE:
            if (gTransferSessionState->mRequest == TRANSFER_REQUEST_START) {
                gTransferSessionState->mRequest = TRANSFER_REQUEST_NONE;
                StartTransferSession();
                return;
            }
            if (gTransferSessionState->mRequest == TRANSFER_REQUEST_STOP) {
                gTransferSessionState->mRequest = TRANSFER_REQUEST_NONE;
                gTransferSessionState->mState = TRANSFER_STATE_ENDED;
            }
            return;
        case TRANSFER_STATE_WH_START:
            AdvanceTransferWhStart();
            return;
        case TRANSFER_STATE_MULTIBOOT_START:
            InitTransferMultiBoot();
            gTransferSessionState->mState = TRANSFER_STATE_MULTIBOOT_WAIT;
            return;
        case TRANSFER_STATE_MULTIBOOT_WAIT:
            gTransferSessionState->mMultiBootInitFrames++;
            AdvanceTransferMultiBoot();
            return;
        case TRANSFER_STATE_CHILD_JOINED:
        case TRANSFER_STATE_DOWNLOADING:
            AdvanceTransferMultiBoot();
            return;
        case TRANSFER_STATE_DATA_CONNECT:
            StartTransferDataConnect();
            return;
        case TRANSFER_STATE_DATA_SHARING:
        case TRANSFER_STATE_SHARING_HANDSHAKE_ACKED:
        case TRANSFER_STATE_SHARING_BLOCK_ACKED:
            AdvanceTransferDataSharing();
            return;
        case TRANSFER_STATE_FINAL_REPLY:
            AdvanceTransferAfterReply();
            return;
        case TRANSFER_STATE_STOP_MULTIBOOT:
            gTransferSessionState->mEndWaitFrames = 0;
            gTransferSessionState->mState = TRANSFER_STATE_STOP_MULTIBOOT_WAIT;
            return;
        case TRANSFER_STATE_STOP_MULTIBOOT_WAIT:
            if (gTransferSessionState->mEndWaitFrames++ > 0x1e) {
                EndTransferWh();
            }
            return;
        case TRANSFER_STATE_DOWNLOAD_STARTED_NONE:
            MB_EndToIdle();
            gTransferSessionState->mEndWaitFrames = 0;
            gTransferSessionState->mState = TRANSFER_STATE_CLOSE_NO_RESTART_WAIT;
            return;
        case TRANSFER_STATE_END_WH_WAIT:
            if (gTransferSessionState->mEndWaitFrames++ > 0x1e) {
                if (GetWhState() == WH_STATE_IDLE) {
                    EndWh();
                    gTransferSessionState->mState = TRANSFER_STATE_END_WH_DONE;
                }
            }
            return;
        case TRANSFER_STATE_CLOSE_NO_RESTART_FINALIZE:
            FinalizeWh();
            gTransferSessionState->mEndWaitFrames = 0;
            gTransferSessionState->mState = TRANSFER_STATE_CLOSE_NO_RESTART_WAIT;
            return;
        case TRANSFER_STATE_CLOSE_NO_RESTART_WAIT:
            if (gTransferSessionState->mEndWaitFrames++ > 0x1e) {
                if (GetWhState() == WH_STATE_IDLE) {
                    EndWh();
                    gTransferSessionState->mState = TRANSFER_STATE_CLOSE_NO_RESTART_DONE;
                }
            }
            return;
        case TRANSFER_STATE_CLOSE_RESTARTABLE_FINALIZE:
            FinalizeWh();
            gTransferSessionState->mEndWaitFrames = 0;
            gTransferSessionState->mState = TRANSFER_STATE_CLOSE_RESTARTABLE_WAIT;
            return;
        case TRANSFER_STATE_CLOSE_RESTARTABLE_WAIT:
            if (gTransferSessionState->mEndWaitFrames++ > 0x1e) {
                if (GetWhState() == WH_STATE_IDLE) {
                    EndWh();
                    gTransferSessionState->mState = TRANSFER_STATE_CLOSE_RESTARTABLE_DONE;
                }
            }
            return;
        case TRANSFER_STATE_ABORT_FINALIZE:
            FinalizeWh();
            gTransferSessionState->mEndWaitFrames = 0;
            gTransferSessionState->mState = TRANSFER_STATE_ABORT_WAIT;
            return;
        case TRANSFER_STATE_ABORT_WAIT:
            if (gTransferSessionState->mEndWaitFrames++ > 0x1e) {
                if (GetWhState() == WH_STATE_IDLE) {
                    EndWh();
                    gTransferSessionState->mState = TRANSFER_STATE_ABORT_DONE;
                    return;
                } else {
                    u32 stateFrames = gTransferSessionState->mEndWaitFrames;

                    if (stateFrames % 0x1e == 1 && stateFrames > 0x37) {
                        FinalizeWh();
                    }
                }
            }
            return;
        case TRANSFER_STATE_STOP_FINALIZE:
            FinalizeWh();
            gTransferSessionState->mEndWaitFrames = 0;
            gTransferSessionState->mState = TRANSFER_STATE_STOP_WAIT;
            return;
        case TRANSFER_STATE_STOP_WAIT:
            if (gTransferSessionState->mEndWaitFrames++ > 0x1e) {
                if (GetWhState() == WH_STATE_IDLE) {
                    EndWh();
                    gTransferSessionState->mState = TRANSFER_STATE_ENDED;
                }
            }
            return;
        case TRANSFER_STATE_FINALIZE_ONLY:
            FinalizeWh();
            return;
        case TRANSFER_STATE_ENDED:
            return;
    }
}

void GetTransferStateChange(u8 *stateOut, u8 *changedOut) {
    *stateOut = gTransferSessionState->mState;
    if (gTransferSessionState->mState != gTransferSessionState->mPrevState) {
        *changedOut = TRUE;
    } else {
        *changedOut = FALSE;
    }
    gTransferSessionState->mPrevState = gTransferSessionState->mState;
}

void *GetTransferChildUser(void) {
    return MB_CommGetChildUser(1);
}

void AdvanceTransferWhStart(void) {
    switch (GetWhState()) {
        case WH_STATE_IDLE:
            StartWhChannelSearch();
            return;
        case WH_STATE_MEASURE_CHANNEL:
            gTransferSessionState->mChannel = DecideWhChannel();
            gTransferSessionState->mMultiBootInitFrames = 0;
            gTransferSessionState->mState = TRANSFER_STATE_MULTIBOOT_START;
            return;
        case WH_STATE_STOP:
            gTransferSessionState->mMultiBootInitFrames = 0;
            gTransferSessionState->mState = TRANSFER_STATE_MULTIBOOT_START;
            return;
        case WH_STATE_ERROR:
            StartWhResetOrFail();
            return;
        case WH_STATE_BUSY:
            break;
        default:
            OS_Terminate();
            break;
    }
}

void InitTransferMultiBoot(void) {
    InitMultiBootParentComm(gTransferSessionState->mGameRegistry.mGgid, gTransferSessionState->mTgid);
}

void AdvanceTransferMultiBoot(void) {
    switch (GetMultiBootParentState()) {
        case MULTIBOOT_PARENT_STATE_INITIALIZED:
            StartMultiBootParentFromIdle(&gTransferSessionState->mGameRegistry, gTransferSessionState->mChannel);
            return;
        case MULTIBOOT_PARENT_STATE_ACCEPTING_CHILDREN:
            if (GetMultiBootChildMask(MULTIBOOT_CHILD_MASK_DOWNLOAD_PENDING) != 0) {
                gTransferSessionState->mState = TRANSFER_STATE_CHILD_JOINED;
                return;
            }
            if (GetMultiBootChildMask(MULTIBOOT_CHILD_MASK_DOWNLOAD_STARTED) != 0 ||
                GetMultiBootChildMask(MULTIBOOT_CHILD_MASK_SEND_COMPLETE) != 0) {
                gTransferSessionState->mState = TRANSFER_STATE_DOWNLOADING;
                return;
            }
            if (gTransferSessionState->mState == TRANSFER_STATE_CHILD_JOINED) {
                if (GetMultiBootChildMask(MULTIBOOT_CHILD_MASK_DOWNLOAD_PENDING) == 0) {
                    gTransferSessionState->mState = TRANSFER_STATE_CHILD_LEFT;
                    return;
                }
            }
            break;
        case MULTIBOOT_PARENT_STATE_DOWNLOADING:
            if (AreMultiBootChildrenBootable() != FALSE) {
                StartMultiBootBootRequests();
                return;
            }
            if ((u8) (gTransferSessionState->mState + (256 - TRANSFER_STATE_DOWNLOADING)) <= 1) {
                if (GetMultiBootChildMask(MULTIBOOT_CHILD_MASK_DOWNLOAD_STARTED) == 0) {
                    gTransferSessionState->mState = TRANSFER_STATE_DOWNLOAD_STARTED_NONE;
                    return;
                }
            }
            break;
        case MULTIBOOT_PARENT_STATE_BOOTED:
            gTransferSessionState->mState = TRANSFER_STATE_DATA_CONNECT;
            return;
        case MULTIBOOT_PARENT_STATE_FAILED:
            StartMultiBootEndToIdle();
            gTransferSessionState->mState = TRANSFER_STATE_IDLE;
            return;
        case MULTIBOOT_PARENT_STATE_ENDED:
            switch (GetWhState()) {
                case WH_STATE_IDLE:
                    EndWh();
                    return;
                case WH_STATE_STOP:
                    gTransferSessionState->mState = TRANSFER_STATE_ERROR;
                    return;
                case WH_STATE_BUSY:
                    break;
                default:
                    gTransferSessionState->mState = TRANSFER_STATE_ERROR;
                    break;
            }
            break;
    }
}

void StartTransferDataConnect(void) {
    ClearTransferSharedEntries();
    SetWhConnectCallback(AcceptMatchingWhChild);
    gTransferSessionState->mState = TRANSFER_STATE_DATA_SHARING;
}

void AdvanceTransferDataSharing(void) {
    u16 blockNumber;
    s32 blockIndex;

    switch (GetWhState()) {
        case WH_STATE_IDLE:
            StartWhParentConnect(WIRELESS_CONNECT_MODE_DATA_SHARING, gTransferSessionState->mTgid + 1,
                                 gTransferSessionState->mChannel);
            break;
        case WH_STATE_CONNECTED:
        case WH_STATE_DATA_SHARING:
        case WH_STATE_KEY_SHARING:
            blockNumber = gTransferSessionState->mBlockNumber;
            blockIndex = blockNumber % 16;
            ExchangeTransferSharedEntries(TRANSFER_CODE_NONE, blockNumber,
                                          gTransferSessionState->mRecords[1] + (blockIndex << 6));
            ReadTransferReply();
            if (gTransferSessionState->mState != TRANSFER_STATE_ABORT_FINALIZE) {
                if (gTransferSessionState->mStallCount > TRANSFER_STALL_ABORT_LIMIT) {
                    gTransferSessionState->mState = TRANSFER_STATE_ABORT_FINALIZE;
                    return;
                }
                if (GetTransferReplyCode() == TRANSFER_CODE_BLOCK_ACK ||
                    GetTransferReplyCode() == TRANSFER_CODE_BLOCK_ACK_NO_ADVANCE) {
                    GetTransferReplyCode();
                    gTransferSessionState->mState = TRANSFER_STATE_SHARING_BLOCK_ACKED;
                } else if (GetTransferReplyCode() == TRANSFER_CODE_FINAL_REPLY) {
                    gTransferSessionState->mState = TRANSFER_STATE_FINAL_REPLY;
                } else if (GetTransferReplyCode() == 0xff) {
                    gTransferSessionState->mState = TRANSFER_STATE_ABORT_FINALIZE;
                } else if (GetTransferReplyCode() == TRANSFER_CODE_CLOSE_NO_RESTART) {
                    gTransferSessionState->mState = TRANSFER_STATE_CLOSE_NO_RESTART_FINALIZE;
                } else if (GetTransferReplyCode() == TRANSFER_CODE_CLOSE_RESTARTABLE) {
                    gTransferSessionState->mState = TRANSFER_STATE_CLOSE_RESTARTABLE_FINALIZE;
                } else if (GetTransferReplyCode() == 0x70) {
                    gTransferSessionState->mState = TRANSFER_STATE_ABORT_FINALIZE;
                } else if (GetTransferReplyCode() == TRANSFER_CODE_NONE) {
                    gTransferSessionState->mState = TRANSFER_STATE_DATA_SHARING;
                } else if (GetTransferReplyCode() == TRANSFER_CODE_HANDSHAKE_ACK) {
                    gTransferSessionState->mState = TRANSFER_STATE_SHARING_HANDSHAKE_ACKED;
                } else {
                    gTransferSessionState->mState = TRANSFER_STATE_ERROR;
                }
            }
            break;
    }
}

void AdvanceTransferAfterReply(void) {
    gTransferSessionState->mState = TRANSFER_STATE_FINAL_REPLY_DONE;
}

BOOL EndTransferWh(void) {
    int whState;
    whState = GetWhState();
    if (whState == WH_STATE_IDLE) {
        EndWh();
        gTransferSessionState->mState = TRANSFER_STATE_IDLE;
        return TRUE;
    }
    return FALSE;
}

u32 AcceptMatchingWhChild(WirelessMessage *event) {
    u16 aid = GetChildAidByMacAddress(event->mMacAddress);
    if (aid == 0) {
        return 0;
    }
    gTransferSessionState->mRecords[aid - 1] = GetMultiBootChildRecord(aid);
    return 1;
}

void ClearTransferSharedEntries(void) {
    MI_CpuFill8(gTransferSessionState->mSharedArea, 0, sizeof(gTransferSessionState->mSharedArea));
    MI_CpuFill8(gTransferSessionState->mSendArea, 0, sizeof(gTransferSessionState->mSendArea));
    gTransferSessionState->mSendEntry = &gTransferSessionState->mSendEntryStorage;
}

void ExchangeTransferSharedEntries(u16 code, u16 value, u8 *payload) {
    u16 aid;

    if (gTransferSessionState->mHandshakeDone == TRUE) {
        gTransferSessionState->mSendEntry->mCode = code;
        gTransferSessionState->mSendEntry->mValue = value;
        MI_CpuCopy8(payload, gTransferSessionState->mSendEntry->mPayload,
                    sizeof(gTransferSessionState->mSendEntry->mPayload));
    } else {
        gTransferSessionState->mStallCount = gTransferSessionState->mStallCount + 1;
        gTransferSessionState->mSendEntry->mCode = TRANSFER_CODE_HANDSHAKE_REQUEST;
        gTransferSessionState->mSendEntry->mPayload[0] = gTransferSessionState->mHandshakeByte;
    }
    if (GetWhState() == WH_STATE_DATA_SHARING) {
        if (StepWhDataSharing(gTransferSessionState) == FALSE) {
            gTransferSessionState->mStallCount = gTransferSessionState->mStallCount + 4;
            return;
        }
        if (gTransferSessionState->mHandshakeDone == FALSE) {
            gTransferSessionState->mStallCount = gTransferSessionState->mStallCount + 1;
        } else {
            gTransferSessionState->mStallCount = 0;
            if (GetWhConnectedMask() != 3) {
                gTransferSessionState->mState = TRANSFER_STATE_ABORT_FINALIZE;
                return;
            }
        }
        for (aid = 0; aid < 2; aid++) {
            u8 *sharedData = GetWhSharedDataAddress(aid);
            if (sharedData != NULL) {
                MI_CpuCopy8(sharedData, &gTransferSessionState->mSharedEntries[aid],
                            sizeof(gTransferSessionState->mSharedEntries[aid]));
                gTransferSessionState->mEntryPresent[aid] = TRUE;
            } else {
                gTransferSessionState->mEntryPresent[aid] = FALSE;
            }
        }
    }
}

void ReadTransferReply(void) {
    s32 entryIndex;
    TransferSessionState *session;
    TransferSharedEntry *entry;

    for (entryIndex = 0; entryIndex < 16; entryIndex++) {
        session = gTransferSessionState;
        if (session->mEntryPresent[entryIndex] != 0) {
            entry = GetTransferSharedEntry(session, entryIndex);
            if (entryIndex == 1) {
                if (session->mHandshakeDone == TRUE) {
                    if (entry->mCode != TRANSFER_CODE_BLOCK_ACK) {
                        return;
                    }
                    session->mReplyCount = session->mReplyCount + 1;
                    if ((gTransferSessionState->mReplyCount & 1) == 0) {
                        gTransferSessionState->mBlockNumber = gTransferSessionState->mBlockNumber + 1;
                        if (gTransferSessionState->mBlockNumber >= TRANSFER_BLOCK_COUNT) {
                            gTransferSessionState->mBlockNumber = 0;
                        }
                    }
                } else {
                    session->mUnused202 = TRANSFER_CODE_HANDSHAKE_REQUEST;
                    if (entry->mCode == TRANSFER_CODE_HANDSHAKE_ACK) {
                        gTransferSessionState->mHandshakeDone = TRUE;
                        gTransferSessionState->mBlockNumber = 0;
                        gTransferSessionState->mReplyCount = 0;
                    }
                }
            }
        }
    }
}

u16 GetTransferReplyCode(void) {
    return gTransferSessionState->mSharedEntries[1].mCode;
}
