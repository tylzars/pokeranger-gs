#include "ov004/child_wait_session_object.h"
#include "ov004/code_022939c8.h"
#include "ov004/child_wait_session.h"
#include "ov004/message_box.h"
#include "ov004/multiboot_parent_download.h"
#include "ov004/ap_store.h"
#include "types.h"
#include "code_02274480.h"
#include "code_02087454.h"
#include "code_02089e44.h"
#include "code_02079d64.h"
#include "code_02078944.h"
#include "code_02085554.h"
#include "code_02085794.h"
#include "code_020792f0.h"

ChildWaitSessionView *gChildWaitSessionView;

void InitChildWaitSession(ChildWaitSessionView *session, ChildWaitParams *params) {
    gChildWaitSessionView = session;
    InitMultiBootParent(session->mMultiBootParent);
    gChildWaitSessionView->mTgid = 0;
    gChildWaitSessionView->mChannel = 0;
    gChildWaitSessionView->mState = CHILD_WAIT_STATE_IDLE;
    gChildWaitSessionView->mPrevState = CHILD_WAIT_STATE_IDLE;
    gChildWaitSessionView->mEndWaitFrames = 0;
    ClearChildWaitSharedEntries();
    gChildWaitSessionView->mGameRegistry.mRomFilePathp = params->mRomFilePathp;
    gChildWaitSessionView->mGameRegistry.mGameNamep = params->mGameNamep;
    gChildWaitSessionView->mGameRegistry.mGameIntroductionp = params->mGameIntroductionp;
    gChildWaitSessionView->mGameRegistry.mIconCharPathp = params->mBannerCharFilePathp;
    gChildWaitSessionView->mGameRegistry.mIconPalettePathp = params->mBannerPaletteFilePathp;
    gChildWaitSessionView->mGameRegistry.mGgid = params->mGgid;
    gChildWaitSessionView->mHandshakeByte = params->mHandshakeByte;
    gChildWaitSessionView->mGameRegistry.mMaxPlayerNum = 2;
    OS_GetTick();
    ReadNvramEntries(gChildWaitSessionView->mNvramEntries);
    OS_GetTick();
    gChildWaitSessionView->mRecords[1] = GetApStore();
}

