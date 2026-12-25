#include "code_02091de0.h"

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
