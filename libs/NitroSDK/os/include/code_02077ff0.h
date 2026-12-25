#pragma once

#include "types.h"
#include "thread_sync_and_console_info.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL OS_TryLockMutex(OSMutex *mutex);

#ifdef __cplusplus
}
#endif
