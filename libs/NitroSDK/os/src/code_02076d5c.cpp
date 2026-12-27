#include "types.h"
#include "code_02076cc4.h"
#include "lock_word_and_bus_ownership.h"
#include "code_02076d5c.h"

s32 OS_TryLockCartridge(s32 lockID) {
    return ((s32(*)(...)) OSi_DoTryLockByWord)(lockID, 0x27fffe8, OSi_AllocateCartridgeBus, 1);
}
