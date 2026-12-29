#pragma once

#include "System/types.h"
#include "matrix_4x3_basic_2.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 MI_Copy36B(const MtxFx43 *src, MtxFx43 *dst);

void TranslateApplyMatrix4x3(const MtxFx43 *src, MtxFx43 *dst, s32 xOffset, s32 yOffset, s32 zOffset);

#ifdef __cplusplus
}
#endif
