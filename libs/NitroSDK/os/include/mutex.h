#pragma once

#include "mounted_archive_unmount.h"
#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void OS_InitMutex(OSMutex *mutex);

void OS_LockMutex(OSMutex *mutex);
void OS_UnlockMutex(OSMutex *mutex);

void OSi_UnlockAllMutex(OSThread *thread);

s32 OS_TryLockMutex(OSMutex *mutex);

void OSi_EnqueueTail(OSThread *thread, OSMutex *mutex);
void OSi_DequeueItem(OSThread *thread, OSMutex *mutex);

#ifdef __cplusplus
}
#endif
