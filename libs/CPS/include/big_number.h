#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void CPSi_big_from_char(u16 *digits, const u8 *bytes, s32 byteCount, s32 digitCount);
void CPSi_char_from_big(u8 *bytes, const u16 *digits, s32 byteCount, s32 digitCount);

void CPSi_big_div(u16 *quotient, u16 *dividend, u16 *divisor, u16 *remainder, s32 digitCount, u16 *work);

BOOL IsBigEndianValueInList(const u8 *list, s32 count, s32 width, u32 value);

void CPSi_big_mult_small(u16 *result, const u16 *value, u16 factor, s32 digitCount);

void CPSi_big_modinv(u16 *inverse, u16 *value, u16 *modulus, s32 digitCount, u16 *work);

void CPSi_big_add_part(u16 *digits, u32 addend, s32 position, s32 digitCount);
void CPSi_big_mult(u16 *result, const u16 *first, const u16 *second, s32 digitCount);

void CPSi_big_power(u16 *result, u16 *base, u16 *exponent, s32 digitCount, u16 *modulus);

void CPSi_big_sqr(u16 *result, const u16 *value, s32 digitCount);
u64 GetOneDigitTrialDivisor(u16 *topDigit);

#ifdef __cplusplus
}
#endif
