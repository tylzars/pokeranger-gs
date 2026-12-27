#include "code_020d37dc.h"
#include "code_020d4848.h"
#include "code_020d665c.h"
#include "code_020d2f00.h"

s32 func_ov027_020d5148(void);
s32 WhGetAidBits(void);
s32 GetOwnAid(void);
s32 IsAidConnected(s32 a0);
s32 IsAlone(void);
s32 WhGetSysState(void);
u32 GetModeMaxEntry(u16 a0);
s32 GetChildDataSize(u16 a0);
s32 GetSessionMode(void);
void UpdateShare(void);
void ReadParentRecvRing(void);
void UpdateLinkIfCreated(u16 a0);
void SendPendingSync(void);
void ReadRecvRings(void);
s32 GetLinkChildAidBits(void);
s32 IsLinkWorkEndRequested(void);
void func_02001124(void *a0);
void ReleaseSyncWork(void);
s32 EndLink(void);
void ReleasePlayerTable(void);

s32 GetRelayState(void) {
    s32 v1;

    v1 = data_ov027_020eaca8.mWork->mRelayState;
    if (v1 == 2) {
        return 1;
    }
    if (v1 == 3) {
        v1 = 0;
    }
    return v1;
}

void ReleaseTransfer(void) {
    s32 v1;

    v1 = 0;
    if (data_ov027_020eaca8.mWork != 0) {
        if (GetSessionMode() >= 0x13) {
            v1 = 1;
        } else if (EndLink() != 0) {
            v1 = 1;
        }
    }
    if (v1 == 0) {
        return;
    }
    ReleaseSyncWork();
    ReleasePlayerTable();
    data_ov027_020eaca8.mUpdated = 0;
    if (data_ov027_020eaca8.mWork->mParentRecvRingData != 0) {
        func_02001124(data_ov027_020eaca8.mWork->mParentRecvRingData);
        data_ov027_020eaca8.mWork->mParentRecvRingData = 0;
    }
    if (data_ov027_020eaca8.mWork->mCommandBuf != 0) {
        func_02001124(data_ov027_020eaca8.mWork->mCommandBuf);
        data_ov027_020eaca8.mWork->mCommandBuf = 0;
    }
    if (data_ov027_020eaca8.mWork->mRecvRingData != 0) {
        func_02001124(data_ov027_020eaca8.mWork->mRecvRingData);
        data_ov027_020eaca8.mWork->mRecvRingData = 0;
    }
    if (data_ov027_020eaca8.mWork->mRelayRingData != 0) {
        func_02001124(data_ov027_020eaca8.mWork->mRelayRingData);
        data_ov027_020eaca8.mWork->mRelayRingData = 0;
    }
    ReleaseCommandQueue(&data_ov027_020eaca8.mWork->mParentSendQueue);
    ReleaseCommandQueue(&data_ov027_020eaca8.mWork->mSendQueue);
    if (data_ov027_020eaca8.mWork != 0) {
        func_02001124(data_ov027_020eaca8.mWork);
    }
    data_ov027_020eaca8.mWork = 0;
}

void SendTransferData(void) {
    if (data_ov027_020eaca8.mWork == 0 || data_ov027_020eaca8.mUpdated == 0) {
        return;
    }
    SendChildData();
    if (GetOwnAid() == 0 && IsAidConnected(0) != 0 || IsAlone() != 0) {
        SendParentData();
    }
    data_ov027_020eaca8.mUpdated = 0;
}

void ReleaseTransferIfEndRequested(void) {
    if (IsLinkWorkEndRequested() == 0) {
        return;
    }
    if (GetOwnAid() == 0) {
        if (GetLinkChildAidBits() == 0) {
            ReleaseTransfer();
        }
    } else {
        ReleaseTransfer();
    }
}

