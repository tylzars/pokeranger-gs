#pragma once

#include "types.h"
#include "code_0206ef2c.h"

typedef struct OSLockWord {
    /* 00 */ u32 mLockFlag;
    /* 04 */ u16 mOwnerID;
    /* 06 */ u16 mExtension;
} OSLockWord;

#ifdef __cplusplus
extern "C" {
#endif

s32 OSi_DoUnlockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void), s32 disableFiq);

#ifdef __cplusplus
}
#endif
