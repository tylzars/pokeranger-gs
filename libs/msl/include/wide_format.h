#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

int swprintf(u16 *buf, u32 maxCount, const u16 *fmt, ...);

#ifdef __cplusplus
}
#endif
