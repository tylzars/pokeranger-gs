#include "code_022a9720.h"
#include "big_integer_power_and_rc4.h"
#include "code_02079d64.h"
#include "code_022a8ee4.h"

u64 GetTwoDigitTrialDivisor(u16 *a0);
void *memmove(void *dst, const void *src, u32 count);
u64 GetFourDigitTrialDividend(u16 *a0);
u64 GetOneDigitTrialDivisor(u16 *a0);
u64 GetThreeDigitTrialDivisor(u16 *a0);

void CPSi_big_div(u16 *quotient, u16 *dividend, u16 *divisor, u16 *remainder, s32 digitCount, u16 *work) {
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
                d = GetThreeDigitTrialDivisor(divisor + b - 1);
            } else if (b > 1) {
                d = GetTwoDigitTrialDivisor(divisor + b - 1);
            } else {
                d = GetOneDigitTrialDivisor(divisor + b - 1);
            }
            for (; i < digitCount; i++) {
                memmove(q + 1, q, (digitCount * 2 - 1) * 2);
                t = GetFourDigitTrialDividend(r + b) / d;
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
