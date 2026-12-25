#include "float_digits.h"

// Decides how to round the digit string when only the first n digits are kept: 1 rounds up, -1 rounds down.
// Exactly one half rounds to the even digit.
int GetRoundDirection(const DecDigits *d, int n) {
    const unsigned char *p = &d->text[n];
    const unsigned char *end;
    if (d->text[n] > 5) {
        return 1;
    }
    if (d->text[n] < 5) {
        return -1;
    }
    p++;
    end = d->text + d->len;
    while (p < end) {
        if (*p != 0) {
            return 1;
        }
        p++;
    }
    return (d->text[n - 1] & 1) ? 1 : -1;
}
