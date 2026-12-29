#pragma once

#include "System/types.h"
#include "matrix_4x3_basic_2.h"

#ifdef __cplusplus
extern "C" {
#endif

void MTX_LookAt(const Vec3 *cameraPosition, const Vec3 *cameraUp, const Vec3 *target, MtxFx43 *matrix);

#ifdef __cplusplus
}
#endif
