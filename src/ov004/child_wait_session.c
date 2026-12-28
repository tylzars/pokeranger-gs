#include "ov004/child_wait_session_object.h"
#include "ov004/code_022939c8.h"
#include "ov004/child_wait_session.h"
#include "ov004/message_box.h"
#include "ov004/multiboot_parent_download.h"
#include "ov004/ap_store.h"
#include "code_02274480.h"
#include "code_02089e44.h"
#include "code_02079d64.h"
#include "code_02078944.h"
#include "code_020792f0.h"

ChildWaitSessionState *gChildWaitSessionState;

void InitChildWaitSession(ChildWaitSessionState *session, ChildWaitParams *params) {
    gChildWaitSessionState = session;
    InitMultiBootParent(session->mMultiBootParent);
    gChildWaitSessionState->mTgid = 0;
    gChildWaitSessionState->mChannel = 0;
    gChildWaitSessionState->mState = CHILD_WAIT_STATE_IDLE;
    gChildWaitSessionState->mPrevState = CHILD_WAIT_STATE_IDLE;
    gChildWaitSessionState->mEndWaitFrames = 0;
    ClearChildWaitSharedEntries();
    gChildWaitSessionState->mGameRegistry.mRomFilePathp = params->mRomFilePathp;
    gChildWaitSessionState->mGameRegistry.mGameNamep = params->mGameNamep;
    gChildWaitSessionState->mGameRegistry.mGameIntroductionp = params->mGameIntroductionp;
    gChildWaitSessionState->mGameRegistry.mIconCharPathp = params->mBannerCharFilePathp;
    gChildWaitSessionState->mGameRegistry.mIconPalettePathp = params->mBannerPaletteFilePathp;
    gChildWaitSessionState->mGameRegistry.mGgid = params->mGgid;
    gChildWaitSessionState->mHandshakeByte = params->mHandshakeByte;
    gChildWaitSessionState->mGameRegistry.mMaxPlayerNum = 2;
    OS_GetTick();
    ReadNvramEntries(gChildWaitSessionState->mNvramEntries);
    OS_GetTick();
    gChildWaitSessionState->mRecords[1] = GetApStore();
}

BOOL StopChildWaitSession(void) {
    ChildWaitSessionState *session;
    s32 state;

    session = gChildWaitSessionState;
    state = session->mState;
    if (state == CHILD_WAIT_STATE_IDLE || state == CHILD_WAIT_STATE_END_WH_DONE ||
        state == CHILD_WAIT_STATE_CLOSE_NO_RESTART_DONE || state == CHILD_WAIT_STATE_CLOSE_RESTARTABLE_DONE ||
        state == CHILD_WAIT_STATE_ABORT_DONE) {
        session->mState = CHILD_WAIT_STATE_ENDED;
        gChildWaitSessionState->mRequest = CHILD_WAIT_REQUEST_NONE;
        return TRUE;
    }
    if (state == CHILD_WAIT_STATE_MULTIBOOT_WAIT || state == CHILD_WAIT_STATE_CHILD_JOINED ||
        state == CHILD_WAIT_STATE_DOWNLOADING || state == CHILD_WAIT_STATE_CHILD_LEFT) {
        if (state == CHILD_WAIT_STATE_MULTIBOOT_WAIT &&
            session->mMultiBootInitFrames < CHILD_WAIT_MULTIBOOT_INIT_FRAME_COUNT) {
            return FALSE;
        }
        MB_EndToIdle();
        gChildWaitSessionState->mState = CHILD_WAIT_STATE_STOP_MULTIBOOT;
        gChildWaitSessionState->mRequest = CHILD_WAIT_REQUEST_STOP;
        return TRUE;
    }
    if ((u32) ((state + (256 - CHILD_WAIT_STATE_SHARING_HANDSHAKE_ACKED)) & 0xff) <= 1) {
        session->mState = CHILD_WAIT_STATE_STOP_FINALIZE;
        return TRUE;
    }
    if (state == CHILD_WAIT_STATE_FINAL_REPLY_DONE) {
        session->mState = CHILD_WAIT_STATE_ENDED;
        return TRUE;
    }
    return FALSE;
}

