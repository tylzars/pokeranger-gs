#include "code_02078534.h"

void OS_SetArenaHi(OSArenaId id, void *newHi) {
    SYSTEM_WORK_PTR->mArenaInfo.hi[id] = newHi;
}

// Stores the Lo bound of the arena.
void OS_SetArenaLo(OSArenaId id, void *newLo) {
    SYSTEM_WORK_PTR->mArenaInfo.lo[id] = newLo;
}
