#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void CPSi_big_mult_small(u16 *result, const u16 *value, u16 factor, s32 digitCount);

#ifdef __cplusplus
}
#endif
