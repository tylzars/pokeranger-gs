#include "arena_bounds_setters.h"
#include "arena_high_allocation_and_dtcm.h"

s32 AllocFromArenaHi(s32 arenaId, s32 size, s32 align) {
    s32 arenaHi;
    s32 unused;
    u32 block;

    arenaHi = OS_GetArenaHi(arenaId);
    if (arenaHi == 0) {
        return 0;
    }
    block = arenaHi & ~(align - 1);
    block -= size;
    block &= ~(align - 1);
    if (block < (u32) OS_GetArenaLo(arenaId)) {
        return 0;
    }
    OS_SetArenaHi(arenaId, block);
    return block;
}

// clang-format off
// Sets bit 16 of coprocessor 15 register c1.
asm void EnableDtcm(void) {
    mrc p15, 0, r0, c1, c0, 0
    orr r0, r0, #0x10000
    mcr p15, 0, r0, c1, c0, 0
    bx lr
}
// clang-format on
