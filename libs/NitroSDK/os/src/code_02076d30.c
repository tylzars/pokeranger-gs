#include "types.h"
#include "code_02076c40.h"
#include "lock_word_and_bus_ownership.h"

void LockCartridge(s32 lockId) {
    ((s32(*)()) OSi_DoUnlockByWord)(lockId, 0x27fffe8, OSi_FreeCartridgeBus, 1);
}
