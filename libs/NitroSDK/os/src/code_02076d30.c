#include "types.h"
#include "code_02076c40.h"
#include "lock_word_and_bus_ownership.h"

void func_02076d30(s32 a0) {
    ((s32(*)()) OSi_DoUnlockByWord)(a0, 0x27fffe8, OSi_FreeCartridgeBus, 1);
}
