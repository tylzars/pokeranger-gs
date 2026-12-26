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

s32 StartLinkByRole(void) {
    s32 v1;

    v1 = GetWirelessRole();
    switch (v1) {
        default:
            return v1;
        case 2:
            if (InitLinkChannelSearch() != 0 && RequestLinkMeasureChannel(TakeNextLinkChannel()) != 0) {
                GetChildTable()->mUnk_0c = 1;
                return (s32) SetWirelessState(3);
            }
            return ResetLinkOnError();
        case 1:
            InitLinkScanParam();
            if (RequestLinkStartScan() == 0) {
                return ResetLinkOnError();
            }
            return (s32) SetWirelessState(3);
    }
}

void DisconnectLinkChildrenCallback(WirelessMessage *a0) {
    u32 v3;
    s32 v2;

    if (a0->mResultCode == 0) {
        v2 = a0->mAidBitmap;
        for (v3 = 1; v3 < 0x10; v3++) {
            if ((v2 & (1 << v3)) != 0) {
                DisconnectLinkMember(v3);
            }
        }
        if (ResetLinkIfEndRequested() != 0) {
            return;
        }
        return;
    }
    NopLinkError(a0->mResultCode);
    ResetLinkOnError();
}

void StartLinkMPCallback(WirelessMessage *a0) {
    s32 v1;
    s32 v2;

    NopLinkState(a0->mState);
    v1 = a0->mResultCode;
    if (v1 == 0) {
        if (a0->mCommand == 0xe && ResetLinkIfEndRequested() != 0) {
            return;
        }
        v2 = GetWirelessRole();
        switch (v2) {
            default:
                return;
            case 2:
                SetWirelessState(0xa);
                return;
            case 1:
                SetWirelessState(0xb);
                return;
        }
    }
    if (v1 == 9 || v1 == 0xd || v1 == 0xf) {
        return;
    }
    ResetLinkOnError();
}

enum func_ov027_020d95e0_inline_enum { func_ov027_020d95e0_inline_enum_0, func_ov027_020d95e0_inline_enum_1 };

void ReceiveLinkReply(WirelessMessage *a0) {
    struct LinkTransfer *v1;
    struct Unkov027_020da9fc *v2;
    enum func_ov027_020d95e0_inline_enum a;

    v1 = GetTransfer();
    if (v1->mState != 1) {
        return;
    }
    v2 = v1->mReceivePacket;
    DC_FlushRange(a0->mData, a0->mLength);
    MI_CpuCopy8(a0->mData, v1->mReceivePacket, a0->mLength);
    if (GetLinkTagProtocolId() != v2->mHeader.mMagic) {
        return;
    }
    if (GetLinkTagVersion() < v2->mHeader.mVersion) {
        return;
    }
    UnscrambleWirelessPacket(v1->mReceivePacket);
    a = (enum func_ov027_020d95e0_inline_enum) v2->mType;
    if (v1->mPacketType != a) {
        return;
    }
    NopLinkPacket(v1->mReceivePacket);
    if (IsPacketCrcOk((struct Unkov027_020da9fc_2 *) v1->mReceivePacket) != 0 && v2->mStatus != 1) {
        v1->mState = 2;
        return;
    }
    v1->mState = 0;
}

void ReceiveLinkNotice(WirelessMessage *a0) {
    struct LinkMember *v7;
    s32 v6;
    struct LinkMember *v5;
    s32 v4;
    struct LinkMember *v3;
    struct Unkov027_020da9fc *v2;
    struct LinkTransfer *v1;

    v1 = GetTransfer();
    if (GetWirelessRole() != 2) {
        return;
    }
    if (v1->mState == 2) {
        return;
    }
    v2 = v1->mReceivePacket;
    DC_FlushRange(a0->mData, a0->mLength);
    MI_CpuCopy8(a0->mData, v1->mReceivePacket, a0->mLength);
    if (GetLinkTagProtocolId() != v2->mHeader.mMagic) {
        return;
    }
    if (GetLinkTagVersion() < v2->mHeader.mVersion) {
        return;
    }
    UnscrambleWirelessPacket(v1->mReceivePacket);
    if (v2->mType != 0xfd) {
        return;
    }
    v3 = GetChildTable()->mUnk_00;
    v4 = a0->mAid;
    v5 = v3;
    for (v6 = 0; v6 < 1; v6++, v5++) {
        if (v4 == v5->mAid) {
            v7 = &v3[v6];
            v7->mNoticeReceived = 1;
            v7->mRepliesRemaining = 3;
            v1->mTimer = 0xb4;
            v1->mState = 0;
            return;
        }
    }
}

