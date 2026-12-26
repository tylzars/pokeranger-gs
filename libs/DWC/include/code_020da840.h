#pragma once

#include "types.h"

struct Unkov027_020da9fc_2;

#ifdef __cplusplus
extern "C" {
#endif

s32 IsPacketCrcOk(struct Unkov027_020da9fc_2 *a0);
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
