#pragma once

#include "System/types.h"

static inline u32 SwapEndian32(u32 word) {
    return (word << 0x18) & 0xff000000 | ((word << 8) & 0xff0000 | ((word >> 0x18) & 0xff | (word >> 8) & 0xff00));
}

#ifdef __cplusplus
extern "C" {
#endif

u32 SOC_GetHostID(void);
void SOC_SetResolver(u32 *firstDns, u32 *secondDns);

#ifdef __cplusplus
}
#endif
