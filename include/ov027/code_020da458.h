#pragma once

#include "types.h"
#include "multiboot_communication.h"
#include "ov027/code_020d8a60.h"
#include "ov027/code_020d949c.h"
#include "code_020da7bc.h"
#include "code_020da510.h"
#include "code_020da6f8.h"

struct LinkChildWork;
struct LinkParentWork;
struct LinkBssDesc;
struct LinkTransfer;
struct LinkPacket;
struct WirelessLink;

extern "C" s32 GetCRC16(s32 seed, u8 *data, s32 size);

void EndWirelessLink(void);
BOOL IsLinkEnded(void);
struct WirelessLink *GetWirelessLink(void);
u32 GetWirelessState(void);
WirelessLink *SetWirelessState(s32 state);
WirelessLink *SetRequestedState(s32 state);
ScanParam *GetScanParameter(void);
extern "C" LinkBssDesc *GetBeaconBuffer(void);
u8 *GetRoleTableArea(void);
extern "C" s32 GetBeaconGameInfoSize(void);
extern "C" s32 GetConnectSsid(void);
extern "C" s32 GetRecvBuffer(void);
extern "C" s32 GetRecvBufferSize(void);
extern "C" s32 GetSendBuffer(void);
extern "C" s32 GetSendBufferSize(void);
extern "C" void SplitPeerId(u32 peerId, s32 *lowPart, s32 *highPart);
extern "C" void InvalidateLinkScanBuffer(void *scanBuffer);
extern "C" void NopLinkScanResult(void);
extern "C" void NopLinkParentEvent(void);
extern "C" s32 RequestLinkDisconnectChildren(s32 aidBitmap);
extern u8 gLinkParentParameter[];
extern struct WirelessLink gWirelessLink;
