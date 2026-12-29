#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void CPSi_big_div(u16 *quotient, u16 *dividend, u16 *divisor, u16 *remainder, s32 digitCount, u16 *work);

#ifdef __cplusplus
}
#endif
