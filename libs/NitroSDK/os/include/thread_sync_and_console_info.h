#pragma once

#include "types.h"
#include "code_02076f40.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

#ifdef __cplusplus
extern "C" {
#endif

void OS_LockMutex(OSMutex *mutex);
void OS_UnlockMutex(OSMutex *mutex);

#ifdef __cplusplus
}
#endif
