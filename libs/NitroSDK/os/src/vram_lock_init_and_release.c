#include "vram_lock_init_and_release.h"

extern u16 OSi_vramLockId[9];
extern u32 gVramLockedBanks;

void OSi_InitVramExclusive(void) {
    s32 bankIndex;

    gVramLockedBanks = 0;
    for (bankIndex = 0; bankIndex < 9; bankIndex++) {
        OSi_vramLockId[bankIndex] = 0;
    }
}
