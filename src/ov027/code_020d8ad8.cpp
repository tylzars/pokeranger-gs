#include "ov027/code_020d8ad8.h"
#include "code_02085794.h"
#include "code_02085380.h"
#include "ov027/code_020da458.h"
#include "ov027/code_020da180.h"
#include "code_020854c0.h"
#include "code_020da4ec.h"
#include "code_020da500.h"
#include "code_020846d0.h"
#include "code_020792f0.h"
#include "ov027/code_020d7df8.h"
#include "cache_flush_and_invalidate.h"
#include "code_020da840.h"
#include "ov027/code_020da640.h"
#include "main/code_02049d54.h"

struct LinkMember *DisconnectLinkMember(s32 aid) {
    struct LinkMember *member = GetChildTable()->mMembers;

    if (member->mMacAddressTail != 0 && aid == member->mAid) {
        member->mNoticeReceived = 0;
        member->mConnected = 0;
    }
    return member;
}

s32 TakeNextLinkChannel(void) {
    struct LinkParentWork *work;
    s32 mask;

    work = GetChildTable();
    mask = work->mChannelMask;
    if ((mask & 1) != 0) {
        work->mChannelMask = mask & ~1;
        return 1;
    }
    if ((mask & 0x40) != 0) {
        work->mChannelMask = mask & ~0x40;
        return 7;
    }
    if (!((mask & 0x1000) == 0)) {
        work->mChannelMask = mask & ~0x1000;
        return 0xd;
    }
    return 0;
}

BOOL InitLinkChannelSearch(void) {
    struct LinkParentWork *work;
    s32 mask;

    work = (GetChildTable());
    work->mStatus = LINK_PARENT_STATUS_STARTING;
    work->mChannelMask = WM_GetAllowedChannel();
    mask = work->mChannelMask;
    if (mask == 0 || mask == 0x8000) {
        return FALSE;
    }
    work->mLowestBusyRatio = 0x66;
    work->mBestChannel = 0;
    return TRUE;
}

s32 SetLinkBeaconAndTgid(void) {
    ParentParameter *param;
    s32 tgid;

    param = GetLinkParentParameter();
    param->mBeaconPeriod = WM_GetDispersionBeaconPeriod();
    tgid = WM_GetNextTgid();
    param->mTgid = tgid;
    return tgid;
}

s32 InitLinkScanParam(void) {
    ScanParam *param;

    param = GetScanParameter();
    param->mScanBuf = GetBeaconBuffer();
    param->mChannel = GetLinkParentParameter()->mChannel;
    param->mMaxChannelTime = WM_GetDispersionScanPeriod();
    param->mBssid[0] = 0xff;
    param->mBssid[1] = 0xff;
    param->mBssid[2] = 0xff;
    param->mBssid[3] = 0xff;
    param->mBssid[4] = 0xff;
    param->mBssid[5] = 0xff;
    return 0xff;
}

s32 SetNextLinkScanChannel(void) {
    ScanParam *param;
    s32 mask;
    s32 i;
    s32 bit;
    s32 next;
    s32 channel;

    param = GetScanParameter();
    mask = WM_GetAllowedChannel();
    if (mask == 0) {
        return mask;
    }
    i = 0;
    bit = param->mChannel;
    do {
        if ((mask & (1 << bit % 0x10)) != 0) {
            next = param->mChannel + i;
            channel = next % 0x10 + 1;
            param->mChannel = channel;
            return channel;
        }
        i++;
        bit++;
    } while (i < 0x10);
    return mask;
}

void LinkIndicationCallback(WirelessMessage *message) {
    s32 resultCode;

    NopLinkState(message->mState);
    resultCode = message->mResultCode;
    if (resultCode != 8) {
        return;
    }
    NopLinkError(resultCode);
    ResetLinkOnError();
}

struct Unkov027_020d8ca4 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
};

void LinkSetDataCallback(Unkov027_020d8ca4 *message) {
    s32 resultCode;

    NopLinkState(message->mUnk_08);
    resultCode = message->mUnk_02;
    if (resultCode == 0) {
        return;
    }
    NopLinkError(resultCode);
}

struct Unkov027_020d8cc8 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
};

