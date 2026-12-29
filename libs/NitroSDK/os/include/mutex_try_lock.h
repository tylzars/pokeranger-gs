#pragma once

#include "System/types.h"
#include "mutex_lock_and_unlock.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 OS_TryLockMutex(OSMutex *mutex);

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
