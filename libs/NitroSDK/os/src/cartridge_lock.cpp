#include "lock_word_try_lock.h"
#include "lock_word_and_bus_ownership.h"
#include "cartridge_lock.h"

s32 OS_TryLockCartridge(u16 lockID) {
    return OSi_DoTryLockByWord(lockID, (OSLockWord *) 0x27fffe8, OSi_AllocateCartridgeBus, 1);
}
