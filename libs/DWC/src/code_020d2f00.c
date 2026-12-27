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

    data_ov027_020eaca8.mWork->mUnk_628 = 0;
    data_ov027_020eaca8.mWork->mUnk_629 = 0;
    data_ov027_020eaca8.mWork->mSendBufIndex = 0;
    data_ov027_020eaca8.mWork->mParentSendBufIndex = 0;
    n = GetModeMaxEntry(GetSessionMode()) + 1;
    MI_CpuFill8(data_ov027_020eaca8.mWork->mRecvRingData, 0, data_ov027_020eaca8.mWork->mRingSize * n);
    for (i = 0; i < n; i++) {
        InitRingBuffer(&data_ov027_020eaca8.mWork->mRecvRing[i],
                            data_ov027_020eaca8.mWork->mRecvRingData + i * data_ov027_020eaca8.mWork->mRingSize,
                            data_ov027_020eaca8.mWork->mRingSize);
    }
    MI_CpuFill8(data_ov027_020eaca8.mWork->mRelayRingData, 0, data_ov027_020eaca8.mWork->mRingSize * n);
    for (i = 0; i < n; i++) {
        InitRingBuffer(&data_ov027_020eaca8.mWork->mRelayRing[i],
                            data_ov027_020eaca8.mWork->mRelayRingData + i * data_ov027_020eaca8.mWork->mRingSize,
                            data_ov027_020eaca8.mWork->mRingSize);
    }
    MI_CpuFill8(data_ov027_020eaca8.mWork->mParentSendRingData, 0,
                sizeof(data_ov027_020eaca8.mWork->mParentSendRingData));
    InitRingBuffer(&data_ov027_020eaca8.mWork->mParentSendRing, data_ov027_020eaca8.mWork->mParentSendRingData,
                        sizeof(data_ov027_020eaca8.mWork->mParentSendRingData));
    for (i = 0; i < 192; i++) {
        data_ov027_020eaca8.mWork->mUnk_154[0][i] = 0xee;
        data_ov027_020eaca8.mWork->mUnk_154[1][i] = 0xee;
    }
    MI_CpuFill8(data_ov027_020eaca8.mWork->mSendRingData, 0, sizeof(data_ov027_020eaca8.mWork->mSendRingData));
    InitRingBuffer(&data_ov027_020eaca8.mWork->mSendRing, data_ov027_020eaca8.mWork->mSendRingData,
                        sizeof(data_ov027_020eaca8.mWork->mSendRingData));
    data_ov027_020eaca8.mWork->mSendBuf[0][0] = 0xff;
    data_ov027_020eaca8.mWork->mSendBuf[1][0] = 0xff;
    for (i = 1; i < 38; i++) {
        data_ov027_020eaca8.mWork->mSendBuf[0][i] = 0xee;
        data_ov027_020eaca8.mWork->mSendBuf[1][i] = 0xee;
    }
    MI_CpuFill8(data_ov027_020eaca8.mWork->mParentRecvRingData, 0, data_ov027_020eaca8.mWork->mRingSize << 1);
    InitRingBuffer(&data_ov027_020eaca8.mWork->mParentRecvRing, data_ov027_020eaca8.mWork->mParentRecvRingData,
                        data_ov027_020eaca8.mWork->mRingSize << 1);
    data_ov027_020eaca8.mWork->mSendSplit = 0;
    data_ov027_020eaca8.mWork->mParentSendSplit = 0;
    for (i = 0; i < 8; i++) {
        data_ov027_020eaca8.mWork->mRecvCount[i] = 0;
        data_ov027_020eaca8.mWork->mAwaitingStart[i] = 1;
        data_ov027_020eaca8.mWork->mSkipFirst[i] = 1;
        data_ov027_020eaca8.mWork->mUnk_60c[i] = 0;
        data_ov027_020eaca8.mWork->mRecvCommand[i].mCommand = 0xee;
        data_ov027_020eaca8.mWork->mRecvCommand[i].mSize = 0xffff;
        data_ov027_020eaca8.mWork->mRecvCommand[i].mBuf = 0;
        data_ov027_020eaca8.mWork->mRecvCommand[i].mReceivedSize = 0;
        data_ov027_020eaca8.mWork->mUnansweredParentSendCount[i] = 0;
    }
    data_ov027_020eaca8.mWork->mUnansweredSendCount = 0;
    data_ov027_020eaca8.mWork->mUnk_62c = 1;
    data_ov027_020eaca8.mWork->mParentRecvCommand.mCommand = 0xee;
    data_ov027_020eaca8.mWork->mParentRecvCommand.mSize = 0xffff;
    data_ov027_020eaca8.mWork->mParentRecvCommand.mBuf = 0;
    data_ov027_020eaca8.mWork->mParentRecvCommand.mReceivedSize = 0;
    data_ov027_020eaca8.mWork->mAwaitingParentStart = 1;
    data_ov027_020eaca8.mWork->mFirstSend = 1;
    data_ov027_020ea9e0.mParentSendState = 4;
    data_ov027_020ea9e0.mSendState = 4;
    ClearCommandQueue(&data_ov027_020eaca8.mWork->mSendQueue);
    ClearCommandQueue(&data_ov027_020eaca8.mWork->mParentSendQueue);
    data_ov027_020eaca8.mWork->mUnk_684 = 0;
}

