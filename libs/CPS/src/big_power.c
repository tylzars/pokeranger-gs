#include "big_power.h"
#include "cpu_byte_fill_copy.h"
#include "sha1_rc4_and_big_add_subtract.h"
#include "big_multiply.h"
#include "big_square.h"
#include "big_divide.h"
#include "tcp_ip_stack.h"

void CPSi_big_power(u16 *result, u16 *base, u16 *exponent, s32 digitCount, u16 *modulus) {
    u16 *scratch;
    u16 *divisionWork;
    s32 zeroDigitCount;
    s32 bitIndex;
    scratch = CPSiAlloc(digitCount * 8);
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
        CPSiFree(scratch);
    }
}
