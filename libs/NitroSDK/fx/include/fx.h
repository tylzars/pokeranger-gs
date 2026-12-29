#pragma once

#include "System/registers.h"
#include "System/types.h"
#include "g3.h"

#define DIVCNT_MODE_64_32 1

#ifdef __cplusplus
extern "C" {
#endif

fx64 FX_GetDivResultFx64c(void);
fx32 FX_GetDivResult(void);
void FX_InvAsync(fx32 denom);

#ifdef __cplusplus
}
#endif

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

extern const s16 FX_SinCosTable_[];

#ifdef __cplusplus
}
#endif

// Sine and cosine of a 16-bit angle (0x10000 is a full turn), from the table.
static inline s16 FX_SinIdx(s32 idx) {
    return FX_SinCosTable_[(idx >> 4) << 1];
}

static inline s16 FX_CosIdx(s32 idx) {
    return FX_SinCosTable_[((idx >> 4) << 1) + 1];
}

#define REG_DIVCNT (reg_CP_DIVCNT)

#define REG_SQRTCNT (reg_CP_SQRTCNT)

#define DIVCNT_MODE_64_64 2

#define SQRTCNT_MODE_64 1

#ifdef __cplusplus
extern "C" {
#endif

void VEC_Normalize(const Vec3 *src, Vec3 *dst);

#ifdef __cplusplus
}
#endif

// GX_SetGraphicsMode and GXS_SetGraphicsMode
#define GX_DISPMODE_GRAPHICS 1
// what background 0 of the main screen shows
#define GX_BG0_AS_2D 0
#define GX_BG0_AS_3D 1

typedef enum { GX_BGMODE_0, GX_BGMODE_1, GX_BGMODE_2, GX_BGMODE_3, GX_BGMODE_4, GX_BGMODE_5, GX_BGMODE_6 } GXBGMode;

#ifdef __cplusplus
extern "C" {
#endif
extern const s16 gAtanTable[];

u64 SinePolynomial(u64 x);
u64 CosinePolynomial(u64 x);
s64 ComputeSine64(s32 angle);
s64 ComputeCosine64(s32 angle);
s32 LookUpArctan(s32 tangent);
s16 FX_Atan2(s32 y, s32 x);

#ifdef __cplusplus
}
#endif
