#pragma once

#include "types.h"
#include "code_020d2934.h"

static inline s32 func_ov027_020d2a94_inline(u8 *a, u8 *b) {
    s32 v1 = 1;
    u32 i;

    for (i = 0; i < 6; i++) {
        if (a[i] != b[i]) {
            v1 = 0;
            break;
        }
    }
    return v1;
}

#ifdef __cplusplus
extern "C" {
#endif

void func_ov027_020d2a3c(void);
void func_ov027_020d2a94(s32 a0, s32 a1, u8 *a2);
void func_ov027_020d2b30(s32 a0, s32 a1, u8 *a2);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern u8 data_ov027_020ea9d8[6];
extern u8 data_ov027_020ea9d0[6];
extern char data_ov027_020ea9c8[6];
#ifdef __cplusplus
}
#endif