void ResetChildWaitSessionState(void) {
    SetWhGgid(gChildWaitSessionState->mGameRegistry.mGgid);
    gChildWaitSessionState->mState = CHILD_WAIT_STATE_IDLE;
    gChildWaitSessionState->mTgid = WM_GetNextTgid();
    MI_CpuCopy8(gChildWaitSessionState->mRecords[1], gChildWaitSessionState->mApStoreFirstBlockCopy,
                sizeof(gChildWaitSessionState->mApStoreFirstBlockCopy));
    gChildWaitSessionState->mHandshakeDone = FALSE;
    gChildWaitSessionState->mStallCount = 0;
    gChildWaitSessionState->mTgid++;
}

BOOL StartChildWaitSession(void) {
    if (gChildWaitSessionState->mState == CHILD_WAIT_STATE_IDLE ||
        gChildWaitSessionState->mState == CHILD_WAIT_STATE_CLOSE_RESTARTABLE_DONE ||
        gChildWaitSessionState->mState == CHILD_WAIT_STATE_ABORT_DONE) {
        ResetChildWaitSessionState();
        ClearWhAndInitialize();
        gChildWaitSessionState->mState = CHILD_WAIT_STATE_WH_START;
        return TRUE;
    }
    return FALSE;
}

BOOL StartChildWaitDownload(void) {
    if (gChildWaitSessionState->mState == CHILD_WAIT_STATE_CHILD_JOINED) {
        gChildWaitSessionState->mState = CHILD_WAIT_STATE_DOWNLOADING;
        StartMultiBootDownloads();
        return TRUE;
    }
    return FALSE;
}