s32 UpdateCommunication(void) {
    UpdateShare();
    UpdateSession();
    if (data_ov027_020eaca8.mWork != 0) {
        if (data_ov027_020eaca8.mWork->mUnk_686 == 0) {
            data_ov027_020eaca8.mUpdated = 0;
            func_ov027_020d370c();
            UpdateChildSend();
            data_ov027_020eaca8.mWork->mUnk_624 &= 0x8000;
            if (GetRelayState() == 0) {
                ReadParentRecvRing();
            }
            if (GetOwnAid() == 0 && IsAidConnected(0) != 0 || IsAlone() != 0) {
                UpdateParentSend();
            }
            if (GetOwnAid() == 0 || GetRelayState() == 1 || IsAlone() != 0) {
                ReadRecvRings();
            }
            data_ov027_020eaca8.mUpdated = 1;
        }
        UpdateLinkIfCreated(data_ov027_020eaca8.mWork->mConnectedBitmap);
        if (GetOwnAid() == 0) {
            func_ov027_020d3660();
        }
        ReleaseTransferIfEndRequested();
    } else {
        UpdateLinkIfCreated(0);
    }
    SendPendingSync();
    SendTransferData();
    return 1;
}

void UpdateChildSend(void) {
    struct SessionCommWork *v1;
    struct SessionCommWork *v2;

    if (data_ov027_020eaca8.mWork->mFirstSend != 0) {
        if (GetSessionMode() >= 0x13) {
            return;
        }
        if ((WhGetSysState() != 4 || IsAidConnected(GetOwnAid()) == 0) &&
            IsAlone() == 0) {
            return;
        }
        data_ov027_020ea9e0.mSendState = 0;
        SendChildData();
        if (data_ov027_020ea9e0.mSendState == 0) {
            return;
        }
        data_ov027_020eaca8.mWork->mFirstSend = 0;
        return;
    }
    if (GetSessionMode() >= 0x13) {
        return;
    }
    if ((WhGetSysState() != 4 || IsAidConnected(GetOwnAid()) == 0) && IsAlone() == 0) {
        return;
    }
    if (data_ov027_020ea9e0.mSendState != 4) {
        return;
    }
    v1 = data_ov027_020eaca8.mWork;
    if (v1->mUnansweredSendCount > 3) {
        return;
    }
    BuildChildPacket(v1->mSendBuf[v1->mSendBufIndex]);
    v2 = data_ov027_020eaca8.mWork;
    BuildChildPacket(v2->mSendBuf[1 - v2->mSendBufIndex]);
    data_ov027_020ea9e0.mSendState = 0;
    SendChildData();
}

s32 BuildRelayParentPacket(s32 bufIndex) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v1;
    struct SessionCommWork *v6;

    v1 = 0;
    v2 = GetChildDataSize(GetSessionMode());
    v3 = GetModeMaxEntry(GetSessionMode()) + 1;
    for (v4 = 0; v4 < v3; v4++) {
        CommitRingWrite(&data_ov027_020eaca8.mWork->mRelayRing[v4]);
        if (IsAidConnected((u16) v4) != 0) {
            data_ov027_020eaca8.mWork->mUnk_154[bufIndex][v4 * v2] = 0xe;
        }
        v6 = data_ov027_020eaca8.mWork;
        ReadRingBuffer(&v6->mRelayRing[v4], &v6->mUnk_154[bufIndex][v4 * v2], v2);
        if (data_ov027_020eaca8.mWork->mUnk_154[bufIndex][v4 * v2] == 0xe) {
            v1++;
        }
    }
    if (v1 == v3) {
        return 0;
    }
    return 1;
}

