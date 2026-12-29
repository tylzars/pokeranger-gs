#pragma once

#include "System/types.h"

void *MTX_Rot22_(void *matrix, s32 sinValue, s32 cosValue);

#ifdef __cplusplus
extern "C" {
#endif

void MTX_Identity22_(void *matrix);

// 2x2 matrix, row-major.
typedef struct MtxFx22 {
    s32 _[4];
} MtxFx22;

void ScaleApplyMatrix2x2(MtxFx22 *src, MtxFx22 *dst, s32 xScale, s32 yScale);

#ifdef __cplusplus
}
#endif
