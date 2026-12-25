#include "types.h"
#include "code_02076cc4.h"
#include "lock_word_and_bus_ownership.h"

s32 func_02076d5c(s32 a0) {
    return ((s32(*)(...)) OSi_DoTryLockByWord)(a0, 0x27fffe8, OSi_AllocateCartridgeBus, 1);
}
