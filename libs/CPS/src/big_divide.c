#include "big_divide.h"
#include "big_integer_power_and_rc4.h"
#include "cpu_byte_fill_copy.h"
#include "sha1_rc4_and_big_add_subtract.h"
#include "memory_move_and_set.h"
#include "big_square.h"
#include "trial_division_digits.h"

void CPSi_big_div(u16 *quotient, u16 *dividend, u16 *divisor, u16 *remainder, s32 digitCount, u16 *work) {
    s32 dividendDigits;
    s32 divisorDigits;
    s32 i;
    u32 trialDigit;
    u16 *quotientWork;
    u16 *remainderWork;
    u64 trialDivisor;
    quotientWork = work + digitCount;
    remainderWork = quotientWork + digitCount;
    MI_CpuFill8(quotientWork, 0, digitCount * 4);
    dividendDigits = count_digits(dividend, digitCount);
    divisorDigits = count_digits(divisor, digitCount);
    if (dividendDigits > 0 && divisorDigits > 0) {
        i = divisorDigits + (digitCount - dividendDigits) - 1;
        if (i >= digitCount) {
            MI_CpuCopy8(dividend, remainderWork, digitCount * 2);
        } else {
            MI_CpuCopy8(dividend, quotientWork + i, dividendDigits * 2);
            if (divisorDigits > 2) {
                trialDivisor = GetThreeDigitTrialDivisor(divisor + divisorDigits - 1);
            } else if (divisorDigits > 1) {
                trialDivisor = GetTwoDigitTrialDivisor(divisor + divisorDigits - 1);
            } else {
                trialDivisor = GetOneDigitTrialDivisor(divisor + divisorDigits - 1);
            }
            for (; i < digitCount; i++) {
                memmove(quotientWork + 1, quotientWork, (digitCount * 2 - 1) * 2);
                trialDigit = GetFourDigitTrialDividend(remainderWork + divisorDigits) / trialDivisor;
                if (trialDigit > 0xffff) {
                    trialDigit = 0xffff;
                }
                while (1) {
                    CPSi_big_mult_small(work, divisor, trialDigit, digitCount);
                    if (CPSi_big_compare(remainderWork, work, digitCount) >= 0) {
                        break;
                    }
                    trialDigit--;
                }
                CPSi_big_sub(remainderWork, remainderWork, work, digitCount);
                quotientWork[0] = trialDigit;
            }
        }
    }
    if (quotient != NULL) {
        MI_CpuCopy8(quotientWork, quotient, digitCount * 2);
    }
    if (remainder != NULL) {
        MI_CpuCopy8(remainderWork, remainder, digitCount * 2);
    }
}
