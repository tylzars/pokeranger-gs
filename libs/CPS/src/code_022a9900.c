#include "code_022a9900.h"
#include "code_02079d64.h"

void CPSi_big_sqr(u16 *a0, const u16 *a1, s32 a2);
void CPSi_big_div(u16 *quotient, u16 *dividend, u16 *divisor, u16 *remainder, s32 digitCount, u16 *work);
void CPSi_big_mult(u16 *a0, const u16 *a1, const u16 *a2, s32 a3);
s32 count_digits(const u16 *digits, s32 digitCount);

void CPSi_big_power(u16 *result, u16 *base, u16 *exponent, s32 digitCount, u16 *modulus) {
    u16 *scratch;
    u16 *divisionWork;
    s32 zeroDigitCount;
    s32 bitIndex;
    scratch = data_ov004_022f2c90(digitCount * 8);
    if (scratch != NULL) {
        divisionWork = scratch + digitCount;
        MI_CpuFill8(result + 1, 0, (digitCount - 1) * 2);
        result[0] = 1;
        zeroDigitCount = digitCount - count_digits(exponent, digitCount);
        bitIndex = zeroDigitCount * 16;
        for (; bitIndex < (u32) (digitCount << 4); bitIndex++) {
            if (((0x8000u >> (bitIndex & 0xf)) & exponent[digitCount - (bitIndex >> 4) - 1]) != 0) {
                MI_CpuCopy8(base, result, digitCount * 2);
                bitIndex++;
                break;
            }
        }
        for (; bitIndex < (u32) (digitCount << 4); bitIndex++) {
            CPSi_big_sqr(scratch, result, digitCount);
            MI_CpuCopy8(scratch, result, digitCount * 2);
            if (modulus != NULL) {
                CPSi_big_div(NULL, result, modulus, result, digitCount, divisionWork);
            }
            if (((0x8000u >> (bitIndex & 0xf)) & exponent[digitCount - (bitIndex >> 4) - 1]) != 0) {
                CPSi_big_mult(scratch, result, base, digitCount);
                MI_CpuCopy8(scratch, result, digitCount * 2);
                if (modulus != NULL) {
                    CPSi_big_div(NULL, result, modulus, result, digitCount, divisionWork);
                }
            }
        }
        data_ov004_022f2cbc(scratch);
    }
}