void ReceiveLinkData(WirelessMessage *a0) {
    struct LinkTransfer *v1;
    struct Unkov027_020da9fc *v4;

    v1 = GetTransfer();
    if (v1->mPacketType == 0xfd) {
        ReceiveLinkNotice(a0);
        return;
    }
    if (v1->mState != 1 && *(volatile u8 *) &v1->mState != 3) {
        return;
    }
    if (v1->mRepliesRemaining != 0) {
        return;
    }
    v4 = v1->mReceivePacket;
    DC_FlushRange(a0->mData, a0->mLength);
    MI_CpuCopy8(a0->mData, v1->mReceivePacket, a0->mLength);
    if (GetLinkTagProtocolId() != v4->mHeader.mMagic) {
        return;
    }
    if (GetLinkTagVersion() < v4->mHeader.mVersion) {
        return;
    }
    UnscrambleWirelessPacket(v1->mReceivePacket);
    if (v4->mType != v1->mPacketType) {
        return;
    }
    NopLinkPacket(v1->mReceivePacket);
    v1->mState = 0;
    if (IsPacketCrcOk((struct Unkov027_020da9fc_2 *) v1->mReceivePacket) != 0) {
        if (v4->mType == 0xfd) {
            ReceiveLinkNotice(a0);
        } else {
            MI_CpuCopy8((u8 *) v1->mReceivePacket + v4->mHeaderSize, v1->mData, v4->mDataSize);
        }
        v4->mStatus = 0;
        v1->mRepliesRemaining = 4;
    } else {
        v4->mStatus = 1;
    }
}

void LinkPortCallback(WirelessMessage *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    NopLinkState(a0->mState);
    if (a0->mResultCode != 0) {
        return;
    }
    v1 = a0->mState;
    switch (v1) {
        default:
            return;
        case 0x15:
            v2 = GetWirelessState();
            if (v2 != 0xa && v2 != 0xb) {
                return;
            }
            v3 = GetTransfer()->mDirection;
            switch (v3) {
                default:
                    return;
                case 1:
                    ReceiveLinkReply(a0);
                    return;
                case 2:
                    ReceiveLinkData(a0);
                    return;
            }
            break;
        case 7:
            SetWirelessConnected(1);
            SetWirelessWasDisconnected(0);
            return;
        case 9:
            if (IsWirelessConnected()) {
                SetWirelessWasDisconnected(1);
            }
            v4 = GetWirelessState();
            switch (v4) {
                default:
                    return;
                case 0xa:
                    DisconnectLinkMember(a0->mAid);
                    return;
                case 0xb:
                    SetWirelessConnected(0);
                    return;
            }
            break;
    }
}

void PowerOnLinkCallback(WirelessMessage *a0) {
    if (a0->mResultCode == 0) {
        if (ResetLinkIfEndRequested() == 0) {
            StartLinkByRole();
        }
        return;
    }
    NopLinkError(a0->mResultCode);
    SetWirelessState(4);
    OS_Terminate();
}

void PowerOffLinkCallback(WirelessMessage *a0) {
    if (a0->mResultCode == 0) {
        if (RequestLinkDisable() == 0) {
            OS_Terminate();
            return;
        }
        SetWirelessState(2);
        return;
    }
    NopLinkError(a0->mResultCode);
    ResetLinkOnError();
}

void ResetLinkCallback(WirelessMessage *a0) {
    if (a0->mResultCode == 0) {
        SetOwnAid(0);
        if (DWCi_GetConnectionAID() == 0xc) {
            if (RequestLinkEnd() == 0) {
                OS_Terminate();
                return;
            }
            SetWirelessState(3);
            return;
        }
        if (RequestLinkPowerOff() == 0) {
            OS_Terminate();
            return;
        }
        SetWirelessState(3);
        return;
    }
    NopLinkError(a0->mResultCode);
    SetWirelessState(4);
    OS_Terminate();
}

void EndLinkCallback(WirelessMessage *a0) {
    if (a0->mResultCode == 0) {
        SetWirelessState(0xc);
        SetWirelessFinished(1);
        return;
    }
    NopLinkError(a0->mResultCode);
    SetWirelessState(4);
    OS_Terminate();
}

s32 SetLinkIndicationCallback(void) {
    if (WM_SetIndCallback((void (*)(WirelessMessage *)) LinkIndicationCallback) == 0) {
        return 1;
    }
    SetWirelessState(4);
    return 0;
}

void EnableLink(void) {
    switch (GetWirelessState()) {
        case 0:
        case 1:
        case 2:
            RequestLinkEnable();
            break;
    }
}

void SendLinkData(void *a0, u32 a1, u16 a2) {
    if (a1 > GetLinkParentParameter()->mParentMaxSize) {
        return;
    }
    DC_FlushRange(a0, a1);
    RequestLinkSetData(a0, a1, a2);
}

s32 GetLinkSendBufferSize(void) {
    return 0x5c0;
}

s32 GetLinkReceiveBufferSize(void) {
    return 0x5c0;
}

