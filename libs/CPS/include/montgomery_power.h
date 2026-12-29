#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif
void CPSi_big_montpower(u16 *result, u16 *base, u16 *exponent, s32 digitCount, u16 *modulus);

#ifdef __cplusplus
}
#endif
