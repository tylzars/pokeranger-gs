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
#include "code_020858dc.h"
#include "code_02085720.h"
#include "code_020792f0.h"
#include "code_020da840.h"
#include "ov027/code_020da640.h"
#include "code_020da510.h"
#include "code_02079d64.h"
#include "code_020da7bc.h"
#include "main/bios_calls.h"

s32 GetSendBufferSize(void);
s32 GetSendBuffer(void);

s32 GetRecvBufferSize(void);
s32 GetRecvBuffer(void);

struct LinkBssDesc *GetBeaconBuffer(void);
s32 GetConnectSsid(void);

s32 GetBeaconGameInfoSize(void);

struct LinkBssDesc;

void _Z13NopLinkPacketP10LinkPacket();

void BuildPacket(struct LinkPacket *packet, void *data, s32 size, s32 status, s32 packetType) {
    struct LinkHeaderPair *tags;
    u8 typeByte;

    tags = GetBeaconTags();
    packet->mHeader.mMagic = tags->mFixedHeader.mMagic;
    packet->mHeader.mVersion = tags->mFixedHeader.mVersion;
    packet->mHeader.mScrambled = tags->mFixedHeader.mScrambled;
    packet->mHeader.mMatchId = (u16) MakeScrambleSeed();
    packet->mCallerHeader.mMagic = tags->mCallerHeader.mMagic;
    packet->mCallerHeader.mVersion = tags->mCallerHeader.mVersion;
    typeByte = packetType;
    packet->mCallerHeader.mScrambled = tags->mCallerHeader.mScrambled;
    packet->mCallerHeader.mMatchId = 0;
    packet->mType = typeByte;
    packet->mStatus = status;
    packet->mCrc = GetCRC16(0, data, size);
    packet->mHeaderSize = GetPacketHeaderSize();
    packet->mDataSize = size;
    if (size != 0) {
        MI_CpuCopy8(data, (u8 *) packet + packet->mHeaderSize, size);
    }
    _Z13NopLinkPacketP10LinkPacket(packet);
    if (tags->mFixedHeader.mScrambled == 1) {
        ScramblePacketWords(packet->mHeader.mMatchId, size + packet->mHeaderSize - 4, (s32 *) &packet->mCallerHeader);
    }
}

void UnscrambleWirelessPacket(struct LinkPacket *packet) {
    u32 seed;

    GetBeaconTags();
    if (packet->mHeader.mScrambled != 1) {
        return;
    }
    seed = ScramblePacketWords(packet->mHeader.mMatchId, 0xc, (s32 *) &packet->mCallerHeader);
    ScramblePacketWords(seed, packet->mHeaderSize + packet->mDataSize - 0x10, &packet->mBody);
}

s32 IsPacketCrcOk(struct LinkPacket *packet) {
    return GetCRC16(0, (u8 *) packet + packet->mHeaderSize, packet->mDataSize) == packet->mCrc;
}

void _Z12NopLinkErrori() {}

void _Z12NopLinkStatei() {}

void InvalidateLinkScanBuffer(void *scanBuffer) {
    DC_InvalidateRange(scanBuffer, 0xc0);
}

void NopLinkScanResult(void) {}

void NopLinkParentEvent(void) {}

ParentParameter *_Z22GetLinkParentParameterv();
s32 _Z27LinkParentParameterCallbackP15WirelessMessage();
void _Z12NopLinkErrori();

void _Z13NopLinkPacketP10LinkPacket() {}

s32 _Z19LinkSetDataCallbackP15WirelessMessage();
s32 _Z18EnableLinkCallbackP15WirelessMessage();
s32 _Z19DisableLinkCallbackP15WirelessMessage();
s32 _Z26MeasureLinkChannelCallbackP15WirelessMessage();
s32 _Z11GetDataPortv();

