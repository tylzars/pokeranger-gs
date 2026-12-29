#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern const s16 FX_SinCosTable_[];

#ifdef __cplusplus
}
#endif

// Sine and cosine of a 16-bit angle (0x10000 is a full turn), from the table.
static inline s16 FX_SinIdx(s32 idx) {
    return FX_SinCosTable_[(idx >> 4) << 1];
}

static inline s16 FX_CosIdx(s32 idx) {
    return FX_SinCosTable_[((idx >> 4) << 1) + 1];
}
