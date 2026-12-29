#pragma once

#include "System/types.h"
#include "thread_creation_and_scheduling.h"

#define THREAD_STATE_PARKED 0

#define THREAD_STATE_RUNNABLE 1

#define STACK_CHECK_BOTTOM 0xfddb597d

#define STACK_CHECK_TOP 0x7bf9dd5b

#ifdef __cplusplus
extern "C" {
#endif

void OS_CreateThread(OSThread *thread, void (*func)(void *), void *arg, void *stack, u32 stackSize, u32 prio);
void OS_ExitThread(void);
void OSi_ExitThread_ArgSpecified(OSThread *thread, void *arg);
void OSi_ExitThread(void *arg);
void OSi_ExitThread_Destroy(void);

#ifdef __cplusplus
}
#endif
