#pragma once

#include "types.h"
#include "print_memory_multibyte_write.h"

static inline s32 func_0209106c_inline(FILE *a0, s32 a1) {
    switch (a0->mWideMode) {
        case 0:
            if (a1 > 0) {
                a0->mWideMode = 2;
            } else if (a1 < 0) {
                a0->mWideMode = 1;
            }
            return a1;
        case 1:
            a1 = -1;
            break;
        case 2:
            a1 = 1;
            break;
    }
    return a1;
}

#ifdef __cplusplus
extern "C" {
#endif

s32 func_0209106c(FILE *a0, s32 a1);

#ifdef __cplusplus
}
#endif
