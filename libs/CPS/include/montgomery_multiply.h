#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void CPSi_big_montmult(u16 *accumulator, u16 *savedCopy, u16 *multiplier, s32 digitCount, s32 modulusDigits,
                       u16 *modulus, u16 *modulusPrime, u16 *reduceFactor, u16 *reduceProduct);

#ifdef __cplusplus
}
#endif
