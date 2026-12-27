#pragma once

#include "ov027/code_020d949c.h"
#include "ov027/code_020d8a60.h"
#include "types.h"
#include "code_020858dc.h"

struct LinkPacket;
struct WirelessLink;

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

s32 NopLinkError(s32 error);
void NopLinkState(s32 state);
void NopLinkPacket(struct LinkPacket *packet);
s32 RequestLinkSetData(void *data, s32 size, u16 port);
s32 RequestLinkEnable(void);
s32 RequestLinkDisable(void);
s32 RequestLinkMeasureChannel(s32 channel);
s32 RequestLinkStartScan(void);
s32 RequestLinkPowerOff(void);
s32 RequestLinkReset(void);
s32 RequestLinkEnd(void);
ParentParameter *GetLinkParentParameter(void);
