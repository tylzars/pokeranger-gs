#pragma once

#include "types.h"
#include "fx_cp.h"
#include "g3_util.h"

// Rounded product of a 32-bit value and a 64-bit reciprocal (32 fractional bits), as 20.12 fixed point.
static inline fx32 FX_Mul32x64c(fx32 a, fx64 b) {
    return (fx32) ((b * (fx64) a + 0x80000000LL) >> 32);
}

#ifdef __cplusplus
extern "C" {
#endif

void MTX_OrthoW(fx32 t, fx32 b, fx32 l, fx32 r, fx32 n, fx32 f, fx32 scale, MtxFx44 *mtx);

#ifdef __cplusplus
}
#endif
