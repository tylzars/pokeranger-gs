#pragma once

#include "code_02068e10.h"

#ifdef __cplusplus
extern "C" {
#endif

void OS_InitMutex(OSMutex *mutex);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void OS_LockMutex(OSMutex *mutex);
void OS_UnlockMutex(OSMutex *mutex);

#ifdef __cplusplus
}
#endif
