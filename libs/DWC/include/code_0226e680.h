#pragma once

#include "types.h"

extern const u32 data_ov004_022acb4c[];

#ifdef __cplusplus
extern "C" {
#endif

void ScanStart(const u8 *bssid, const u8 *essid, s32 channel, u32 mode);

#ifdef __cplusplus
}
#endif
