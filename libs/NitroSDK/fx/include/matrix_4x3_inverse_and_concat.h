#pragma once

#include "System/types.h"
#include "matrix_4x3_basic_2.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 MTX_Inverse43(const MtxFx43 *src, MtxFx43 *dst);

#ifdef __cplusplus
}
#endif
