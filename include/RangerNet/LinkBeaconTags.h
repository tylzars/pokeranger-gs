#pragma once

#include "System/types.h"

s32 GetWirelessGgid(void);
s32 GetGameTagMatchId(void);
#ifdef __cplusplus
extern "C" {
#endif
struct LinkHeaderPair *GetBeaconTags(void);
#ifdef __cplusplus
}
#endif
