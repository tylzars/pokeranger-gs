#include "data_transfer_and_relay.h"
#include "packet_build.h"
#include "data_send_wrapper.h"
#include "command_handlers_and_sizes.h"
#include "end_request_and_transfer_error.h"
#include "link_queries.h"
#include "link_beacon_setup.h"
#include "share_update.h"
#include "session_connection_wait.h"
#include "received_commands.h"
#include "value_sync.h"
#include "data_send_and_link_state.h"
#include "session_update.h"
#include "command_table_release.h"
#include "link_end.h"
#include "Commu/Wireless/WhFunctions.h"

s32 GetRelayState(void) {
    s32 relayState;

    relayState = gTransferState.mWork->mRelayState;
    if (relayState == RELAY_STATE_TURNING_OFF) {
        return RELAY_STATE_ON;
    }
    if (relayState == RELAY_STATE_TURNING_ON) {
        relayState = RELAY_STATE_OFF;
    }
    return relayState;
}

void ReleaseTransfer(void) {
    s32 shouldFree;

    shouldFree = 0;
    if (gTransferState.mWork != 0) {
        if (GetSessionMode() >= 0x13) {
            shouldFree = 1;
        } else if (EndLink() != 0) {
            shouldFree = 1;
        }
    }
    if (shouldFree == 0) {
        return;
    }
    ReleaseSyncWork();
    ReleasePlayerTable();
    gTransferState.mUpdated = 0;
    if (gTransferState.mWork->mParentRecvRingData != 0) {
        FreeMemory(gTransferState.mWork->mParentRecvRingData);
        gTransferState.mWork->mParentRecvRingData = 0;
    }
    if (gTransferState.mWork->mCommandBuf != 0) {
        FreeMemory(gTransferState.mWork->mCommandBuf);
        gTransferState.mWork->mCommandBuf = 0;
    }
    if (gTransferState.mWork->mRecvRingData != 0) {
        FreeMemory(gTransferState.mWork->mRecvRingData);
        gTransferState.mWork->mRecvRingData = 0;
    }
    if (gTransferState.mWork->mRelayRingData != 0) {
        FreeMemory(gTransferState.mWork->mRelayRingData);
        gTransferState.mWork->mRelayRingData = 0;
    }
    ReleaseCommandQueue(&gTransferState.mWork->mParentSendQueue);
    ReleaseCommandQueue(&gTransferState.mWork->mSendQueue);
    if (gTransferState.mWork != 0) {
        FreeMemory(gTransferState.mWork);
    }
    gTransferState.mWork = 0;
}

