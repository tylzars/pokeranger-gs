#include "code_02091bb8.h"
#include "code_02091614.h"
#include "double_to_decimal_digits.h"

double scalbn(double x, int n);
double frexp(double value, int *exponentOut);

// Fills out with the decimal digits of value.
void DoubleToDigits(DecDigits *out, double value) {
    char sign = DoubleSignBit(value) != 0;
    DecDigits iv, powerOfTwo;
    int binaryExponent, n;
    double mantissa, t;
    unsigned long long bits;

    if (value == 0.0) {
        out->sign = sign;
        out->exp = 0;
        out->len = 1;
        out->text[0] = 0;
        return;
    }
    if (DoubleFpClassify(value) <= FP_INFINITE) {
        out->sign = sign;
        out->exp = 0;
        out->len = 1;
        out->text[0] = (DoubleFpClassify(value) == FP_NAN) ? 'N' : 'I';
        return;
    }
    if (sign) {
        value = -value;
    }
    mantissa = frexp(value, &binaryExponent);
    t = mantissa;
    bits = *(unsigned long long *) &t | 0x0010000000000000ULL;
    n = 53 - PopCount64((bits & -bits) - 1);
    SetDigitsPow2(&powerOfTwo, binaryExponent - n);
    DigitsFromU64(&iv, scalbn(mantissa, n));
    MultiplyDigits(out, &iv, &powerOfTwo);
    out->sign = sign;
}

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

// Population count of a 64-bit value.
int PopCount64(unsigned long long x) {
    x = x - ((x >> 1) & 0x5555555555555555ULL);
    x = (x & 0x3333333333333333ULL) + ((x >> 2) & 0x3333333333333333ULL);
    x = (x + (x >> 4)) & 0x0f0f0f0f0f0f0f0fULL;
    x = x + (x >> 8);
    x = x + (x >> 16);
    x = x + (x >> 32);
    return x & 0xff;
}

int DoubleSignBit(double x) {
    return __HI(x) & 0x80000000;
}

int DoubleFpClassify(double x) {
    int hx = __HI(x);
    int e = hx & 0x7ff00000;
    switch (e) {
        case 0x7ff00000:
            return ((hx & 0xfffff) != 0 || __LO(x) != 0) ? FP_NAN : FP_INFINITE;
        case 0:
            return ((hx & 0xfffff) != 0 || __LO(x) != 0) ? FP_SUBNORMAL : FP_ZERO;
    }
    return FP_NORMAL;
}
