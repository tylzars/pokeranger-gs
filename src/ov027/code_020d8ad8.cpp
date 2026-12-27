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

struct LinkMember *DisconnectLinkMember(s32 a0) {
    struct LinkMember *v1 = GetChildTable()->mUnk_00;

    if (v1->mMacAddressTail != 0 && a0 == v1->mAid) {
        v1->mNoticeReceived = 0;
        v1->mConnected = 0;
    }
    return v1;
}

s32 TakeNextLinkChannel(void) {
    struct Unkov027_020d8b60Z *v1;
    s32 v2;

    v1 = GetChildTable();
    v2 = v1->mUnk_0e;
    if ((v2 & 1) != 0) {
        v1->mUnk_0e = v2 & ~1;
        return 1;
    }
    if ((v2 & 0x40) != 0) {
        v1->mUnk_0e = v2 & ~0x40;
        return 7;
    }
    if (!((v2 & 0x1000) == 0)) {
        v1->mUnk_0e = v2 & ~0x1000;
        return 0xd;
    }
    return 0;
}

s32 InitLinkChannelSearch(void) {
    struct Unkov027_020d8b60Z *v1;
    s32 v2;

    v1 = (GetChildTable());
    v1->mUnk_0c = 1;
    v1->mUnk_0e = WM_GetAllowedChannel();
    v2 = v1->mUnk_0e;
    if (v2 == 0 || v2 == 0x8000) {
        return 0;
    }
    v1->mUnk_0d = 0x66;
    v1->mBestChannel = 0;
    return 1;
}

struct Unk0208a800C_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk0208a800E_2 {
    /* 00 */ u8 pad_00[0x10];
};

struct Unk0208a800G_2 {
    /* 00 */ struct Unk0208a800E_2 mUnk_00;
};

struct Unk0208a800D_2 {
    /* 000 */ u8 mUnk_00[0xca];
    /* 0ca */ u8 mUnk_ca;
    /* 0cb */ u8 mUnk_cb;
    /* 0cc */ u8 mUnk_cc;
    /* 0cd */ u8 mUnk_cd;
    /* 0ce */ u8 mUnk_ce;
    /* 0cf */ u8 mUnk_cf;
    /* 0d0 */ u8 pad_d0[0x26];
    /* 0f6 */ u16 mUnk_f6;
    /* 0f8 */ struct Unk0208a800G_2 mUnk_f8;
    /* 108 */ u8 pad_108[0x78];
};

s32 SetLinkBeaconAndTgid(void) {
    ParentParameter *v1;
    s32 v2;

    v1 = GetLinkParentParameter();
    v1->mBeaconPeriod = WM_GetDispersionBeaconPeriod();
    v2 = WM_GetNextTgid();
    v1->mTgid = v2;
    return v2;
}

s32 InitLinkScanParam(void) {
    ScanParam *v1;

    v1 = GetScanParameter();
    v1->mScanBuf = GetBeaconBuffer();
    v1->mChannel = GetLinkParentParameter()->mChannel;
    v1->mMaxChannelTime = WM_GetDispersionScanPeriod();
    v1->mBssid[0] = 0xff;
    v1->mBssid[1] = 0xff;
    v1->mBssid[2] = 0xff;
    v1->mBssid[3] = 0xff;
    v1->mBssid[4] = 0xff;
    v1->mBssid[5] = 0xff;
    return 0xff;
}

s32 SetNextLinkScanChannel(void) {
    ScanParam *v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = GetScanParameter();
    v2 = WM_GetAllowedChannel();
    if (v2 == 0) {
        return v2;
    }
    v4 = 0;
    v5 = v1->mChannel;
    do {
        if ((v2 & (1 << v5 % 0x10)) != 0) {
            v6 = v1->mChannel + v4;
            v7 = v6 % 0x10 + 1;
            v1->mChannel = v7;
            return v7;
        }
        v4++;
        v5++;
    } while (v4 < 0x10);
    return v2;
}

