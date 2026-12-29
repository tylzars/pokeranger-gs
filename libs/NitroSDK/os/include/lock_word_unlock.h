#pragma once

#include "System/types.h"
#include "lock_word_unlock_core.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 OS_UnlockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void));

#ifdef __cplusplus
}
#endif
