#pragma once

#include "arena_main_init.h"

#ifdef __cplusplus
extern "C" {
#endif

void OS_SetArenaHi(OSArenaId id, void *newHi);
void OS_SetArenaLo(OSArenaId id, void *newLo);

#ifdef __cplusplus
}
#endif
