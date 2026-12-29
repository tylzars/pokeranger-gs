#pragma once

#include "System/types.h"
#include "arena.h"

#ifdef __cplusplus
extern "C" {
#endif

asm u32 OS_GetDTCMAddress(void);
asm void OS_EnableProtectionUnit(void);
asm void OS_DisableProtectionUnit(void);

void *OS_AllocFromArenaLo(OSArenaId arenaId, u32 size, s32 align);
void EnableDtcm(void);

#ifdef __cplusplus
}
#endif
