#pragma once

#include "types.h"
#include "code_02076f40.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

#define THREAD_STATE_PARKED 0

#define THREAD_STATE_RUNNABLE 1

#define STACK_CHECK_BOTTOM 0xfddb597d

#define STACK_CHECK_TOP 0x7bf9dd5b

#ifdef __cplusplus
extern "C" {
#endif

void func_020778d4(OSThread *a0, u32 a1);
void OS_CreateThread(OSThread *thread, void (*func)(void *), void *arg, void *stack, u32 stackSize, u32 prio);
void OS_ExitThread(void);
void OSi_ExitThread_ArgSpecified(OSThread *thread, void *arg);
void OSi_ExitThread(void *arg);
void OSi_ExitThread_Destroy(void);

#ifdef __cplusplus
}
#endif
