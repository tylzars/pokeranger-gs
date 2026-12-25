#pragma once

#include "types.h"
#include "code_02076c40.h"
#include "code_0206ef2c.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 OSi_DoTryLockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void), s32 disableFiq);

#ifdef __cplusplus
}
#endif