void func_ov027_020d325c(void) {
    s32 i;
    s32 n;

    data_ov027_020eaca8.mWork->mUnk_628 = 0;
    data_ov027_020eaca8.mWork->mUnk_629 = 0;
    n = GetModeMaxEntry(GetSessionMode()) + 1;
    MI_CpuFill8(data_ov027_020eaca8.mWork->mRecvRingData, 0, data_ov027_020eaca8.mWork->mRingSize * n);
    for (i = 0; i < n; i++) {
        InitRingBuffer(&data_ov027_020eaca8.mWork->mRecvRing[i],
                            data_ov027_020eaca8.mWork->mRecvRingData + i * data_ov027_020eaca8.mWork->mRingSize,
                            data_ov027_020eaca8.mWork->mRingSize);
    }
    MI_CpuFill8(data_ov027_020eaca8.mWork->mRelayRingData, 0, data_ov027_020eaca8.mWork->mRingSize * n);
    for (i = 0; i < n; i++) {
        InitRingBuffer(&data_ov027_020eaca8.mWork->mRelayRing[i],
                            data_ov027_020eaca8.mWork->mRelayRingData + i * data_ov027_020eaca8.mWork->mRingSize,
                            data_ov027_020eaca8.mWork->mRingSize);
    }
    MI_CpuFill8(data_ov027_020eaca8.mWork->mParentSendRingData, 0,
                sizeof(data_ov027_020eaca8.mWork->mParentSendRingData));
    InitRingBuffer(&data_ov027_020eaca8.mWork->mParentSendRing, data_ov027_020eaca8.mWork->mParentSendRingData,
                        sizeof(data_ov027_020eaca8.mWork->mParentSendRingData));
    for (i = 0; i < 192; i++) {
        data_ov027_020eaca8.mWork->mUnk_154[0][i] = 0xee;
        data_ov027_020eaca8.mWork->mUnk_154[1][i] = 0xee;
    }
    MI_CpuFill8(data_ov027_020eaca8.mWork->mSendRingData, 0, sizeof(data_ov027_020eaca8.mWork->mSendRingData));
    InitRingBuffer(&data_ov027_020eaca8.mWork->mSendRing, data_ov027_020eaca8.mWork->mSendRingData,
                        sizeof(data_ov027_020eaca8.mWork->mSendRingData));
    data_ov027_020eaca8.mWork->mSendBuf[0][0] = 0xff;
    data_ov027_020eaca8.mWork->mSendBuf[1][0] = 0xff;
    for (i = 1; i < 38; i++) {
        data_ov027_020eaca8.mWork->mSendBuf[0][i] = 0xee;
        data_ov027_020eaca8.mWork->mSendBuf[1][i] = 0xee;
    }
    MI_CpuFill8(data_ov027_020eaca8.mWork->mParentRecvRingData, 0, data_ov027_020eaca8.mWork->mRingSize << 1);
    InitRingBuffer(&data_ov027_020eaca8.mWork->mParentRecvRing, data_ov027_020eaca8.mWork->mParentRecvRingData,
                        data_ov027_020eaca8.mWork->mRingSize << 1);
    data_ov027_020eaca8.mWork->mSendSplit = 0;
    data_ov027_020eaca8.mWork->mParentSendSplit = 0;
    for (i = 0; i < 8; i++) {
        data_ov027_020eaca8.mWork->mRecvCount[i] = 0;
        data_ov027_020eaca8.mWork->mAwaitingStart[i] = 1;
        data_ov027_020eaca8.mWork->mSkipFirst[i] = 1;
        data_ov027_020eaca8.mWork->mUnk_60c[i] = 0;
        data_ov027_020eaca8.mWork->mRecvCommand[i].mCommand = 0xee;
        data_ov027_020eaca8.mWork->mRecvCommand[i].mSize = 0xffff;
        data_ov027_020eaca8.mWork->mRecvCommand[i].mBuf = 0;
        data_ov027_020eaca8.mWork->mRecvCommand[i].mReceivedSize = 0;
    }
    data_ov027_020eaca8.mWork->mUnk_62c = 1;
    data_ov027_020eaca8.mWork->mParentRecvCommand.mCommand = 0xee;
    data_ov027_020eaca8.mWork->mParentRecvCommand.mSize = 0xffff;
    data_ov027_020eaca8.mWork->mParentRecvCommand.mBuf = 0;
    data_ov027_020eaca8.mWork->mParentRecvCommand.mReceivedSize = 0;
    data_ov027_020eaca8.mWork->mAwaitingParentStart = 1;
    data_ov027_020eaca8.mWork->mFirstSend = 1;
    ClearCommandQueue(&data_ov027_020eaca8.mWork->mSendQueue);
    ClearCommandQueue(&data_ov027_020eaca8.mWork->mParentSendQueue);
    data_ov027_020eaca8.mWork->mUnk_684 = 0;
}

