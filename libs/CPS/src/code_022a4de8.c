#include "code_022a4de8.h"

s32 func_ov004_022a4de8(u8 *a0, u8 **a1) {
    s32 v1;
    u32 v2;

    *a1 = a0;
    v1 = 0;
    while (TRUE) {
        v2 = (*a0 - 0x30) & 0xff;
        if (v2 <= 9) {
            v1 = v2 + v1 * 0xa;
            a0++;
            *a1 = a0;
            continue;
        }
        break;
    }
    return v1;
}

s32 func_ov004_022a4e1c(u8 *a0, u32 *a1) {
    u32 v1;
    u32 v2;
    s32 v3;
    u8 *b0;

    v1 = 0;
    v3 = 0;
    do {
        v1 <<= 8;
        v2 = func_ov004_022a4de8(a0, &b0);
        if (a0 == b0) {
            return FALSE;
        }
        a0 = b0;
        if (v2 > 0xff || (v3 != 3 && (a0++, *b0 != '.')) || (v3 == 3 && *a0 != 0)) {
            return FALSE;
        }
        v1 |= v2;
        v3++;
    } while (v3 < 4);
    *a1 = v1;
    return TRUE;
}
