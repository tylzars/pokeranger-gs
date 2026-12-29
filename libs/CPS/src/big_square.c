#include "big_square.h"
#include "cpu_byte_fill_copy.h"
#include "sha1_rc4_and_big_add_subtract.h"
#include "big_multiply.h"

void CPSi_big_sqr(u16 *result, const u16 *value, s32 digitCount) {
    s32 i;
    s32 j;
    s32 position;
    s32 k;
    s32 valueDigitCount;
    u32 product;

    valueDigitCount = count_digits(value, digitCount);
    i = valueDigitCount * 2;
    if (i < digitCount) {
        MI_CpuFill8(result + i, 0, (digitCount - i) * 2);
    }
    for (k = 0; k < valueDigitCount; k++) {
        j = k * 2;
        if (j >= digitCount) {
            break;
        }
        product = value[k] * value[k];
        result[j] = product;
        if (j == digitCount - 1) {
            break;
        }
        result[j + 1] = product >> 16;
    }
    for (i = 0; i < valueDigitCount; i++) {
        for (j = i + 1; j < valueDigitCount && (position = i + j) < digitCount; j++) {
            product = value[j] * value[i];
            if (product <= 0x7fff8000) {
                CPSi_big_add_part(result, product * 2, position, digitCount);
            } else {
                CPSi_big_add_part(result, product, position, digitCount);
                CPSi_big_add_part(result, product, position, digitCount);
            }
        }
    }
}

u64 GetOneDigitTrialDivisor(u16 *topDigit) {
    return (u64) topDigit[0] << 32;
}
