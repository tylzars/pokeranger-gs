#pragma once

#include "types.h"
#include "code_020d1600.h"
#include "code_02085794.h"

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
