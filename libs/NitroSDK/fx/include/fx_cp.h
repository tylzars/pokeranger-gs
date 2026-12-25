#pragma once

#include "registers.h"
#include "types.h"

#define REG_DIV_NUMER (*(vs64 *) 0x04000290)

#define REG_DIV_DENOM (*(vs64 *) 0x04000298)

#define REG_DIV_RESULT (*(s64 *) 0x040002a0)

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
