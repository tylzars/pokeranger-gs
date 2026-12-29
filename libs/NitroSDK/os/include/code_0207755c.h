#pragma once

#include "thread_creation_and_scheduling.h"

#ifdef __cplusplus
extern "C" {
#endif

void OS_DestroyThread(OSThread *thread);

#ifdef __cplusplus
}
#endif
