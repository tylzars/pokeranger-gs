#include "tcp_ip_stack.h"
#include "types.h"
#include "code_022a6ef0.h"
#include "code_02079d64.h"
#include "code_022a8ee4.h"
#include "code_022a9a94.h"
#include "code_022a9448.h"
#include "code_022a9720.h"
#include "code_022a9be0.h"

void func_ov004_022a9d08(u16 *a0, u16 *a1, u16 *a2, s32 a3, u16 *a4) {
    u16 *p;
    s32 n;
    s32 i;
    u16 *b0;
    u16 *b1;
    u16 *b2;
    u16 *b3;
    u16 *b4;
    u16 *b5;
    p = (u16 *) data_ov004_022f2c90(a3 * 22);
    if (p == NULL) {
        return;
    }
    MI_CpuFill8(p, 0, a3 * 22);
    b0 = p + a3;
    b1 = b0 + a3;
    b2 = b1 + a3;
    b3 = b2 + a3;
    b4 = b3 + a3;
    b5 = b4 + a3;
    n = count_digits(a4, a3);
    p[n] = 1;
    func_ov004_022a9a94(b0, p, a4, a3, b1);
    func_ov004_022a947c(b2, p, b0, a3);
    CPSi_big_sub_small(b0, b2, 1, a3);
    func_ov004_022a9720(b0, b0, a4, NULL, a3, b5);
    func_ov004_022a947c(b1, a1, p, a3);
    func_ov004_022a9720(NULL, b1, a4, b1, a3, b5);
    func_ov004_022a9720(NULL, p, a4, a0, a3, b5);
    for (i = 0; i < (u32) (n << 4); i++) {
        CPSi_big_montmult(a0, b4, (u16 *) 1, a3, n, a4, b0, b2, b3);
        if ((a2[n - (i >> 4) - 1] & (0x8000u >> (i & 0xf))) != 0) {
            CPSi_big_montmult(a0, b4, b1, a3, n, a4, b0, b2, b3);
        }
    }
    CPSi_big_montmult(a0, b4, NULL, a3, n, a4, b0, b2, b3);
    data_ov004_022f2cbc(p);
}
