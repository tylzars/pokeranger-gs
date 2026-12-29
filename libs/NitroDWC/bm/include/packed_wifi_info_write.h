#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern u8 gPackedWiFiInfo[14];

void WritePackedWiFiInfo(const u8 *packedWiFiInfo);
u8 DWCi_BACKUPlConvMaskCidr(const u8 *mask);

#ifdef __cplusplus
}
#endif
