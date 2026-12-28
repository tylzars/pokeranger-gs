#include "ov027/code_020da180_ov027.h"
#include "ov027/code_020d949c.h"
#include "ov027/code_020da458.h"
#include "ov027/code_020d8a60.h"
#include "code_020da510.h"

void DisconnectOtherLinkMembers(s32 keptMacTail) {
    struct LinkMember *member;
    s32 i;
    s32 mask;

    member = GetChildTable()->mMembers;
    mask = 0;
    for (i = 0; i < 1; i++, member++) {
        if (member->mMacAddressTail != 0 && keptMacTail != member->mMacAddressTail && member->mConnected != 0) {
            mask |= 1 << member->mAid;
        }
    }
    if (mask == 0) {
        return;
    }
    RequestLinkDisconnectChildren((u16) mask);
}

s32 CountLinkPeers(void) {
    s32 role;

    role = GetWirelessRole();
    switch (role) {
        case LINK_ROLE_CHILD:
            return CountFoundParents();
        case LINK_ROLE_PARENT:
            return CountConnectedMembers();
        default:
            return 0;
    }
}

s32 CountMembersWithNoticeByRole(void) {
    s32 role;

    role = GetWirelessRole();
    switch (role) {
        case LINK_ROLE_CHILD:
            return 0;
        case LINK_ROLE_PARENT:
            return CountMembersWithNotice();
        default:
            return 0;
    }
}

s32 GetLinkPeerMacTail(s32 index) {
    s32 role;

    role = GetWirelessRole();
    switch (role) {
        case LINK_ROLE_CHILD:
            return GetFoundParentMacTail(index);
        case LINK_ROLE_PARENT:
            return GetLinkMemberMacTail(index);
        default:
            return 0;
    }
}

s32 GetMacTailOfMemberWithNotice(s32 index) {
    return GetLinkPeerMacTail(FindMemberWithNotice(index));
}

void StartLinkSend(void *data, s32 size, s32 packetType) {
    struct LinkTransfer *transfer;

    transfer = GetTransfer();
    if (packetType > 0xf0) {
        return;
    }
    transfer->mDirection = LINK_TRANSFER_SEND;
    transfer->mState = LINK_TRANSFER_STATE_READY;
    transfer->mBuffer = data;
    transfer->mData = data;
    transfer->mSize = size;
    transfer->mUnused14 = size;
    transfer->mTimer = 0x78;
    transfer->mRepliesRemaining = 0;
    transfer->mPacketType = packetType;
}

void StartLinkNoticeWait(void) {
    struct LinkTransfer *transfer;

    transfer = GetTransfer();
    if (GetWirelessRole() != LINK_ROLE_PARENT) {
        return;
    }
    transfer->mDirection = LINK_TRANSFER_RECEIVE;
    transfer->mState = LINK_TRANSFER_STATE_WAIT_DATA;
    transfer->mBuffer = 0;
    transfer->mData = 0;
    transfer->mSize = 0;
    transfer->mUnused14 = 0;
    transfer->mTimer = 0x78;
    transfer->mRepliesRemaining = 0;
    transfer->mPacketType = LINK_PACKET_NOTICE;
}

void StartLinkReceive(void *buffer) {
    struct LinkTransfer *transfer;

    transfer = GetTransfer();
    transfer->mDirection = LINK_TRANSFER_RECEIVE;
    transfer->mState = LINK_TRANSFER_STATE_WAIT_DATA;
    transfer->mBuffer = buffer;
    transfer->mData = buffer;
    transfer->mSize = 0x30;
    transfer->mUnused14 = 0;
    transfer->mTimer = 0x78;
    transfer->mRepliesRemaining = 0;
    transfer->mPacketType = LINK_PACKET_DATA;
}

BOOL IsLinkSendDone(void) {
    switch (GetWirelessRole()) {
        case LINK_ROLE_CHILD:
        case LINK_ROLE_PARENT:
            switch (GetWirelessState()) {
                case LINK_STATE_PARENT_MP:
                case LINK_STATE_CHILD_MP:
                    if (GetTransfer()->mState == LINK_TRANSFER_STATE_DONE) {
                        return TRUE;
                    }
                    break;
            }
            break;
    }
    return FALSE;
}

BOOL IsLinkReceiveDone(void) {
    switch (GetWirelessRole()) {
        case LINK_ROLE_CHILD:
        case LINK_ROLE_PARENT:
            switch (GetWirelessState()) {
                case LINK_STATE_PARENT_MP:
                case LINK_STATE_CHILD_MP:
                    if (GetTransfer()->mState == LINK_TRANSFER_STATE_DONE) {
                        return TRUE;
                    }
                    break;
            }
            break;
    }
    return FALSE;
}

BOOL IsLinkConnected(void) {
    struct LinkMember *member;
    s32 i;
    s32 macTail;
    s32 connected;

    if (GetWirelessRole() == LINK_ROLE_PARENT) {
        member = GetChildTable()->mMembers;
        i = 0;
        do {
            macTail = member->mMacAddressTail;
            if (macTail != 0) {
                connected = member->mConnected;
                if (connected != 0) {
                    return TRUE;
                }
            }
            i++;
            member++;
        } while (i < 1);
        return FALSE;
    }
    return IsWirelessConnected();
}

BOOL HasMemberWithNotice(void) {
    return CountMembersWithNoticeByRole() != 0;
}
