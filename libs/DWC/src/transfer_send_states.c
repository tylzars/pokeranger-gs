#include "transfer_send_states.h"
#include "cpu_byte_fill_copy.h"
#include "received_commands.h"
#include "link_start.h"
#include "ov027/code_020d26dc.h"
#include "end_request_and_transfer_error.h"
#include "ov027/code_020d0d58.h"
#include "session_connection_wait.h"

void InitTransferBuffers(void) {
    s32 i;
    s32 playerCount;

    gTransferState.mWork->mUnused628 = 0;
    gTransferState.mWork->mUnused629 = 0;
    gTransferState.mWork->mSendBufIndex = 0;
    gTransferState.mWork->mParentSendBufIndex = 0;
    playerCount = GetModeMaxEntry(GetSessionMode()) + 1;
    MI_CpuFill8(gTransferState.mWork->mRecvRingData, 0, gTransferState.mWork->mRingSize * playerCount);
    for (i = 0; i < playerCount; i++) {
        InitRingBuffer(&gTransferState.mWork->mRecvRing[i],
                       gTransferState.mWork->mRecvRingData + i * gTransferState.mWork->mRingSize,
                       gTransferState.mWork->mRingSize);
    }
    MI_CpuFill8(gTransferState.mWork->mRelayRingData, 0, gTransferState.mWork->mRingSize * playerCount);
    for (i = 0; i < playerCount; i++) {
        InitRingBuffer(&gTransferState.mWork->mRelayRing[i],
                       gTransferState.mWork->mRelayRingData + i * gTransferState.mWork->mRingSize,
                       gTransferState.mWork->mRingSize);
    }
    MI_CpuFill8(gTransferState.mWork->mParentSendRingData, 0, sizeof(gTransferState.mWork->mParentSendRingData));
    InitRingBuffer(&gTransferState.mWork->mParentSendRing, gTransferState.mWork->mParentSendRingData,
                   sizeof(gTransferState.mWork->mParentSendRingData));
    for (i = 0; i < 192; i++) {
        gTransferState.mWork->mParentSendBuf[0][i] = 0xee;
        gTransferState.mWork->mParentSendBuf[1][i] = 0xee;
    }
    MI_CpuFill8(gTransferState.mWork->mSendRingData, 0, sizeof(gTransferState.mWork->mSendRingData));
    InitRingBuffer(&gTransferState.mWork->mSendRing, gTransferState.mWork->mSendRingData,
                   sizeof(gTransferState.mWork->mSendRingData));
    gTransferState.mWork->mSendBuf[0][0] = 0xff;
    gTransferState.mWork->mSendBuf[1][0] = 0xff;
    for (i = 1; i < 38; i++) {
        gTransferState.mWork->mSendBuf[0][i] = 0xee;
        gTransferState.mWork->mSendBuf[1][i] = 0xee;
    }
    MI_CpuFill8(gTransferState.mWork->mParentRecvRingData, 0, gTransferState.mWork->mRingSize << 1);
    InitRingBuffer(&gTransferState.mWork->mParentRecvRing, gTransferState.mWork->mParentRecvRingData,
                   gTransferState.mWork->mRingSize << 1);
    gTransferState.mWork->mSendSplit = 0;
    gTransferState.mWork->mParentSendSplit = 0;
    for (i = 0; i < 8; i++) {
        gTransferState.mWork->mRecvCount[i] = 0;
        gTransferState.mWork->mAwaitingStart[i] = 1;
        gTransferState.mWork->mSkipFirst[i] = 1;
        gTransferState.mWork->mRecvKeys[i] = 0;
        gTransferState.mWork->mRecvCommand[i].mCommand = SESSION_COMMAND_NONE;
        gTransferState.mWork->mRecvCommand[i].mSize = RECV_COMMAND_SIZE_NOT_READ;
        gTransferState.mWork->mRecvCommand[i].mBuf = 0;
        gTransferState.mWork->mRecvCommand[i].mReceivedSize = 0;
        gTransferState.mWork->mUnansweredParentSendCount[i] = 0;
    }
    gTransferState.mWork->mUnansweredSendCount = 0;
    gTransferState.mWork->mUnused62c = 1;
    gTransferState.mWork->mParentRecvCommand.mCommand = SESSION_COMMAND_NONE;
    gTransferState.mWork->mParentRecvCommand.mSize = RECV_COMMAND_SIZE_NOT_READ;
    gTransferState.mWork->mParentRecvCommand.mBuf = 0;
    gTransferState.mWork->mParentRecvCommand.mReceivedSize = 0;
    gTransferState.mWork->mAwaitingParentStart = 1;
    gTransferState.mWork->mFirstSend = 1;
    gSendStates.mParentSendState = SEND_STATE_DONE;
    gSendStates.mSendState = SEND_STATE_DONE;
    ClearCommandQueue(&gTransferState.mWork->mSendQueue);
    ClearCommandQueue(&gTransferState.mWork->mParentSendQueue);
    gTransferState.mWork->mUnused684 = 0;
}