s32 GetLinkWorkSize(void) {
    s32 v1;

    v1 = 0xf00;
    v1 += GetLinkSendBufferSize() << 1;
    return v1 + (GetLinkReceiveBufferSize() << 1) + 0x100;
}

void InitWirelessLink(struct LinkParams *a0, void *a1) {
    s32 v1;
    struct WirelessLink *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u32 v10;
    s32 v11;
    s32 v12;
    u16 *v13;
    u16 *v14;
    u8 b0[8];

    v1 = (s32) a1;
    ((s32(*)(...)) GetLinkParentParameter)(v10);
    v2 = GetWirelessLink();
    v3 = v1 & 0x1f;
    if (v3 != 0) {
        v1 += 0x20 - v3;
    }
    OS_GetMacAddress(b0);
    v2->mState = 0;
    v2->mRequestedState = 0;
    v2->mRole = 0;
    v2->mPort = 4;
    v2->mGgid = 0x400131;
    v2->mAid = 0;
    v2->mWmBuffer = (void *) v1;
    v4 = v1 + 0xf00;
    v2->mSendBuffer = v4;
    v5 = GetLinkSendBufferSize();
    v2->mSendBufferSize = v5;
    v4 += v5;
    v6 = v4;
    v2->mReceiveBuffer = v6;
    v7 = GetLinkReceiveBufferSize();
    v8 = v6 + v7;
    v2->mReceiveBufferSize = v7;
    v2->mScanBuf = (struct Unkov027_020da5a8 *) v8;
    v2->mScanParam = (ScanParam *) (v8 + 0xc0);
    v9 = v8 + 0xe0;
    WM_Init(v2->mWmBuffer, 2);
    v2->mIsCallbackSet = SetLinkIndicationCallback();
    v10 = 0;
    v2->mConnected = v10;
    v2->mWasDisconnected = v10;
    v2->mResetRequested = v10;
    v2->mEnded = v10;
    v2->mGameInfo.mFixedHeader.mMagic = 0xf;
    v2->mGameInfo.mFixedHeader.mVersion = 1;
    v2->mGameInfo.mFixedHeader.mUnk_00_12 = 1;
    v2->mGameInfo.mCallerHeader.mMagic = a0->mHeader.mMagic;
    v2->mGameInfo.mCallerHeader.mVersion = a0->mHeader.mVersion;
    v2->mGameInfo.mCallerHeader.mUnk_00_12 = a0->mHeader.mUnk_00_12;
    v2->mGameInfo.mCallerHeader.mMatchId = a0->mHeader.mMatchId;
    v13 = a0->mFirstWords;
    v14 = a0->mSecondWords;
    while (v13 && v10 < 0xc) {
        v2->mFirstWords[v10] = *v13++;
        v2->mSecondWords[v10] = *v14++;
        v10++;
    }
    v2->mSsid = v2->mGameInfo;
    ClearTransferMode();
    GetTransfer()->mSendPacket = (struct Unkov027_020da9fc *) v9;
    v9 += v2->mSendBufferSize;
    GetTransfer()->mReceivePacket = (struct Unkov027_020da9fc *) v9;
    WM_GetNextTgid();
}

void UpdateLinkSend(void) {
    struct LinkTransfer *v1;
    s32 v2;
    s32 v3;

    v1 = GetTransfer();
    if (v1->mState == 1) {
        v2 = v1->mTimer - 1;
        v1->mTimer = v2;
        if ((v2 & 0xff) != 0) {
            return;
        }
        v1->mState = 0;
    }
    if (v1->mState != 0) {
        return;
    }
    v3 = 0x40 - GetPacketHeaderSize();
    BuildPacket(v1->mSendPacket, v1->mData, v3, 3, v1->mPacketType);
    SendLinkData(v1->mSendPacket, v3 + GetPacketHeaderSize(), 0xffff);
    v1->mState = 1;
    v1->mTimer = 0x3c;
}

void UpdateLinkReceive(void) {
    struct LinkTransfer *v1;
    s32 v2;
    s32 v3;
    struct Unkov027_020d8b60Z *v4;
    s32 v6;
    struct LinkMember *v5;
    u16 v7;
    s32 v9;

    v1 = GetTransfer();
    if (v1->mState != 0) {
        return;
    }
    if (v1->mPacketType == 0xfd) {
        v4 = GetChildTable();
        v5 = v4->mUnk_00;
        v6 = 0;
        do {
            if (v5->mRepliesRemaining != 0) {
                v7 = 1 << v4->mUnk_00[v6].mAid;
                BuildPacket(v1->mSendPacket, v1->mData, 0, 0, 0xfd);
                SendLinkData(v1->mSendPacket, GetPacketHeaderSize(), v7);
                v4->mUnk_00[v6].mRepliesRemaining--;
                return;
            }
            v6++;
            v5++;
        } while (v6 < 1);
        v9 = v1->mTimer - 1;
        v1->mTimer = v9;
        if ((v9 & 0xff) == 0) {
            v1->mState = 2;
        }
    } else {
        GetPacketHeaderSize();
        GetLinkSendBufferSize();
        v2 = v1->mReceivePacket->mStatus;
        if (v2 == 0) {
            v3 = v1->mRepliesRemaining;
            if (v3 == 0) {
                v1->mState = 2;
                return;
            }
            v1->mRepliesRemaining = v3 - 1;
        }
        BuildPacket(v1->mSendPacket, v1->mData, 0, v2, v1->mPacketType);
        SendLinkData(v1->mSendPacket, GetPacketHeaderSize(), 0xffff);
    }
}

