#pragma once

#include "types.h"
#include "code_02077ebc.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL OS_TryLockMutex(OSMutex *mutex);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void OSi_EnqueueTail(OSThread *thread, OSMutex *mutex);
void OSi_DequeueItem(OSThread *thread, OSMutex *mutex);

#ifdef __cplusplus
}
#endif
