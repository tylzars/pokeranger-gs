#include "lock_word.h"
#include "os.h"

s32 OS_TryLockCartridge(u16 lockID) {
    return OSi_DoTryLockByWord(lockID, (OSLockWord *) 0x27fffe8, OSi_AllocateCartridgeBus, 1);
}
