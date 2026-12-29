#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

// 2x2 matrix, row-major.
typedef struct MtxFx22 {
    s32 _[4];
} MtxFx22;

void ScaleApplyMatrix2x2(MtxFx22 *src, MtxFx22 *dst, s32 xScale, s32 yScale);

#ifdef __cplusplus
}
#endif
