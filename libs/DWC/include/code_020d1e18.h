#pragma once

#include "types.h"
#include "code_020d1600.h"

#ifdef __cplusplus
extern "C" {
#endif

void SetLinkMacAddress(void *macAddress, s32 aid);
s32 IsLinkWorkEndRequested(void);
void RequestLinkWorkEnd(void);
void UpdateLinkGameInfo(void);
void SetLinkBeaconData(void *beaconData);

#ifdef __cplusplus
}
#endif
