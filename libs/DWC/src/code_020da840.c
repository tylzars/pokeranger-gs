#include "types.h"
#include "code_020858dc.h"
#include "ov027/code_020d8a60.h"
#include "cache_flush_and_invalidate.h"
#include "code_02085adc.h"
#include "code_02085d68.h"
#include "code_02085f5c.h"
#include "code_02085048.h"
#include "code_020861fc.h"
#include "code_02086264.h"
#include "code_020873dc.h"
#include "code_02085aec.h"
#include "code_02085794.h"
#include "code_020858dc.h"
#include "code_02085720.h"
#include "code_020792f0.h"
#include "code_020da840.h"
#include "ov027/code_020da640.h"
#include "ov027/code_020d949c.h"

struct Unkov027_020da5a8;
struct Unkov027_020da5a8 *GetBeaconBuffer(void);

struct Unk020da840C {
    struct LinkHeader mUnk_00;
    struct LinkHeader mUnk_04;
};

s32 MakeScrambleSeed();
u32 GetCRC16();
s32 GetPacketHeaderSize();
void *MI_CpuCopy8();
void _Z13NopLinkPacketP17Unkov027_020da9fc();
s32 ScramblePacketWords(u32 a0, u32 a1, s32 *a2);

void BuildPacket(struct Unkov027_020da9fc *a0, void *a1, s32 a2, s32 a3, s32 a4) {
    struct Unk020da840C *v1;
    u8 v2;

    v1 = GetBeaconTags();
    a0->mHeader.mMagic = v1->mUnk_00.mMagic;
    a0->mHeader.mVersion = v1->mUnk_00.mVersion;
    a0->mHeader.mUnk_00_12 = v1->mUnk_00.mUnk_00_12;
    a0->mHeader.mMatchId = (u16) MakeScrambleSeed();
    a0->mCallerHeader.mMagic = v1->mUnk_04.mMagic;
    a0->mCallerHeader.mVersion = v1->mUnk_04.mVersion;
    v2 = a4;
    a0->mCallerHeader.mUnk_00_12 = v1->mUnk_04.mUnk_00_12;
    a0->mCallerHeader.mMatchId = 0;
    a0->mType = v2;
    a0->mStatus = a3;
    a0->mCrc = GetCRC16(0, a1, a2);
    a0->mHeaderSize = GetPacketHeaderSize();
    a0->mDataSize = a2;
    if (a2 != 0) {
        MI_CpuCopy8(a1, (u8 *) a0 + a0->mHeaderSize, a2);
    }
    _Z13NopLinkPacketP17Unkov027_020da9fc(a0);
    if (v1->mUnk_00.mUnk_00_12 == 1) {
        ScramblePacketWords(a0->mHeader.mMatchId, a2 + a0->mHeaderSize - 4, (s32 *) &a0->mCallerHeader);
    }
}

void UnscrambleWirelessPacket(struct Unkov027_020da9fc *a0) {
    u32 v1;

    GetBeaconTags();
    if (a0->mHeader.mUnk_00_12 != 1) {
        return;
    }
    v1 = ScramblePacketWords(a0->mHeader.mMatchId, 0xc, (s32 *) &a0->mCallerHeader);
    ScramblePacketWords(v1, a0->mHeaderSize + a0->mDataSize - 0x10, &a0->mBody);
}

s32 IsPacketCrcOk(struct Unkov027_020da9fc *a0) {
    return GetCRC16(0, (u8 *) a0 + a0->mHeaderSize, a0->mDataSize) == a0->mCrc;
}

void _Z12NopLinkErrori() {}

void _Z12NopLinkStatei() {}

void InvalidateLinkScanBuffer(void *scanBuffer) {
    DC_InvalidateRange(scanBuffer, 0xc0);
}

void NopLinkScanResult(void) {}

void NopLinkParentEvent(void) {}

ParentParameter *_Z22GetLinkParentParameterv();
struct Unkov027_020d8b60Z *GetChildTable();
s32 GetBeaconGameInfoSize();
s32 WM_SetParentParameter();
s32 _Z27LinkParentParameterCallbackP17Unkov027_020d8cc8();
void _Z12NopLinkErrori();

void _Z13NopLinkPacketP17Unkov027_020da9fc() {}

s32 _Z19LinkSetDataCallbackP17Unkov027_020d8ca4();
s32 _Z18EnableLinkCallbackP17Unkov027_020d8cc8();
s32 _Z19DisableLinkCallbackP17Unkov027_020d8cc8();
s32 _Z26MeasureLinkChannelCallbackP17Unkov027_020d8d78();
s32 _Z11GetDataPortv();

