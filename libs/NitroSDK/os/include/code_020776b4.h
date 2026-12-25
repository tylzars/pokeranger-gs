#pragma once

#include "types.h"
#include "code_02076f40.h"
#include "code_02077350.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

#ifdef __cplusplus
extern "C" {
#endif

void OS_JoinThread(OSThread *thread);
s32 OS_IsThreadTerminated(OSThread *thread);
void OS_SleepThread(OSThreadQueue *queue);
void OS_WakeupThread(OSThreadQueue *queue);
void OS_WakeupThreadDirect(OSThread *thread);
OSThread *OS_SelectThread(void);
void OS_RescheduleThread(void);

#ifdef __cplusplus
}
#endif
