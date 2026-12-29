#pragma once

#include "System/types.h"
#include "thread_creation_and_scheduling.h"

#ifdef __cplusplus
extern "C" {
#endif

void OS_Sleep(u32 msec);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void OSi_SleepAlarmCallback(OSThread **arg);

#ifdef __cplusplus
}
#endif
