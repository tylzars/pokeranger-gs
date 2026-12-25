#include "code_02083370.h"

void func_02076dc8(u16 a0);
void CARDi_UnlockResource(u32 id, u32 target);
void func_02076dac(u16 a0);
void CARDi_LockResource(u32 id, u32 target);
extern CARDiCommon gAccessState;

// Returns 1 when no transfer is running.
int CARDi_TryWaitAsync(void) {
    return (gAccessState.mFlag & ACCESS_FLAG_BUSY) == 0;
}

CARDResult CARD_GetResultCode(void) {
    return (CARDResult) gAccessState.mCmd->mResult;
}

void CARD_LockRom(u16 lockId) {
    CARDi_LockResource(lockId, 1);
    func_02076dac(lockId);
}

// Calls func_02076dc8, then unlocks resource 1 for the lock id.
void CARD_UnlockRom(u16 lockId) {
    func_02076dc8(lockId);
    CARDi_UnlockResource(lockId, 1);
}
