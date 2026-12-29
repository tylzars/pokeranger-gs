#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void CPSi_big_add_part(u16 *digits, u32 addend, s32 position, s32 digitCount);
void CPSi_big_mult(u16 *result, const u16 *first, const u16 *second, s32 digitCount);

#ifdef __cplusplus
}
#endif
