#include "code_020792f0.h"
#include "ov004/child_wait_session_object.h"
#include "ov004/wh_session.h"
#include "ov004/child_wait_session.h"
#include "ov004/code_02295208.h"
#include "types.h"
#include "code_02087454.h"
#include "code_02079d64.h"
#include "code_02085794.h"

extern ChildWaitSessionView *gChildWaitSessionView;
u16 GetWhConnectedMask(void);
u32 GetWhState(void);
u8 *func_ov004_02294924(u32 aid);
BOOL func_ov004_0229494c(void *sendData);
u16 func_ov004_02293920(u8 *macAddress);
void *GetMultiBootChildRecord(u32 index);
BOOL func_ov004_02294b18(void);
BOOL func_ov004_02294798(u32 mode, u16 tgid, u16 channel);
void func_ov004_02294910(u32 (*callback)(WirelessMessage *));
void StartMultiBootEndToIdle(void);
void StartMultiBootParentFromIdle(MBGameRegistry *gameRegistry, u16 channel);
BOOL AreMultiBootChildrenBootable(void);
u16 func_ov004_022937cc(u32 maskIndex);
u16 func_ov004_022937b8(void);
void func_ov004_02293344(void);
void func_ov004_02292d70(u32 ggid, u32 tgid);
void StartWhResetOrFail(void);
BOOL func_ov004_02294298(void);
void func_020793c0(void);
u16 func_ov004_02294504(void);

void AdvanceChildWaitWhStart(void) {
    switch (GetWhState()) {
        case WH_STATE_IDLE:
            func_ov004_02294298();
            return;
        case WH_STATE_MEASURE_CHANNEL:
            gChildWaitSessionView->mChannel = func_ov004_02294504();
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
            func_020793c0();
            break;
    }
}

void InitChildWaitMultiBoot(void) {
    func_ov004_02292d70(gChildWaitSessionView->mGameRegistry.mGgid, gChildWaitSessionView->mTgid);
}

void AdvanceChildWaitMultiBoot(void) {
    switch (func_ov004_022937b8()) {
        case MULTIBOOT_PARENT_STATE_INITIALIZED:
            StartMultiBootParentFromIdle(&gChildWaitSessionView->mGameRegistry, gChildWaitSessionView->mChannel);
            return;
        case MULTIBOOT_PARENT_STATE_ACCEPTING_CHILDREN:
            if (func_ov004_022937cc(MULTIBOOT_CHILD_MASK_DOWNLOAD_PENDING) != 0) {
                gChildWaitSessionView->mState = CHILD_WAIT_STATE_CHILD_JOINED;
                return;
            }
            if (func_ov004_022937cc(MULTIBOOT_CHILD_MASK_DOWNLOAD_STARTED) != 0 ||
                func_ov004_022937cc(MULTIBOOT_CHILD_MASK_SEND_COMPLETE) != 0) {
                gChildWaitSessionView->mState = CHILD_WAIT_STATE_DOWNLOADING;
                return;
            }
            if (gChildWaitSessionView->mState == CHILD_WAIT_STATE_CHILD_JOINED) {
                if (func_ov004_022937cc(MULTIBOOT_CHILD_MASK_DOWNLOAD_PENDING) == 0) {
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_CHILD_LEFT;
                    return;
                }
            }
            break;
        case MULTIBOOT_PARENT_STATE_DOWNLOADING:
            if (AreMultiBootChildrenBootable() != 0) {
                func_ov004_02293344();
                return;
            }
            if ((u8) (gChildWaitSessionView->mState + (256 - CHILD_WAIT_STATE_DOWNLOADING)) <= 1) {
                if (func_ov004_022937cc(MULTIBOOT_CHILD_MASK_DOWNLOAD_STARTED) == 0) {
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
                    func_ov004_02294b18();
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
    func_ov004_02294910(AcceptMatchingWhChild);
    gChildWaitSessionView->mState = CHILD_WAIT_STATE_DATA_SHARING;
}

void AdvanceChildWaitDataSharing(void) {
    u16 blockNumber;
    s32 blockIndex;

    switch (GetWhState()) {
        case WH_STATE_IDLE:
            func_ov004_02294798(WIRELESS_CONNECT_MODE_DATA_SHARING, gChildWaitSessionView->mTgid + 1,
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
        func_ov004_02294b18();
        gChildWaitSessionView->mState = CHILD_WAIT_STATE_IDLE;
        return 1;
    }
    return 0;
}

u32 AcceptMatchingWhChild(WirelessMessage *event) {
    u16 aid = func_ov004_02293920(event->mMacAddress);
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
        if (func_ov004_0229494c(gChildWaitSessionView) == FALSE) {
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
            u8 *sharedData = func_ov004_02294924(aid);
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