void SendTransferData(void) {
    if (gTransferState.mWork == 0 || gTransferState.mUpdated == 0) {
        return;
    }
    SendChildData();
    if (GetOwnAid() == 0 && IsAidConnected(0) != 0 || IsAlone() != 0) {
        SendParentData();
    }
    gTransferState.mUpdated = 0;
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
    if (gTransferState.mWork != 0) {
        if (gTransferState.mWork->mIsPaused == 0) {
            gTransferState.mUpdated = 0;
            UpdateRelayState();
            UpdateChildSend();
            gTransferState.mWork->mSendKeys &= SESSION_KEYS_ENABLED;
            if (GetRelayState() == 0) {
                ReadParentRecvRing();
            }
            if (GetOwnAid() == 0 && IsAidConnected(0) != 0 || IsAlone() != 0) {
                UpdateParentSend();
            }
            if (GetOwnAid() == 0 || GetRelayState() == 1 || IsAlone() != 0) {
                ReadRecvRings();
            }
            gTransferState.mUpdated = 1;
        }
        UpdateLinkIfCreated(gTransferState.mWork->mConnectedBitmap);
        if (GetOwnAid() == 0) {
            ResetDisconnectedTransferAids();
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
    struct SessionCommWork *work;
    struct SessionCommWork *secondWork;

    if (gTransferState.mWork->mFirstSend != 0) {
        if (GetSessionMode() >= 0x13) {
            return;
        }
        if ((WhGetSysState() != WH_SYSSTATE_CONNECTED || IsAidConnected(GetOwnAid()) == 0) && IsAlone() == 0) {
            return;
        }
        gSendStates.mSendState = SEND_STATE_FIRST_PENDING;
        SendChildData();
        if (gSendStates.mSendState == SEND_STATE_FIRST_PENDING) {
            return;
        }
        gTransferState.mWork->mFirstSend = 0;
        return;
    }
    if (GetSessionMode() >= 0x13) {
        return;
    }
    if ((WhGetSysState() != WH_SYSSTATE_CONNECTED || IsAidConnected(GetOwnAid()) == 0) && IsAlone() == 0) {
        return;
    }
    if (gSendStates.mSendState != SEND_STATE_DONE) {
        return;
    }
    work = gTransferState.mWork;
    if (work->mUnansweredSendCount > 3) {
        return;
    }
    BuildChildPacket(work->mSendBuf[work->mSendBufIndex]);
    secondWork = gTransferState.mWork;
    BuildChildPacket(secondWork->mSendBuf[1 - secondWork->mSendBufIndex]);
    gSendStates.mSendState = SEND_STATE_FIRST_PENDING;
    SendChildData();
}

s32 BuildRelayParentPacket(s32 bufIndex) {
    s32 dataSize;
    s32 playerCount;
    s32 aid;
    s32 emptyCount;
    struct SessionCommWork *ringWork;

    emptyCount = 0;
    dataSize = GetChildDataSize(GetSessionMode());
    playerCount = GetModeMaxEntry(GetSessionMode()) + 1;
    for (aid = 0; aid < playerCount; aid++) {
        CommitRingWrite(&gTransferState.mWork->mRelayRing[aid]);
        if (IsAidConnected((u16) aid) != 0) {
            gTransferState.mWork->mParentSendBuf[bufIndex][aid * dataSize] = 0xe;
        }
        ringWork = gTransferState.mWork;
        ReadRingBuffer(&ringWork->mRelayRing[aid], &ringWork->mParentSendBuf[bufIndex][aid * dataSize], dataSize);
        if (gTransferState.mWork->mParentSendBuf[bufIndex][aid * dataSize] == 0xe) {
            emptyCount++;
        }
    }
    if (emptyCount == playerCount) {
        return 0;
    }
    return 1;
}

void SendParentData(void) {
    s32 childDataSize;
    s32 playerCount;
    s32 i;

    if (!gTransferState.mWork) {
        return;
    }
    if (GetSessionMode() >= 0x13) {
        return;
    }
    childDataSize = GetChildDataSize(GetSessionMode());
    playerCount = GetModeMaxEntry(GetSessionMode()) + 1;
    if (gSendStates.mParentSendState != SEND_STATE_SECOND_PENDING &&
        gSendStates.mParentSendState != SEND_STATE_FIRST_PENDING) {
        return;
    }
    gSendStates.mParentSendState++;
    if (GetRelayState() == RELAY_STATE_ON) {
        BuildRelayParentPacket(gTransferState.mWork->mParentSendBufIndex);
    }
    if (WhGetSysState() == WH_SYSSTATE_CONNECTED && !IsAlone()) {
        if (WhSendDataWrapper(gTransferState.mWork->mParentSendBuf[gTransferState.mWork->mParentSendBufIndex],
                              (s32) 0xc0, (s32) 0xe, ParentSendDoneCallback) == 0) {
            gSendStates.mParentSendState--;
        }
    }
    if (gSendStates.mParentSendState == SEND_STATE_FIRST_SENDING ||
        gSendStates.mParentSendState == SEND_STATE_SECOND_SENDING) {
        for (i = 0; i < playerCount; i++) {
            if (IsAidConnected((u16) i) != 0) {
                gTransferState.mWork->mUnansweredParentSendCount[i]++;
            } else if (IsAlone() && i == 0) {
                gTransferState.mWork->mUnansweredParentSendCount[i]++;
            }
        }
        ReceiveParentData(0, gTransferState.mWork->mParentSendBuf[gTransferState.mWork->mParentSendBufIndex], 0xc0);
        gTransferState.mWork->mParentSendBufIndex = 1 - gTransferState.mWork->mParentSendBufIndex;
    }
    for (i = 0; i < playerCount; i++) {
        if (IsAidConnected((u16) i) == 0 && GetRelayState() == RELAY_STATE_ON) {
            gTransferState.mWork->mParentSendBuf[gTransferState.mWork->mParentSendBufIndex][i * childDataSize] = 0xff;
        }
    }
    if (WhGetSysState() != WH_SYSSTATE_CONNECTED || IsAlone()) {
        gSendStates.mParentSendState++;
    }
}

void UpdateParentSend(void) {
    s32 i;

    if (gTransferState.mWork->mFirstSend != 0 && (WhGetSysState() == WH_SYSSTATE_CONNECTED || IsAlone())) {
        SendParentData();
        if (gSendStates.mParentSendState == SEND_STATE_SECOND_PENDING) {
            gTransferState.mWork->mFirstSend = 0;
            return;
        }
    }
    if (WhGetSysState() != WH_SYSSTATE_CONNECTED && !IsAlone()) {
        return;
    }
    if (gSendStates.mParentSendState != SEND_STATE_DONE) {
        return;
    }
    for (i = 1; i < 8; i++) {
        if (IsAidConnected((u16) i) != 0) {
            if (gTransferState.mWork->mUnansweredParentSendCount[i] > 3) {
                return;
            }
        } else if (i == 0 && IsAlone()) {
            if (gTransferState.mWork->mUnansweredParentSendCount[0] > 3) {
                return;
            }
        }
    }
    if (GetRelayState() == 0) {
        BuildParentPacket(
            (struct ParentPacket *) gTransferState.mWork->mParentSendBuf[gTransferState.mWork->mParentSendBufIndex]);
        BuildParentPacket((struct ParentPacket *)
                              gTransferState.mWork->mParentSendBuf[1 - gTransferState.mWork->mParentSendBufIndex]);
    }
    gSendStates.mParentSendState = SEND_STATE_FIRST_PENDING;
    SendParentData();
}

void ReceiveParentData(s32 aid, u8 *data, s32 size) {
    s32 dataSize;
    s32 playerCount;
    s32 player;
    struct SessionCommWork *work;
    struct SessionCommWork *ringWork;

    gTransferState.mWork->mUnansweredSendCount--;
    if (data == 0) {
        return;
    }
    if (*data == PARENT_PACKET_KIND) {
        if (GetRelayState() == 1) {
            return;
        }
        data++;
    } else if (GetRelayState() == 0) {
        return;
    }
    work = gTransferState.mWork;
    if (work->mAwaitingParentStart != 0 && (*data & PACKET_HEADER_SPLIT) != 0) {
        return;
    }
    work->mAwaitingParentStart = 0;
    if (GetRelayState() == 1) {
        dataSize = GetChildDataSize(GetSessionMode());
        playerCount = GetModeMaxEntry(GetSessionMode()) + 1;
        for (player = 0; player < playerCount; player++) {
            if (*data == 0xff) {
                gTransferState.mWork->mConnectedBitmap &= ~(1 << player);
            } else {
                gTransferState.mWork->mConnectedBitmap |= 1 << player;
            }
            if (*data == 0xff) {
                data += dataSize;
            } else if (*data == 0xe) {
                data += dataSize;
            } else {
                ringWork = gTransferState.mWork;
                if (ringWork->mAwaitingStart[player] != 0 && (*data & PACKET_HEADER_SPLIT) != 0) {
                    data += dataSize;
                } else {
                    data++;
                    WriteRingBuffer(&ringWork->mRecvRing[player], data, dataSize - 1, 0x5e6);
                    data += dataSize - 1;
                    gTransferState.mWork->mAwaitingStart[player] = 0;
                }
            }
        }
        return;
    }
    gTransferState.mWork->mConnectedBitmap = data[1];
    gTransferState.mWork->mConnectedBitmap <<= 8;
    gTransferState.mWork->mConnectedBitmap += data[2];
    WriteRingBuffer(&gTransferState.mWork->mParentRecvRing, data + 4, data[3], 0x5ff);
}

void ReceiveChildPortData(s32 aid, u8 *data, s32 size) {
    if (gTransferState.mWork->mSkipFirst[aid] != 0) {
        gTransferState.mWork->mUnansweredParentSendCount[aid]--;
        gTransferState.mWork->mSkipFirst[aid] = 0;
        return;
    }
    ReceiveChildData(aid, data, size);
}

void ReceiveChildData(s32 aid, u8 *data, s32 size) {
    s32 *unansweredCounts;
    u8 *isAwaitingStart;
    s32 dataSize;
    u8 *recvCounters;

    unansweredCounts = gTransferState.mWork->mUnansweredParentSendCount;
    unansweredCounts[aid] = unansweredCounts[aid] - 1;
    if (!data) {
        return;
    }
    isAwaitingStart = gTransferState.mWork->mAwaitingStart;
    if (isAwaitingStart[aid] != 0 && (*data & PACKET_HEADER_SPLIT) != 0) {
        return;
    }
    isAwaitingStart[aid] = 0;
    if (GetRelayState() == 1) {
        dataSize = GetChildDataSize(GetSessionMode());
        GetModeMaxEntry(GetSessionMode());
        if ((*data & PACKET_HEADER_NO_DATA) == 0) {
            WriteRingBuffer(&gTransferState.mWork->mRelayRing[aid], data, dataSize, 0x65e);
        }
        recvCounters = gTransferState.mWork->mRecvCount;
        recvCounters[aid] = recvCounters[aid] + 1;
        return;
    }
    ReadPacketHeaderBits(data, aid);
    if ((*data & PACKET_HEADER_NO_DATA) != 0) {
        return;
    }
    if (GetRingFreeSize(&gTransferState.mWork->mRecvRing[aid]) < 0xb) {
        return;
    }
    WriteRingBuffer(&gTransferState.mWork->mRecvRing[aid], data + 1, 0xb, 0x66e);
}

void ChildSendDoneCallback(s32 succeeded) {
    if (succeeded == 0) {
        return;
    }
    gSendStates.mSendState = gSendStates.mSendState + 1;
}

void ParentSendDoneCallback(s32 succeeded) {
    if (succeeded == 0) {
        return;
    }
    gSendStates.mParentSendState = gSendStates.mParentSendState + 1;
}

void SendChildData(void) {
    s32 dataSize;
    struct SessionCommWork *sendWork;
    struct SessionCommWork *swapWork;
    struct SessionCommWork *countWork;

    if (gTransferState.mWork == 0) {
        return;
    }
    if (GetSessionMode() >= 0x13) {
        return;
    }
    dataSize = GetChildDataSize(GetSessionMode());
    GetModeMaxEntry(GetSessionMode());
    if (IsAlone() != 0) {
        if (gSendStates.mSendState == SEND_STATE_SECOND_PENDING || gSendStates.mSendState == SEND_STATE_FIRST_PENDING) {
            gSendStates.mSendState++;
            ChildSendDoneCallback(1);
            sendWork = gTransferState.mWork;
            ReceiveChildData(0, sendWork->mSendBuf[sendWork->mSendBufIndex], (u16) dataSize);
            swapWork = gTransferState.mWork;
            swapWork->mSendBufIndex = 1 - swapWork->mSendBufIndex;
            countWork = gTransferState.mWork;
            countWork->mUnansweredSendCount++;
            return;
        }
    }
    if (WhGetSysState() != WH_SYSSTATE_CONNECTED) {
        return;
    }
    if (IsAidConnected(GetOwnAid()) == 0) {
        GetOwnAid();
        return;
    }
    if (gSendStates.mSendState != SEND_STATE_SECOND_PENDING && gSendStates.mSendState != SEND_STATE_FIRST_PENDING) {
        return;
    }
    if (GetOwnAid() != 0) {
        u8 sendState = gSendStates.mSendState;
        sendWork = gTransferState.mWork;
        gSendStates.mSendState = sendState + 1;
        if (WhSendDataWrapper(sendWork->mSendBuf[sendWork->mSendBufIndex], dataSize, 0xe, ChildSendDoneCallback) == 0) {
            gSendStates.mSendState--;
            return;
        }
        swapWork = gTransferState.mWork;
        swapWork->mSendBufIndex = 1 - swapWork->mSendBufIndex;
        countWork = gTransferState.mWork;
        countWork->mUnansweredSendCount++;
    } else {
        if ((WhGetAidBits() & 0xfffe) == 0) {
            return;
        }
        gSendStates.mSendState++;
        ChildSendDoneCallback(1);
        sendWork = gTransferState.mWork;
        ReceiveChildData(0, sendWork->mSendBuf[sendWork->mSendBufIndex], (u16) dataSize);
        swapWork = gTransferState.mWork;
        swapWork->mSendBufIndex = 1 - swapWork->mSendBufIndex;
        countWork = gTransferState.mWork;
        countWork->mUnansweredSendCount++;
    }
}

s32 ReadPacketHeaderBits(u8 *data, s32 aid) {
    s32 header;
    s32 keyCode;

    gTransferState.mWork->mRecvKeys[aid] = 0;
    header = *data;
    if ((header & PACKET_HEADER_HAS_KEY) == PACKET_HEADER_HAS_KEY) {
        keyCode = (u8) (header & 0xc);
        if (keyCode == 0) {
            gTransferState.mWork->mRecvKeys[aid] |= 0x40;
        } else if (keyCode == 4) {
            gTransferState.mWork->mRecvKeys[aid] |= 0x80;
        } else if (keyCode == 8) {
            gTransferState.mWork->mRecvKeys[aid] |= 0x20;
        } else if (keyCode == 0xc) {
            gTransferState.mWork->mRecvKeys[aid] |= 0x10;
        }
        gTransferState.mWork->mRecvKeyTag[aid] = (*data >> 5) & 7;
    }
    return 1;
}

s32 WritePacketHeaderBits(u8 *header) {
    struct SessionCommWork *work;
    s32 timer;
    s32 keys;

    if (gTransferState.mWork->mIsKeySendBlocked != 0) {
        return 0;
    }
    if (IsKeySendEnabled() == 0) {
        return 0;
    }
    work = gTransferState.mWork;
    timer = work->mKeySendTimer;
    if (timer != 0) {
        work->mKeySendTimer = timer - 1;
    }
    keys = gTransferState.mWork->mSendKeys;
    if ((keys & 0x40) != 0) {
        header[0] = header[0] | PACKET_HEADER_HAS_KEY;
        gTransferState.mWork->mKeySendTimer = 8;
    } else if ((keys & 0x80) != 0) {
        header[0] = header[0] | (PACKET_HEADER_HAS_KEY | 4);
        gTransferState.mWork->mKeySendTimer = 8;
    } else if ((keys & 0x20) != 0) {
        header[0] = header[0] | (PACKET_HEADER_HAS_KEY | 8);
        gTransferState.mWork->mKeySendTimer = 8;
    } else if ((keys & 0x10) != 0) {
        header[0] = header[0] | (PACKET_HEADER_HAS_KEY | 0xc);
        gTransferState.mWork->mKeySendTimer = 8;
    }
    header[0] = header[0] | (gTransferState.mWork->mSendKeyTag << 5) & 0xff;
    return 0;
}
