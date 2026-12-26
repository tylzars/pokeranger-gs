#pragma once

#include "types.h"

struct LinkChildWork;
struct Unkov027_020d8b60Z;
struct LinkTransfer;
struct Unkov027_020da9fc;
struct WirelessLink;

#ifdef __cplusplus
extern "C" {
#endif

s32 GetWirelessRole(void);
struct WirelessLink *SetWirelessRole(s32 a0);
struct WirelessLink *SetOwnAid(s32 a0);
s32 IsWirelessConnected(void);
void SetWirelessConnected(s32 a0);
struct WirelessLink *SetWirelessWasDisconnected(s32 a0);
void SetWirelessFinished(s32 a0);
struct LinkChildWork *GetParentTable(void);
struct Unkov027_020d8b60Z *GetChildTable(void);
void ClearChildTable(void);
struct LinkTransfer *GetTransfer(void);
struct LinkTransfer *ClearTransferMode(void);
s32 GetLinkTagProtocolId(void);
s32 GetLinkTagVersion(void);
s32 GetPacketHeaderSize(void);
void BuildPacket(struct Unkov027_020da9fc *a0, void *a1, s32 a2, s32 a3, s32 a4);
void UnscrambleWirelessPacket(struct Unkov027_020da9fc *a0);

#ifdef __cplusplus
}
#endif