void EnableLinkCallback(Unkov027_020d8cc8 *message) {
    s32 resultCode;

    resultCode = message->mUnk_02;
    if (resultCode == 0) {
        SetWirelessState(LINK_STATE_ENABLED);
        if (DWCi_GetConnectionAID() == LINK_STATE_ENDED) {
            RequestLinkDisable();
            SetWirelessState(LINK_STATE_ENABLED);
            return;
        }
        if (RequestLinkPowerOn() != 0) {
            return;
        }
        RequestLinkDisable();
        SetWirelessState(LINK_STATE_ENABLED);
        return;
    }
    NopLinkError(resultCode);
    RequestLinkDisable();
}

void DisableLinkCallback(Unkov027_020d8cc8 *message) {
    s32 resultCode;

    resultCode = message->mUnk_02;
    if (resultCode == 0) {
        if (DWCi_GetConnectionAID() == LINK_STATE_ENDED) {
            WM_Finish();
            SetWirelessState(LINK_STATE_ENDED);
            SetWirelessFinished(TRUE);
            return;
        }
        SetWirelessState(LINK_STATE_DISABLED);
        return;
    }
    NopLinkError(resultCode);
    SetWirelessState(LINK_STATE_ERROR);
    OS_Terminate();
}

struct Unkov027_020d8d78 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

void MeasureLinkChannelCallback(Unkov027_020d8d78 *message) {
    s32 resultCode;
    struct LinkParentWork *work;
    s32 busyRatio;
    s32 lowestRatio;
    s32 channel;

    resultCode = message->mUnk_02;
    if (resultCode == 0) {
        work = GetChildTable();
        busyRatio = message->mUnk_0a;
        lowestRatio = work->mLowestBusyRatio;
        if (lowestRatio > busyRatio) {
            work->mLowestBusyRatio = busyRatio;
            work->mBestChannel = message->mUnk_08;
        }
        channel = TakeNextLinkChannel();
        if (channel != 0) {
            if (RequestLinkMeasureChannel(channel) != 0) {
                return;
            }
            ResetLinkOnError();
            return;
        }
        if (work->mLowestBusyRatio < 0x66) {
            SetLinkBeaconAndTgid();
            if (RequestLinkSetParentParameter() != 0) {
                return;
            }
            ResetLinkOnError();
            return;
        }
        ResetLinkOnError();
        return;
    }
    NopLinkError(resultCode);
    ResetLinkOnError();
}

void LinkParentParameterCallback(Unkov027_020d8cc8 *message) {
    s32 resultCode;

    resultCode = message->mUnk_02;
    if (resultCode == 0) {
        if (ResetLinkIfEndRequested() != FALSE) {
            return;
        }
        if (RequestLinkStartParent() != 0) {
            return;
        }
        ResetLinkOnError();
        return;
    }
    NopLinkError(resultCode);
    ResetLinkOnError();
}

struct Unkov027_020d8e40 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a[0x6];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u32 mUnk_14_0 : 8;
    /* 15 */ u32 mUnk_14_8 : 4;
    /* 16 */ u32 mUnk_14_12 : 20;
    /* 18 */ u32 mUnk_18;
};

struct MacAddressTail {
    u32 mValue;
};

struct MacAddressHead {
    u16 mValue;
};

static inline struct MacAddressTail StartLinkParentCallback_inline(u8 *macAddress) {
    struct MacAddressTail tail;

    tail.mValue = ReadMacAddressTail(macAddress);
    return tail;
}

static inline struct MacAddressHead StartLinkParentCallback_inline2(u8 *macAddress) {
    struct MacAddressHead head;

    head.mValue = ReadMacAddressHead(macAddress);
    return head;
}

enum func_ov027_020d8e40_inline3_enum { func_ov027_020d8e40_inline3_enum_0, func_ov027_020d8e40_inline3_enum_1 };

