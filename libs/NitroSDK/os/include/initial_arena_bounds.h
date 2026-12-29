#pragma once

#include "arena_main_init.h"

#ifdef __cplusplus
extern "C" {
#endif

void *OS_GetInitArenaLo(OSArenaId arenaId);

void *OS_GetInitArenaHi(OSArenaId id);

#ifdef __cplusplus
}
#endif
