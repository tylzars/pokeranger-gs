#include "ov027/code_020d949c.h"
#include "code_020da4ec.h"
#include "code_020da500.h"
#include "code_020da510.h"
#include "ov027/code_020d8a60.h"
#include "ov027/code_020da180.h"
#include "types.h"
#include "code_02084568.h"
#include "cache_flush_and_invalidate.h"
#include "multiboot_communication.h"
#include "code_02079d64.h"
#include "code_020790cc.h"
#include "code_02085048.h"
#include "code_02085554.h"
#include "code_02085794.h"
#include "code_020792f0.h"
#include "ov027/code_020da458.h"
#include "code_020da840.h"
#include "ov027/code_020d8ad8.h"

void StartLinkByRole(void) {
    s32 role;

    role = GetWirelessRole();
    switch (role) {
        default:
            return;
        case LINK_ROLE_PARENT:
            if (InitLinkChannelSearch() != FALSE && RequestLinkMeasureChannel(TakeNextLinkChannel()) != 0) {
                GetChildTable()->mStatus = LINK_PARENT_STATUS_STARTING;
                SetWirelessState(LINK_STATE_REQUEST_SENT);
                return;
            }
            ResetLinkOnError();
            return;
        case LINK_ROLE_CHILD:
            InitLinkScanParam();
            if (RequestLinkStartScan() == 0) {
                ResetLinkOnError();
                return;
            }
            SetWirelessState(LINK_STATE_REQUEST_SENT);
            return;
    }
}

void DisconnectLinkChildrenCallback(WirelessMessage *message) {
    u32 aid;
    s32 bitmap;

    if (message->mResultCode == 0) {
        bitmap = message->mAidBitmap;
        for (aid = 1; aid < 0x10; aid++) {
            if ((bitmap & (1 << aid)) != 0) {
                DisconnectLinkMember(aid);
            }
        }
        if (ResetLinkIfEndRequested() != FALSE) {
            return;
        }
        return;
    }
    NopLinkError(message->mResultCode);
    ResetLinkOnError();
}

void StartLinkMPCallback(WirelessMessage *message) {
    s32 result;
    s32 role;

    NopLinkState(message->mState);
    result = message->mResultCode;
    if (result == 0) {
        if (message->mCommand == 0xe && ResetLinkIfEndRequested() != FALSE) {
            return;
        }
        role = GetWirelessRole();
        switch (role) {
            default:
                return;
            case LINK_ROLE_PARENT:
                SetWirelessState(LINK_STATE_PARENT_MP);
                return;
            case LINK_ROLE_CHILD:
                SetWirelessState(LINK_STATE_CHILD_MP);
                return;
        }
    }
    if (result == 9 || result == 0xd || result == 0xf) {
        return;
    }
    ResetLinkOnError();
}

enum func_ov027_020d95e0_inline_enum { func_ov027_020d95e0_inline_enum_0, func_ov027_020d95e0_inline_enum_1 };

void ReceiveLinkReply(WirelessMessage *message) {
    struct LinkTransfer *transfer;
    struct LinkPacket *packet;
    enum func_ov027_020d95e0_inline_enum type;

    transfer = GetTransfer();
    if (transfer->mState != LINK_TRANSFER_STATE_WAIT_REPLY) {
        return;
    }
    packet = transfer->mReceivePacket;
    DC_FlushRange(message->mData, message->mLength);
    MI_CpuCopy8(message->mData, transfer->mReceivePacket, message->mLength);
    if (GetLinkTagProtocolId() != packet->mHeader.mMagic) {
        return;
    }
    if (GetLinkTagVersion() < packet->mHeader.mVersion) {
        return;
    }
    UnscrambleWirelessPacket(transfer->mReceivePacket);
    type = (enum func_ov027_020d95e0_inline_enum) packet->mType;
    if (transfer->mPacketType != type) {
        return;
    }
    NopLinkPacket(transfer->mReceivePacket);
    if (IsPacketCrcOk(transfer->mReceivePacket) != 0 && packet->mStatus != LINK_PACKET_STATUS_RESEND) {
        transfer->mState = LINK_TRANSFER_STATE_DONE;
        return;
    }
    transfer->mState = LINK_TRANSFER_STATE_READY;
}

