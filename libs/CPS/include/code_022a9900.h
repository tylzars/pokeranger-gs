#pragma once

#include "types.h"

extern u8 *(*data_ov004_022f2c90)(u32 size);

extern void (*data_ov004_022f2cbc)(void *block);

#ifdef __cplusplus
extern "C" {
#endif

void CPSi_big_power(u16 *result, u16 *base, u16 *exponent, s32 digitCount, u16 *modulus);

#ifdef __cplusplus
}
#endif
