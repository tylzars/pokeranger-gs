#pragma once

// What OS_GetLockID returns when no lock id is free.
#define OS_LOCK_ID_ERROR (-3)

#ifdef __cplusplus
extern "C" {
#endif

int OS_GetLockID(void);

#ifdef __cplusplus
}
#endif