void AdvanceChildWaitState(void) {
    switch (gChildWaitSessionState->mState) {
        case CHILD_WAIT_STATE_IDLE:
            if (gChildWaitSessionState->mRequest == CHILD_WAIT_REQUEST_START) {
                gChildWaitSessionState->mRequest = CHILD_WAIT_REQUEST_NONE;
                StartChildWaitSession();
                return;
            }
            if (gChildWaitSessionState->mRequest == CHILD_WAIT_REQUEST_STOP) {
                gChildWaitSessionState->mRequest = CHILD_WAIT_REQUEST_NONE;
                gChildWaitSessionState->mState = CHILD_WAIT_STATE_ENDED;
            }
            return;
        case CHILD_WAIT_STATE_WH_START:
            AdvanceChildWaitWhStart();
            return;
        case CHILD_WAIT_STATE_MULTIBOOT_START:
            InitChildWaitMultiBoot();
            gChildWaitSessionState->mState = CHILD_WAIT_STATE_MULTIBOOT_WAIT;
            return;
        case CHILD_WAIT_STATE_MULTIBOOT_WAIT:
            gChildWaitSessionState->mMultiBootInitFrames++;
            AdvanceChildWaitMultiBoot();
            return;
        case CHILD_WAIT_STATE_CHILD_JOINED:
        case CHILD_WAIT_STATE_DOWNLOADING:
            AdvanceChildWaitMultiBoot();
            return;
        case CHILD_WAIT_STATE_DATA_CONNECT:
            StartChildWaitDataConnect();
            return;
        case CHILD_WAIT_STATE_DATA_SHARING:
        case CHILD_WAIT_STATE_SHARING_HANDSHAKE_ACKED:
        case CHILD_WAIT_STATE_SHARING_BLOCK_ACKED:
            AdvanceChildWaitDataSharing();
            return;
        case CHILD_WAIT_STATE_FINAL_REPLY:
            AdvanceChildWaitAfterReply();
            return;
        case CHILD_WAIT_STATE_STOP_MULTIBOOT:
            gChildWaitSessionState->mEndWaitFrames = 0;
            gChildWaitSessionState->mState = CHILD_WAIT_STATE_STOP_MULTIBOOT_WAIT;
            return;
        case CHILD_WAIT_STATE_STOP_MULTIBOOT_WAIT:
            if (gChildWaitSessionState->mEndWaitFrames++ > 0x1e) {
                EndChildWaitWh();
            }
            return;
        case CHILD_WAIT_STATE_DOWNLOAD_STARTED_NONE:
            MB_EndToIdle();
            gChildWaitSessionState->mEndWaitFrames = 0;
            gChildWaitSessionState->mState = CHILD_WAIT_STATE_CLOSE_NO_RESTART_WAIT;
            return;
        case CHILD_WAIT_STATE_END_WH_WAIT:
            if (gChildWaitSessionState->mEndWaitFrames++ > 0x1e) {
                if (GetWhState() == WH_STATE_IDLE) {
                    EndWh();
                    gChildWaitSessionState->mState = CHILD_WAIT_STATE_END_WH_DONE;
                }
            }
            return;
        case CHILD_WAIT_STATE_CLOSE_NO_RESTART_FINALIZE:
            FinalizeWh();
            gChildWaitSessionState->mEndWaitFrames = 0;
            gChildWaitSessionState->mState = CHILD_WAIT_STATE_CLOSE_NO_RESTART_WAIT;
            return;
        case CHILD_WAIT_STATE_CLOSE_NO_RESTART_WAIT:
            if (gChildWaitSessionState->mEndWaitFrames++ > 0x1e) {
                if (GetWhState() == WH_STATE_IDLE) {
                    EndWh();
                    gChildWaitSessionState->mState = CHILD_WAIT_STATE_CLOSE_NO_RESTART_DONE;
                }
            }
            return;
        case CHILD_WAIT_STATE_CLOSE_RESTARTABLE_FINALIZE:
            FinalizeWh();
            gChildWaitSessionState->mEndWaitFrames = 0;
            gChildWaitSessionState->mState = CHILD_WAIT_STATE_CLOSE_RESTARTABLE_WAIT;
            return;
        case CHILD_WAIT_STATE_CLOSE_RESTARTABLE_WAIT:
            if (gChildWaitSessionState->mEndWaitFrames++ > 0x1e) {
                if (GetWhState() == WH_STATE_IDLE) {
                    EndWh();
                    gChildWaitSessionState->mState = CHILD_WAIT_STATE_CLOSE_RESTARTABLE_DONE;
                }
            }
            return;
        case CHILD_WAIT_STATE_ABORT_FINALIZE:
            FinalizeWh();
            gChildWaitSessionState->mEndWaitFrames = 0;
            gChildWaitSessionState->mState = CHILD_WAIT_STATE_ABORT_WAIT;
            return;
        case CHILD_WAIT_STATE_ABORT_WAIT:
            if (gChildWaitSessionState->mEndWaitFrames++ > 0x1e) {
                if (GetWhState() == WH_STATE_IDLE) {
                    EndWh();
                    gChildWaitSessionState->mState = CHILD_WAIT_STATE_ABORT_DONE;
                    return;
                } else {
                    u32 stateFrames = gChildWaitSessionState->mEndWaitFrames;

                    if (stateFrames % 0x1e == 1 && stateFrames > 0x37) {
                        FinalizeWh();
                    }
                }
            }
            return;
        case CHILD_WAIT_STATE_STOP_FINALIZE:
            FinalizeWh();
            gChildWaitSessionState->mEndWaitFrames = 0;
            gChildWaitSessionState->mState = CHILD_WAIT_STATE_STOP_WAIT;
            return;
        case CHILD_WAIT_STATE_STOP_WAIT:
            if (gChildWaitSessionState->mEndWaitFrames++ > 0x1e) {
                if (GetWhState() == WH_STATE_IDLE) {
                    EndWh();
                    gChildWaitSessionState->mState = CHILD_WAIT_STATE_ENDED;
                }
            }
            return;
        case CHILD_WAIT_STATE_FINALIZE_ONLY:
            FinalizeWh();
            return;
        case CHILD_WAIT_STATE_ENDED:
            return;
    }
}

void GetChildWaitStateChange(u8 *stateOut, u8 *changedOut) {
    *stateOut = gChildWaitSessionState->mState;
    if (gChildWaitSessionState->mState != gChildWaitSessionState->mPrevState) {
        *changedOut = TRUE;
    } else {
        *changedOut = FALSE;
    }
    gChildWaitSessionState->mPrevState = gChildWaitSessionState->mState;
}

