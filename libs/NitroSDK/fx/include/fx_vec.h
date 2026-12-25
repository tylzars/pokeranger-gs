#pragma once

#include "registers.h"
#include "types.h"
#include "fx_cp.h"

#define REG_DIVCNT (reg_CP_DIVCNT)

#define REG_SQRTCNT (reg_CP_SQRTCNT)

#define REG_SQRT_RESULT (*(s32 *) 0x040002b4)

#define REG_SQRT_PARAM (*(s64 *) 0x040002b8)

#define DIVCNT_MODE_64_64 2

#define SQRTCNT_MODE_64 1

#ifdef __cplusplus
extern "C" {
#endif

void VEC_Normalize(const Vec3 *src, Vec3 *dst);

#ifdef __cplusplus
}
#endif
