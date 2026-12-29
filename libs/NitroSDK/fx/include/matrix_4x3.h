#pragma once

#include "System/types.h"
#include "vector.h"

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

void MTX_Concat43(const MtxFx43 *lhs, const MtxFx43 *rhs, MtxFx43 *dst);

s32 MTX_Inverse43(const MtxFx43 *src, MtxFx43 *dst);

s32 MI_Copy36B(const MtxFx43 *src, MtxFx43 *dst);

void TranslateApplyMatrix4x3(const MtxFx43 *src, MtxFx43 *dst, s32 xOffset, s32 yOffset, s32 zOffset);

void MTX_MultVec43(const Vec3 *vec, const MtxFx43 *mtx, Vec3 *dst);

#ifdef __cplusplus
}
#endif
