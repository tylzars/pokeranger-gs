#pragma once

#include "command_table_clear_messages.h"

#ifdef __cplusplus
extern "C" {
#endif
void FreeMemory(void *block);
#ifdef __cplusplus
}
#endif

static inline void FreeIfSet(void *block) {
    if (block != 0) {
        FreeMemory(block);
    }
}

#ifdef __cplusplus
extern "C" {
#endif

void ReleaseCommandTable(void);

#ifdef __cplusplus
}
#endif
