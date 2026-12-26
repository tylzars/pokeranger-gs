#include "memory_arena_bounds_and_init.h"
#include "code_020781a8.h"
#include "code_02078534.h"

void *OS_AllocFromArenaLo(OSArenaId arenaId, u32 size, s32 align) {
    u32 arenaLo = (u32) OS_GetArenaLo(arenaId);
    u32 block;
    u32 newArenaLo;

    if (arenaLo == 0) {
        return NULL;
    }
    block = ~(align - 1) & (arenaLo + align - 1);
    newArenaLo = block + size;
    newArenaLo = ~(align - 1) & (newArenaLo + align - 1);
    if (newArenaLo > (u32) OS_GetArenaHi(arenaId)) {
        return NULL;
    }
    OS_SetArenaLo(arenaId, (void *) newArenaLo);
    return (void *) block;
}
