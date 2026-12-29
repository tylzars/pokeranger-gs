#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL SOC_InetAtoN(const char *addressString, u32 *addressOut);
void SOC_U32to4U8(u32 word, u8 *bytes);

#ifdef __cplusplus
}
#endif