BOOL StopChildWaitSession(void) {
    ChildWaitSessionView *session;
    s32 state;

    session = gChildWaitSessionView;
    state = session->mState;
    if (state == CHILD_WAIT_STATE_IDLE || state == CHILD_WAIT_STATE_END_WH_DONE ||
        state == CHILD_WAIT_STATE_CLOSE_NO_RESTART_DONE || state == CHILD_WAIT_STATE_CLOSE_RESTARTABLE_DONE ||
        state == CHILD_WAIT_STATE_ABORT_DONE) {
        session->mState = CHILD_WAIT_STATE_ENDED;
        gChildWaitSessionView->mRequest = CHILD_WAIT_REQUEST_NONE;
        return TRUE;
    }
    if (state == CHILD_WAIT_STATE_MULTIBOOT_WAIT || state == CHILD_WAIT_STATE_CHILD_JOINED ||
        state == CHILD_WAIT_STATE_DOWNLOADING || state == CHILD_WAIT_STATE_CHILD_LEFT) {
        if (state == CHILD_WAIT_STATE_MULTIBOOT_WAIT &&
            session->mMultiBootInitFrames < CHILD_WAIT_MULTIBOOT_INIT_FRAME_COUNT) {
            return FALSE;
        }
        MB_EndToIdle();
        gChildWaitSessionView->mState = CHILD_WAIT_STATE_STOP_MULTIBOOT;
        gChildWaitSessionView->mRequest = CHILD_WAIT_REQUEST_STOP;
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
    SetWhGgid(gChildWaitSessionView->mGameRegistry.mGgid);
    gChildWaitSessionView->mState = CHILD_WAIT_STATE_IDLE;
    gChildWaitSessionView->mTgid = WM_GetNextTgid();
    MI_CpuCopy8(gChildWaitSessionView->mRecords[1], gChildWaitSessionView->mApStoreFirstBlockCopy,
                sizeof(gChildWaitSessionView->mApStoreFirstBlockCopy));
    gChildWaitSessionView->mHandshakeDone = FALSE;
    gChildWaitSessionView->mStallCount = 0;
    gChildWaitSessionView->mTgid++;
}

BOOL StartChildWaitSession(void) {
    if (gChildWaitSessionView->mState == CHILD_WAIT_STATE_IDLE ||
        gChildWaitSessionView->mState == CHILD_WAIT_STATE_CLOSE_RESTARTABLE_DONE ||
        gChildWaitSessionView->mState == CHILD_WAIT_STATE_ABORT_DONE) {
        ResetChildWaitSessionState();
        ClearWhAndInitialize();
        gChildWaitSessionView->mState = CHILD_WAIT_STATE_WH_START;
        return TRUE;
    }
    return FALSE;
}

BOOL StartChildWaitDownload(void) {
    if (gChildWaitSessionView->mState == CHILD_WAIT_STATE_CHILD_JOINED) {
        gChildWaitSessionView->mState = CHILD_WAIT_STATE_DOWNLOADING;
        StartMultiBootDownloads();
        return TRUE;
    }
    return FALSE;
}

void AdvanceChildWaitState(void) {
    switch (gChildWaitSessionView->mState) {
        case CHILD_WAIT_STATE_IDLE:
            if (gChildWaitSessionView->mRequest == CHILD_WAIT_REQUEST_START) {
                gChildWaitSessionView->mRequest = CHILD_WAIT_REQUEST_NONE;
                StartChildWaitSession();
                return;
            }
            if (gChildWaitSessionView->mRequest == CHILD_WAIT_REQUEST_STOP) {
                gChildWaitSessionView->mRequest = CHILD_WAIT_REQUEST_NONE;
                gChildWaitSessionView->mState = CHILD_WAIT_STATE_ENDED;
            }
            return;
        case CHILD_WAIT_STATE_WH_START:
            AdvanceChildWaitWhStart();
            return;
        case CHILD_WAIT_STATE_MULTIBOOT_START:
            InitChildWaitMultiBoot();
            gChildWaitSessionView->mState = CHILD_WAIT_STATE_MULTIBOOT_WAIT;
            return;
        case CHILD_WAIT_STATE_MULTIBOOT_WAIT:
            gChildWaitSessionView->mMultiBootInitFrames++;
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
            gChildWaitSessionView->mEndWaitFrames = 0;
            gChildWaitSessionView->mState = CHILD_WAIT_STATE_STOP_MULTIBOOT_WAIT;
            return;
        case CHILD_WAIT_STATE_STOP_MULTIBOOT_WAIT:
            if (gChildWaitSessionView->mEndWaitFrames++ > 0x1e) {
                EndChildWaitWh();
            }
            return;
        case CHILD_WAIT_STATE_DOWNLOAD_STARTED_NONE:
            MB_EndToIdle();
            gChildWaitSessionView->mEndWaitFrames = 0;
            gChildWaitSessionView->mState = CHILD_WAIT_STATE_CLOSE_NO_RESTART_WAIT;
            return;
        case CHILD_WAIT_STATE_END_WH_WAIT:
            if (gChildWaitSessionView->mEndWaitFrames++ > 0x1e) {
                if (GetWhState() == WH_STATE_IDLE) {
                    EndWh();
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_END_WH_DONE;
                }
            }
            return;
        case CHILD_WAIT_STATE_CLOSE_NO_RESTART_FINALIZE:
            FinalizeWh();
            gChildWaitSessionView->mEndWaitFrames = 0;
            gChildWaitSessionView->mState = CHILD_WAIT_STATE_CLOSE_NO_RESTART_WAIT;
            return;
        case CHILD_WAIT_STATE_CLOSE_NO_RESTART_WAIT:
            if (gChildWaitSessionView->mEndWaitFrames++ > 0x1e) {
                if (GetWhState() == WH_STATE_IDLE) {
                    EndWh();
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_CLOSE_NO_RESTART_DONE;
                }
            }
            return;
        case CHILD_WAIT_STATE_CLOSE_RESTARTABLE_FINALIZE:
            FinalizeWh();
            gChildWaitSessionView->mEndWaitFrames = 0;
            gChildWaitSessionView->mState = CHILD_WAIT_STATE_CLOSE_RESTARTABLE_WAIT;
            return;
        case CHILD_WAIT_STATE_CLOSE_RESTARTABLE_WAIT:
            if (gChildWaitSessionView->mEndWaitFrames++ > 0x1e) {
                if (GetWhState() == WH_STATE_IDLE) {
                    EndWh();
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_CLOSE_RESTARTABLE_DONE;
                }
            }
            return;
        case CHILD_WAIT_STATE_ABORT_FINALIZE:
            FinalizeWh();
            gChildWaitSessionView->mEndWaitFrames = 0;
            gChildWaitSessionView->mState = CHILD_WAIT_STATE_ABORT_WAIT;
            return;
        case CHILD_WAIT_STATE_ABORT_WAIT:
            if (gChildWaitSessionView->mEndWaitFrames++ > 0x1e) {
                if (GetWhState() == WH_STATE_IDLE) {
                    EndWh();
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_ABORT_DONE;
                    return;
                } else {
                    u32 stateFrames = gChildWaitSessionView->mEndWaitFrames;

                    if (stateFrames % 0x1e == 1 && stateFrames > 0x37) {
                        FinalizeWh();
                    }
                }
            }
            return;
        case CHILD_WAIT_STATE_STOP_FINALIZE:
            FinalizeWh();
            gChildWaitSessionView->mEndWaitFrames = 0;
            gChildWaitSessionView->mState = CHILD_WAIT_STATE_STOP_WAIT;
            return;
        case CHILD_WAIT_STATE_STOP_WAIT:
            if (gChildWaitSessionView->mEndWaitFrames++ > 0x1e) {
                if (GetWhState() == WH_STATE_IDLE) {
                    EndWh();
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_ENDED;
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
    *stateOut = gChildWaitSessionView->mState;
    if (gChildWaitSessionView->mState != gChildWaitSessionView->mPrevState) {
        *changedOut = TRUE;
    } else {
        *changedOut = FALSE;
    }
    gChildWaitSessionView->mPrevState = gChildWaitSessionView->mState;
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
            gChildWaitSessionView->mChannel = DecideWhChannel();
            gChildWaitSessionView->mMultiBootInitFrames = 0;
            gChildWaitSessionView->mState = CHILD_WAIT_STATE_MULTIBOOT_START;
            return;
        case WH_STATE_STOP:
            gChildWaitSessionView->mMultiBootInitFrames = 0;
            gChildWaitSessionView->mState = CHILD_WAIT_STATE_MULTIBOOT_START;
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
    InitMultiBootParentComm(gChildWaitSessionView->mGameRegistry.mGgid, gChildWaitSessionView->mTgid);
}

void AdvanceChildWaitMultiBoot(void) {
    switch (GetMultiBootParentState()) {
        case MULTIBOOT_PARENT_STATE_INITIALIZED:
            StartMultiBootParentFromIdle(&gChildWaitSessionView->mGameRegistry, gChildWaitSessionView->mChannel);
            return;
        case MULTIBOOT_PARENT_STATE_ACCEPTING_CHILDREN:
            if (GetMultiBootChildMask(MULTIBOOT_CHILD_MASK_DOWNLOAD_PENDING) != 0) {
                gChildWaitSessionView->mState = CHILD_WAIT_STATE_CHILD_JOINED;
                return;
            }
            if (GetMultiBootChildMask(MULTIBOOT_CHILD_MASK_DOWNLOAD_STARTED) != 0 ||
                GetMultiBootChildMask(MULTIBOOT_CHILD_MASK_SEND_COMPLETE) != 0) {
                gChildWaitSessionView->mState = CHILD_WAIT_STATE_DOWNLOADING;
                return;
            }
            if (gChildWaitSessionView->mState == CHILD_WAIT_STATE_CHILD_JOINED) {
                if (GetMultiBootChildMask(MULTIBOOT_CHILD_MASK_DOWNLOAD_PENDING) == 0) {
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_CHILD_LEFT;
                    return;
                }
            }
            break;
        case MULTIBOOT_PARENT_STATE_DOWNLOADING:
            if (AreMultiBootChildrenBootable() != FALSE) {
                StartMultiBootBootRequests();
                return;
            }
            if ((u8) (gChildWaitSessionView->mState + (256 - CHILD_WAIT_STATE_DOWNLOADING)) <= 1) {
                if (GetMultiBootChildMask(MULTIBOOT_CHILD_MASK_DOWNLOAD_STARTED) == 0) {
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_DOWNLOAD_STARTED_NONE;
                    return;
                }
            }
            break;
        case MULTIBOOT_PARENT_STATE_BOOTED:
            gChildWaitSessionView->mState = CHILD_WAIT_STATE_DATA_CONNECT;
            return;
        case MULTIBOOT_PARENT_STATE_FAILED:
            StartMultiBootEndToIdle();
            gChildWaitSessionView->mState = CHILD_WAIT_STATE_IDLE;
            return;
        case MULTIBOOT_PARENT_STATE_ENDED:
            switch (GetWhState()) {
                case WH_STATE_IDLE:
                    EndWh();
                    return;
                case WH_STATE_STOP:
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_ERROR;
                    return;
                case WH_STATE_BUSY:
                    break;
                default:
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_ERROR;
                    break;
            }
            break;
    }
}

void StartChildWaitDataConnect(void) {
    ClearChildWaitSharedEntries();
    SetWhConnectCallback(AcceptMatchingWhChild);
    gChildWaitSessionView->mState = CHILD_WAIT_STATE_DATA_SHARING;
}

void AdvanceChildWaitDataSharing(void) {
    u16 blockNumber;
    s32 blockIndex;

    switch (GetWhState()) {
        case WH_STATE_IDLE:
            StartWhParentConnect(WIRELESS_CONNECT_MODE_DATA_SHARING, gChildWaitSessionView->mTgid + 1,
                                 gChildWaitSessionView->mChannel);
            break;
        case WH_STATE_CONNECTED:
        case WH_STATE_DATA_SHARING:
        case WH_STATE_KEY_SHARING:
            blockNumber = gChildWaitSessionView->mBlockNumber;
            blockIndex = blockNumber % 16;
            ExchangeChildWaitSharedEntries(CHILD_WAIT_CODE_NONE, blockNumber,
                                           gChildWaitSessionView->mRecords[1] + (blockIndex << 6));
            ReadChildWaitReply();
            if (gChildWaitSessionView->mState != CHILD_WAIT_STATE_ABORT_FINALIZE) {
                if (gChildWaitSessionView->mStallCount > CHILD_WAIT_STALL_ABORT_LIMIT) {
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_ABORT_FINALIZE;
                    return;
                }
                if (GetChildWaitReplyCode() == CHILD_WAIT_CODE_BLOCK_ACK ||
                    GetChildWaitReplyCode() == CHILD_WAIT_CODE_BLOCK_ACK_NO_ADVANCE) {
                    GetChildWaitReplyCode();
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_SHARING_BLOCK_ACKED;
                } else if (GetChildWaitReplyCode() == CHILD_WAIT_CODE_FINAL_REPLY) {
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_FINAL_REPLY;
                } else if (GetChildWaitReplyCode() == 0xff) {
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_ABORT_FINALIZE;
                } else if (GetChildWaitReplyCode() == CHILD_WAIT_CODE_CLOSE_NO_RESTART) {
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_CLOSE_NO_RESTART_FINALIZE;
                } else if (GetChildWaitReplyCode() == CHILD_WAIT_CODE_CLOSE_RESTARTABLE) {
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_CLOSE_RESTARTABLE_FINALIZE;
                } else if (GetChildWaitReplyCode() == 0x70) {
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_ABORT_FINALIZE;
                } else if (GetChildWaitReplyCode() == CHILD_WAIT_CODE_NONE) {
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_DATA_SHARING;
                } else if (GetChildWaitReplyCode() == CHILD_WAIT_CODE_HANDSHAKE_ACK) {
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_SHARING_HANDSHAKE_ACKED;
                } else {
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_ERROR;
                }
            }
            break;
    }
}

void AdvanceChildWaitAfterReply(void) {
    gChildWaitSessionView->mState = CHILD_WAIT_STATE_FINAL_REPLY_DONE;
}

BOOL EndChildWaitWh(void) {
    int whState;
    whState = GetWhState();
    if (whState == WH_STATE_IDLE) {
        EndWh();
        gChildWaitSessionView->mState = CHILD_WAIT_STATE_IDLE;
        return TRUE;
    }
    return FALSE;
}

u32 AcceptMatchingWhChild(WirelessMessage *event) {
    u16 aid = GetChildAidByMacAddress(event->mMacAddress);
    if (aid == 0) {
        return 0;
    }
    gChildWaitSessionView->mRecords[aid - 1] = GetMultiBootChildRecord(aid);
    return 1;
}

void ClearChildWaitSharedEntries(void) {
    MI_CpuFill8(gChildWaitSessionView->mSharedEntries, 0, 0x100);
    MI_CpuFill8(gChildWaitSessionView, 0, 0x100);
    gChildWaitSessionView->mSendEntry = &gChildWaitSessionView->mSendEntryStorage;
}

void ExchangeChildWaitSharedEntries(u16 code, u16 value, u8 *payload) {
    u16 aid;

    if (gChildWaitSessionView->mHandshakeDone == TRUE) {
        gChildWaitSessionView->mSendEntry->mCode = code;
        gChildWaitSessionView->mSendEntry->mValue = value;
        MI_CpuCopy8(payload, gChildWaitSessionView->mSendEntry->mPayload,
                    sizeof(gChildWaitSessionView->mSendEntry->mPayload));
    } else {
        gChildWaitSessionView->mStallCount = gChildWaitSessionView->mStallCount + 1;
        gChildWaitSessionView->mSendEntry->mCode = CHILD_WAIT_CODE_HANDSHAKE_REQUEST;
        gChildWaitSessionView->mSendEntry->mPayload[0] = gChildWaitSessionView->mHandshakeByte;
    }
    if (GetWhState() == WH_STATE_DATA_SHARING) {
        if (StepWhDataSharing(gChildWaitSessionView) == FALSE) {
            gChildWaitSessionView->mStallCount = gChildWaitSessionView->mStallCount + 4;
            return;
        }
        if (gChildWaitSessionView->mHandshakeDone == FALSE) {
            gChildWaitSessionView->mStallCount = gChildWaitSessionView->mStallCount + 1;
        } else {
            gChildWaitSessionView->mStallCount = 0;
            if (GetWhConnectedMask() != 3) {
                gChildWaitSessionView->mState = CHILD_WAIT_STATE_ABORT_FINALIZE;
                return;
            }
        }
        for (aid = 0; aid < 2; aid++) {
            u8 *sharedData = GetWhSharedDataAddress(aid);
            if (sharedData != NULL) {
                MI_CpuCopy8(sharedData, &gChildWaitSessionView->mSharedEntries[aid],
                            sizeof(gChildWaitSessionView->mSharedEntries[aid]));
                gChildWaitSessionView->mEntryPresent[aid] = TRUE;
            } else {
                gChildWaitSessionView->mEntryPresent[aid] = FALSE;
            }
        }
    }
}

void ReadChildWaitReply(void) {
    s32 entryIndex;
    ChildWaitSessionView *session;
    ChildWaitSharedEntry *entry;

    for (entryIndex = 0; entryIndex < 16; entryIndex++) {
        session = gChildWaitSessionView;
        if (session->mEntryPresent[entryIndex] != 0) {
            entry = GetChildWaitSharedEntry(session, entryIndex);
            if (entryIndex == 1) {
                if (session->mHandshakeDone == TRUE) {
                    if (entry->mCode != CHILD_WAIT_CODE_BLOCK_ACK) {
                        return;
                    }
                    session->mReplyCount = session->mReplyCount + 1;
                    if ((gChildWaitSessionView->mReplyCount & 1) == 0) {
                        gChildWaitSessionView->mBlockNumber = gChildWaitSessionView->mBlockNumber + 1;
                        if (gChildWaitSessionView->mBlockNumber >= CHILD_WAIT_BLOCK_COUNT) {
                            gChildWaitSessionView->mBlockNumber = 0;
                        }
                    }
                } else {
                    session->mUnused202 = CHILD_WAIT_CODE_HANDSHAKE_REQUEST;
                    if (entry->mCode == CHILD_WAIT_CODE_HANDSHAKE_ACK) {
                        gChildWaitSessionView->mHandshakeDone = TRUE;
                        gChildWaitSessionView->mBlockNumber = 0;
                        gChildWaitSessionView->mReplyCount = 0;
                    }
                }
            }
        }
    }
}

u16 GetChildWaitReplyCode(void) {
    return gChildWaitSessionView->mSharedEntries[1].mCode;
}
