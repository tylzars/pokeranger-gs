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

void func_ov027_020d2f00(void) {
    s32 i;
    s32 n;

    gTransferState.mWork->mUnk_628 = 0;
    gTransferState.mWork->mUnk_629 = 0;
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
        gTransferState.mWork->mUnk_60c[i] = 0;
        gTransferState.mWork->mRecvCommand[i].mCommand = 0xee;
        gTransferState.mWork->mRecvCommand[i].mSize = 0xffff;
        gTransferState.mWork->mRecvCommand[i].mBuf = 0;
        gTransferState.mWork->mRecvCommand[i].mReceivedSize = 0;
        gTransferState.mWork->mUnansweredParentSendCount[i] = 0;
    }
    gTransferState.mWork->mUnansweredSendCount = 0;
    gTransferState.mWork->mUnk_62c = 1;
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
    gTransferState.mWork->mUnk_684 = 0;
}

void func_ov027_020d325c(void) {
    s32 i;
    s32 n;

    gTransferState.mWork->mUnk_628 = 0;
    gTransferState.mWork->mUnk_629 = 0;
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
        gTransferState.mWork->mUnk_60c[i] = 0;
        gTransferState.mWork->mRecvCommand[i].mCommand = 0xee;
        gTransferState.mWork->mRecvCommand[i].mSize = 0xffff;
        gTransferState.mWork->mRecvCommand[i].mBuf = 0;
        gTransferState.mWork->mRecvCommand[i].mReceivedSize = 0;
    }
    gTransferState.mWork->mUnk_62c = 1;
    gTransferState.mWork->mParentRecvCommand.mCommand = 0xee;
    gTransferState.mWork->mParentRecvCommand.mSize = 0xffff;
    gTransferState.mWork->mParentRecvCommand.mBuf = 0;
    gTransferState.mWork->mParentRecvCommand.mReceivedSize = 0;
    gTransferState.mWork->mAwaitingParentStart = 1;
    gTransferState.mWork->mFirstSend = 1;
    ClearCommandQueue(&gTransferState.mWork->mSendQueue);
    ClearCommandQueue(&gTransferState.mWork->mParentSendQueue);
    gTransferState.mWork->mUnk_684 = 0;
}

void func_ov027_020d3580(s32 a0) {
    gTransferState.mWork->mRecvCount[a0] = 0;
    gTransferState.mWork->mAwaitingStart[a0] = 1;
    gTransferState.mWork->mUnansweredParentSendCount[a0] = 0;
    gTransferState.mWork->mSkipFirst[a0] = 1;
    InitRingBuffer(&gTransferState.mWork->mRelayRing[a0],
                        gTransferState.mWork->mRelayRingData + a0 * gTransferState.mWork->mRingSize,
                        gTransferState.mWork->mRingSize);
    InitRingBuffer(&gTransferState.mWork->mRecvRing[a0],
                        gTransferState.mWork->mRecvRingData + a0 * gTransferState.mWork->mRingSize,
                        gTransferState.mWork->mRingSize);
    gTransferState.mWork->mRecvCommand[a0].mCommand = 0xee;
    gTransferState.mWork->mRecvCommand[a0].mSize = 0xffff;
    gTransferState.mWork->mRecvCommand[a0].mBuf = 0;
    gTransferState.mWork->mRecvCommand[a0].mReceivedSize = 0;
}

s32 func_ov027_020d3660(void) {
    u32 v1;
    u32 v2;

    for (v1 = 1; v1 < 8; v1 = v2 >> 0x10) {
        if (IsAidConnected(v1) == 0 && gTransferState.mWork->mAwaitingStart[v1] == 0 &&
            IsAlone() == 0) {
            func_ov027_020d3580(v1);
        }
        v2 = v1 + 1 << 0x10;
    }
    return v2;
}

s32 func_ov027_020d36c0(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = 1;
    if (GetSessionMode() < 0x13) {
        v1 = StartLinkConnection(a0, a1, a3);
    }
    CreateTransferWork(a0, a2);
    return v1;
}

void func_ov027_020d370c(void) {
    s32 v1;

    v1 = 0;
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
        v1 = 1;
    }
    if (gTransferState.mWork->mRelayState == 3) {
        v1 = 1;
        gTransferState.mWork->mRelayState = v1;
    }
    if (v1 != 0) {
        func_ov027_020d325c();
    }
    UpdateRelayRequest();
}

void func_ov027_020d3794(s32 a0) {
    u8 v1 = gTransferState.mWork->mRelayState;
    if (v1 == 0 && a0 == 1) {
        gTransferState.mWork->mRelayState = 3;
    } else if (v1 == 1 && a0 == 0) {
        gTransferState.mWork->mRelayState = 2;
    }
}

struct SendStates gSendStates = {4, 4};