void func_ov027_020d3580(s32 a0) {
    data_ov027_020eaca8.mWork->mRecvCount[a0] = 0;
    data_ov027_020eaca8.mWork->mAwaitingStart[a0] = 1;
    data_ov027_020eaca8.mWork->mUnansweredParentSendCount[a0] = 0;
    data_ov027_020eaca8.mWork->mSkipFirst[a0] = 1;
    InitRingBuffer(&data_ov027_020eaca8.mWork->mRelayRing[a0],
                        data_ov027_020eaca8.mWork->mRelayRingData + a0 * data_ov027_020eaca8.mWork->mRingSize,
                        data_ov027_020eaca8.mWork->mRingSize);
    InitRingBuffer(&data_ov027_020eaca8.mWork->mRecvRing[a0],
                        data_ov027_020eaca8.mWork->mRecvRingData + a0 * data_ov027_020eaca8.mWork->mRingSize,
                        data_ov027_020eaca8.mWork->mRingSize);
    data_ov027_020eaca8.mWork->mRecvCommand[a0].mCommand = 0xee;
    data_ov027_020eaca8.mWork->mRecvCommand[a0].mSize = 0xffff;
    data_ov027_020eaca8.mWork->mRecvCommand[a0].mBuf = 0;
    data_ov027_020eaca8.mWork->mRecvCommand[a0].mReceivedSize = 0;
}

s32 func_ov027_020d3660(void) {
    u32 v1;
    u32 v2;

    for (v1 = 1; v1 < 8; v1 = v2 >> 0x10) {
        if (IsAidConnected(v1) == 0 && data_ov027_020eaca8.mWork->mAwaitingStart[v1] == 0 &&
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
        if (data_ov027_020ea9e0.mParentSendState != 4) {
            return;
        }
    } else {
        if (data_ov027_020ea9e0.mSendState != 4) {
            return;
        }
    }
    if (data_ov027_020eaca8.mWork->mRelayState == 2) {
        data_ov027_020eaca8.mWork->mRelayState = 0;
        v1 = 1;
    }
    if (data_ov027_020eaca8.mWork->mRelayState == 3) {
        v1 = 1;
        data_ov027_020eaca8.mWork->mRelayState = v1;
    }
    if (v1 != 0) {
        func_ov027_020d325c();
    }
    UpdateRelayRequest();
}

void func_ov027_020d3794(s32 a0) {
    u8 v1 = data_ov027_020eaca8.mWork->mRelayState;
    if (v1 == 0 && a0 == 1) {
        data_ov027_020eaca8.mWork->mRelayState = 3;
    } else if (v1 == 1 && a0 == 0) {
        data_ov027_020eaca8.mWork->mRelayState = 2;
    }
}

struct SendStates data_ov027_020ea9e0 = {4, 4};
