#include "code_02274624.h"

void func_ov004_02274624(s32 a0, u8 *a1) {
    u32 v1;
    s32 i;

    v1 = 0xffffffff ^ (0xffffffff >> a0);
    for (i = 0; i < 4; i++) {
        a1[i] = v1 >> (24 - i * 8);
    }
}
