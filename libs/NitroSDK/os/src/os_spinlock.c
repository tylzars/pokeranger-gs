#include "os_spinlock.h"
#include "code_02076b18.h"
#include "code_02076cc4.h"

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
