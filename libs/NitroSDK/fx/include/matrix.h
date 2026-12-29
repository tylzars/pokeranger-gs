#pragma once

#include "System/types.h"
#include "vector.h"
#include "g3.h"
#include "matrix_4x3.h"

#ifdef __cplusplus
extern "C" {
#endif

void MTX_RotZ33_(MtxFx33 *mtx, s32 sin, s32 cos);
void MTX_ScaleApply33(const MtxFx33 *src, MtxFx33 *dst, s32 scaleX, s32 scaleY, s32 scaleZ);

void MTX_Concat44(const MtxFx44 *lhs, const MtxFx44 *rhs, MtxFx44 *product);

void MTX_LookAt(const Vec3 *cameraPosition, const Vec3 *cameraUp, const Vec3 *target, MtxFx43 *matrix);

#ifdef __cplusplus
}
#endif
