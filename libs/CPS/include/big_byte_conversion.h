#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void CPSi_big_from_char(u16 *digits, const u8 *bytes, s32 byteCount, s32 digitCount);
void CPSi_char_from_big(u8 *bytes, const u16 *digits, s32 byteCount, s32 digitCount);

#ifdef __cplusplus
}
#endif