void SendParentData(void) {
    s32 n;
    s32 m;
    s32 i;

    if (!data_ov027_020eaca8.mWork) {
        return;
    }
    if (GetSessionMode() >= 0x13) {
        return;
    }
    n = GetChildDataSize(GetSessionMode());
    m = GetModeMaxEntry(GetSessionMode()) + 1;
    if (data_ov027_020ea9e0.mParentSendState != 2 && data_ov027_020ea9e0.mParentSendState != 0) {
        return;
    }
    data_ov027_020ea9e0.mParentSendState++;
    if (GetRelayState() == 1) {
        BuildRelayParentPacket(data_ov027_020eaca8.mWork->mParentSendBufIndex);
    }
    if (WhGetSysState() == 4 && !IsAlone()) {
        if (WhSendDataWrapper(data_ov027_020eaca8.mWork->mUnk_154[data_ov027_020eaca8.mWork->mParentSendBufIndex],
                                (s32) 0xc0, (s32) 0xe, (s32) ParentSendDoneCallback) == 0) {
            data_ov027_020ea9e0.mParentSendState--;
        }
    }
    if (data_ov027_020ea9e0.mParentSendState == 1 || data_ov027_020ea9e0.mParentSendState == 3) {
        for (i = 0; i < m; i++) {
            if (IsAidConnected((u16) i) != 0) {
                data_ov027_020eaca8.mWork->mUnansweredParentSendCount[i]++;
            } else if (IsAlone() && i == 0) {
                data_ov027_020eaca8.mWork->mUnansweredParentSendCount[i]++;
            }
        }
        ReceiveParentData(0, data_ov027_020eaca8.mWork->mUnk_154[data_ov027_020eaca8.mWork->mParentSendBufIndex],
                            0xc0);
        data_ov027_020eaca8.mWork->mParentSendBufIndex = 1 - data_ov027_020eaca8.mWork->mParentSendBufIndex;
    }
    for (i = 0; i < m; i++) {
        if (IsAidConnected((u16) i) == 0 && GetRelayState() == 1) {
            data_ov027_020eaca8.mWork->mUnk_154[data_ov027_020eaca8.mWork->mParentSendBufIndex][i * n] = 0xff;
        }
    }
    if (WhGetSysState() != 4 || IsAlone()) {
        data_ov027_020ea9e0.mParentSendState++;
    }
}

void UpdateParentSend(void) {
    s32 i;

    if (data_ov027_020eaca8.mWork->mFirstSend != 0 && (WhGetSysState() == 4 || IsAlone())) {
        SendParentData();
        if (data_ov027_020ea9e0.mParentSendState == 2) {
            data_ov027_020eaca8.mWork->mFirstSend = 0;
            return;
        }
    }
    if (WhGetSysState() != 4 && !IsAlone()) {
        return;
    }
    if (data_ov027_020ea9e0.mParentSendState != 4) {
        return;
    }
    for (i = 1; i < 8; i++) {
        if (IsAidConnected((u16) i) != 0) {
            if (data_ov027_020eaca8.mWork->mUnansweredParentSendCount[i] > 3) {
                return;
            }
        } else if (i == 0 && IsAlone()) {
            if (data_ov027_020eaca8.mWork->mUnansweredParentSendCount[0] > 3) {
                return;
            }
        }
    }
    if (GetRelayState() == 0) {
        BuildParentPacket((struct ParentPacket *)
                                data_ov027_020eaca8.mWork->mUnk_154[data_ov027_020eaca8.mWork->mParentSendBufIndex]);
        BuildParentPacket((struct ParentPacket *) data_ov027_020eaca8.mWork
                                ->mUnk_154[1 - data_ov027_020eaca8.mWork->mParentSendBufIndex]);
    }
    data_ov027_020ea9e0.mParentSendState = 0;
    SendParentData();
}

void ReceiveParentData(s32 aid, u8 *data, s32 size) {
    s32 v6;
    s32 v7;
    s32 v8;
    struct SessionCommWork *v3;
    struct SessionCommWork *v12;

    data_ov027_020eaca8.mWork->mUnansweredSendCount--;
    if (data == 0) {
        return;
    }
    if (*data == 0xb) {
        if (GetRelayState() == 1) {
            return;
        }
        data++;
    } else if (GetRelayState() == 0) {
        return;
    }
    v3 = data_ov027_020eaca8.mWork;
    if (v3->mAwaitingParentStart != 0 && (*data & 1) != 0) {
        return;
    }
    v3->mAwaitingParentStart = 0;
    if (GetRelayState() == 1) {
        v6 = GetChildDataSize(GetSessionMode());
        v7 = GetModeMaxEntry(GetSessionMode()) + 1;
        for (v8 = 0; v8 < v7; v8++) {
            if (*data == 0xff) {
                data_ov027_020eaca8.mWork->mConnectedBitmap &= ~(1 << v8);
            } else {
                data_ov027_020eaca8.mWork->mConnectedBitmap |= 1 << v8;
            }
            if (*data == 0xff) {
                data += v6;
            } else if (*data == 0xe) {
                data += v6;
            } else {
                v12 = data_ov027_020eaca8.mWork;
                if (v12->mAwaitingStart[v8] != 0 && (*data & 1) != 0) {
                    data += v6;
                } else {
                    data++;
                    WriteRingBuffer(&v12->mRecvRing[v8], data, v6 - 1, 0x5e6);
                    data += v6 - 1;
                    data_ov027_020eaca8.mWork->mAwaitingStart[v8] = 0;
                }
            }
        }
        return;
    }
    data_ov027_020eaca8.mWork->mConnectedBitmap = data[1];
    data_ov027_020eaca8.mWork->mConnectedBitmap <<= 8;
    data_ov027_020eaca8.mWork->mConnectedBitmap += data[2];
    WriteRingBuffer(&data_ov027_020eaca8.mWork->mParentRecvRing, data + 4, data[3], 0x5ff);
}

