#include "code_022a87d0.h"

void func_ov004_022a87d0(u8 *a0, u32 *a1, u32 a2) {
    u32 v3;
    u32 v2;

    a2 >>= 2;
    for (v2 = 0; v2 < a2; v2++) {
        v3 = *a1++;
        *a0++ = v3 >> 0x18;
        *a0++ = v3 >> 0x10;
        *a0++ = v3 >> 8;
        *a0++ = v3;
    }
}
