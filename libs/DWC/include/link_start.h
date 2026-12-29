#pragma once

#include "System/types.h"
#include "wireless_power_requests.h"

#ifdef __cplusplus
extern "C" {
#endif

void LinkWmIndicationCallback(WirelessMessage *message);
void InitLinkWireless(void);
void SetLinkIncrementsTgid(s32 isTgidCounted);
void ResetLinkFlags(void);
s32 StartLinkConnection(s32 allocate, s32 isTgidCounted, s32 entryFlag);

#ifdef __cplusplus
}
#endif