void ResetTransferBuffers(void) {
    s32 i;
    s32 playerCount;

    gTransferState.mWork->mUnused628 = 0;
    gTransferState.mWork->mUnused629 = 0;
    playerCount = GetModeMaxEntry(GetSessionMode()) + 1;
    MI_CpuFill8(gTransferState.mWork->mRecvRingData, 0, gTransferState.mWork->mRingSize * playerCount);
    for (i = 0; i < playerCount; i++) {
        InitRingBuffer(&gTransferState.mWork->mRecvRing[i],
                       gTransferState.mWork->mRecvRingData + i * gTransferState.mWork->mRingSize,
                       gTransferState.mWork->mRingSize);
    }
    MI_CpuFill8(gTransferState.mWork->mRelayRingData, 0, gTransferState.mWork->mRingSize * playerCount);
    for (i = 0; i < playerCount; i++) {
        InitRingBuffer(&gTransferState.mWork->mRelayRing[i],
                       gTransferState.mWork->mRelayRingData + i * gTransferState.mWork->mRingSize,
                       gTransferState.mWork->mRingSize);
    }
    MI_CpuFill8(gTransferState.mWork->mParentSendRingData, 0, sizeof(gTransferState.mWork->mParentSendRingData));
    InitRingBuffer(&gTransferState.mWork->mParentSendRing, gTransferState.mWork->mParentSendRingData,
                   sizeof(gTransferState.mWork->mParentSendRingData));
    for (i = 0; i < 192; i++) {
        gTransferState.mWork->mParentSendBuf[0][i] = 0xee;
        gTransferState.mWork->mParentSendBuf[1][i] = 0xee;
    }
    MI_CpuFill8(gTransferState.mWork->mSendRingData, 0, sizeof(gTransferState.mWork->mSendRingData));
    InitRingBuffer(&gTransferState.mWork->mSendRing, gTransferState.mWork->mSendRingData,
                   sizeof(gTransferState.mWork->mSendRingData));
    gTransferState.mWork->mSendBuf[0][0] = 0xff;
    gTransferState.mWork->mSendBuf[1][0] = 0xff;
    for (i = 1; i < 38; i++) {
        gTransferState.mWork->mSendBuf[0][i] = 0xee;
        gTransferState.mWork->mSendBuf[1][i] = 0xee;
    }
    MI_CpuFill8(gTransferState.mWork->mParentRecvRingData, 0, gTransferState.mWork->mRingSize << 1);
    InitRingBuffer(&gTransferState.mWork->mParentRecvRing, gTransferState.mWork->mParentRecvRingData,
                   gTransferState.mWork->mRingSize << 1);
    gTransferState.mWork->mSendSplit = 0;
    gTransferState.mWork->mParentSendSplit = 0;
    for (i = 0; i < 8; i++) {
        gTransferState.mWork->mRecvCount[i] = 0;
        gTransferState.mWork->mAwaitingStart[i] = 1;
        gTransferState.mWork->mSkipFirst[i] = 1;
        gTransferState.mWork->mRecvKeys[i] = 0;
        gTransferState.mWork->mRecvCommand[i].mCommand = SESSION_COMMAND_NONE;
        gTransferState.mWork->mRecvCommand[i].mSize = RECV_COMMAND_SIZE_NOT_READ;
        gTransferState.mWork->mRecvCommand[i].mBuf = 0;
        gTransferState.mWork->mRecvCommand[i].mReceivedSize = 0;
    }
    gTransferState.mWork->mUnused62c = 1;
    gTransferState.mWork->mParentRecvCommand.mCommand = SESSION_COMMAND_NONE;
    gTransferState.mWork->mParentRecvCommand.mSize = RECV_COMMAND_SIZE_NOT_READ;
    gTransferState.mWork->mParentRecvCommand.mBuf = 0;
    gTransferState.mWork->mParentRecvCommand.mReceivedSize = 0;
    gTransferState.mWork->mAwaitingParentStart = 1;
    gTransferState.mWork->mFirstSend = 1;
    ClearCommandQueue(&gTransferState.mWork->mSendQueue);
    ClearCommandQueue(&gTransferState.mWork->mParentSendQueue);
    gTransferState.mWork->mUnused684 = 0;
}

