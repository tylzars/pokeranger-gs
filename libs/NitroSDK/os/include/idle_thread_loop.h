#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 OS_EnableInterrupts(...);
void OS_Halt(void);

void OSi_IdleThreadProc(void *arg);

#ifdef __cplusplus
}
#endif