s32 _Z18RequestLinkSetDataPvit(void *a0, s32 a1, u16 a2) {
    if (WM_SetMPDataToPortEx((WirelessMessageCallback) _Z19LinkSetDataCallbackP17Unkov027_020d8ca4, 0, a0, a1, a2,
                             _Z11GetDataPortv(), 2) == 2) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 _Z17RequestLinkEnablev(void) {
    if (WM_Enable((WirelessMessageCallback) _Z18EnableLinkCallbackP17Unkov027_020d8cc8) == 2) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 _Z18RequestLinkDisablev(void) {
    if (WM_Disable((WirelessMessageCallback) _Z19DisableLinkCallbackP17Unkov027_020d8cc8) == 2) {
        return 1;
    }
    _Z12NopLinkErrori();
    OS_Terminate();
    return 0;
}

s32 _Z25RequestLinkMeasureChanneli(s32 a0) {
    if (WM_MeasureChannel((WirelessMessageCallback) _Z26MeasureLinkChannelCallbackP17Unkov027_020d8d78, 3, 0x11,
                          (u16) a0, 0x1e) == 2) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 RequestLinkSetParentParameter(void) {
    ParentParameter *v1;
    struct UserGameInfo *v2;

    v1 = _Z22GetLinkParentParameterv();
    v2 = (struct UserGameInfo *) GetBeaconTags();
    v1->mChannel = GetChildTable()->mUnk_10;
    v1->mUserGameInfo = v2;
    v1->mUserGameInfoLength = GetBeaconGameInfoSize();
    if (WM_SetParentParameter(_Z27LinkParentParameterCallbackP17Unkov027_020d8cc8, v1) == 2) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 _Z23StartLinkParentCallbackP17Unkov027_020d8e40();

s32 RequestLinkStartParent(void) {
    if (WM_StartParent((WirelessMessageCallback) _Z23StartLinkParentCallbackP17Unkov027_020d8e40) == 2) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 _Z19EndLinkScanCallbackP17Unkov027_020d8cc8();

s32 _Z21StartLinkScanCallbackP15WirelessMessage();
void *_Z16GetScanParameterv();

s32 _Z20RequestLinkStartScanv(void) {
    if (WM_StartScan((WirelessMessageCallback) _Z21StartLinkScanCallbackP15WirelessMessage,
                     _Z16GetScanParameterv()) == 2) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 RequestLinkEndScan(void) {
    if (WM_EndScan((WirelessMessageCallback) _Z19EndLinkScanCallbackP17Unkov027_020d8cc8) == 2) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 GetConnectSsid();
s32 _Z19ConnectLinkCallbackP17Unkov027_020d93cc();

s32 RequestLinkConnect(void) {
    s32 v1;

    v1 = GetConnectSsid();
    if (WM_StartConnectEx((WirelessMessageCallback) _Z19ConnectLinkCallbackP17Unkov027_020d93cc,
                                (u16 *) GetBeaconBuffer(), (void *) v1, (BOOL) 1,
                                0) == 2) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 _Z30DisconnectLinkChildrenCallbackP15WirelessMessage();

s32 RequestLinkDisconnectChildren(s32 a0) {
    if (WM_DisconnectChildren((WirelessMessageCallback) _Z30DisconnectLinkChildrenCallbackP15WirelessMessage,
                              a0) == 2) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 _Z16LinkPortCallbackP15WirelessMessage();
s32 GetRecvBuffer();
s32 GetRecvBufferSize();
s32 GetSendBuffer();
s32 _Z19StartLinkMPCallbackP15WirelessMessage();
s32 GetSendBufferSize();

s32 RequestLinkStartMP(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (WM_SetPortCallback(4, (WirelessMessageCallback) _Z16LinkPortCallbackP15WirelessMessage, 0) != 0) {
        _Z12NopLinkErrori();
        return 0;
    }
    v1 = _Z22GetLinkParentParameterv()->mCsFlag == 0;
    v2 = GetRecvBuffer();
    v3 = GetRecvBufferSize();
    v4 = GetSendBuffer();
    if (WM_StartMP((WirelessMessageCallback) _Z19StartLinkMPCallbackP15WirelessMessage, v2, (u16) v3,
                         v4, GetSendBufferSize(), v1) == 2) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 _Z19PowerOnLinkCallbackP15WirelessMessage();

s32 RequestLinkPowerOn(void) {
    if (WM_PowerOn((WirelessMessageCallback) _Z19PowerOnLinkCallbackP15WirelessMessage) == 2) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 _Z20PowerOffLinkCallbackP15WirelessMessage();
s32 _Z17ResetLinkCallbackP15WirelessMessage();
s32 _Z15EndLinkCallbackP15WirelessMessage();

s32 _Z19RequestLinkPowerOffv(void) {
    if (WM_PowerOff((WirelessMessageCallback) _Z20PowerOffLinkCallbackP15WirelessMessage) == 2) {
        return 1;
    }
    _Z12NopLinkErrori();
    OS_Terminate();
    return 0;
}

s32 _Z16RequestLinkResetv(void) {
    if (WM_Reset((WirelessMessageCallback) _Z17ResetLinkCallbackP15WirelessMessage) == 2) {
        return 1;
    }
    _Z12NopLinkErrori();
    OS_Terminate();
    return 0;
}

s32 _Z14RequestLinkEndv(void) {
    if (WM_End((WirelessMessageCallback) _Z15EndLinkCallbackP15WirelessMessage) == 2) {
        return 1;
    }
    _Z12NopLinkErrori();
    OS_Terminate();
    return 0;
}
