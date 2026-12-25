#pragma once

#include "code_020781a8.h"

#ifdef __cplusplus
extern "C" {
#endif

void OS_SetArenaHi(OSArenaId id, void *newHi);
void OS_SetArenaLo(OSArenaId id, void *newLo);

#ifdef __cplusplus
}
#endif
