#pragma once

#include "code_020d1004.h"

#ifdef __cplusplus
extern "C" {
#endif
void FreeMemory(void *block);
#ifdef __cplusplus
}
#endif

static inline void ReleaseCommandTable_inline(void *a0) {
    if (a0 != 0) {
        FreeMemory(a0);
    }
}

#ifdef __cplusplus
extern "C" {
#endif

void ReleaseCommandTable(void);

#ifdef __cplusplus
}
#endif
