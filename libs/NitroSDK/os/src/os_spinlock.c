#include "os_spinlock.h"

void WaitByLoop(u32 count);
s32 OSi_DoTryLockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void), s32 disableFiq);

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