void ReceiveLinkNotice(WirelessMessage *message) {
    struct LinkMember *sender;
    s32 i;
    struct LinkMember *member;
    s32 aid;
    struct LinkMember *members;
    struct LinkPacket *packet;
    struct LinkTransfer *transfer;

    transfer = GetTransfer();
    if (GetWirelessRole() != LINK_ROLE_PARENT) {
        return;
    }
    if (transfer->mState == LINK_TRANSFER_STATE_DONE) {
        return;
    }
    packet = transfer->mReceivePacket;
    DC_FlushRange(message->mData, message->mLength);
    MI_CpuCopy8(message->mData, transfer->mReceivePacket, message->mLength);
    if (GetLinkTagProtocolId() != packet->mHeader.mMagic) {
        return;
    }
    if (GetLinkTagVersion() < packet->mHeader.mVersion) {
        return;
    }
    UnscrambleWirelessPacket(transfer->mReceivePacket);
    if (packet->mType != LINK_PACKET_NOTICE) {
        return;
    }
    members = GetChildTable()->mMembers;
    aid = message->mAid;
    member = members;
    for (i = 0; i < 1; i++, member++) {
        if (aid == member->mAid) {
            sender = &members[i];
            sender->mNoticeReceived = 1;
            sender->mRepliesRemaining = 3;
            transfer->mTimer = 0xb4;
            transfer->mState = LINK_TRANSFER_STATE_READY;
            return;
        }
    }
}

void ReceiveLinkData(WirelessMessage *message) {
    struct LinkTransfer *transfer;
    struct LinkPacket *packet;

    transfer = GetTransfer();
    if (transfer->mPacketType == LINK_PACKET_NOTICE) {
        ReceiveLinkNotice(message);
        return;
    }
    if (transfer->mState != LINK_TRANSFER_STATE_WAIT_REPLY &&
        *(volatile u8 *) &transfer->mState != LINK_TRANSFER_STATE_WAIT_DATA) {
        return;
    }
    if (transfer->mRepliesRemaining != 0) {
        return;
    }
    packet = transfer->mReceivePacket;
    DC_FlushRange(message->mData, message->mLength);
    MI_CpuCopy8(message->mData, transfer->mReceivePacket, message->mLength);
    if (GetLinkTagProtocolId() != packet->mHeader.mMagic) {
        return;
    }
    if (GetLinkTagVersion() < packet->mHeader.mVersion) {
        return;
    }
    UnscrambleWirelessPacket(transfer->mReceivePacket);
    if (packet->mType != transfer->mPacketType) {
        return;
    }
    NopLinkPacket(transfer->mReceivePacket);
    transfer->mState = LINK_TRANSFER_STATE_READY;
    if (IsPacketCrcOk(transfer->mReceivePacket) != 0) {
        if (packet->mType == LINK_PACKET_NOTICE) {
            ReceiveLinkNotice(message);
        } else {
            MI_CpuCopy8((u8 *) transfer->mReceivePacket + packet->mHeaderSize, transfer->mData, packet->mDataSize);
        }
        packet->mStatus = LINK_PACKET_STATUS_OK;
        transfer->mRepliesRemaining = 4;
    } else {
        packet->mStatus = LINK_PACKET_STATUS_RESEND;
    }
}

void LinkPortCallback(WirelessMessage *message) {
    s32 event;
    s32 state;
    s32 direction;
    s32 stateOnDisconnect;

    NopLinkState(message->mState);
    if (message->mResultCode != 0) {
        return;
    }
    event = message->mState;
    switch (event) {
        default:
            return;
        case RANGER_NET_LINK_EVENT_DATA_RECEIVED:
            state = GetWirelessState();
            if (state != LINK_STATE_PARENT_MP && state != LINK_STATE_CHILD_MP) {
                return;
            }
            direction = GetTransfer()->mDirection;
            switch (direction) {
                default:
                    return;
                case LINK_TRANSFER_SEND:
                    ReceiveLinkReply(message);
                    return;
                case LINK_TRANSFER_RECEIVE:
                    ReceiveLinkData(message);
                    return;
            }
            break;
        case RANGER_NET_LINK_EVENT_CONNECTED:
            SetWirelessConnected(TRUE);
            SetWirelessWasDisconnected(FALSE);
            return;
        case RANGER_NET_LINK_EVENT_DISCONNECTED:
            if (IsWirelessConnected()) {
                SetWirelessWasDisconnected(TRUE);
            }
            stateOnDisconnect = GetWirelessState();
            switch (stateOnDisconnect) {
                default:
                    return;
                case LINK_STATE_PARENT_MP:
                    DisconnectLinkMember(message->mAid);
                    return;
                case LINK_STATE_CHILD_MP:
                    SetWirelessConnected(FALSE);
                    return;
            }
            break;
    }
}

