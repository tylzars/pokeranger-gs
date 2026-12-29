#include "big_multiply.h"
#include "cpu_byte_fill_copy.h"
#include "sha1_rc4_and_big_add_subtract.h"

void CPSi_big_add_part(u16 *digits, u32 addend, s32 position, s32 digitCount) {
    u16 digit;

    for (; addend != 0 && position < digitCount; position++) {
        digit = digits[position];
        addend += digit;
        digits[position] = addend;
        addend >>= 16;
    }
}

void CPSi_big_mult(u16 *result, const u16 *first, const u16 *second, s32 digitCount) {
    s32 firstDigitCount;
    s32 secondDigitCount;
    s32 i;
    s32 j;

    MI_CpuFill8(result, 0, digitCount * 2);
    firstDigitCount = count_digits(first, digitCount);
    secondDigitCount = count_digits(second, digitCount);
    for (i = 0; i < secondDigitCount; i++) {
        for (j = 0; j < firstDigitCount && j < digitCount - i; j++) {
            CPSi_big_add_part(result, first[j] * second[i], i + j, digitCount);
        }
    }
}
