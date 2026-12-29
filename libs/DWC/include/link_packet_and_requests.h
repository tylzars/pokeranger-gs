#pragma once

#include "System/types.h"

struct LinkPacket;

#ifdef __cplusplus
extern "C" {
#endif

s32 IsPacketCrcOk(struct LinkPacket *packet);
s32 RequestLinkSetParentParameter(void);
s32 RequestLinkStartParent(void);
s32 RequestLinkEndScan(void);
s32 RequestLinkConnect(void);
s32 RequestLinkStartMP(void);
s32 RequestLinkPowerOn(void);
s32 _Z16RequestLinkResetv(void);

#ifdef __cplusplus
}
#endif
