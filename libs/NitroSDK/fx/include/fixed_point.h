#pragma once

#include "System/types.h"
#include "System/registers.h"

#ifdef __cplusplus
extern "C" {
#endif

u16 FX_Atan2Idx(fx32 y, fx32 x);

s32 FX_Div(s32 numer, s32 denom);
s32 FX_Inv(s32 denom);

s32 ComputeInverseSqrt(s32 radicand);

s32 FX_GetSqrtResult(void);
void FX_DivAsync(fx32 numer, fx32 denom);
s32 FX_DivS32(s32 numer, s32 denom);
s32 FX_ModS32(s32 numer, s32 denom);

s32 FX_SqrtAsync(s32 radicand);

s32 FX_Sqrt(s32 value);

#ifdef __cplusplus
}
#endif

#define DOT3_FIXED12_ROUNDED(leftFirst, rightFirst, leftSecond, rightSecond, leftThird, rightThird)                    \
    (((s64) (leftFirst) * (rightFirst) + (s64) (leftSecond) * (rightSecond) + (s64) (leftThird) * (rightThird) +       \
      0x800) >>                                                                                                        \
     12)

// The same difference, rounded.
#define CROSS2_FIXED12_ROUNDED(leftFirst, rightFirst, leftSecond, rightSecond)                                         \
    (((s64) (leftFirst) * (rightFirst) - (s64) (leftSecond) * (rightSecond) + 0x800) >> 12)

#ifdef __cplusplus
extern "C" {
#endif

void VEC_Add(const Vec3 *firstVec, const Vec3 *secondVec, Vec3 *sum);
void VEC_Subtract(const Vec3 *firstVec, const Vec3 *secondVec, Vec3 *difference);
fx32 VEC_DotProduct(const Vec3 *firstVec, const Vec3 *secondVec);
void VEC_CrossProduct(const Vec3 *firstVec, const Vec3 *secondVec, Vec3 *result);

#ifdef __cplusplus
}
#endif
