#pragma once

#include "types.h"
#include "code_02076c40.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 OS_LockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void));

#ifdef __cplusplus
}
#endif
