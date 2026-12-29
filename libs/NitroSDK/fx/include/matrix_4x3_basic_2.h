#pragma once

#include "System/types.h"
#include "vector_by_matrix_multiply.h"

// Matrix of three direction vectors and a position.
typedef struct MtxFx43 {
    union {
        /* 00 */ Vec3 mRows[4];
        /* 00 */ MtxFx33 mAxes;
    };
} MtxFx43;

#ifdef __cplusplus
extern "C" {
#endif

void MTX_ScaleApply43(const MtxFx43 *src, MtxFx43 *dst, s32 scaleX, s32 scaleY, s32 scaleZ);

#ifdef __cplusplus
}
#endif
