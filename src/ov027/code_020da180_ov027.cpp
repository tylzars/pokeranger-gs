#include "ov027/code_020da180_ov027.h"
#include "ov027/code_020d949c.h"
#include "ov027/code_020da458.h"
#include "ov027/code_020da180.h"

void DisconnectOtherLinkMembers(s32 a0) {
    struct LinkMember *v1;
    s32 v2;
    s32 v3;

    v1 = GetChildTable()->mUnk_00;
    v3 = 0;
    for (v2 = 0; v2 < 1; v2++, v1++) {
        if (v1->mMacAddressTail != 0 && a0 != v1->mMacAddressTail && v1->mConnected != 0) {
            v3 |= 1 << v1->mAid;
        }
    }
    if (v3 == 0) {
        return;
    }
    RequestLinkDisconnectChildren((u16) v3);
}

s32 CountLinkPeers(void) {
    s32 v1;

    v1 = GetWirelessRole();
    switch (v1) {
        case 1:
            return CountFoundParents();
        case 2:
            return CountConnectedMembers();
        default:
            return 0;
    }
}

s32 CountMembersWithNoticeByRole(void) {
    s32 v1;

    v1 = GetWirelessRole();
    switch (v1) {
        case 1:
            return 0;
        case 2:
            return CountMembersWithNotice();
        default:
            return 0;
    }
}

s32 GetLinkPeerMacTail(s32 a0) {
    s32 v1;

    v1 = GetWirelessRole();
    switch (v1) {
        case 1:
            return GetFoundParentMacTail(a0);
        case 2:
            return GetLinkMemberMacTail(a0);
        default:
            return 0;
    }
}

s32 GetMacTailOfMemberWithNotice(s32 a0) {
    return GetLinkPeerMacTail(FindMemberWithNotice(a0));
}

struct Unkov027_020da658_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov027_020da9fc *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
};

void StartLinkSend(void *a0, s32 a1, s32 a2) {
    struct Unkov027_020da658_2 *v1;

    v1 = (Unkov027_020da658_2 *) (GetTransfer());
    if (a2 > 0xf0) {
        return;
    }
    v1->mUnk_18 = 1;
    v1->mUnk_19 = 0;
    v1->mUnk_00 = (s32) a0;
    v1->mUnk_04 = (s32) a0;
    v1->mUnk_10 = a1;
    v1->mUnk_14 = a1;
    v1->mUnk_1a = 0x78;
    v1->mUnk_1b = 0;
    v1->mUnk_1c = a2;
}

void StartLinkNoticeWait(void) {
    struct LinkTransfer *v1;

    v1 = GetTransfer();
    if (GetWirelessRole() != 2) {
        return;
    }
    v1->mDirection = 2;
    v1->mState = 3;
    v1->mBuffer = 0;
    v1->mData = 0;
    v1->mSize = 0;
    v1->mUnk_14 = 0;
    v1->mTimer = 0x78;
    v1->mRepliesRemaining = 0;
    v1->mPacketType = 0xfd;
}

void StartLinkReceive(s32 a0) {
    struct Unkov027_020da658_2 *v1;

    v1 = (Unkov027_020da658_2 *) (GetTransfer());
    v1->mUnk_18 = 2;
    v1->mUnk_19 = 3;
    v1->mUnk_00 = a0;
    v1->mUnk_04 = a0;
    v1->mUnk_10 = 0x30;
    v1->mUnk_14 = 0;
    v1->mUnk_1a = 0x78;
    v1->mUnk_1b = 0;
    v1->mUnk_1c = 0xfe;
}

s32 IsLinkSendDone(void) {
    switch (GetWirelessRole()) {
        case 1:
        case 2:
            switch (GetWirelessState()) {
                case 10:
                case 11:
                    if (GetTransfer()->mState == 2) {
                        return 1;
                    }
                    break;
            }
            break;
    }
    return 0;
}

s32 IsLinkReceiveDone(void) {
    switch (GetWirelessRole()) {
        case 1:
        case 2:
            switch (GetWirelessState()) {
                case 10:
                case 11:
                    if (GetTransfer()->mState == 2) {
                        return 1;
                    }
                    break;
            }
            break;
    }
    return 0;
}

s32 IsLinkConnected(void) {
    struct LinkMember *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (GetWirelessRole() == 2) {
        v1 = GetChildTable()->mUnk_00;
        v2 = 0;
        do {
            v3 = v1->mMacAddressTail;
            if (v3 != 0) {
                v4 = v1->mConnected;
                if (v4 != 0) {
                    return 1;
                }
            }
            v2++;
            v1++;
        } while (v2 < 1);
        return 0;
    }
    return IsWirelessConnected();
}

s32 HasMemberWithNotice(void) {
    return CountMembersWithNoticeByRole() != 0;
}
