#pragma once

#include "System/types.h"
#include "multiboot_communication.h"
#include "RangerNet/LinkWork.h"
#include "ov027/link_buffers.h"
#include "wireless_state_connection_and_data_requests.h"

// The parent parameter in the 64 bytes kept for it.
struct LinkParentParameterBuffer {
    /* 00 */ ParentParameter mParameter;
    /* 38 */ u8 mReserved[8];
};

struct LinkChildWork;
struct LinkParentWork;
struct LinkBssDesc;
struct LinkTransfer;
struct LinkPacket;
struct WirelessLink;

void EndWirelessLink(void);
BOOL IsLinkEnded(void);
struct WirelessLink *GetWirelessLink(void);
u32 GetWirelessState(void);
WirelessLink *SetWirelessState(s32 state);
WirelessLink *SetRequestedState(s32 state);
ScanParam *GetScanParameter(void);
u8 *GetRoleTableArea(void);
extern "C" void SplitPeerId(u32 peerId, s32 *lowPart, s32 *highPart);
extern "C" void InvalidateLinkScanBuffer(void *scanBuffer);
extern "C" void NopLinkScanResult(void);
extern "C" void NopLinkParentEvent(void);
extern "C" s32 RequestLinkDisconnectChildren(s32 aidBitmap);
extern struct LinkParentParameterBuffer gLinkParentParameter;
extern struct WirelessLink gWirelessLink;
