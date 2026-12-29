#pragma once

#include "System/types.h"

struct WirelessLink;

#ifdef __cplusplus
extern "C" {
#endif

#ifdef __cplusplus
}
#endif

struct LinkChildWork;
struct LinkParentWork;
struct LinkTransfer;
struct LinkPacket;

#ifdef __cplusplus
extern "C" {
#endif

s32 GetWirelessRole(void);
struct WirelessLink *SetWirelessRole(s32 role);
struct WirelessLink *SetOwnAid(s32 aid);
BOOL IsWirelessConnected(void);
void SetWirelessConnected(BOOL isConnected);
struct WirelessLink *SetWirelessWasDisconnected(BOOL wasDisconnected);
void SetWirelessFinished(BOOL isFinished);
struct LinkChildWork *GetParentTable(void);
struct LinkParentWork *GetChildTable(void);
void ClearChildTable(void);
struct LinkTransfer *GetTransfer(void);
struct LinkTransfer *ClearTransferMode(void);
s32 GetLinkTagProtocolId(void);
s32 GetLinkTagVersion(void);
s32 GetPacketHeaderSize(void);
void BuildPacket(struct LinkPacket *packet, void *data, s32 size, s32 status, s32 packetType);
void UnscrambleWirelessPacket(struct LinkPacket *packet);

#ifdef __cplusplus
}
#endif
