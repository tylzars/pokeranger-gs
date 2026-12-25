#include "code_022a9a94.h"
#include "code_02079d64.h"
#include "code_022a8ee4.h"

void func_ov004_022a9720(u16 *quotient, u16 *dividend, u16 *divisor, u16 *remainder, s32 digitCount, u16 *work);
void func_ov004_022a947c(u16 *a0, const u16 *a1, const u16 *a2, s32 a3);

void func_ov004_022a9a94(u16 *a0, u16 *a1, u16 *a2, s32 a3, u16 *a4) {
    u16 *b0;
    u16 *b1;
    u16 *b2;
    u16 *b3;
    u16 *b4;
    u16 *b5;
    b0 = a4 + a3;
    b1 = b0 + a3;
    b2 = b1 + a3;
    b3 = b2 + a3;
    b4 = b3 + a3;
    b5 = b4 + a3;
    MI_CpuCopy8(a1, a4, a3 * 2);
    MI_CpuCopy8(a2, b1, a3 * 2);
    *b2 = 1;
    while (CPSi_big_sign(a4, a3) > 0) {
        func_ov004_022a9720(b0, b1, a4, b4, a3, b5);
        MI_CpuCopy8(a4, b1, a3 * 2);
        MI_CpuCopy8(b4, a4, a3 * 2);
        func_ov004_022a947c(b4, b0, b2, a3);
        CPSi_big_sub(b4, b3, b4, a3);
        MI_CpuCopy8(b2, b3, a3 * 2);
        MI_CpuCopy8(b4, b2, a3 * 2);
    }
    CPSi_big_add(b3, b3, a2, a3);
    func_ov004_022a9720(NULL, b3, a2, a0, a3, b5);
}
