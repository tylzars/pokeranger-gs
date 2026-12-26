#include "tcp_ip_stack.h"
#include "types.h"
#include "code_022a6ef0.h"
#include "code_02079d64.h"
#include "code_022a8ee4.h"
#include "code_022a9a94.h"
#include "code_022a9448.h"
#include "code_022a9720.h"
#include "code_022a9be0.h"

void CPSi_big_montpower(u16 *result, u16 *base, u16 *exponent, s32 digitCount, u16 *modulus) {
    u16 *p;
    s32 n;
    s32 i;
    u16 *b0;
    u16 *b1;
    u16 *b2;
    u16 *b3;
    u16 *b4;
    u16 *b5;
    p = data_ov004_022f2c90(digitCount * 22);
    if (p == NULL) {
        return;
    }
    MI_CpuFill8(p, 0, digitCount * 22);
    b0 = p + digitCount;
    b1 = b0 + digitCount;
    b2 = b1 + digitCount;
    b3 = b2 + digitCount;
    b4 = b3 + digitCount;
    b5 = b4 + digitCount;
    n = count_digits(modulus, digitCount);
    p[n] = 1;
    CPSi_big_modinv(b0, p, modulus, digitCount, b1);
    CPSi_big_mult(b2, p, b0, digitCount);
    CPSi_big_sub_small(b0, b2, 1, digitCount);
    CPSi_big_div(b0, b0, modulus, NULL, digitCount, b5);
    CPSi_big_mult(b1, base, p, digitCount);
    CPSi_big_div(NULL, b1, modulus, b1, digitCount, b5);
    CPSi_big_div(NULL, p, modulus, result, digitCount, b5);
    for (i = 0; i < (u32) (n << 4); i++) {
        CPSi_big_montmult(result, b4, (u16 *) 1, digitCount, n, modulus, b0, b2, b3);
        if ((exponent[n - (i >> 4) - 1] & (0x8000u >> (i & 0xf))) != 0) {
            CPSi_big_montmult(result, b4, b1, digitCount, n, modulus, b0, b2, b3);
        }
    }
    CPSi_big_montmult(result, b4, NULL, digitCount, n, modulus, b0, b2, b3);
    data_ov004_022f2cbc(p);
}
