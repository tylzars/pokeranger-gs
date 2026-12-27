#pragma once

#include "types.h"
#include "code_02076c40.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 OSi_DoTryLockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void), s32 disableFiq);

#ifdef __cplusplus
}
#endif
