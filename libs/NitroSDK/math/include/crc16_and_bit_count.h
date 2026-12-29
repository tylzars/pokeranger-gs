#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 CountSetBits(u32 value);
void MATHi_CRC16InitTableRev(u16 *table, u16 poly);
void MATHi_CRC16UpdateRev(const u16 *table, u16 *context, const void *input, u32 length);
u16 MATH_CalcCRC16(const u16 *table, const void *data, u32 dataLength);

#ifdef __cplusplus
}
#endif
