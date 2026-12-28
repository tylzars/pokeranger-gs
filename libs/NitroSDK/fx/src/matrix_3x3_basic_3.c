#include "matrix_3x3_basic_3.h"

void MTX_ScaleApply33(const MtxFx33 *src, MtxFx33 *dst, s32 scaleX, s32 scaleY, s32 scaleZ) {
    dst->mRows[0].x = MUL_FIXED12(scaleX, src->mRows[0].x);
    dst->mRows[0].y = MUL_FIXED12(scaleX, src->mRows[0].y);
    dst->mRows[0].z = MUL_FIXED12(scaleX, src->mRows[0].z);
    dst->mRows[1].x = MUL_FIXED12(scaleY, src->mRows[1].x);
    dst->mRows[1].y = MUL_FIXED12(scaleY, src->mRows[1].y);
    dst->mRows[1].z = MUL_FIXED12(scaleY, src->mRows[1].z);
    dst->mRows[2].x = MUL_FIXED12(scaleZ, src->mRows[2].x);
    dst->mRows[2].y = MUL_FIXED12(scaleZ, src->mRows[2].y);
    dst->mRows[2].z = MUL_FIXED12(scaleZ, src->mRows[2].z);
}
