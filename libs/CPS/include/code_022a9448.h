#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void CPSi_big_add_part(u16 *a0, u32 a1, s32 a2, s32 a3);
void CPSi_big_mult(u16 *a0, const u16 *a1, const u16 *a2, s32 a3);

#ifdef __cplusplus
}
#endif
