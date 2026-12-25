#include "code_020da7bc.h"
#include "code_02078944.h"

s32 func_ov027_020da7bc(void) {
    u16 v1 = reg_GX_VCOUNT;
    OSTick v2 = OS_GetTick();

    return ((u32) (v2 + v1) & ~1) + 1;
}

s32 func_ov027_020da7e0(u32 a0, u32 a1, s32 *a2) {
    u32 v2;
    u32 v1;
    u16 v3;
    u16 v4;

    v1 = a1 >> 2;
    for (v2 = 0; v2 < v1; v2++) {
        a0 = a0 * 0x5d588b65 + 0x269ec3;
        v3 = a0 >> 0x10;
        a0 = a0 * 0x5d588b65 + 0x269ec3;
        v4 = a0 >> 0x10;
        *a2 ^= v3 << 0x10 | v4;
        a2++;
    }
    return a0;
}
