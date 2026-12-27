#include "code_020d4d18.h"
#include "code_02079d64.h"
#include "ov027/code_020d0e0c.h"
#include "code_020d5334.h"
#include "code_020d2f00.h"

s32 IsAlone(void);
s32 WhGetAid(void);
s32 GetSessionMode(void);
s32 QueueParentCommandCopy(s32 a0, u8 *a1, s32 a2);
s32 GetRelayState(void);
s32 IsLinkWorkCreated(void);
s32 WhGetAidBits(void);
s32 WhGetSysState(void);
u32 GetModeMaxEntry(u16 a0);
s32 HasCommandBuffer(s32 a0);
s32 GetCommandSize(s32 a0);
void RunCommandHandler(s32 a0, s32 a1, s32 a2, void *a3);

void FinishRecvCommand(s32 aid, s32 command, s32 size, void *data, struct RecvCommand *recvCommand) {
    RunCommandHandler(aid, command, size, data);
    recvCommand->mCommand = 0xee;
    recvCommand->mSize = 0xffff;
    recvCommand->mBuf = 0;
    recvCommand->mReceivedSize = 0;
}

void ReadRecvCommands(struct RingBuffer *ring, s32 aid, void *buf, s32 a3, struct RecvCommand *recvCommand) {
    s32 v4;
    s32 v3;
    s32 v1;
    s32 v5;
    s32 v7;

    if (GetRingDataSize(ring) == 0) {
        return;
    }
    do {
        v1 = recvCommand->mCommand;
        if (v1 != 0xee || (v1 = ReadRingByte(ring)) != 0xee) {
            v3 = ring->mReadPos;
            recvCommand->mCommand = v1;
            v4 = recvCommand->mSize;
            if (v4 == 0xffff) {
                v4 = GetCommandSize(v1);
                if (data_ov027_020eaca8.mWork->mHasError != 0) {
                    return;
                }
                if (v4 == 0xffff) {
                    if (GetRingDataSize(ring) < 1) {
                        ring->mReadPos = v3;
                        return;
                    }
                    v5 = ReadRingByte(ring);
                    v4 = ReadRingByte(ring) + (v5 << 8);
                    v3 = ring->mReadPos;
                }
                recvCommand->mSize = v4;
            }
            if (HasCommandBuffer(v1) != 0) {
                if (recvCommand->mBuf == 0) {
                    recvCommand->mBuf = GetCommandBuffer(v1, aid, recvCommand->mSize);
                }
                v7 = ReadRingBuffer(ring, buf, v4 - recvCommand->mReceivedSize);
                if (recvCommand->mBuf != 0) {
                    MI_CpuCopy8(buf, recvCommand->mBuf + recvCommand->mReceivedSize, v7);
                }
                recvCommand->mReceivedSize += v7;
                if (recvCommand->mReceivedSize >= v4) {
                    FinishRecvCommand(aid, v1, v4, recvCommand->mBuf, recvCommand);
                }
            } else {
                if (GetRingDataSize(ring) >= v4) {
                    ReadRingBuffer(ring, buf, v4);
                    FinishRecvCommand(aid, v1, v4, buf, recvCommand);
                } else {
                    ring->mReadPos = v3;
                    return;
                }
            }
        }
    } while (GetRingDataSize(ring) != 0);
}

void ReadParentRecvRing(void) {
    struct SessionCommWork *v1;
    s32 v2;
    s32 v3;
    struct SessionCommWork *v4;

    v1 = data_ov027_020eaca8.mWork;
    if (v1 == 0) {
        return;
    }
    v2 = v1->mUnk_687;
    if (v2 != 0) {
        return;
    }
    CommitRingWrite(&v1->mParentRecvRing);
    v3 = GetRingDataSize(&data_ov027_020eaca8.mWork->mParentRecvRing);
    if (v3 <= 0) {
        return;
    }
    v4 = data_ov027_020eaca8.mWork;
    ReadRecvCommands(&v4->mParentRecvRing, 0, v4->mCommandBuf, 1, &v4->mParentRecvCommand);
}

