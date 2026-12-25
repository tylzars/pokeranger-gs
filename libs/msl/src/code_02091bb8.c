#include "code_02091bb8.h"
#include "code_02091614.h"
#include "code_02091de0.h"

void SetDigitsFromU64(DecDigits *d, unsigned long long v);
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
    SetDigitsFromU64(&iv, scalbn(mantissa, n));
    MultiplyDigits(out, &iv, &powerOfTwo);
    out->sign = sign;
}
