#pragma once

#include "types.h"
#include "code_02076c40.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 OSi_DoLockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void), BOOL disableFiq);

#ifdef __cplusplus
}
#endif
