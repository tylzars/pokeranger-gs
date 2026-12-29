#include "received_commands.h"
#include "cpu_byte_fill_copy.h"
#include "ov027/code_020d0e0c.h"
#include "fixed_command.h"
#include "link_queries.h"
#include "session_connection_wait.h"
#include "data_transfer_and_relay.h"
#include "command_queueing.h"
#include "end_request_and_transfer_error.h"
#include "data_send_and_link_state.h"
#include "shutdown_and_state_queries.h"
#include "ov027/code_020d0d58.h"
#include "main/code_02049d20.h"

void FinishRecvCommand(s32 aid, s32 command, s32 size, void *data, struct RecvCommand *recvCommand) {
    RunCommandHandler(aid, command, size, data);
    recvCommand->mCommand = SESSION_COMMAND_NONE;
    recvCommand->mSize = RECV_COMMAND_SIZE_NOT_READ;
    recvCommand->mBuf = 0;
    recvCommand->mReceivedSize = 0;
}

void ReadRecvCommands(struct RingBuffer *ring, s32 aid, void *buf, s32 unused, struct RecvCommand *recvCommand) {
    s32 size;
    s32 readPos;
    s32 command;
    s32 sizeHigh;
    s32 readSize;

    if (GetRingDataSize(ring) == 0) {
        return;
    }
    do {
        command = recvCommand->mCommand;
        if (command != SESSION_COMMAND_NONE || (command = ReadRingByte(ring)) != SESSION_COMMAND_NONE) {
            readPos = ring->mReadPos;
            recvCommand->mCommand = command;
            size = recvCommand->mSize;
            if (size == RECV_COMMAND_SIZE_NOT_READ) {
                size = GetCommandSize(command);
                if (gTransferState.mWork->mHasError != 0) {
                    return;
                }
                if (size == 0xffff) {
                    if (GetRingDataSize(ring) < 1) {
                        ring->mReadPos = readPos;
                        return;
                    }
                    sizeHigh = ReadRingByte(ring);
                    size = ReadRingByte(ring) + (sizeHigh << 8);
                    readPos = ring->mReadPos;
                }
                recvCommand->mSize = size;
            }
            if (HasCommandBuffer(command) != 0) {
                if (recvCommand->mBuf == 0) {
                    recvCommand->mBuf = GetCommandBuffer(command, aid, recvCommand->mSize);
                }
                readSize = ReadRingBuffer(ring, buf, size - recvCommand->mReceivedSize);
                if (recvCommand->mBuf != 0) {
                    MI_CpuCopy8(buf, recvCommand->mBuf + recvCommand->mReceivedSize, readSize);
                }
                recvCommand->mReceivedSize += readSize;
                if (recvCommand->mReceivedSize >= size) {
                    FinishRecvCommand(aid, command, size, recvCommand->mBuf, recvCommand);
                }
            } else {
                if (GetRingDataSize(ring) >= size) {
                    ReadRingBuffer(ring, buf, size);
                    FinishRecvCommand(aid, command, size, buf, recvCommand);
                } else {
                    ring->mReadPos = readPos;
                    return;
                }
            }
        }
    } while (GetRingDataSize(ring) != 0);
}

void ReadParentRecvRing(void) {
    struct SessionCommWork *work;
    s32 isPaused;
    s32 dataSize;
    struct SessionCommWork *ringWork;

    work = gTransferState.mWork;
    if (work == 0) {
        return;
    }
    isPaused = work->mIsRecvPaused;
    if (isPaused != 0) {
        return;
    }
    CommitRingWrite(&work->mParentRecvRing);
    dataSize = GetRingDataSize(&gTransferState.mWork->mParentRecvRing);
    if (dataSize <= 0) {
        return;
    }
    ringWork = gTransferState.mWork;
    ReadRecvCommands(&ringWork->mParentRecvRing, 0, ringWork->mCommandBuf, 1, &ringWork->mParentRecvCommand);
}

