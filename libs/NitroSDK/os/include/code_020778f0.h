#pragma once

#include "types.h"
#include "code_02076f40.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL OS_SetThreadPriority(OSThread *thread, u32 prio);
u32 OS_GetThreadPriority(OSThread *thread);

#ifdef __cplusplus
}
#endif
