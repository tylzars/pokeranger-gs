#pragma once

#include "types.h"

static inline u32 func_0204971c_inline(u32 a0) {
    return (a0 << 0x18) & 0xff000000 | ((a0 << 8) & 0xff0000 | ((a0 >> 0x18) & 0xff | (a0 >> 8) & 0xff00));
}

#ifdef __cplusplus
extern "C" {
#endif

u32 SOC_GetHostID(void);
void SOC_SetResolver(u32 *firstDns, u32 *secondDns);

#ifdef __cplusplus
}
#endif
