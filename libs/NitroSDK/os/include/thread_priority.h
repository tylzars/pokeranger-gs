#pragma once

#include "System/types.h"
#include "thread_creation_and_scheduling.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL OS_SetThreadPriority(OSThread *thread, u32 prio);
u32 OS_GetThreadPriority(OSThread *thread);

#ifdef __cplusplus
}
#endif