void PowerOnLinkCallback(WirelessMessage *message) {
    if (message->mResultCode == 0) {
        if (ResetLinkIfEndRequested() == FALSE) {
            StartLinkByRole();
        }
        return;
    }
    NopLinkError(message->mResultCode);
    SetWirelessState(LINK_STATE_ERROR);
    OS_Terminate();
}

void PowerOffLinkCallback(WirelessMessage *message) {
    if (message->mResultCode == 0) {
        if (RequestLinkDisable() == 0) {
            OS_Terminate();
            return;
        }
        SetWirelessState(LINK_STATE_ENABLED);
        return;
    }
    NopLinkError(message->mResultCode);
    ResetLinkOnError();
}

void ResetLinkCallback(WirelessMessage *message) {
    if (message->mResultCode == 0) {
        SetOwnAid(0);
        if (DWCi_GetConnectionAID() == LINK_STATE_ENDED) {
            if (RequestLinkEnd() == 0) {
                OS_Terminate();
                return;
            }
            SetWirelessState(LINK_STATE_REQUEST_SENT);
            return;
        }
        if (RequestLinkPowerOff() == 0) {
            OS_Terminate();
            return;
        }
        SetWirelessState(LINK_STATE_REQUEST_SENT);
        return;
    }
    NopLinkError(message->mResultCode);
    SetWirelessState(LINK_STATE_ERROR);
    OS_Terminate();
}

void EndLinkCallback(WirelessMessage *message) {
    if (message->mResultCode == 0) {
        SetWirelessState(LINK_STATE_ENDED);
        SetWirelessFinished(TRUE);
        return;
    }
    NopLinkError(message->mResultCode);
    SetWirelessState(LINK_STATE_ERROR);
    OS_Terminate();
}

BOOL SetLinkIndicationCallback(void) {
    if (WM_SetIndCallback(LinkIndicationCallback) == 0) {
        return TRUE;
    }
    SetWirelessState(LINK_STATE_ERROR);
    return FALSE;
}

void EnableLink(void) {
    switch (GetWirelessState()) {
        case LINK_STATE_INIT:
        case LINK_STATE_DISABLED:
        case LINK_STATE_ENABLED:
            RequestLinkEnable();
            break;
    }
}

void SendLinkData(void *data, u32 size, u16 destBitmap) {
    if (size > GetLinkParentParameter()->mParentMaxSize) {
        return;
    }
    DC_FlushRange(data, size);
    RequestLinkSetData(data, size, destBitmap);
}

s32 GetLinkSendBufferSize(void) {
    return 0x5c0;
}

s32 GetLinkReceiveBufferSize(void) {
    return 0x5c0;
}

s32 GetLinkWorkSize(void) {
    s32 size;

    size = 0xf00;
    size += GetLinkSendBufferSize() << 1;
    return size + (GetLinkReceiveBufferSize() << 1) + 0x100;
}

void InitWirelessLink(struct LinkParams *params, void *buffer) {
    s32 address;
    struct WirelessLink *link;
    s32 misalign;
    s32 bufferAddress;
    s32 sendSize;
    s32 receiveAddress;
    s32 receiveSize;
    s32 afterReceive;
    s32 sendPacketAddress;
    u32 i;
    s32 unused;
    s32 unusedSecond;
    u16 *firstWords;
    u16 *secondWords;
    u8 macAddress[8];

    address = (s32) buffer;
    ((s32(*)(...)) GetLinkParentParameter)(i);
    link = GetWirelessLink();
    misalign = address & 0x1f;
    if (misalign != 0) {
        address += 0x20 - misalign;
    }
    OS_GetMacAddress(macAddress);
    link->mState = LINK_STATE_INIT;
    link->mRequestedState = LINK_STATE_INIT;
    link->mRole = LINK_ROLE_NONE;
    link->mPort = 4;
    link->mGgid = 0x400131;
    link->mAid = 0;
    link->mWmBuffer = (void *) address;
    bufferAddress = address + 0xf00;
    link->mSendBuffer = bufferAddress;
    sendSize = GetLinkSendBufferSize();
    link->mSendBufferSize = sendSize;
    bufferAddress += sendSize;
    receiveAddress = bufferAddress;
    link->mReceiveBuffer = receiveAddress;
    receiveSize = GetLinkReceiveBufferSize();
    afterReceive = receiveAddress + receiveSize;
    link->mReceiveBufferSize = receiveSize;
    link->mScanBuf = (struct LinkBssDesc *) afterReceive;
    link->mScanParam = (ScanParam *) (afterReceive + 0xc0);
    sendPacketAddress = afterReceive + 0xe0;
    WM_Init(link->mWmBuffer, 2);
    link->mIsCallbackSet = SetLinkIndicationCallback();
    i = 0;
    link->mConnected = i;
    link->mWasDisconnected = i;
    link->mResetRequested = i;
    link->mEnded = i;
    link->mGameInfo.mFixedHeader.mMagic = 0xf;
    link->mGameInfo.mFixedHeader.mVersion = 1;
    link->mGameInfo.mFixedHeader.mScrambled = 1;
    link->mGameInfo.mCallerHeader.mMagic = params->mHeader.mMagic;
    link->mGameInfo.mCallerHeader.mVersion = params->mHeader.mVersion;
    link->mGameInfo.mCallerHeader.mScrambled = params->mHeader.mScrambled;
    link->mGameInfo.mCallerHeader.mMatchId = params->mHeader.mMatchId;
    firstWords = params->mFirstWords;
    secondWords = params->mSecondWords;
    while (firstWords && i < 0xc) {
        link->mFirstWords[i] = *firstWords++;
        link->mSecondWords[i] = *secondWords++;
        i++;
    }
    link->mSsid = link->mGameInfo;
    ClearTransferMode();
    GetTransfer()->mSendPacket = (struct LinkPacket *) sendPacketAddress;
    sendPacketAddress += link->mSendBufferSize;
    GetTransfer()->mReceivePacket = (struct LinkPacket *) sendPacketAddress;
    WM_GetNextTgid();
}

