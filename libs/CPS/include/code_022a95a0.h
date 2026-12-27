#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void CPSi_big_sqr(u16 *result, const u16 *value, s32 digitCount);
u64 GetOneDigitTrialDivisor(u16 *a0);

#ifdef __cplusplus
}
#endif
