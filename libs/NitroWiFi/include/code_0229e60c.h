#pragma once

#include "types.h"
#include "code_0206ef2c.h"
#include "code_02274d3c_types.h"

static inline s32 func_ov004_0229e680_inline(SOCLSocket *a0) {
    s32 v1 = 1;

    if (a0->mFlagMode != 0 && a0->mFlagMode != 4) {
        v1 = 0;
    }
    return v1;
}

#ifdef __cplusplus
extern "C" {
#endif

s32 func_ov004_0229e60c(SOCLSocket *a0, u8 *a1, s32 a2, u16 *a3, u32 *a4, s32 a5);
s32 func_ov004_0229e680(SOCLSocket *a0, u8 *a1, s32 a2, u16 *a3, u32 *a4);
void *func_ov004_0229e788(SOCLSocket *a0, s32 *a1, u16 *a2, u16 *a3, s32 *a4);

#ifdef __cplusplus
}
#endif
