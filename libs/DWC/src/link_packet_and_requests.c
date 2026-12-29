#include "wireless_state_connection_and_data_requests.h"
#include "RangerNet/LinkWork.h"
#include "cache_flush_and_invalidate.h"
#include "wireless_start_parent_request.h"
#include "wireless_scan_and_connect.h"
#include "wireless_disconnect_children_request.h"
#include "indication_and_port_callbacks.h"
#include "wireless_start_mp_request.h"
#include "wireless_set_mp_data_request.h"
#include "wireless_measure_channel_request.h"
#include "wireless_end_parent_and_scan.h"
#include "wireless_enable_request.h"
#include "low_entropy_data_and_halt.h"
#include "link_packet_and_requests.h"
#include "RangerNet/LinkBeaconTags.h"
#include "wireless_role_and_tables.h"
#include "cpu_byte_fill_copy.h"
#include "packet_scramble.h"
#include "System/bios_calls.h"
#include "ov027/link_buffers.h"
#include "link_cpp_names.h"

void _Z12NopLinkErrori(void);
void _Z13NopLinkPacketP10LinkPacket(struct LinkPacket *packet);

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

void _Z12NopLinkErrori(void) {}

void _Z12NopLinkStatei() {}

void InvalidateLinkScanBuffer(void *scanBuffer) {
    DC_InvalidateRange(scanBuffer, 0xc0);
}

void NopLinkScanResult(void) {}

void NopLinkParentEvent(void) {}

void _Z13NopLinkPacketP10LinkPacket(struct LinkPacket *packet) {}

s32 _Z18RequestLinkSetDataPvit(void *sendData, s32 sendSize, u16 destBitmap) {
    if (WM_SetMPDataToPortEx(_Z19LinkSetDataCallbackP15WirelessMessage, 0, sendData, sendSize, destBitmap,
                             _Z11GetDataPortv(), 2) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 _Z17RequestLinkEnablev(void) {
    if (WM_Enable(_Z18EnableLinkCallbackP15WirelessMessage) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 _Z18RequestLinkDisablev(void) {
    if (WM_Disable(_Z19DisableLinkCallbackP15WirelessMessage) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    OS_Terminate();
    return 0;
}

s32 _Z25RequestLinkMeasureChanneli(s32 channel) {
    if (WM_MeasureChannel(_Z26MeasureLinkChannelCallbackP15WirelessMessage, 3, 0x11, (u16) channel, 0x1e) ==
        WIRELESS_CALL_QUEUED) {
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
    if (WM_SetParentParameter(_Z27LinkParentParameterCallbackP15WirelessMessage, parameter) == 2) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 RequestLinkStartParent(void) {
    if (WM_StartParent(_Z23StartLinkParentCallbackP15WirelessMessage) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 _Z20RequestLinkStartScanv(void) {
    if (WM_StartScan(_Z21StartLinkScanCallbackP15WirelessMessage, _Z16GetScanParameterv()) == 2) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 RequestLinkEndScan(void) {
    if (WM_EndScan(_Z19EndLinkScanCallbackP15WirelessMessage) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 RequestLinkConnect(void) {
    s32 ssid;

    ssid = GetConnectSsid();
    if (WM_StartConnectEx(_Z19ConnectLinkCallbackP15WirelessMessage, (WMBssDesc *) GetBeaconBuffer(), (void *) ssid,
                          (BOOL) 1, 0) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 RequestLinkDisconnectChildren(s32 aidBitmap) {
    if (WM_DisconnectChildren(_Z30DisconnectLinkChildrenCallbackP15WirelessMessage, aidBitmap) ==
        WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 RequestLinkStartMP(void) {
    s32 mpFreq;
    s32 recvBuffer;
    s32 recvSize;
    s32 sendBuffer;

    if (WM_SetPortCallback(4, _Z16LinkPortCallbackP15WirelessMessage, 0) != 0) {
        _Z12NopLinkErrori();
        return 0;
    }
    mpFreq = _Z22GetLinkParentParameterv()->mCsFlag == 0;
    recvBuffer = GetRecvBuffer();
    recvSize = GetRecvBufferSize();
    sendBuffer = GetSendBuffer();
    if (WM_StartMP(_Z19StartLinkMPCallbackP15WirelessMessage, recvBuffer, (u16) recvSize, sendBuffer,
                   GetSendBufferSize(), mpFreq) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 RequestLinkPowerOn(void) {
    if (WM_PowerOn(_Z19PowerOnLinkCallbackP15WirelessMessage) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    return 0;
}

s32 _Z19RequestLinkPowerOffv(void) {
    if (WM_PowerOff(_Z20PowerOffLinkCallbackP15WirelessMessage) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    OS_Terminate();
    return 0;
}

s32 _Z16RequestLinkResetv(void) {
    if (WM_Reset(_Z17ResetLinkCallbackP15WirelessMessage) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    OS_Terminate();
    return 0;
}

s32 _Z14RequestLinkEndv(void) {
    if (WM_End(_Z15EndLinkCallbackP15WirelessMessage) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    _Z12NopLinkErrori();
    OS_Terminate();
    return 0;
}
