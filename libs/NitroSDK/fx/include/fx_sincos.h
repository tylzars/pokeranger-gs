#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern const s16 FX_SinCosTable_[8192];

#ifdef __cplusplus
}
#endif

static inline s32 SinOfAngle(s32 angle) {
    return SIN_OF_ANGLE((u16) angle);
}

static inline s32 CosOfAngle(s32 angle) {
    return COS_OF_ANGLE((u16) angle);
}
