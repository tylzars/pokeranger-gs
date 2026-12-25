#include "types.h"
#include "code_020781a8.h"
#include "code_02078534.h"
#include "code_020785c8.h"

// non-matching: regs: 1 word differs (first +0x34)
s32 func_020785c8(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    u32 v3;

    v1 = ((s32(*)()) OS_GetArenaHi)(a0);
    if (v1 == 0) {
        return 0;
    }
    v2 = ~(a2 - 1);
    v3 = (v1 & v2) - a1 & v2;
    if (v3 < ((u32(*)()) OS_GetArenaLo)(a0)) {
        return 0;
    }
    ((s32(*)()) OS_SetArenaHi)(a0, v3);
    return v3;
}
