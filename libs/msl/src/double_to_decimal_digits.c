#include "double_to_decimal_digits.h"

void DigitsFromU64(DecDigits *out, u64 value) {
    u8 *first;
    u8 *last;
    u8 digit;
    u8 index;

    out->sign = 0;
    out->len = 0;
    while (value != 0) {
        index = out->len;
        out->len++;
        out->text[index] = value % 10;
        value /= 10;
    }
    first = out->text;
    last = first + out->len - 1;
    while (first < last) {
        digit = *first;
        *first = *last;
        *last = digit;
        first++;
        last--;
    }
    out->exp = out->len - 1;
}
