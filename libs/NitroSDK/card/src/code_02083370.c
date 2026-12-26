#include "code_02083370.h"
#include "code_020830cc.h"

void func_02076dc8(u16 a0);
void CARDi_UnlockResource(u32 id, u32 target);
void func_02076dac(u16 a0);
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
    func_02076dac(lockId);
}

// Calls func_02076dc8, then unlocks resource 1 for the lock id.
void CARD_UnlockRom(u16 lockId) {
    func_02076dc8(lockId);
    CARDi_UnlockResource(lockId, 1);
}

void func_020833d8(s32 a0) {
    CARDi_LockResource(a0, 2);
}

int func_02083bf4(void);
void CARDi_UnlockResource(u32 id, u32 target);
int func_02083c00(void);

// Unlocks resource 2 for the lock id.
void CARD_UnlockBackup(u16 lockId) {
    if (!func_02083c00()) {
        func_02083bf4();
    }
    CARDi_UnlockResource(lockId, 2);
}
