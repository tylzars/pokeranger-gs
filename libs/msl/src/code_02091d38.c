#include "code_02091d38.h"

void DoubleToDigits(DecDigits *out, double value);
void RoundDigits(DecDigits *d, int n);

// Converts a double to digits as asked by the format: rounded to form->ndigits, then as ASCII characters.
void DoubleToAsciiDigits(const DecForm *form, double x, DecDigits *d) {
    int digits = form->ndigits;
    int i;
    DoubleToDigits(d, x);
    if (d->text[0] > 9) {
        return;
    }
    if (digits > 32) {
        digits = 32;
    }
    RoundDigits(d, digits);
    while (d->len < digits) {
        d->text[d->len++] = 0;
    }
    d->exp -= d->len - 1;
    for (i = 0; i < d->len; i++) {
        d->text[i] += '0';
    }
}
