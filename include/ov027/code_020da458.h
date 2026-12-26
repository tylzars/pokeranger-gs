#pragma once

#include "types.h"
#include "multiboot_communication.h"
#include "ov027/code_020d8a60.h"
#include "ov027/code_020d949c.h"
#include "code_020da7bc.h"
#include "code_020da510.h"
#include "code_020da6f8.h"

struct LinkChildWork;
struct Unkov027_020d8b60Z;
struct Unkov027_020d9358Z;
struct Unkov027_020da5a8;
struct LinkTransfer;
struct Unkov027_020da9fc;
struct Unkov027_020da9fcZ;
struct Unkov027_020daa4cZ;
struct WirelessLink;

struct Unkov027_020d9358Z {
    /* 00 */ u8 pad_00[0x3b];
    /* 3b */ u8 mUnk_3b;
};

struct Unkov027_020da9fcZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10[0x4];
};

struct Unkov027_020daa4cZ {
    /* 0 */ s32 pad_00[2];
    /* 8 */ u32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

extern "C" s32 GetCRC16(s32 a0, u8 *a1, s32 a2);

void EndWirelessLink(void);
s32 IsLinkEnded(void);
struct WirelessLink *GetWirelessLink(void);
u32 GetWirelessState(void);
WirelessLink *SetWirelessState(s32 a0);
WirelessLink *SetRequestedState(s32 a0);
ScanParam *GetScanParameter(void);
extern "C" Unkov027_020da5a8 *GetBeaconBuffer(void);
s32 GetRoleTableArea(void);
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
extern "C" s32 RequestLinkDisconnectChildren(s32 a0);
