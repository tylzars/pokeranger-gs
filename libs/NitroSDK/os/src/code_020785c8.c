#include "types.h"
#include "code_020781a8.h"
#include "code_02078534.h"
#include "code_020785c8.h"

s32 func_020785c8(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    u32 v3;

    v1 = OS_GetArenaHi(a0);
    if (v1 == 0) {
        return 0;
    }
    v3 = v1 & ~(a2 - 1);
    v3 -= a1;
    v3 &= ~(a2 - 1);
    if (v3 < ((u32(*)()) OS_GetArenaLo)(a0)) {
        return 0;
    }
    OS_SetArenaHi(a0, v3);
    return v3;
}

// clang-format off
// Sets bit 16 of coprocessor 15 register c1.
asm void func_02078624(void) {
    mrc p15, 0, r0, c1, c0, 0
    orr r0, r0, #0x10000
    mcr p15, 0, r0, c1, c0, 0
    bx lr
}
// clang-format on
