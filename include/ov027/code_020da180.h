#pragma once

#include "RangerNet/LinkCallbacks.h"
#include "wireless_state_connection_and_data_requests.h"

struct LinkPacket;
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
