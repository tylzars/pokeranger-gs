#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"

#ifdef __cplusplus
extern "C" {
#endif

void MTX_Concat43(const MtxFx43 *lhs, const MtxFx43 *rhs, MtxFx43 *dst);

#ifdef __cplusplus
}
#endif
