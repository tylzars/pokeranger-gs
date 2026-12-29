#include "lock_word.h"

void OS_UnlockCartridge(u16 lockID) {
    OSi_DoUnlockByWord(lockID, (OSLockWord *) 0x27fffe8, OSi_FreeCartridgeBus, 1);
}
