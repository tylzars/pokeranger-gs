#include "code_022a9448.h"
#include "code_02079d64.h"
#include "code_022a8ee4.h"

void func_ov004_022a9448(u16 *a0, u32 a1, s32 a2, s32 a3) {
    u16 v1;

    for (; a1 != 0 && a2 < a3; a2++) {
        v1 = a0[a2];
        a1 += v1;
        a0[a2] = a1;
        a1 >>= 16;
    }
}

void func_ov004_022a947c(u16 *a0, const u16 *a1, const u16 *a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 i;
    s32 j;

    MI_CpuFill8(a0, 0, a3 * 2);
    v1 = count_digits(a1, a3);
    v2 = count_digits(a2, a3);
    for (i = 0; i < v2; i++) {
        for (j = 0; j < v1 && j < a3 - i; j++) {
            func_ov004_022a9448(a0, a1[j] * a2[i], i + j, a3);
        }
    }
}
