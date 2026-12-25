#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "vector_by_matrix_multiply.h"

#ifdef __cplusplus
extern "C" {
#endif

void MTX_MultVec43(const Vec3 *vec, const MtxFx43 *mtx, Vec3 *dst);

#ifdef __cplusplus
}
#endif
