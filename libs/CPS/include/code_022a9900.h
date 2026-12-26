#pragma once

#include "types.h"
#include "tcp_ip_stack.h"

#ifdef __cplusplus
extern "C" {
#endif

void CPSi_big_power(u16 *result, u16 *base, u16 *exponent, s32 digitCount, u16 *modulus);

#ifdef __cplusplus
}
#endif
