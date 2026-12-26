#include "code_022a95a0.h"
#include "code_02079d64.h"
#include "code_022a8ee4.h"

void CPSi_big_add_part(u16 *a0, u32 a1, s32 a2, s32 a3);

void CPSi_big_sqr(u16 *a0, const u16 *a1, s32 a2) {
    s32 i;
    s32 j;
    s32 n;
    s32 k;
    s32 v1;
    u32 v2;

    v1 = count_digits(a1, a2);
    i = v1 * 2;
    if (i < a2) {
        MI_CpuFill8(a0 + i, 0, (a2 - i) * 2);
    }
    for (k = 0; k < v1; k++) {
        j = k * 2;
        if (j >= a2) {
            break;
        }
        v2 = a1[k] * a1[k];
        a0[j] = v2;
        if (j == a2 - 1) {
            break;
        }
        a0[j + 1] = v2 >> 16;
    }
    for (i = 0; i < v1; i++) {
        for (j = i + 1; j < v1 && (n = i + j) < a2; j++) {
            v2 = a1[j] * a1[i];
            if (v2 <= 0x7fff8000) {
                CPSi_big_add_part(a0, v2 * 2, n, a2);
            } else {
                CPSi_big_add_part(a0, v2, n, a2);
                CPSi_big_add_part(a0, v2, n, a2);
            }
        }
    }
}

u64 func_ov004_022a96d4(u16 *a0) {
    return (u64) a0[0] << 32;
}
