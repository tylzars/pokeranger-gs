#include "matrix_4x3_basic_2.h"

void MTX_ScaleApply33(const MtxFx33 *src, MtxFx33 *dst, s32 scaleX, s32 scaleY, s32 scaleZ);

void MTX_ScaleApply43(const MtxFx43 *src, MtxFx43 *dst, s32 scaleX, s32 scaleY, s32 scaleZ) {
    MTX_ScaleApply33(&src->mAxes, &dst->mAxes, scaleX, scaleY, scaleZ);
    dst->mRows[3].x = src->mRows[3].x;
    dst->mRows[3].y = src->mRows[3].y;
    dst->mRows[3].z = src->mRows[3].z;
}