void LinkIndicationCallback(WirelessMessage *a0) {
    s32 v1;

    NopLinkState(a0->mState);
    v1 = a0->mResultCode;
    if (v1 != 8) {
        return;
    }
    NopLinkError(v1);
    ResetLinkOnError();
}

struct Unkov027_020d8ca4 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
};

void LinkSetDataCallback(Unkov027_020d8ca4 *a0) {
    s32 v1;

    NopLinkState(a0->mUnk_08);
    v1 = a0->mUnk_02;
    if (v1 == 0) {
        return;
    }
    NopLinkError(v1);
}

struct Unkov027_020d8cc8 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
};

void EnableLinkCallback(Unkov027_020d8cc8 *a0) {
    s32 v1;

    v1 = a0->mUnk_02;
    if (v1 == 0) {
        SetWirelessState(2);
        if (DWCi_GetConnectionAID() == 0xc) {
            RequestLinkDisable();
            SetWirelessState(2);
            return;
        }
        if (RequestLinkPowerOn() != 0) {
            return;
        }
        RequestLinkDisable();
        SetWirelessState(2);
        return;
    }
    NopLinkError(v1);
    RequestLinkDisable();
}

void DisableLinkCallback(Unkov027_020d8cc8 *a0) {
    s32 v1;

    v1 = a0->mUnk_02;
    if (v1 == 0) {
        if (DWCi_GetConnectionAID() == 0xc) {
            WM_Finish();
            SetWirelessState(0xc);
            SetWirelessFinished(1);
            return;
        }
        SetWirelessState(1);
        return;
    }
    NopLinkError(v1);
    SetWirelessState(4);
    OS_Terminate();
}

struct Unkov027_020d8d78 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