void ReadRecvRings(void) {
    struct SessionCommWork *v1;
    s32 v3;
    s32 v2;
    struct SessionCommWork *v5;

    v1 = data_ov027_020eaca8.mWork;
    if (v1 == 0) {
        return;
    }
    if (v1->mUnk_687 != 0) {
        return;
    }
    v2 = GetModeMaxEntry((u16) GetSessionMode()) + 1;
    for (v3 = 0; v3 < v2; v3++) {
        CommitRingWrite(&data_ov027_020eaca8.mWork->mRecvRing[v3]);
        if (GetRingDataSize(&data_ov027_020eaca8.mWork->mRecvRing[v3]) > 0) {
            v5 = data_ov027_020eaca8.mWork;
            ReadRecvCommands(&v5->mRecvRing[v3], v3, v5->mCommandBuf, 0, &v5->mRecvCommand[v3]);
        }
    }
}

s32 IsAidConnected(s32 aid) {
    if (!data_ov027_020eaca8.mWork) {
        return 0;
    }
    if (GetSessionMode() >= 0x13) {
        return 0;
    }
    if (IsLinkActive() == 0) {
        return 0;
    }
    if (WhGetSysState() != 4) {
        return 0;
    }
    if (aid == GetOwnAid()) {
        return 1;
    }
    if (GetOwnAid() == 0) {
        if ((WhGetAidBits() & (1 << aid)) != 0) {
            return 1;
        }
    } else if ((data_ov027_020eaca8.mWork->mConnectedBitmap & (1 << aid)) != 0) {
        return 1;
    }
    return 0;
}

s32 CountConnectedAids(void) {
    s32 v1;
    s32 i;

    v1 = 0;
    for (i = 0; i < 8; i++) {
        if (IsAidConnected((u16) i) != 0) {
            v1++;
        }
    }
    return v1;
}

s32 IsLinkActive(void) {
    if (data_ov027_020eaca8.mWork != 0 && GetSessionMode() >= 0x13) {
        return 1;
    }
    return IsLinkWorkCreated();
}

s32 func_ov027_020d5148(void) {
    struct SessionCommWork *v1;

    v1 = data_ov027_020eaca8.mWork;
    if (!v1) {
        return 1;
    }
    return v1->mUnk_624 & 0x8000;
}

void UpdateRelayRequest(void) {
    struct SessionCommWork *v1;
    s32 v2;
    s32 v3;

    v1 = data_ov027_020eaca8.mWork;
    if (!v1) {
        return;
    }
    v2 = v1->mRelayRequestState;
    switch (v2) {
        default:
            return;
        case 1:
            v3 = GetRelayState() == 1
                     ? (s32) QueueFixedCommand(0xb, (u8 *) &data_ov027_020eaca8.mWork->mRequestedRelayMode)
                     : QueueParentCommandCopy(0xb, &data_ov027_020eaca8.mWork->mRequestedRelayMode, 1);
            if (!v3) {
                return;
            }
            data_ov027_020eaca8.mWork->mRelayRequestState = 2;
            return;
        case 3:
            if (!QueueFixedCommand(0xc, &v1->mRequestedRelayMode)) {
                return;
            }
            func_ov027_020d3794(data_ov027_020eaca8.mWork->mRequestedRelayMode);
            data_ov027_020eaca8.mWork->mRelayRequestState = 0;
            return;
    }
}

void ReceiveRelayRequest(s32 aid, s32 size, u8 *data) {
    if (GetOwnAid() != 0) {
        return;
    }
    data_ov027_020eaca8.mWork->mRelayRequestState = 1;
    data_ov027_020eaca8.mWork->mRequestedRelayMode = *data;
}

void ReceiveRelayOrder(s32 aid, s32 size, u8 *data) {
    if (GetOwnAid() == 0) {
        return;
    }
    data_ov027_020eaca8.mWork->mRequestedRelayMode = *data;
    data_ov027_020eaca8.mWork->mRelayRequestState = 3;
}

void ReceiveRelayReply(s32 aid, s32 size, u8 *data) {
    if (GetOwnAid() != 0) {
        return;
    }
    if (data_ov027_020eaca8.mWork->mRelayRequestState != 2) {
        return;
    }
    func_ov027_020d3794(*data);
    data_ov027_020eaca8.mWork->mRelayRequestState = 0;
}

s32 GetOwnAid(void) {
    if (data_ov027_020eaca8.mWork != 0 && GetSessionMode() < 0x13) {
        return IsAlone() != 0 ? 0 : WhGetAid();
    }
    return 0;
}
