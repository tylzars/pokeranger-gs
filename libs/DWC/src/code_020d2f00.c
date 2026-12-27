#include "code_020d2f00.h"
#include "code_02079d64.h"

s32 GetOwnAid(void);
void UpdateRelayRequest(void);
s32 StartLinkConnection(s32 a0, s32 a1, s32 a2);
s32 CreateTransferWork(s32 a0, s32 a1);
s32 GetSessionMode(void);
s32 IsAlone(void);
s32 IsAidConnected(s32 a0);
u32 GetModeMaxEntry(u16 a0);

void InitTransferBuffers(void) {
    s32 i;
    s32 n;

    gTransferState.mWork->mUnused628 = 0;
    gTransferState.mWork->mUnused629 = 0;
    gTransferState.mWork->mSendBufIndex = 0;
    gTransferState.mWork->mParentSendBufIndex = 0;
    n = GetModeMaxEntry(GetSessionMode()) + 1;
    MI_CpuFill8(gTransferState.mWork->mRecvRingData, 0, gTransferState.mWork->mRingSize * n);
    for (i = 0; i < n; i++) {
        InitRingBuffer(&gTransferState.mWork->mRecvRing[i],
                            gTransferState.mWork->mRecvRingData + i * gTransferState.mWork->mRingSize,
                            gTransferState.mWork->mRingSize);
    }
    MI_CpuFill8(gTransferState.mWork->mRelayRingData, 0, gTransferState.mWork->mRingSize * n);
    for (i = 0; i < n; i++) {
        InitRingBuffer(&gTransferState.mWork->mRelayRing[i],
                            gTransferState.mWork->mRelayRingData + i * gTransferState.mWork->mRingSize,
                            gTransferState.mWork->mRingSize);
    }
    MI_CpuFill8(gTransferState.mWork->mParentSendRingData, 0,
                sizeof(gTransferState.mWork->mParentSendRingData));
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
        gTransferState.mWork->mRecvCommand[i].mCommand = 0xee;
        gTransferState.mWork->mRecvCommand[i].mSize = 0xffff;
        gTransferState.mWork->mRecvCommand[i].mBuf = 0;
        gTransferState.mWork->mRecvCommand[i].mReceivedSize = 0;
        gTransferState.mWork->mUnansweredParentSendCount[i] = 0;
    }
    gTransferState.mWork->mUnansweredSendCount = 0;
    gTransferState.mWork->mUnused62c = 1;
    gTransferState.mWork->mParentRecvCommand.mCommand = 0xee;
    gTransferState.mWork->mParentRecvCommand.mSize = 0xffff;
    gTransferState.mWork->mParentRecvCommand.mBuf = 0;
    gTransferState.mWork->mParentRecvCommand.mReceivedSize = 0;
    gTransferState.mWork->mAwaitingParentStart = 1;
    gTransferState.mWork->mFirstSend = 1;
    gSendStates.mParentSendState = 4;
    gSendStates.mSendState = 4;
    ClearCommandQueue(&gTransferState.mWork->mSendQueue);
    ClearCommandQueue(&gTransferState.mWork->mParentSendQueue);
    gTransferState.mWork->mUnused684 = 0;
}

void ResetTransferBuffers(void) {
    s32 i;
    s32 n;

    gTransferState.mWork->mUnused628 = 0;
    gTransferState.mWork->mUnused629 = 0;
    n = GetModeMaxEntry(GetSessionMode()) + 1;
    MI_CpuFill8(gTransferState.mWork->mRecvRingData, 0, gTransferState.mWork->mRingSize * n);
    for (i = 0; i < n; i++) {
        InitRingBuffer(&gTransferState.mWork->mRecvRing[i],
                            gTransferState.mWork->mRecvRingData + i * gTransferState.mWork->mRingSize,
                            gTransferState.mWork->mRingSize);
    }
    MI_CpuFill8(gTransferState.mWork->mRelayRingData, 0, gTransferState.mWork->mRingSize * n);
    for (i = 0; i < n; i++) {
        InitRingBuffer(&gTransferState.mWork->mRelayRing[i],
                            gTransferState.mWork->mRelayRingData + i * gTransferState.mWork->mRingSize,
                            gTransferState.mWork->mRingSize);
    }
    MI_CpuFill8(gTransferState.mWork->mParentSendRingData, 0,
                sizeof(gTransferState.mWork->mParentSendRingData));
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
        gTransferState.mWork->mRecvCommand[i].mCommand = 0xee;
        gTransferState.mWork->mRecvCommand[i].mSize = 0xffff;
        gTransferState.mWork->mRecvCommand[i].mBuf = 0;
        gTransferState.mWork->mRecvCommand[i].mReceivedSize = 0;
    }
    gTransferState.mWork->mUnused62c = 1;
    gTransferState.mWork->mParentRecvCommand.mCommand = 0xee;
    gTransferState.mWork->mParentRecvCommand.mSize = 0xffff;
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
    gTransferState.mWork->mRecvCommand[aid].mCommand = 0xee;
    gTransferState.mWork->mRecvCommand[aid].mSize = 0xffff;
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
        if (gSendStates.mParentSendState != 4) {
            return;
        }
    } else {
        if (gSendStates.mSendState != 4) {
            return;
        }
    }
    if (gTransferState.mWork->mRelayState == 2) {
        gTransferState.mWork->mRelayState = 0;
        isChanged = 1;
    }
    if (gTransferState.mWork->mRelayState == 3) {
        isChanged = 1;
        gTransferState.mWork->mRelayState = isChanged;
    }
    if (isChanged != 0) {
        ResetTransferBuffers();
    }
    UpdateRelayRequest();
}

void RequestRelayMode(s32 requestedMode) {
    u8 v1 = gTransferState.mWork->mRelayState;
    if (v1 == 0 && requestedMode == 1) {
        gTransferState.mWork->mRelayState = 3;
    } else if (v1 == 1 && requestedMode == 0) {
        gTransferState.mWork->mRelayState = 2;
    }
}

struct SendStates gSendStates = {4, 4};
