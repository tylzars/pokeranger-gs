#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

// 2x2 matrix, row-major.
typedef struct MtxFx22 {
    s32 _[4];
} MtxFx22;

void ScaleApplyMatrix2x2(MtxFx22 *a0, MtxFx22 *a1, s32 a2, s32 a3);

#ifdef __cplusplus
}
#endif
