#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WhEndScan(void);

#ifdef __cplusplus
}
#endif

extern const u32 gWcmChannelOptions[];

#ifdef __cplusplus
extern "C" {
#endif

void ScanStart(const u8 *bssid, const u8 *essid, s32 channel, u32 mode);

#ifdef __cplusplus
}
#endif
