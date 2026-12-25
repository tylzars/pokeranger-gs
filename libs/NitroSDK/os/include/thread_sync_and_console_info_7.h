#pragma once

#include "code_02068e10.h"

#ifdef __cplusplus
extern "C" {
#endif

void OSi_EnqueueTail(OSThread *thread, OSMutex *mutex);
void OSi_DequeueItem(OSThread *thread, OSMutex *mutex);

#ifdef __cplusplus
}
#endif
