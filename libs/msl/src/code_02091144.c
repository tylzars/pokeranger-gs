#include "code_02091144.h"
#include "code_020910e0.h"
#include "code_02091de0.h"

// Splits value into a fraction and the exponent count stored to *exponentOut.
double frexp(double value, int *exponentOut) {
    int absHigh;
    int highWord;
    int lowWord;

    highWord = __HI(value);
    lowWord = __LO(value);
    absHigh = highWord & 0x7fffffff;
    *exponentOut = 0;
    if (absHigh >= DOUBLE_EXPONENT_MASK || (absHigh | lowWord) == 0) {
        return value;
    }
    if (absHigh < 0x100000) {
        value *= 18014398509481984.0;
        highWord = __HI(value);
        absHigh = highWord & 0x7fffffff;
        *exponentOut = -54;
    }
    *exponentOut += (absHigh >> 20) - 1022;
    __HI(value) = (highWord & 0x800fffff) | 0x3fe00000;
    return value;
}

double scalbn(double x, int n) {
    int k, hx, lx;
    if (DoubleFpClassify(x) <= FP_INFINITE || x == 0.0) {
        return x;
    }
    hx = __HI(x);
    lx = __LO(x);
    k = (hx & 0x7ff00000) >> 20;
    if (k == 0) {
        if ((lx | (hx & 0x7fffffff)) == 0) {
            return x;
        }
        x *= 18014398509481984.0;
        hx = __HI(x);
        k = ((hx & 0x7ff00000) >> 20) - 54;
        if (n < -50000) {
            return 1.0e-300 * x;
        }
    }
    if (k == 0x7ff) {
        return x + x;
    }
    k = k + n;
    if (k > 0x7fe) {
        return 1.0e+300 * copysign(1.0e+300, x);
    }
    if (k > 0) {
        __HI(x) = (hx & 0x800fffff) | (k << 20);
        return x;
    }
    if (k <= -54) {
        if (n > 50000) {
            return 1.0e+300 * copysign(1.0e+300, x);
        } else {
            return 1.0e-300 * copysign(1.0e-300, x);
        }
    }
    k += 54;
    __HI(x) = (hx & 0x800fffff) | (k << 20);
    return x * 5.55111512312578270212e-17;
}
