#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 DWC_Auth_Base64Decode(const s8 *src, u32 srcLength, char *dst, u32 dstLength);

s32 DWC_Auth_Base64Encode(const char *src, u32 srcLength, char *dst, u32 dstLength);

#ifdef __cplusplus
}
#endif
