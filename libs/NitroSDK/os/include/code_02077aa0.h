#pragma once

#include "types.h"
#include "code_02076f40.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 OS_DisableScheduler(void);
u32 OS_EnableScheduler(void);
void OS_SetThreadDestructor(OSThread *thread, void (*destructor)(void *));

#ifdef __cplusplus
}
#endif
