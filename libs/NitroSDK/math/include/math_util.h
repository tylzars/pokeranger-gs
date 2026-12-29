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

// State of the 32-bit random number generator (linear congruential, 64 bits wide).
typedef struct MATHRandContext32 {
    /* 00 */ u64 mX;
    /* 08 */ u64 mMul;
    /* 10 */ u64 mAdd;
} MATHRandContext32;

static inline void MATH_InitRand32(MATHRandContext32 *context, u64 seed) {
    context->mX = seed;
    context->mMul = 0x5d588b656c078965ULL;
    context->mAdd = 0x269ec3;
}

// A number below max, or any 32-bit number when max is 0.
static inline u32 MATH_Rand32(MATHRandContext32 *context, u32 max) {
    context->mX = context->mMul * context->mX + context->mAdd;
    if (max == 0) {
        return (u32) (context->mX >> 32);
    }
    return (u32) (((context->mX >> 32) * max) >> 32);
}
