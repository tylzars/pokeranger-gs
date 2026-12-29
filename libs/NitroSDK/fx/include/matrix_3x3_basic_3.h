#pragma once

#include "System/types.h"
#include "vector_by_matrix_multiply.h"

#ifdef __cplusplus
extern "C" {
#endif

void MTX_RotZ33_(MtxFx33 *mtx, s32 sin, s32 cos);
void MTX_ScaleApply33(const MtxFx33 *src, MtxFx33 *dst, s32 scaleX, s32 scaleY, s32 scaleZ);

#ifdef __cplusplus
}
#endif