void UpdateLinkSend(void) {
    struct LinkTransfer *transfer;
    s32 timer;
    s32 size;

    transfer = GetTransfer();
    if (transfer->mState == LINK_TRANSFER_STATE_WAIT_REPLY) {
        timer = transfer->mTimer - 1;
        transfer->mTimer = timer;
        if ((timer & 0xff) != 0) {
            return;
        }
        transfer->mState = LINK_TRANSFER_STATE_READY;
    }
    if (transfer->mState != LINK_TRANSFER_STATE_READY) {
        return;
    }
    size = 0x40 - GetPacketHeaderSize();
    BuildPacket(transfer->mSendPacket, transfer->mData, size, 3, transfer->mPacketType);
    SendLinkData(transfer->mSendPacket, size + GetPacketHeaderSize(), 0xffff);
    transfer->mState = LINK_TRANSFER_STATE_WAIT_REPLY;
    transfer->mTimer = 0x3c;
}

void UpdateLinkReceive(void) {
    struct LinkTransfer *transfer;
    s32 status;
    s32 repliesRemaining;
    struct LinkParentWork *work;
    s32 i;
    struct LinkMember *member;
    u16 destBitmap;
    s32 timer;

    transfer = GetTransfer();
    if (transfer->mState != LINK_TRANSFER_STATE_READY) {
        return;
    }
    if (transfer->mPacketType == LINK_PACKET_NOTICE) {
        work = GetChildTable();
        member = work->mMembers;
        i = 0;
        do {
            if (member->mRepliesRemaining != 0) {
                destBitmap = 1 << work->mMembers[i].mAid;
                BuildPacket(transfer->mSendPacket, transfer->mData, 0, 0, LINK_PACKET_NOTICE);
                SendLinkData(transfer->mSendPacket, GetPacketHeaderSize(), destBitmap);
                work->mMembers[i].mRepliesRemaining--;
                return;
            }
            i++;
            member++;
        } while (i < 1);
        timer = transfer->mTimer - 1;
        transfer->mTimer = timer;
        if ((timer & 0xff) == 0) {
            transfer->mState = LINK_TRANSFER_STATE_DONE;
        }
    } else {
        GetPacketHeaderSize();
        GetLinkSendBufferSize();
        status = transfer->mReceivePacket->mStatus;
        if (status == LINK_PACKET_STATUS_OK) {
            repliesRemaining = transfer->mRepliesRemaining;
            if (repliesRemaining == 0) {
                transfer->mState = LINK_TRANSFER_STATE_DONE;
                return;
            }
            transfer->mRepliesRemaining = repliesRemaining - 1;
        }
        BuildPacket(transfer->mSendPacket, transfer->mData, 0, status, transfer->mPacketType);
        SendLinkData(transfer->mSendPacket, GetPacketHeaderSize(), 0xffff);
    }
}

