#pragma once

#include "System/types.h"
#include "System/registers.h"
#include "lock_word.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 OS_LockCard(u16 lockID);
s32 OS_UnlockCard(u16 lockID);

#ifdef __cplusplus
}
#endif

#define OS_CARD_LOCK ((OSLockWord *) 0x27fffe0)
// The lock word OS_InitLock takes first
#define OS_LOCKWORD_BUF ((OSLockWord *) 0x27ffff0)

#ifdef __cplusplus
extern "C" {
#endif

void OSi_AllocateCardBus(void);
void OSi_FreeCardBus(void);
u16 OS_ReadOwnerOfLockWord(OSLockWord *lockp);

#ifdef __cplusplus
}
#endif
