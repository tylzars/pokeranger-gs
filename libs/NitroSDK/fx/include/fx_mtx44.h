#pragma once

#include "System/types.h"
#include "g3_util.h"

static inline fx32 FX_Mul(fx32 multiplicand, fx32 multiplier) {
    return (fx32) (((fx64) multiplicand * multiplier + 0x800LL) >> 12);
}

// Rounded product of a 32-bit value and a 64-bit reciprocal (32 fractional bits), as 20.12 fixed point.
static inline fx32 FX_Mul32x64c(fx32 value, fx64 reciprocal) {
    return (fx32) ((reciprocal * (fx64) value + 0x80000000LL) >> 32);
}

#ifdef __cplusplus
extern "C" {
#endif

void MTX_Identity44_(void *matrix);
s32 SetScaleMatrix2x2(void *matrix, s32 scaleX, s32 scaleY);
s32 MTX_RotZ44_(void *matrix, s32 sine, s32 cosine);
void MTX_PerspectiveW(fx32 sinFov, fx32 cosFov, fx32 aspect, fx32 nearPlane, fx32 farPlane, fx32 scale, MtxFx44 *mtx);
void MTX_OrthoW(fx32 top, fx32 bottom, fx32 left, fx32 right, fx32 nearPlane, fx32 farPlane, fx32 scale, MtxFx44 *mtx);

#ifdef __cplusplus
}
#endif
