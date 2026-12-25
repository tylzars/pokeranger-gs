#pragma once

#include "types.h"
#include "code_02076f40.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 OS_DisableScheduler(void);
u32 OS_EnableScheduler(void);
void OS_SetThreadDestructor(OSThread *thread, void (*destructor)(void *));

#ifdef __cplusplus
}
#endif