s32 _Z18RequestLinkSetDataPvit(void *sendData, s32 sendSize, u16 destBitmap) {
    if (WM_SetMPDataToPortEx((WirelessMessageCallback) _Z19LinkSetDataCallbackP15WirelessMessage, 0, sendData, sendSize,
                             destBitmap, _Z11GetDataPortv(), 2) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 _Z17RequestLinkEnablev(void) {
    if (WM_Enable((WirelessMessageCallback) _Z18EnableLinkCallbackP15WirelessMessage) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 _Z18RequestLinkDisablev(void) {
    if (WM_Disable((WirelessMessageCallback) _Z19DisableLinkCallbackP15WirelessMessage) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    OS_Terminate();
    return 0;
}

s32 _Z25RequestLinkMeasureChanneli(s32 channel) {
    if (WM_MeasureChannel((WirelessMessageCallback) _Z26MeasureLinkChannelCallbackP15WirelessMessage, 3, 0x11,
                          (u16) channel, 0x1e) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 RequestLinkSetParentParameter(void) {
    ParentParameter *parameter;
    struct UserGameInfo *gameInfo;

    parameter = _Z22GetLinkParentParameterv();
    gameInfo = (struct UserGameInfo *) GetBeaconTags();
    parameter->mChannel = GetChildTable()->mBestChannel;
    parameter->mUserGameInfo = gameInfo;
    parameter->mUserGameInfoLength = GetBeaconGameInfoSize();
    if (WM_SetParentParameter((WirelessMessageCallback) _Z27LinkParentParameterCallbackP15WirelessMessage, parameter) ==
        2) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 _Z23StartLinkParentCallbackP15WirelessMessage();

s32 RequestLinkStartParent(void) {
    if (WM_StartParent((WirelessMessageCallback) _Z23StartLinkParentCallbackP15WirelessMessage) ==
        WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 _Z19EndLinkScanCallbackP15WirelessMessage();

s32 _Z21StartLinkScanCallbackP15WirelessMessage();
void *_Z16GetScanParameterv();

s32 _Z20RequestLinkStartScanv(void) {
    if (WM_StartScan((WirelessMessageCallback) _Z21StartLinkScanCallbackP15WirelessMessage, _Z16GetScanParameterv()) ==
        2) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 RequestLinkEndScan(void) {
    if (WM_EndScan((WirelessMessageCallback) _Z19EndLinkScanCallbackP15WirelessMessage) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 _Z19ConnectLinkCallbackP15WirelessMessage();

s32 RequestLinkConnect(void) {
    s32 ssid;

    ssid = GetConnectSsid();
    if (WM_StartConnectEx((WirelessMessageCallback) _Z19ConnectLinkCallbackP15WirelessMessage,
                          (u16 *) GetBeaconBuffer(), (void *) ssid, (BOOL) 1, 0) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 _Z30DisconnectLinkChildrenCallbackP15WirelessMessage();

s32 RequestLinkDisconnectChildren(s32 aidBitmap) {
    if (WM_DisconnectChildren((WirelessMessageCallback) _Z30DisconnectLinkChildrenCallbackP15WirelessMessage,
                              aidBitmap) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 _Z16LinkPortCallbackP15WirelessMessage();
s32 _Z19StartLinkMPCallbackP15WirelessMessage();

s32 RequestLinkStartMP(void) {
    s32 mpFreq;
    s32 recvBuffer;
    s32 recvSize;
    s32 sendBuffer;

    if (WM_SetPortCallback(4, (WirelessMessageCallback) _Z16LinkPortCallbackP15WirelessMessage, 0) != 0) {
        _Z12NopLinkErrori();
        return 0;
    }
    mpFreq = _Z22GetLinkParentParameterv()->mCsFlag == 0;
    recvBuffer = GetRecvBuffer();
    recvSize = GetRecvBufferSize();
    sendBuffer = GetSendBuffer();
    if (WM_StartMP((WirelessMessageCallback) _Z19StartLinkMPCallbackP15WirelessMessage, recvBuffer, (u16) recvSize,
                   sendBuffer, GetSendBufferSize(), mpFreq) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 _Z19PowerOnLinkCallbackP15WirelessMessage();

s32 RequestLinkPowerOn(void) {
    if (WM_PowerOn((WirelessMessageCallback) _Z19PowerOnLinkCallbackP15WirelessMessage) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 _Z20PowerOffLinkCallbackP15WirelessMessage();
s32 _Z17ResetLinkCallbackP15WirelessMessage();
s32 _Z15EndLinkCallbackP15WirelessMessage();

s32 _Z19RequestLinkPowerOffv(void) {
    if (WM_PowerOff((WirelessMessageCallback) _Z20PowerOffLinkCallbackP15WirelessMessage) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    OS_Terminate();
    return 0;
}

s32 _Z16RequestLinkResetv(void) {
    if (WM_Reset((WirelessMessageCallback) _Z17ResetLinkCallbackP15WirelessMessage) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    OS_Terminate();
    return 0;
}

s32 _Z14RequestLinkEndv(void) {
    if (WM_End((WirelessMessageCallback) _Z15EndLinkCallbackP15WirelessMessage) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    OS_Terminate();
    return 0;
}
