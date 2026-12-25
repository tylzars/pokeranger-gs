#pragma once

#include "types.h"
#include "code_02074f54.h"

#define G3X_MTXMODE_POSITION_VECTOR 2

// 4x4 matrix, row-major.
typedef struct {
    fx32 _[16];
} MtxFx44;

#define G3X_MTXMODE_PROJECTION 0

#ifdef __cplusplus
extern "C" {
#endif

void G3i_OrthoW_(fx32 top, fx32 bottom, fx32 left, fx32 right, fx32 nearPlane, fx32 farPlane, fx32 scaleW, BOOL draw,
                 MtxFx44 *mtx);

#ifdef __cplusplus
}
#endif
