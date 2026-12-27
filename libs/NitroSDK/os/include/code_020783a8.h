#pragma once

#include "types.h"
#include "code_020781a8.h"

#ifdef __cplusplus
extern "C" {
#endif

void *OS_GetInitArenaLo(OSArenaId arenaId);

void *OS_GetInitArenaHi(OSArenaId id);

#ifdef __cplusplus
}
#endif