void StartLinkParentCallback(Unkov027_020d8e40 *message) {
    struct LinkParentWork *work;
    struct LinkMember *members;
    struct MacAddressTail tail;
    struct MacAddressHead head;
    s32 i;
    enum func_ov027_020d8e40_inline3_enum memberTail;

    NopLinkState(message->mUnk_08);
    if (message->mUnk_02 == 0) {
        work = GetChildTable();
        SetWirelessState(LINK_STATE_PARENT_STARTED);
        if (ResetLinkIfEndRequested() != FALSE) {
            return;
        }
        if (work->mStatus == LINK_PARENT_STATUS_STARTING) {
            work->mStatus = LINK_PARENT_STATUS_STARTED;
        }
        switch (message->mUnk_08) {
            case 0:
                if (RequestLinkStartMP() == 0) {
                    ResetLinkOnError();
                    return;
                }
                SetOwnAid(0);
                return;
            case 2:
                break;
            case 7:
                GetChildTable();
                NopLinkParentEvent();
                if (work->mStatus != LINK_PARENT_STATUS_STARTED) {
                    return;
                }
                if (GetLinkTagProtocolId() != message->mUnk_14_0) {
                    return;
                }
                if (GetLinkTagVersion() < message->mUnk_14_8) {
                    return;
                }
                if (GetGameTagMatchId() != message->mUnk_18 >> 0x10) {
                    return;
                }
                members = GetChildTable()->mMembers;
                tail = StartLinkParentCallback_inline(message->mUnk_0a);
                head = StartLinkParentCallback_inline2(message->mUnk_0a);
                for (i = 0; i < 1; i++) {
                    memberTail = (enum func_ov027_020d8e40_inline3_enum) members[i].mMacAddressTail;
                    if (memberTail == tail.mValue) {
                        members[i].mAid = message->mUnk_10;
                        members[i].mConnected = 1;
                        return;
                    }
                    if (members[i].mMacAddressTail == 0) {
                        members[i].mMacAddressTail = tail.mValue;
                        members[i].mMacAddressHead = head.mValue;
                        members[i].mAid = message->mUnk_10;
                        members[i].mConnected = 1;
                        return;
                    }
                }
                return;
            case 9:
                DisconnectLinkMember(message->mUnk_10);
                return;
        }
        return;
    }
    NopLinkError(message->mUnk_02);
    ResetLinkOnError();
}

struct Unkov027_020d9030A {
    s32 mUnk_00;
};

static inline struct Unkov027_020d9030A AddFoundParent_inline(u8 *macAddress) {
    struct Unkov027_020d9030A tail;

    tail.mUnk_00 = ReadMacAddressTail(macAddress);
    return tail;
}

static inline struct MacAddressHead AddFoundParent_inline2(u8 *macAddress) {
    struct MacAddressHead head;

    head.mValue = ReadMacAddressHead(macAddress);
    return head;
}

BOOL AddFoundParent(WirelessMessage *message, LinkBssDesc *bssDesc) {
    struct LinkChildWork *work;
    struct Unkov027_020d9030A tail;
    struct MacAddressHead head;
    s32 i;
    struct FoundParent *parent;

    work = GetParentTable();
    tail = AddFoundParent_inline(bssDesc->mBssid);
    head = AddFoundParent_inline2(bssDesc->mBssid);
    for (i = 0; i < 1; i++) {
        parent = &work->mParents[i];
        if (parent->mMacAddressTail == tail.mUnk_00 && parent->mMacAddressHead == head.mValue) {
            return TRUE;
        }
        if (work->mParents[i].mMacAddressTail == 0) {
            work->mParents[i].mMacAddressTail = tail.mUnk_00;
            work->mParents[i].mFirstWords = bssDesc->mFirstWords;
            work->mParents[i].mSecondWords = bssDesc->mSecondWords;
            work->mParents[i].mMacAddressHead = head.mValue;
            work->mParents[i].mAid = message->mAid;
            return TRUE;
        }
    }
    return FALSE;
}

void ScanNextLinkChannel(void) {
    SetNextLinkScanChannel();
    if (RequestLinkStartScan() != 0) {
        return;
    }
    ResetLinkOnError();
}

