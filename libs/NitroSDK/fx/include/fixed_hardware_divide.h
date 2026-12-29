#pragma once

#include "System/registers.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 FX_GetSqrtResult(void);
void FX_DivAsync(fx32 numer, fx32 denom);
s32 FX_DivS32(s32 numer, s32 denom);
s32 FX_ModS32(s32 numer, s32 denom);

#ifdef __cplusplus
}
#endif
