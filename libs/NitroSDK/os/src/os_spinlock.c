#include "os_spinlock.h"
#include "shared_lock_init.h"
#include "lock_word_try_lock.h"

s32 OSi_DoLockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void), BOOL disableFiq) {
    s32 previousFlag = OSi_DoTryLockByWord(lockID, lockp, ctrlFuncp, disableFiq);
    if (previousFlag > 0) {
        do {
            WaitByLoop(0x400);
            previousFlag = OSi_DoTryLockByWord(lockID, lockp, ctrlFuncp, disableFiq);
        } while (previousFlag > 0);
    }
    return previousFlag;
}
