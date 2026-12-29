#include "lock_word_unlock_core.h"
#include "lock_word_and_bus_ownership.h"

void OS_UnlockCartridge(u16 lockID) {
    OSi_DoUnlockByWord(lockID, (OSLockWord *) 0x27fffe8, OSi_FreeCartridgeBus, 1);
}
