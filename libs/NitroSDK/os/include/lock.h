#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 OS_ReleaseLockID(s32 lockId);

#ifdef __cplusplus
}
#endif

// What OS_GetLockID returns when no lock id is free.
#define OS_LOCK_ID_ERROR (-3)

#ifdef __cplusplus
extern "C" {
#endif

int OS_GetLockID(void);

void OS_UnLockCartridge(u16 lockID);

#ifdef __cplusplus
}
#endif
