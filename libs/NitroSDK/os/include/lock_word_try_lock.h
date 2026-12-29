#pragma once

#include "System/types.h"
#include "lock_word_unlock_core.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 OSi_DoTryLockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void), s32 disableFiq);

#ifdef __cplusplus
}
#endif