void UpdateLinkTransfer(void) {
    s32 v1;

    v1 = GetTransfer()->mDirection;
    switch (v1) {
        default:
            return;
        case 1:
            UpdateLinkSend();
            return;
        case 2:
            UpdateLinkReceive();
            return;
    }
}

void UpdateLinkChild(void) {
    struct LinkChildWork *v1;
    s32 v2;
    s32 v3;

    v1 = GetParentTable();
    v2 = GetWirelessState();
    switch (v2) {
        default:
            return;
        case 6:
            v3 = v1->mScanTimer;
            if (v3 != 0) {
                v1->mScanTimer = v3 - 1;
            }
            return;
        case 0xb:
            UpdateLinkTransfer();
            return;
    }
}

void UpdateLinkParent(void) {
    if (GetWirelessState() == 0xa) {
        UpdateLinkTransfer();
    }
}

void UpdateWirelessLink(void) {
    if (GetWirelessState() == 0xc) {
        return;
    }
    if (DWCi_GetConnectionAID() == 0xc) {
        if (GetWirelessState() == 7) {
            RequestLinkReset();
        }
        return;
    }
    switch (GetWirelessRole()) {
        case 1:
            UpdateLinkChild();
            break;
        case 2:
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
    SetWirelessRole(2);
    EnableLink();
}

s32 CountFoundParents(void) {
    s32 v1;
    s32 v2;
    struct LinkChildWork *v3;

    v1 = GetWirelessRole();
    v2 = 0;
    if (v1 != 1) {
        OS_Terminate();
    }
    if (v1 == 1) {
        v3 = GetParentTable();
        if (v3->mUnk_3b_4 == 1 && v3->mParents[0].mMacAddressTail != 0) {
            v2++;
        }
    }
    return v2;
}

s32 GetFoundParentMacTail(s32 a0) {
    return GetParentTable()->mParents[a0].mMacAddressTail;
}

s32 CountConnectedMembers(void) {
    s32 v1;
    s32 v2;
    struct Unkov027_020d8b60Z *v3;
    s32 v4;
    s32 v5;

    v1 = GetWirelessRole();
    v2 = 0;
    if (v1 != 2) {
        OS_Terminate();
    }
    if (v1 == 2) {
        v3 = GetChildTable();
        if (v3->mUnk_0c == 2) {
            v4 = v3->mUnk_00[0].mMacAddressTail;
            if (v4 != 0) {
                v5 = v3->mUnk_00[0].mConnected;
                if (v5 != 0) {
                    v2++;
                }
            }
        }
    }
    return v2;
}

s32 CountMembersWithNotice(void) {
    s32 v1;
    s32 v2;
    struct Unkov027_020d8b60Z *v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = GetWirelessRole();
    v2 = 0;
    if (v1 != 2) {
        OS_Terminate();
    }
    if (v1 == 2) {
        v3 = GetChildTable();
        if (v3->mUnk_0c == 2) {
            v4 = v3->mUnk_00[0].mMacAddressTail;
            if (v4 != 0) {
                v5 = v3->mUnk_00[0].mNoticeReceived;
                if (v5 != 0) {
                    v6 = v3->mUnk_00[0].mConnected;
                    if (v6 != 0) {
                        v2++;
                    }
                }
            }
        }
    }
    return v2;
}

s32 FindMemberWithNotice(s32 a0) {
    struct LinkMember *v1;
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = GetChildTable()->mUnk_00;
    v2 = 0;
    v3 = 0;
    do {
        v4 = v1->mMacAddressTail;
        if (v4 != 0) {
            v5 = v1->mNoticeReceived;
            if (v5 != 0) {
                v6 = v1->mConnected;
                if (v6 != 0) {
                    if (v2 == a0) {
                        return v3;
                    }
                    v2++;
                }
            }
        }
        v3++;
        v1++;
    } while (v3 < 1);
    return 0;
}

s32 GetLinkMemberMacTail(s32 a0) {
    return GetChildTable()->mUnk_00[a0].mMacAddressTail;
}
