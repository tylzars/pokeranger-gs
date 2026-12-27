#pragma once

#include "types.h"
#include "code_020d1600.h"

#ifdef __cplusplus
extern "C" {
#endif

void UpdateLinkIfCreated(u16 connectedBitmap);
s32 IsLinkAidConnected(s32 aid);
s32 CountLinkConnectedAids(void);
s32 IsLinkWorkCreated(void);
s32 GetLinkChildAidBits(void);
u16 GetBeaconPeriodForMode(u16 mode);

#ifdef __cplusplus
}
#endif