void MeasureLinkChannelCallback(Unkov027_020d8d78 *a0) {
    s32 v1;
    struct Unkov027_020d8b60Z *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_02;
    if (v1 == 0) {
        v2 = GetChildTable();
        v3 = a0->mUnk_0a;
        v4 = v2->mUnk_0d;
        if (v4 > v3) {
            v2->mUnk_0d = v3;
            v2->mBestChannel = a0->mUnk_08;
        }
        v5 = TakeNextLinkChannel();
        if (v5 != 0) {
            if (RequestLinkMeasureChannel(v5) != 0) {
                return;
            }
            ResetLinkOnError();
            return;
        }
        if (v2->mUnk_0d < 0x66) {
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
    NopLinkError(v1);
    ResetLinkOnError();
}

void LinkParentParameterCallback(Unkov027_020d8cc8 *a0) {
    s32 v1;

    v1 = a0->mUnk_02;
    if (v1 == 0) {
        if (ResetLinkIfEndRequested() != 0) {
            return;
        }
        if (RequestLinkStartParent() != 0) {
            return;
        }
        ResetLinkOnError();
        return;
    }
    NopLinkError(v1);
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

struct Unk020d8e40G {
    u32 mUnk_00;
};

struct Unk020d8e40H {
    u16 mUnk_00;
};

static inline struct Unk020d8e40G StartLinkParentCallback_inline(u8 *a0) {
    struct Unk020d8e40G v1;

    v1.mUnk_00 = ReadMacAddressTail(a0);
    return v1;
}

static inline struct Unk020d8e40H StartLinkParentCallback_inline2(u8 *a0) {
    struct Unk020d8e40H v1;

    v1.mUnk_00 = ReadMacAddressHead(a0);
    return v1;
}

enum func_ov027_020d8e40_inline3_enum { func_ov027_020d8e40_inline3_enum_0, func_ov027_020d8e40_inline3_enum_1 };

void StartLinkParentCallback(Unkov027_020d8e40 *a0) {
    struct Unkov027_020d8b60Z *v1;
    struct LinkMember *v2;
    struct Unk020d8e40G v3;
    struct Unk020d8e40H v4;
    s32 v5;
    enum func_ov027_020d8e40_inline3_enum b;

    NopLinkState(a0->mUnk_08);
    if (a0->mUnk_02 == 0) {
        v1 = GetChildTable();
        SetWirelessState(8);
        if (ResetLinkIfEndRequested() != 0) {
            return;
        }
        if (v1->mUnk_0c == 1) {
            v1->mUnk_0c = 2;
        }
        switch (a0->mUnk_08) {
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
                if (v1->mUnk_0c != 2) {
                    return;
                }
                if (GetLinkTagProtocolId() != a0->mUnk_14_0) {
                    return;
                }
                if (GetLinkTagVersion() < a0->mUnk_14_8) {
                    return;
                }
                if (GetGameTagMatchId() != a0->mUnk_18 >> 0x10) {
                    return;
                }
                v2 = GetChildTable()->mUnk_00;
                v3 = StartLinkParentCallback_inline(a0->mUnk_0a);
                v4 = StartLinkParentCallback_inline2(a0->mUnk_0a);
                for (v5 = 0; v5 < 1; v5++) {
                    b = (enum func_ov027_020d8e40_inline3_enum) v2[v5].mMacAddressTail;
                    if (b == v3.mUnk_00) {
                        v2[v5].mAid = a0->mUnk_10;
                        v2[v5].mConnected = 1;
                        return;
                    }
                    if (v2[v5].mMacAddressTail == 0) {
                        v2[v5].mMacAddressTail = v3.mUnk_00;
                        v2[v5].mMacAddressHead = v4.mUnk_00;
                        v2[v5].mAid = a0->mUnk_10;
                        v2[v5].mConnected = 1;
                        return;
                    }
                }
                return;
            case 9:
                DisconnectLinkMember(a0->mUnk_10);
                return;
        }
        return;
    }
    NopLinkError(a0->mUnk_02);
    ResetLinkOnError();
}

struct Unkov027_020d9030A {
    s32 mUnk_00;
};

static inline struct Unkov027_020d9030A AddFoundParent_inline(u8 *a0) {
    struct Unkov027_020d9030A v1;

    v1.mUnk_00 = ReadMacAddressTail(a0);
    return v1;
}

static inline struct Unk020d8e40H AddFoundParent_inline2(u8 *a0) {
    struct Unk020d8e40H v1;

    v1.mUnk_00 = ReadMacAddressHead(a0);
    return v1;
}

s32 AddFoundParent(WirelessMessage *a0, Unkov027_020da5a8 *a1) {
    struct LinkChildWork *v1;
    struct Unkov027_020d9030A v2;
    struct Unk020d8e40H v3;
    s32 v4;
    struct FoundParent *e;

    v1 = GetParentTable();
    v2 = AddFoundParent_inline(a1->mBssid);
    v3 = AddFoundParent_inline2(a1->mBssid);
    for (v4 = 0; v4 < 1; v4++) {
        e = &v1->mParents[v4];
        if (e->mMacAddressTail == v2.mUnk_00 && e->mMacAddressHead == v3.mUnk_00) {
            return 1;
        }
        if (v1->mParents[v4].mMacAddressTail == 0) {
            v1->mParents[v4].mMacAddressTail = v2.mUnk_00;
            v1->mParents[v4].mFirstWords = a1->mFirstWords;
            v1->mParents[v4].mSecondWords = a1->mSecondWords;
            v1->mParents[v4].mMacAddressHead = v3.mUnk_00;
            v1->mParents[v4].mAid = a0->mAid;
            return 1;
        }
    }
    return 0;
}

void ScanNextLinkChannel(void) {
    SetNextLinkScanChannel();
    if (RequestLinkStartScan() != 0) {
        return;
    }
    ResetLinkOnError();
}

s32 ProcessLinkScanResult(WirelessMessage *a0) {
    struct Unkov027_020da5a8 *v1;
    struct LinkChildWork *v2;
    s32 v3;
    s32 v4;
    struct FoundParent *v5;
    struct LinkChildWork *v6;
    s32 v7;

    v1 = GetBeaconBuffer();
    v2 = GetParentTable();
    if (ResetLinkIfEndRequested() != 0) {
        return 1;
    }
    v3 = 0;
    v4 = 0;
    v5 = v2->mParents;
    for (; v4 < 1; v4++) {
        if (v5->mMacAddressTail != 0) {
            v3 = 1;
            break;
        }
        v5++;
    }
    if (v3 != 0 && v2->mScanTimer == 0) {
        if (RequestLinkEndScan() == 0) {
            ResetLinkOnError();
        }
        return 1;
    }
    DC_InvalidateRange(v1, 0xc0);
    GetParentTable();
    NopLinkScanResult();
    if (a0->mGameInfoLength >= 8 && v1->mGgid == GetWirelessGgid() &&
        GetLinkTagProtocolId() == v1->mFixedHeader.mMagic && GetLinkTagVersion() >= v1->mFixedHeader.mVersion &&
        GetGameTagMatchId() == v1->mCallerHeader.mMatchId) {
        if (AddFoundParent(a0, v1) != 0) {
            v6 = GetParentTable();
            v7 = v6->mAcceptedResultCount + 1;
            v6->mAcceptedResultCount = v7;
            if ((u32) (v7 & 0xff) > 0x1c && RequestLinkEndScan() == 0) {
                ResetLinkOnError();
                return 1;
            }
        } else {
            if (RequestLinkEndScan() == 0) {
                ResetLinkOnError();
            }
            return 1;
        }
    }
    return 0;
}

void StartLinkScanCallback(WirelessMessage *a) {
    WirelessMessage *a0 = a;

    NopLinkState(a0->mReplyState);
    if (a0->mResultCode == 0) {
        InvalidateLinkScanBuffer(GetBeaconBuffer());
        SetWirelessState(6);
        if (ResetLinkIfEndRequested() != 0) {
            return;
        }
        if (GetWirelessRole() == 1) {
            GetParentTable()->mUnk_3b_4 = 1;
        }
        switch (a0->mReplyState) {
            case 5:
                if (ProcessLinkScanResult(a0) != 0) {
                    return;
                }
            case 4:
                ScanNextLinkChannel();
                return;
            default:
                NopLinkError(a0->mResultCode);
                ResetLinkOnError();
                return;
        }
    }
    NopLinkError(a0->mResultCode);
    ResetLinkOnError();
}

void EndLinkScanCallback(Unkov027_020d8cc8 *a0) {
    s32 v1;

    v1 = a0->mUnk_02;
    if (v1 == 0) {
        SetWirelessState(7);
        if (ResetLinkIfEndRequested() != 0) {
            return;
        }
        if (GetWirelessRole() != 1) {
            return;
        }
        if (GetParentTable()->mUnk_3b_4 != 2) {
            return;
        }
        if (RequestLinkConnect() == 0) {
            ResetLinkOnError();
            return;
        }
        SetWirelessState(3);
        return;
    }
    NopLinkError(v1);
    ResetLinkOnError();
}

struct Unkov027_020d93cc;

void ConnectLinkCallback(Unkov027_020d93cc *a) {
    WirelessMessage *a0 = (WirelessMessage *) a;

    NopLinkState(a0->mReplyState);
    if (a0->mResultCode == 0) {
        SetWirelessState(9);
        if (ResetLinkIfEndRequested() != 0) {
            return;
        }
        switch (a0->mReplyState) {
            case 6:
                break;
            case 7:
                SetOwnAid(a0->mOwnAid);
                SetWirelessConnected(1);
                SetWirelessWasDisconnected(0);
                if (RequestLinkStartMP() == 0) {
                    ResetLinkOnError();
                }
                return;
            case 8:
                break;
            case 9:
                if (IsWirelessConnected() != 0) {
                    SetWirelessWasDisconnected(1);
                }
                SetWirelessConnected(0);
                return;
            default:
                NopLinkError(a0->mResultCode);
                ResetLinkOnError();
                return;
        }
    } else {
        NopLinkError(a0->mResultCode);
        ResetLinkOnError();
    }
}