void ReceiveChildPortData(s32 aid, u8 *data, s32 size) {
    if (data_ov027_020eaca8.mWork->mSkipFirst[aid] != 0) {
        data_ov027_020eaca8.mWork->mUnansweredParentSendCount[aid]--;
        data_ov027_020eaca8.mWork->mSkipFirst[aid] = 0;
        return;
    }
    ReceiveChildData(aid, data, size);
}

void ReceiveChildData(s32 aid, u8 *data, s32 size) {
    s32 *v1;
    u8 *v2;
    s32 v3;
    u8 *v4;

    v1 = data_ov027_020eaca8.mWork->mUnansweredParentSendCount;
    v1[aid] = v1[aid] - 1;
    if (!data) {
        return;
    }
    v2 = data_ov027_020eaca8.mWork->mAwaitingStart;
    if (v2[aid] != 0 && (*data & 1) != 0) {
        return;
    }
    v2[aid] = 0;
    if (GetRelayState() == 1) {
        v3 = GetChildDataSize(GetSessionMode());
        GetModeMaxEntry(GetSessionMode());
        if ((*data & 2) == 0) {
            WriteRingBuffer(&data_ov027_020eaca8.mWork->mRelayRing[aid], data, v3, 0x65e);
        }
        v4 = data_ov027_020eaca8.mWork->mRecvCount;
        v4[aid] = v4[aid] + 1;
        return;
    }
    ReadPacketHeaderBits(data, aid);
    if ((*data & 2) != 0) {
        return;
    }
    if (GetRingFreeSize(&data_ov027_020eaca8.mWork->mRecvRing[aid]) < 0xb) {
        return;
    }
    WriteRingBuffer(&data_ov027_020eaca8.mWork->mRecvRing[aid], data + 1, 0xb, 0x66e);
}

void ChildSendDoneCallback(s32 succeeded) {
    if (succeeded == 0) {
        return;
    }
    data_ov027_020ea9e0.mSendState = data_ov027_020ea9e0.mSendState + 1;
}

void ParentSendDoneCallback(s32 succeeded) {
    if (succeeded == 0) {
        return;
    }
    data_ov027_020ea9e0.mParentSendState = data_ov027_020ea9e0.mParentSendState + 1;
}

