#include "code_022a9a94.h"
#include "code_02079d64.h"
#include "code_022a8ee4.h"

void CPSi_big_div(u16 *quotient, u16 *dividend, u16 *divisor, u16 *remainder, s32 digitCount, u16 *work);
void CPSi_big_mult(u16 *a0, const u16 *a1, const u16 *a2, s32 a3);

void CPSi_big_modinv(u16 *inverse, u16 *value, u16 *modulus, s32 digitCount, u16 *work) {
    u16 *b0;
    u16 *b1;
    u16 *b2;
    u16 *b3;
    u16 *b4;
    u16 *b5;
    b0 = work + digitCount;
    b1 = b0 + digitCount;
    b2 = b1 + digitCount;
    b3 = b2 + digitCount;
    b4 = b3 + digitCount;
    b5 = b4 + digitCount;
    MI_CpuCopy8(value, work, digitCount * 2);
    MI_CpuCopy8(modulus, b1, digitCount * 2);
    *b2 = 1;
    while (CPSi_big_sign(work, digitCount) > 0) {
        CPSi_big_div(b0, b1, work, b4, digitCount, b5);
        MI_CpuCopy8(work, b1, digitCount * 2);
        MI_CpuCopy8(b4, work, digitCount * 2);
        CPSi_big_mult(b4, b0, b2, digitCount);
        CPSi_big_sub(b4, b3, b4, digitCount);
        MI_CpuCopy8(b2, b3, digitCount * 2);
        MI_CpuCopy8(b4, b2, digitCount * 2);
    }
    CPSi_big_add(b3, b3, modulus, digitCount);
    CPSi_big_div(NULL, b3, modulus, inverse, digitCount, b5);
}
