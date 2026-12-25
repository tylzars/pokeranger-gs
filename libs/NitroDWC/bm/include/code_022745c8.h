#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern u8 gPackedWiFiInfo[32];

void WritePackedWiFiInfo(const u8 *packedWiFiInfo);
u8 DWCi_BACKUPlConvMaskCidr(const u8 *mask);

#ifdef __cplusplus
}
#endif
