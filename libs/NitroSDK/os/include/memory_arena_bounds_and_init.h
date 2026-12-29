#pragma once

#include "System/types.h"
#include "arena_main_init.h"

#ifdef __cplusplus
extern "C" {
#endif

void *OS_AllocFromArenaLo(OSArenaId arenaId, u32 size, s32 align);
void EnableDtcm(void);

#ifdef __cplusplus
}
#endif
