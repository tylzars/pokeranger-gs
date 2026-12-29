#include "big_integer_power_and_rc4.h"
#include "cpu_byte_fill_copy.h"
#include "sha1_rc4_and_big_add_subtract.h"

void CPSi_big_mult_small(u16 *result, const u16 *value, u16 factor, s32 digitCount) {
    s32 valueDigits;
    s32 digitIndex;
    u32 carry;
    u32 product;
    valueDigits = count_digits(value, digitCount);
    carry = 0;
    for (digitIndex = 0; digitIndex < valueDigits; digitIndex++) {
        product = carry + factor * value[digitIndex];
        result[digitIndex] = product;
        carry = product >> 16;
    }
    if (digitIndex < digitCount) {
        result[digitIndex++] = carry;
    }
    MI_CpuFill8(result + digitIndex, 0, (digitCount - digitIndex) * 2);
}