BOOL ProcessLinkScanResult(WirelessMessage *message) {
    struct LinkBssDesc *bssDesc;
    struct LinkChildWork *work;
    s32 found;
    s32 i;
    struct FoundParent *parent;
    struct LinkChildWork *childWork;
    s32 resultCount;

    bssDesc = GetBeaconBuffer();
    work = GetParentTable();
    if (ResetLinkIfEndRequested() != FALSE) {
        return TRUE;
    }
    found = 0;
    i = 0;
    parent = work->mParents;
    for (; i < 1; i++) {
        if (parent->mMacAddressTail != 0) {
            found = 1;
            break;
        }
        parent++;
    }
    if (found != 0 && work->mScanTimer == 0) {
        if (RequestLinkEndScan() == 0) {
            ResetLinkOnError();
        }
        return TRUE;
    }
    DC_InvalidateRange(bssDesc, 0xc0);
    GetParentTable();
    NopLinkScanResult();
    if (message->mGameInfoLength >= 8 && bssDesc->mGgid == GetWirelessGgid() &&
        GetLinkTagProtocolId() == bssDesc->mFixedHeader.mMagic &&
        GetLinkTagVersion() >= bssDesc->mFixedHeader.mVersion &&
        GetGameTagMatchId() == bssDesc->mCallerHeader.mMatchId) {
        if (AddFoundParent(message, bssDesc) != FALSE) {
            childWork = GetParentTable();
            resultCount = childWork->mAcceptedResultCount + 1;
            childWork->mAcceptedResultCount = resultCount;
            if ((u32) (resultCount & 0xff) > 0x1c && RequestLinkEndScan() == 0) {
                ResetLinkOnError();
                return TRUE;
            }
        } else {
            if (RequestLinkEndScan() == 0) {
                ResetLinkOnError();
            }
            return TRUE;
        }
    }
    return FALSE;
}

void StartLinkScanCallback(WirelessMessage *callbackArg) {
    WirelessMessage *message = callbackArg;

    NopLinkState(message->mReplyState);
    if (message->mResultCode == 0) {
        InvalidateLinkScanBuffer(GetBeaconBuffer());
        SetWirelessState(LINK_STATE_SCANNING);
        if (ResetLinkIfEndRequested() != FALSE) {
            return;
        }
        if (GetWirelessRole() == LINK_ROLE_CHILD) {
            GetParentTable()->mUnk_3b_4 = 1;
        }
        switch (message->mReplyState) {
            case 5:
                if (ProcessLinkScanResult(message) != FALSE) {
                    return;
                }
            case 4:
                ScanNextLinkChannel();
                return;
            default:
                NopLinkError(message->mResultCode);
                ResetLinkOnError();
                return;
        }
    }
    NopLinkError(message->mResultCode);
    ResetLinkOnError();
}

void EndLinkScanCallback(Unkov027_020d8cc8 *message) {
    s32 resultCode;

    resultCode = message->mUnk_02;
    if (resultCode == 0) {
        SetWirelessState(LINK_STATE_SCAN_ENDED);
        if (ResetLinkIfEndRequested() != FALSE) {
            return;
        }
        if (GetWirelessRole() != LINK_ROLE_CHILD) {
            return;
        }
        if (GetParentTable()->mUnk_3b_4 != 2) {
            return;
        }
        if (RequestLinkConnect() == 0) {
            ResetLinkOnError();
            return;
        }
        SetWirelessState(LINK_STATE_REQUEST_SENT);
        return;
    }
    NopLinkError(resultCode);
    ResetLinkOnError();
}

struct Unkov027_020d93cc;

void ConnectLinkCallback(Unkov027_020d93cc *callbackArg) {
    WirelessMessage *message = (WirelessMessage *) callbackArg;

    NopLinkState(message->mReplyState);
    if (message->mResultCode == 0) {
        SetWirelessState(LINK_STATE_CONNECT_STARTED);
        if (ResetLinkIfEndRequested() != FALSE) {
            return;
        }
        switch (message->mReplyState) {
            case 6:
                break;
            case 7:
                SetOwnAid(message->mOwnAid);
                SetWirelessConnected(TRUE);
                SetWirelessWasDisconnected(FALSE);
                if (RequestLinkStartMP() == 0) {
                    ResetLinkOnError();
                }
                return;
            case 8:
                break;
            case 9:
                if (IsWirelessConnected() != FALSE) {
                    SetWirelessWasDisconnected(TRUE);
                }
                SetWirelessConnected(FALSE);
                return;
            default:
                NopLinkError(message->mResultCode);
                ResetLinkOnError();
                return;
        }
    } else {
        NopLinkError(message->mResultCode);
        ResetLinkOnError();
    }
}
