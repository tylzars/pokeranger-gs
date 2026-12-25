#include "model_texture_bind.h"

OSIntrMode OS_DisableInterrupts(void);
u32 OsCountZeroBits(u32 bitmap);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
extern u16 OSi_vramLockId[9];
extern u32 gVramLockedBanks;

// Under OS_DisableInterrupts: returns 0 and changes nothing when a bank of bank is already locked with an id other
// than lockId. Otherwise locks every bank of bank & 0x1ff with lockId and returns 1.
u32 OSi_TryLockVram(u32 bank, u16 lockId) {
    u32 remainingBanks;
    u32 enabled;
    s32 bankIndex;

    enabled = OS_DisableInterrupts();
    remainingBanks = bank & gVramLockedBanks;
    while (1) {
        bankIndex = 31 - OsCountZeroBits(remainingBanks);
        if (bankIndex < 0) {
            break;
        }
        BIT_CLEAR(remainingBanks, bankIndex);
        if (lockId != OSi_vramLockId[bankIndex]) {
            OS_RestoreInterrupts(enabled);
            return 0;
        }
    }
    remainingBanks = bank & 0x1ff;
    while (1) {
        bankIndex = 31 - OsCountZeroBits(remainingBanks);
        if (bankIndex < 0) {
            break;
        }
        BIT_CLEAR(remainingBanks, bankIndex);
        OSi_vramLockId[bankIndex] = lockId;
        BIT_SET(gVramLockedBanks, bankIndex);
    }
    OS_RestoreInterrupts(enabled);
    return 1;
}

// Under OS_DisableInterrupts: for each locked bank of bank & 0x1ff whose lock id equals lockId, clears the lock bit
// and the id. Other banks are left alone.
void OSi_UnlockVram(u32 bank, u16 lockId) {
    u32 remainingBanks;
    u32 enabled;
    s32 bankIndex;

    enabled = OS_DisableInterrupts();
    remainingBanks = bank & gVramLockedBanks & 0x1ff;
    while (1) {
        bankIndex = 31 - OsCountZeroBits(remainingBanks);
        if (bankIndex < 0) {
            break;
        }
        BIT_CLEAR(remainingBanks, bankIndex);
        if (lockId == OSi_vramLockId[bankIndex]) {
            OSi_vramLockId[bankIndex] = 0;
            BIT_CLEAR(gVramLockedBanks, bankIndex);
        }
    }
    OS_RestoreInterrupts(enabled);
}