void ResetTransferAid(s32 aid) {
    gTransferState.mWork->mRecvCount[aid] = 0;
    gTransferState.mWork->mAwaitingStart[aid] = 1;
    gTransferState.mWork->mUnansweredParentSendCount[aid] = 0;
    gTransferState.mWork->mSkipFirst[aid] = 1;
    InitRingBuffer(&gTransferState.mWork->mRelayRing[aid],
                   gTransferState.mWork->mRelayRingData + aid * gTransferState.mWork->mRingSize,
                   gTransferState.mWork->mRingSize);
    InitRingBuffer(&gTransferState.mWork->mRecvRing[aid],
                   gTransferState.mWork->mRecvRingData + aid * gTransferState.mWork->mRingSize,
                   gTransferState.mWork->mRingSize);
    gTransferState.mWork->mRecvCommand[aid].mCommand = SESSION_COMMAND_NONE;
    gTransferState.mWork->mRecvCommand[aid].mSize = RECV_COMMAND_SIZE_NOT_READ;
    gTransferState.mWork->mRecvCommand[aid].mBuf = 0;
    gTransferState.mWork->mRecvCommand[aid].mReceivedSize = 0;
}

s32 ResetDisconnectedTransferAids(void) {
    u32 aid;
    u32 shiftedNextAid;

    for (aid = 1; aid < 8; aid = shiftedNextAid >> 0x10) {
        if (IsAidConnected(aid) == 0 && gTransferState.mWork->mAwaitingStart[aid] == 0 && IsAlone() == 0) {
            ResetTransferAid(aid);
        }
        shiftedNextAid = aid + 1 << 0x10;
    }
    return shiftedNextAid;
}

s32 StartLinkAndTransfer(s32 allocate, s32 isTgidCounted, s32 bufferSize, s32 entryFlag) {
    s32 result;

    result = 1;
    if (GetSessionMode() < 0x13) {
        result = StartLinkConnection(allocate, isTgidCounted, entryFlag);
    }
    CreateTransferWork(allocate, bufferSize);
    return result;
}

void UpdateRelayState(void) {
    s32 isChanged;

    isChanged = 0;
    if (GetOwnAid() == 0) {
        if (gSendStates.mParentSendState != SEND_STATE_DONE) {
            return;
        }
    } else {
        if (gSendStates.mSendState != SEND_STATE_DONE) {
            return;
        }
    }
    if (gTransferState.mWork->mRelayState == RELAY_STATE_TURNING_OFF) {
        gTransferState.mWork->mRelayState = RELAY_STATE_OFF;
        isChanged = 1;
    }
    if (gTransferState.mWork->mRelayState == RELAY_STATE_TURNING_ON) {
        isChanged = 1;
        gTransferState.mWork->mRelayState = isChanged;
    }
    if (isChanged != 0) {
        ResetTransferBuffers();
    }
    UpdateRelayRequest();
}

void RequestRelayMode(s32 requestedMode) {
    u8 relayState = gTransferState.mWork->mRelayState;
    if (relayState == RELAY_STATE_OFF && requestedMode == RELAY_STATE_ON) {
        gTransferState.mWork->mRelayState = RELAY_STATE_TURNING_ON;
    } else if (relayState == RELAY_STATE_ON && requestedMode == RELAY_STATE_OFF) {
        gTransferState.mWork->mRelayState = RELAY_STATE_TURNING_OFF;
    }
}

struct SendStates gSendStates = {SEND_STATE_DONE, SEND_STATE_DONE};