void ReadRecvRings(void) {
    struct SessionCommWork *work;
    s32 i;
    s32 playerCount;
    struct SessionCommWork *ringWork;

    work = gTransferState.mWork;
    if (work == 0) {
        return;
    }
    if (work->mIsRecvPaused != 0) {
        return;
    }
    playerCount = GetModeMaxEntry((u16) GetSessionMode()) + 1;
    for (i = 0; i < playerCount; i++) {
        CommitRingWrite(&gTransferState.mWork->mRecvRing[i]);
        if (GetRingDataSize(&gTransferState.mWork->mRecvRing[i]) > 0) {
            ringWork = gTransferState.mWork;
            ReadRecvCommands(&ringWork->mRecvRing[i], i, ringWork->mCommandBuf, 0, &ringWork->mRecvCommand[i]);
        }
    }
}

s32 IsAidConnected(s32 aid) {
    if (!gTransferState.mWork) {
        return 0;
    }
    if (GetSessionMode() >= 0x13) {
        return 0;
    }
    if (IsLinkActive() == 0) {
        return 0;
    }
    if (WhGetSysState() != WH_SYSSTATE_CONNECTED) {
        return 0;
    }
    if (aid == GetOwnAid()) {
        return 1;
    }
    if (GetOwnAid() == 0) {
        if ((WhGetAidBits() & (1 << aid)) != 0) {
            return 1;
        }
    } else if ((gTransferState.mWork->mConnectedBitmap & (1 << aid)) != 0) {
        return 1;
    }
    return 0;
}

s32 CountConnectedAids(void) {
    s32 count;
    s32 i;

    count = 0;
    for (i = 0; i < 8; i++) {
        if (IsAidConnected((u16) i) != 0) {
            count++;
        }
    }
    return count;
}

s32 IsLinkActive(void) {
    if (gTransferState.mWork != 0 && GetSessionMode() >= 0x13) {
        return 1;
    }
    return IsLinkWorkCreated();
}

s32 IsKeySendEnabled(void) {
    struct SessionCommWork *work;

    work = gTransferState.mWork;
    if (!work) {
        return 1;
    }
    return work->mSendKeys & SESSION_KEYS_ENABLED;
}

void UpdateRelayRequest(void) {
    struct SessionCommWork *work;
    s32 requestState;
    s32 isSent;

    work = gTransferState.mWork;
    if (!work) {
        return;
    }
    requestState = work->mRelayRequestState;
    switch (requestState) {
        default:
            return;
        case RELAY_REQUEST_SEND_ORDER:
            isSent = GetRelayState() == RELAY_STATE_ON
                         ? (s32) QueueFixedCommand(SESSION_COMMAND_RELAY_ORDER,
                                                   (u8 *) &gTransferState.mWork->mRequestedRelayMode)
                         : QueueParentCommandCopy(SESSION_COMMAND_RELAY_ORDER,
                                                  &gTransferState.mWork->mRequestedRelayMode, 1);
            if (!isSent) {
                return;
            }
            gTransferState.mWork->mRelayRequestState = RELAY_REQUEST_WAIT_REPLY;
            return;
        case RELAY_REQUEST_SEND_REPLY:
            if (!QueueFixedCommand(SESSION_COMMAND_RELAY_REPLY, &work->mRequestedRelayMode)) {
                return;
            }
            RequestRelayMode(gTransferState.mWork->mRequestedRelayMode);
            gTransferState.mWork->mRelayRequestState = RELAY_REQUEST_NONE;
            return;
    }
}

void ReceiveRelayRequest(s32 aid, s32 size, u8 *data) {
    if (GetOwnAid() != 0) {
        return;
    }
    gTransferState.mWork->mRelayRequestState = RELAY_REQUEST_SEND_ORDER;
    gTransferState.mWork->mRequestedRelayMode = *data;
}

void ReceiveRelayOrder(s32 aid, s32 size, u8 *data) {
    if (GetOwnAid() == 0) {
        return;
    }
    gTransferState.mWork->mRequestedRelayMode = *data;
    gTransferState.mWork->mRelayRequestState = RELAY_REQUEST_SEND_REPLY;
}

void ReceiveRelayReply(s32 aid, s32 size, u8 *data) {
    if (GetOwnAid() != 0) {
        return;
    }
    if (gTransferState.mWork->mRelayRequestState != RELAY_REQUEST_WAIT_REPLY) {
        return;
    }
    RequestRelayMode(*data);
    gTransferState.mWork->mRelayRequestState = RELAY_REQUEST_NONE;
}

s32 GetOwnAid(void) {
    if (gTransferState.mWork != 0 && GetSessionMode() < 0x13) {
        return IsAlone() != 0 ? 0 : WhGetAid();
    }
    return 0;
}