void UpdateLinkTransfer(void) {
    s32 direction;

    direction = GetTransfer()->mDirection;
    switch (direction) {
        default:
            return;
        case LINK_TRANSFER_SEND:
            UpdateLinkSend();
            return;
        case LINK_TRANSFER_RECEIVE:
            UpdateLinkReceive();
            return;
    }
}

void UpdateLinkChild(void) {
    struct LinkChildWork *work;
    s32 state;
    s32 timer;

    work = GetParentTable();
    state = GetWirelessState();
    switch (state) {
        default:
            return;
        case LINK_STATE_SCANNING:
            timer = work->mScanTimer;
            if (timer != 0) {
                work->mScanTimer = timer - 1;
            }
            return;
        case LINK_STATE_CHILD_MP:
            UpdateLinkTransfer();
            return;
    }
}

void UpdateLinkParent(void) {
    if (GetWirelessState() == LINK_STATE_PARENT_MP) {
        UpdateLinkTransfer();
    }
}

void UpdateWirelessLink(void) {
    if (GetWirelessState() == LINK_STATE_ENDED) {
        return;
    }
    if (DWCi_GetConnectionAID() == LINK_STATE_ENDED) {
        if (GetWirelessState() == LINK_STATE_SCAN_ENDED) {
            RequestLinkReset();
        }
        return;
    }
    switch (GetWirelessRole()) {
        case LINK_ROLE_CHILD:
            UpdateLinkChild();
            break;
        case LINK_ROLE_PARENT:
            UpdateLinkParent();
            break;
        default:
            GetWirelessLink();
            GetWirelessState();
            break;
    }
}

void StartLinkParent(void) {
    ClearChildTable();
    SetWirelessRole(LINK_ROLE_PARENT);
    EnableLink();
}

s32 CountFoundParents(void) {
    s32 role;
    s32 count;
    struct LinkChildWork *work;

    role = GetWirelessRole();
    count = 0;
    if (role != LINK_ROLE_CHILD) {
        OS_Terminate();
    }
    if (role == LINK_ROLE_CHILD) {
        work = GetParentTable();
        if (work->mUnk_3b_4 == 1 && work->mParents[0].mMacAddressTail != 0) {
            count++;
        }
    }
    return count;
}

s32 GetFoundParentMacTail(s32 index) {
    return GetParentTable()->mParents[index].mMacAddressTail;
}

s32 CountConnectedMembers(void) {
    s32 role;
    s32 count;
    struct LinkParentWork *work;
    s32 macTail;
    s32 connected;

    role = GetWirelessRole();
    count = 0;
    if (role != LINK_ROLE_PARENT) {
        OS_Terminate();
    }
    if (role == LINK_ROLE_PARENT) {
        work = GetChildTable();
        if (work->mStatus == LINK_PARENT_STATUS_STARTED) {
            macTail = work->mMembers[0].mMacAddressTail;
            if (macTail != 0) {
                connected = work->mMembers[0].mConnected;
                if (connected != 0) {
                    count++;
                }
            }
        }
    }
    return count;
}

s32 CountMembersWithNotice(void) {
    s32 role;
    s32 count;
    struct LinkParentWork *work;
    s32 macTail;
    s32 noticeReceived;
    s32 connected;

    role = GetWirelessRole();
    count = 0;
    if (role != LINK_ROLE_PARENT) {
        OS_Terminate();
    }
    if (role == LINK_ROLE_PARENT) {
        work = GetChildTable();
        if (work->mStatus == LINK_PARENT_STATUS_STARTED) {
            macTail = work->mMembers[0].mMacAddressTail;
            if (macTail != 0) {
                noticeReceived = work->mMembers[0].mNoticeReceived;
                if (noticeReceived != 0) {
                    connected = work->mMembers[0].mConnected;
                    if (connected != 0) {
                        count++;
                    }
                }
            }
        }
    }
    return count;
}

s32 FindMemberWithNotice(s32 index) {
    struct LinkMember *member;
    s32 found;
    u32 i;
    s32 macTail;
    s32 noticeReceived;
    s32 connected;

    member = GetChildTable()->mMembers;
    found = 0;
    i = 0;
    do {
        macTail = member->mMacAddressTail;
        if (macTail != 0) {
            noticeReceived = member->mNoticeReceived;
            if (noticeReceived != 0) {
                connected = member->mConnected;
                if (connected != 0) {
                    if (found == index) {
                        return i;
                    }
                    found++;
                }
            }
        }
        i++;
        member++;
    } while (i < 1);
    return 0;
}

s32 GetLinkMemberMacTail(s32 index) {
    return GetChildTable()->mMembers[index].mMacAddressTail;
}
