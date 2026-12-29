#pragma once

#include "System/registers.h"

#define DIVCNT_MODE_64_32 1

#ifdef __cplusplus
extern "C" {
#endif

fx64 FX_GetDivResultFx64c(void);
fx32 FX_GetDivResult(void);
void FX_InvAsync(fx32 denom);

#ifdef __cplusplus
}
#endif