void *GetChildWaitChildUser(void) {
    return MB_CommGetChildUser(1);
}

void AdvanceChildWaitWhStart(void) {
    switch (GetWhState()) {
        case WH_STATE_IDLE:
            StartWhChannelSearch();
            return;
        case WH_STATE_MEASURE_CHANNEL:
            gChildWaitSessionState->mChannel = DecideWhChannel();
            gChildWaitSessionState->mMultiBootInitFrames = 0;
            gChildWaitSessionState->mState = CHILD_WAIT_STATE_MULTIBOOT_START;
            return;
        case WH_STATE_STOP:
            gChildWaitSessionState->mMultiBootInitFrames = 0;
            gChildWaitSessionState->mState = CHILD_WAIT_STATE_MULTIBOOT_START;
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

void InitChildWaitMultiBoot(void) {
    InitMultiBootParentComm(gChildWaitSessionState->mGameRegistry.mGgid, gChildWaitSessionState->mTgid);
}

void AdvanceChildWaitMultiBoot(void) {
    switch (GetMultiBootParentState()) {
        case MULTIBOOT_PARENT_STATE_INITIALIZED:
            StartMultiBootParentFromIdle(&gChildWaitSessionState->mGameRegistry, gChildWaitSessionState->mChannel);
            return;
        case MULTIBOOT_PARENT_STATE_ACCEPTING_CHILDREN:
            if (GetMultiBootChildMask(MULTIBOOT_CHILD_MASK_DOWNLOAD_PENDING) != 0) {
                gChildWaitSessionState->mState = CHILD_WAIT_STATE_CHILD_JOINED;
                return;
            }
            if (GetMultiBootChildMask(MULTIBOOT_CHILD_MASK_DOWNLOAD_STARTED) != 0 ||
                GetMultiBootChildMask(MULTIBOOT_CHILD_MASK_SEND_COMPLETE) != 0) {
                gChildWaitSessionState->mState = CHILD_WAIT_STATE_DOWNLOADING;
                return;
            }
            if (gChildWaitSessionState->mState == CHILD_WAIT_STATE_CHILD_JOINED) {
                if (GetMultiBootChildMask(MULTIBOOT_CHILD_MASK_DOWNLOAD_PENDING) == 0) {
                    gChildWaitSessionState->mState = CHILD_WAIT_STATE_CHILD_LEFT;
                    return;
                }
            }
            break;
        case MULTIBOOT_PARENT_STATE_DOWNLOADING:
            if (AreMultiBootChildrenBootable() != FALSE) {
                StartMultiBootBootRequests();
                return;
            }
            if ((u8) (gChildWaitSessionState->mState + (256 - CHILD_WAIT_STATE_DOWNLOADING)) <= 1) {
                if (GetMultiBootChildMask(MULTIBOOT_CHILD_MASK_DOWNLOAD_STARTED) == 0) {
                    gChildWaitSessionState->mState = CHILD_WAIT_STATE_DOWNLOAD_STARTED_NONE;
                    return;
                }
            }
            break;
        case MULTIBOOT_PARENT_STATE_BOOTED:
            gChildWaitSessionState->mState = CHILD_WAIT_STATE_DATA_CONNECT;
            return;
        case MULTIBOOT_PARENT_STATE_FAILED:
            StartMultiBootEndToIdle();
            gChildWaitSessionState->mState = CHILD_WAIT_STATE_IDLE;
            return;
        case MULTIBOOT_PARENT_STATE_ENDED:
            switch (GetWhState()) {
                case WH_STATE_IDLE:
                    EndWh();
                    return;
                case WH_STATE_STOP:
                    gChildWaitSessionState->mState = CHILD_WAIT_STATE_ERROR;
                    return;
                case WH_STATE_BUSY:
                    break;
                default:
                    gChildWaitSessionState->mState = CHILD_WAIT_STATE_ERROR;
                    break;
            }
            break;
    }
}

void StartChildWaitDataConnect(void) {
    ClearChildWaitSharedEntries();
    SetWhConnectCallback(AcceptMatchingWhChild);
    gChildWaitSessionState->mState = CHILD_WAIT_STATE_DATA_SHARING;
}

void AdvanceChildWaitDataSharing(void) {
    u16 blockNumber;
    s32 blockIndex;

    switch (GetWhState()) {
        case WH_STATE_IDLE:
            StartWhParentConnect(WIRELESS_CONNECT_MODE_DATA_SHARING, gChildWaitSessionState->mTgid + 1,
                                 gChildWaitSessionState->mChannel);
            break;
        case WH_STATE_CONNECTED:
        case WH_STATE_DATA_SHARING:
        case WH_STATE_KEY_SHARING:
            blockNumber = gChildWaitSessionState->mBlockNumber;
            blockIndex = blockNumber % 16;
            ExchangeChildWaitSharedEntries(CHILD_WAIT_CODE_NONE, blockNumber,
                                           gChildWaitSessionState->mRecords[1] + (blockIndex << 6));
            ReadChildWaitReply();
            if (gChildWaitSessionState->mState != CHILD_WAIT_STATE_ABORT_FINALIZE) {
                if (gChildWaitSessionState->mStallCount > CHILD_WAIT_STALL_ABORT_LIMIT) {
                    gChildWaitSessionState->mState = CHILD_WAIT_STATE_ABORT_FINALIZE;
                    return;
                }
                if (GetChildWaitReplyCode() == CHILD_WAIT_CODE_BLOCK_ACK ||
                    GetChildWaitReplyCode() == CHILD_WAIT_CODE_BLOCK_ACK_NO_ADVANCE) {
                    GetChildWaitReplyCode();
                    gChildWaitSessionState->mState = CHILD_WAIT_STATE_SHARING_BLOCK_ACKED;
                } else if (GetChildWaitReplyCode() == CHILD_WAIT_CODE_FINAL_REPLY) {
                    gChildWaitSessionState->mState = CHILD_WAIT_STATE_FINAL_REPLY;
                } else if (GetChildWaitReplyCode() == 0xff) {
                    gChildWaitSessionState->mState = CHILD_WAIT_STATE_ABORT_FINALIZE;
                } else if (GetChildWaitReplyCode() == CHILD_WAIT_CODE_CLOSE_NO_RESTART) {
                    gChildWaitSessionState->mState = CHILD_WAIT_STATE_CLOSE_NO_RESTART_FINALIZE;
                } else if (GetChildWaitReplyCode() == CHILD_WAIT_CODE_CLOSE_RESTARTABLE) {
                    gChildWaitSessionState->mState = CHILD_WAIT_STATE_CLOSE_RESTARTABLE_FINALIZE;
                } else if (GetChildWaitReplyCode() == 0x70) {
                    gChildWaitSessionState->mState = CHILD_WAIT_STATE_ABORT_FINALIZE;
                } else if (GetChildWaitReplyCode() == CHILD_WAIT_CODE_NONE) {
                    gChildWaitSessionState->mState = CHILD_WAIT_STATE_DATA_SHARING;
                } else if (GetChildWaitReplyCode() == CHILD_WAIT_CODE_HANDSHAKE_ACK) {
                    gChildWaitSessionState->mState = CHILD_WAIT_STATE_SHARING_HANDSHAKE_ACKED;
                } else {
                    gChildWaitSessionState->mState = CHILD_WAIT_STATE_ERROR;
                }
            }
            break;
    }
}

void AdvanceChildWaitAfterReply(void) {
    gChildWaitSessionState->mState = CHILD_WAIT_STATE_FINAL_REPLY_DONE;
}

BOOL EndChildWaitWh(void) {
    int whState;
    whState = GetWhState();
    if (whState == WH_STATE_IDLE) {
        EndWh();
        gChildWaitSessionState->mState = CHILD_WAIT_STATE_IDLE;
        return TRUE;
    }
    return FALSE;
}

u32 AcceptMatchingWhChild(WirelessMessage *event) {
    u16 aid = GetChildAidByMacAddress(event->mMacAddress);
    if (aid == 0) {
        return 0;
    }
    gChildWaitSessionState->mRecords[aid - 1] = GetMultiBootChildRecord(aid);
    return 1;
}

void ClearChildWaitSharedEntries(void) {
    MI_CpuFill8(gChildWaitSessionState->mSharedEntries, 0, 0x100);
    MI_CpuFill8(gChildWaitSessionState, 0, 0x100);
    gChildWaitSessionState->mSendEntry = &gChildWaitSessionState->mSendEntryStorage;
}

void ExchangeChildWaitSharedEntries(u16 code, u16 value, u8 *payload) {
    u16 aid;

    if (gChildWaitSessionState->mHandshakeDone == TRUE) {
        gChildWaitSessionState->mSendEntry->mCode = code;
        gChildWaitSessionState->mSendEntry->mValue = value;
        MI_CpuCopy8(payload, gChildWaitSessionState->mSendEntry->mPayload,
                    sizeof(gChildWaitSessionState->mSendEntry->mPayload));
    } else {
        gChildWaitSessionState->mStallCount = gChildWaitSessionState->mStallCount + 1;
        gChildWaitSessionState->mSendEntry->mCode = CHILD_WAIT_CODE_HANDSHAKE_REQUEST;
        gChildWaitSessionState->mSendEntry->mPayload[0] = gChildWaitSessionState->mHandshakeByte;
    }
    if (GetWhState() == WH_STATE_DATA_SHARING) {
        if (StepWhDataSharing(gChildWaitSessionState) == FALSE) {
            gChildWaitSessionState->mStallCount = gChildWaitSessionState->mStallCount + 4;
            return;
        }
        if (gChildWaitSessionState->mHandshakeDone == FALSE) {
            gChildWaitSessionState->mStallCount = gChildWaitSessionState->mStallCount + 1;
        } else {
            gChildWaitSessionState->mStallCount = 0;
            if (GetWhConnectedMask() != 3) {
                gChildWaitSessionState->mState = CHILD_WAIT_STATE_ABORT_FINALIZE;
                return;
            }
        }
        for (aid = 0; aid < 2; aid++) {
            u8 *sharedData = GetWhSharedDataAddress(aid);
            if (sharedData != NULL) {
                MI_CpuCopy8(sharedData, &gChildWaitSessionState->mSharedEntries[aid],
                            sizeof(gChildWaitSessionState->mSharedEntries[aid]));
                gChildWaitSessionState->mEntryPresent[aid] = TRUE;
            } else {
                gChildWaitSessionState->mEntryPresent[aid] = FALSE;
            }
        }
    }
}

void ReadChildWaitReply(void) {
    s32 entryIndex;
    ChildWaitSessionState *session;
    ChildWaitSharedEntry *entry;

    for (entryIndex = 0; entryIndex < 16; entryIndex++) {
        session = gChildWaitSessionState;
        if (session->mEntryPresent[entryIndex] != 0) {
            entry = GetChildWaitSharedEntry(session, entryIndex);
            if (entryIndex == 1) {
                if (session->mHandshakeDone == TRUE) {
                    if (entry->mCode != CHILD_WAIT_CODE_BLOCK_ACK) {
                        return;
                    }
                    session->mReplyCount = session->mReplyCount + 1;
                    if ((gChildWaitSessionState->mReplyCount & 1) == 0) {
                        gChildWaitSessionState->mBlockNumber = gChildWaitSessionState->mBlockNumber + 1;
                        if (gChildWaitSessionState->mBlockNumber >= CHILD_WAIT_BLOCK_COUNT) {
                            gChildWaitSessionState->mBlockNumber = 0;
                        }
                    }
                } else {
                    session->mUnused202 = CHILD_WAIT_CODE_HANDSHAKE_REQUEST;
                    if (entry->mCode == CHILD_WAIT_CODE_HANDSHAKE_ACK) {
                        gChildWaitSessionState->mHandshakeDone = TRUE;
                        gChildWaitSessionState->mBlockNumber = 0;
                        gChildWaitSessionState->mReplyCount = 0;
                    }
                }
            }
        }
    }
}

u16 GetChildWaitReplyCode(void) {
    return gChildWaitSessionState->mSharedEntries[1].mCode;
}