void SendChildData(void) {
    s32 v3;
    struct SessionCommWork *v6;
    struct SessionCommWork *v7;
    struct SessionCommWork *v8;

    if (data_ov027_020eaca8.mWork == 0) {
        return;
    }
    if (GetSessionMode() >= 0x13) {
        return;
    }
    v3 = GetChildDataSize(GetSessionMode());
    GetModeMaxEntry(GetSessionMode());
    if (IsAlone() != 0) {
        if (data_ov027_020ea9e0.mSendState == 2 || data_ov027_020ea9e0.mSendState == 0) {
            data_ov027_020ea9e0.mSendState++;
            ChildSendDoneCallback(1);
            v6 = data_ov027_020eaca8.mWork;
            ReceiveChildData(0, v6->mSendBuf[v6->mSendBufIndex], (u16) v3);
            v7 = data_ov027_020eaca8.mWork;
            v7->mSendBufIndex = 1 - v7->mSendBufIndex;
            v8 = data_ov027_020eaca8.mWork;
            v8->mUnansweredSendCount++;
            return;
        }
    }
    if (WhGetSysState() != 4) {
        return;
    }
    if (IsAidConnected(GetOwnAid()) == 0) {
        GetOwnAid();
        return;
    }
    if (data_ov027_020ea9e0.mSendState != 2 && data_ov027_020ea9e0.mSendState != 0) {
        return;
    }
    if (GetOwnAid() != 0) {
        u8 v4 = data_ov027_020ea9e0.mSendState;
        v6 = data_ov027_020eaca8.mWork;
        data_ov027_020ea9e0.mSendState = v4 + 1;
        if (WhSendDataWrapper(v6->mSendBuf[v6->mSendBufIndex], (u16) v3, 0xe, (s32) ChildSendDoneCallback) == 0) {
            data_ov027_020ea9e0.mSendState--;
            return;
        }
        v7 = data_ov027_020eaca8.mWork;
        v7->mSendBufIndex = 1 - v7->mSendBufIndex;
        v8 = data_ov027_020eaca8.mWork;
        v8->mUnansweredSendCount++;
    } else {
        if ((WhGetAidBits() & 0xfffe) == 0) {
            return;
        }
        data_ov027_020ea9e0.mSendState++;
        ChildSendDoneCallback(1);
        v6 = data_ov027_020eaca8.mWork;
        ReceiveChildData(0, v6->mSendBuf[v6->mSendBufIndex], (u16) v3);
        v7 = data_ov027_020eaca8.mWork;
        v7->mSendBufIndex = 1 - v7->mSendBufIndex;
        v8 = data_ov027_020eaca8.mWork;
        v8->mUnansweredSendCount++;
    }
}

s32 ReadPacketHeaderBits(u8 *data, s32 aid) {
    s32 v1;
    s32 v2;

    data_ov027_020eaca8.mWork->mUnk_60c[aid] = 0;
    v1 = *data;
    if ((v1 & 0x10) == 0x10) {
        v2 = (u8) (v1 & 0xc);
        if (v2 == 0) {
            data_ov027_020eaca8.mWork->mUnk_60c[aid] |= 0x40;
        } else if (v2 == 4) {
            data_ov027_020eaca8.mWork->mUnk_60c[aid] |= 0x80;
        } else if (v2 == 8) {
            data_ov027_020eaca8.mWork->mUnk_60c[aid] |= 0x20;
        } else if (v2 == 0xc) {
            data_ov027_020eaca8.mWork->mUnk_60c[aid] |= 0x10;
        }
        data_ov027_020eaca8.mWork->mUnk_61c[aid] = (*data >> 5) & 7;
    }
    return 1;
}

s32 WritePacketHeaderBits(u8 *header) {
    struct SessionCommWork *v1;
    s32 v2;
    s32 v3;

    if (data_ov027_020eaca8.mWork->mUnk_626 != 0) {
        return 0;
    }
    if (func_ov027_020d5148() == 0) {
        return 0;
    }
    v1 = data_ov027_020eaca8.mWork;
    v2 = v1->mUnk_67d;
    if (v2 != 0) {
        v1->mUnk_67d = v2 - 1;
    }
    v3 = data_ov027_020eaca8.mWork->mUnk_624;
    if ((v3 & 0x40) != 0) {
        header[0] = header[0] | 0x10;
        data_ov027_020eaca8.mWork->mUnk_67d = 8;
    } else if ((v3 & 0x80) != 0) {
        header[0] = header[0] | 0x14;
        data_ov027_020eaca8.mWork->mUnk_67d = 8;
    } else if ((v3 & 0x20) != 0) {
        header[0] = header[0] | 0x18;
        data_ov027_020eaca8.mWork->mUnk_67d = 8;
    } else if ((v3 & 0x10) != 0) {
        header[0] = header[0] | 0x1c;
        data_ov027_020eaca8.mWork->mUnk_67d = 8;
    }
    header[0] = header[0] | (data_ov027_020eaca8.mWork->mUnk_627 << 5) & 0xff;
    return 0;
}
