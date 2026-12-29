#include "matrix_4x3_vector_multiply.h"

// Multiplies the vector vec by the 4x3 matrix m, translation included, and writes the result to dst.
void MTX_MultVec43(const Vec3 *vec, const MtxFx43 *mtx, Vec3 *dst) {
    s32 vecX;
    s32 vecY;
    s32 vecZ;

    vecX = vec->x;
    vecY = vec->y;
    vecZ = vec->z;
    dst->x = DOT3_FIXED12(vecX, mtx->mRows[0].x, vecY, mtx->mRows[1].x, vecZ, mtx->mRows[2].x);
    dst->x += mtx->mRows[3].x;
    dst->y = DOT3_FIXED12(vecX, mtx->mRows[0].y, vecY, mtx->mRows[1].y, vecZ, mtx->mRows[2].y);
    dst->y += mtx->mRows[3].y;
    dst->z = DOT3_FIXED12(vecX, mtx->mRows[0].z, vecY, mtx->mRows[1].z, vecZ, mtx->mRows[2].z);
    dst->z += mtx->mRows[3].z;
}
