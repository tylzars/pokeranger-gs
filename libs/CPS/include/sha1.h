#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"

#ifdef __cplusplus
extern "C" {
#endif

void CPSi_sha1_block(Hash20Context *context, const u8 *block);

void CPSi_sha1_init(Hash20Context *context);
void CPSi_sha1_calc(void *rawContext, const u8 *input, u32 inputLength);
void CPSi_sha1_result(Hash20Context *context, u8 *digest);
void CPSi_sha1_result_prng(Hash20Context *context, u8 *digest);
void CPSi_rc4_init(u8 *context, const u8 *key, s32 keyLength);
void CPSi_rc4_crypt(u8 *context, u8 *data, s32 length);
s32 count_digits(const u16 *digits, s32 digitCount);
s32 CPSi_big_sign(const u16 *digits, s32 digitCount);
void CPSi_big_add(u16 *sum, const u16 *first, const u16 *second, s32 digitCount);
void CPSi_big_add_small(u16 *result, const u16 *value, u32 carry, s32 digitCount);
void CPSi_big_negate(u16 *digits, s32 digitCount);
void CPSi_big_sub(u16 *difference, const u16 *minuend, const u16 *subtrahend, s32 digitCount);
void CPSi_big_sub_small(u16 *result, const u16 *value, u32 borrow, s32 digitCount);
s32 CPSi_big_compare(const u16 *first, const u16 *second, s32 digitCount);

#ifdef __cplusplus
}
#endif
