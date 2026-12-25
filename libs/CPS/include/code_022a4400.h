#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 *pad_mem(u8 pattern, u32 minimum, u8 *position, u32 currentLength);

#ifdef __cplusplus
}
#endif
