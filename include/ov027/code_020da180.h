#pragma once

#include "ov027/code_020d949c.h"
#include "ov027/code_020d8a60.h"
#include "types.h"
#include "code_020858dc.h"

struct Unkov027_020da9fc;
struct WirelessLink;

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

s32 NopLinkError(s32 a0);
void NopLinkState(s32 a0);
void NopLinkPacket(struct Unkov027_020da9fc *a0);
s32 RequestLinkSetData(void *a0, s32 a1, u16 a2);
s32 RequestLinkEnable(void);
s32 RequestLinkDisable(void);
s32 RequestLinkMeasureChannel(s32 a0);
s32 RequestLinkStartScan(void);
s32 RequestLinkPowerOff(void);
s32 RequestLinkReset(void);
s32 RequestLinkEnd(void);
ParentParameter *GetLinkParentParameter(void);
