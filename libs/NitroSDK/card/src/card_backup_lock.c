#include "card_bus_lock.h"
#include "card_backup_lock.h"
#include "card_locks_init_and_backup_identify.h"
#include "card_backup_identify_and_wait.h"

// Returns 1 when no transfer is running.
int CARDi_TryWaitAsync(void) {
    return (gAccessState.mFlag & ACCESS_FLAG_BUSY) == 0;
}

CARDResult CARD_GetResultCode(void) {
    return (CARDResult) gAccessState.mCmd->mResult;
}

void CARD_LockRom(u16 lockId) {
    CARDi_LockResource(lockId, 1);
    OS_LockCard(lockId);
}

// Calls OS_UnlockCard, then unlocks resource 1 for the lock id.
void CARD_UnlockRom(u16 lockId) {
    OS_UnlockCard(lockId);
    CARDi_UnlockResource(lockId, 1);
}

void CARD_LockBackup(s32 lockId) {
    CARDi_LockResource(lockId, 2);
}

// Unlocks resource 2 for the lock id.
void CARD_UnlockBackup(u16 lockId) {
    if (!CARD_TryWaitBackupAsync()) {
        CARD_WaitBackupAsync();
    }
    CARDi_UnlockResource(lockId, 2);
}
