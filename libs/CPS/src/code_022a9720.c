#include "code_022a9720.h"
#include "big_integer_power_and_rc4.h"
#include "code_02079d64.h"
#include "code_022a8ee4.h"

u64 func_ov004_022a96e0(u16 *a0);
void *func_0208e290(void *dst, const void *src, u32 count);
u64 func_ov004_022a9704(u16 *a0);
u64 func_ov004_022a96d4(u16 *a0);
u64 func_ov004_022a96f0(u16 *a0);

void func_ov004_022a9720(u16 *quotient, u16 *dividend, u16 *divisor, u16 *remainder, s32 digitCount, u16 *work) {
    s32 a;
    s32 b;
    s32 i;
    u32 t;
    u16 *q;
    u16 *r;
    u64 d;
    q = work + digitCount;
    r = q + digitCount;
    MI_CpuFill8(q, 0, digitCount * 4);
    a = count_digits(dividend, digitCount);
    b = count_digits(divisor, digitCount);
    if (a > 0 && b > 0) {
        i = b + (digitCount - a) - 1;
        if (i >= digitCount) {
            MI_CpuCopy8(dividend, r, digitCount * 2);
        } else {
            MI_CpuCopy8(dividend, q + i, a * 2);
            if (b > 2) {
                d = func_ov004_022a96f0(divisor + b - 1);
            } else if (b > 1) {
                d = func_ov004_022a96e0(divisor + b - 1);
            } else {
                d = func_ov004_022a96d4(divisor + b - 1);
            }
            for (; i < digitCount; i++) {
                func_0208e290(q + 1, q, (digitCount * 2 - 1) * 2);
                t = func_ov004_022a9704(r + b) / d;
                if (t > 0xffff) {
                    t = 0xffff;
                }
                while (1) {
                    CPSi_big_mult_small(work, divisor, t, digitCount);
                    if (CPSi_big_compare(r, work, digitCount) >= 0) {
                        break;
                    }
                    t--;
                }
                CPSi_big_sub(r, r, work, digitCount);
                q[0] = t;
            }
        }
    }
    if (quotient != NULL) {
        MI_CpuCopy8(q, quotient, digitCount * 2);
    }
    if (remainder != NULL) {
        MI_CpuCopy8(r, remainder, digitCount * 2);
    }
}
