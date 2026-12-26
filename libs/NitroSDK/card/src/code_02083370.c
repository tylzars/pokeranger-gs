#include "code_02083370.h"
#include "code_020830cc.h"

void OS_UnlockCard(u16 a0);
void CARDi_UnlockResource(u32 id, u32 target);
void OS_LockCard(u16 a0);
void CARDi_LockResource(u32 id, u32 target);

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

void CARD_LockBackup(s32 a0) {
    CARDi_LockResource(a0, 2);
}

int CARD_WaitBackupAsync(void);
void CARDi_UnlockResource(u32 id, u32 target);
int CARD_TryWaitBackupAsync(void);

// Unlocks resource 2 for the lock id.
void CARD_UnlockBackup(u16 lockId) {
    if (!CARD_TryWaitBackupAsync()) {
        CARD_WaitBackupAsync();
    }
    CARDi_UnlockResource(lockId, 2);
}
