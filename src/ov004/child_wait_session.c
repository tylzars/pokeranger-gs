#include "ov004/child_wait_session.h"
#include "ov004/code_02281d94_ov004.h"
#include "ov004/code_0228e09c.h"
#include "code_02274360.h"
#include "ov004/code_022921c8.h"
#include "code_02078944.h"
#include "ov004/code_0227d1c8.h"
#include "code_0208b02c.h"
#include "types.h"
#include "ov004/code_022939c8.h"
#include "code_02079d64.h"
#include "code_02085554.h"
#include "code_02087454.h"
#include "code_020792f0.h"
#include "code_02085794.h"
#include "ov004/code_02292d30.h"
#include "ov004/code_02292d30.h"

ChildWaitSessionView *gChildWaitSessionView;

struct ApStore *GetApStore(void);
void ClearChildWaitSharedEntries(void);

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
    gChildWaitSessionView->mUnk_aa0[1] = GetApStore();
}

BOOL StopChildWaitSession(void) {
    ChildWaitSessionView *v1;
    s32 v2;

    v1 = gChildWaitSessionView;
    v2 = v1->mState;
    if (v2 == 1 || v2 == 0x14 || v2 == 0x17 || v2 == 0x1a || v2 == 0x1d) {
        v1->mState = 0x22;
        gChildWaitSessionView->mRequest = 0;
        return 1;
    }
    if (v2 == 4 || v2 == 5 || v2 == 6 || v2 == 0xd) {
        if (v2 == 4 && v1->mMultiBootInitFrames < 6) {
            return 0;
        }
        MB_EndToIdle();
        gChildWaitSessionView->mState = 0x10;
        gChildWaitSessionView->mRequest = 2;
        return 1;
    }
    if ((u32) ((v2 + 0xf7) & 0xff) <= 1) {
        v1->mState = 0x20;
        return 1;
    }
    if (v2 == 0xc) {
        v1->mState = 0x22;
        return 1;
    }
    return 0;
}

BOOL EndWh(void);
void MB_EndToIdle(void);
u32 GetWhState(void);
void FinalizeWh(void);
void AdvanceChildWaitDataSharing(void);
void InitChildWaitMultiBoot(void);
void StartChildWaitDataConnect(void);
void AdvanceChildWaitWhStart(void);
BOOL EndChildWaitWh(void);
void AdvanceChildWaitMultiBoot(void);
void AdvanceChildWaitAfterReply(void);
void StartMultiBootDownloads(void);
BOOL ClearWhAndInitialize(void);
void SetWhGgid(u32 ggid);

void ResetChildWaitSessionState(void) {
    SetWhGgid(gChildWaitSessionView->mGameRegistry.mGgid);
    gChildWaitSessionView->mState = CHILD_WAIT_STATE_IDLE;
    gChildWaitSessionView->mTgid = WM_GetNextTgid();
    MI_CpuCopy8(gChildWaitSessionView->mUnk_aa0[1], gChildWaitSessionView->mApStoreFirstBlockCopy,
                sizeof(gChildWaitSessionView->mApStoreFirstBlockCopy));
    gChildWaitSessionView->mHandshakeDone = 0;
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
        return 1;
    }
    return 0;
}

BOOL StartChildWaitDownload(void) {
    if (gChildWaitSessionView->mState == CHILD_WAIT_STATE_CHILD_JOINED) {
        gChildWaitSessionView->mState = CHILD_WAIT_STATE_DOWNLOADING;
        StartMultiBootDownloads();
        return 1;
    }
    return 0;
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
        *changedOut = 1;
    } else {
        *changedOut = 0;
    }
    gChildWaitSessionView->mPrevState = gChildWaitSessionView->mState;
}

void *GetChildWaitChildUser(void) {
    return MB_CommGetChildUser(1);
}

u16 GetWhConnectedMask(void);
u32 GetWhState(void);
u8 *GetWhSharedDataAddress(u32 aid);
BOOL StepWhDataSharing(void *sendData);
u16 GetChildAidByMacAddress(u8 *macAddress);
void *GetMultiBootChildRecord(u32 index);
BOOL EndWh(void);
BOOL StartWhParentConnect(u32 mode, u16 tgid, u16 channel);
void SetWhConnectCallback(u32 (*callback)(WirelessMessage *));
void StartMultiBootEndToIdle(void);
void StartMultiBootParentFromIdle(MBGameRegistry *gameRegistry, u16 channel);
BOOL AreMultiBootChildrenBootable(void);
u16 GetMultiBootChildMask(u32 maskIndex);
u16 GetMultiBootParentState(void);
void StartMultiBootBootRequests(void);
void StartWhResetOrFail(void);
BOOL StartWhChannelSearch(void);
void OS_Terminate(void);
u16 DecideWhChannel(void);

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
            if (AreMultiBootChildrenBootable() != 0) {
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
                                           gChildWaitSessionView->mUnk_aa0[1] + (blockIndex << 6));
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
        return 1;
    }
    return 0;
}

u32 AcceptMatchingWhChild(WirelessMessage *event) {
    u16 aid = GetChildAidByMacAddress(event->mMacAddress);
    if (aid == 0) {
        return 0;
    }
    gChildWaitSessionView->mUnk_aa0[aid - 1] = GetMultiBootChildRecord(aid);
    return 1;
}

void ClearChildWaitSharedEntries(void) {
    MI_CpuFill8(gChildWaitSessionView->mSharedEntries, 0, 0x100);
    MI_CpuFill8(gChildWaitSessionView, 0, 0x100);
    gChildWaitSessionView->mSendEntry = &gChildWaitSessionView->mSendEntryStorage;
}

void ExchangeChildWaitSharedEntries(u16 code, u16 value, u8 *payload) {
    u16 aid;

    if (gChildWaitSessionView->mHandshakeDone == 1) {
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
        if (gChildWaitSessionView->mHandshakeDone == 0) {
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
                gChildWaitSessionView->mEntryPresent[aid] = 1;
            } else {
                gChildWaitSessionView->mEntryPresent[aid] = 0;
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
                if (session->mHandshakeDone == 1) {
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
                    session->mUnk_202 = CHILD_WAIT_CODE_HANDSHAKE_REQUEST;
                    if (entry->mCode == CHILD_WAIT_CODE_HANDSHAKE_ACK) {
                        gChildWaitSessionView->mHandshakeDone = 1;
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
