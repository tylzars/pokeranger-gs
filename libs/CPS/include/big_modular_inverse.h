#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void CPSi_big_modinv(u16 *inverse, u16 *value, u16 *modulus, s32 digitCount, u16 *work);

#ifdef __cplusplus
}
#endif
