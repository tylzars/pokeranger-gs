#include "code_020728ac.h"

u64 SinePolynomial(u64 x) {
    u64 squared;
    u64 poly;

    if (x == 0x100000000LL) {
        return 0xb504f334;
    }
    squared = (x * x) >> 32;
    poly = 0x100000000LL - ((squared * 0x02317888) >> 32);
    poly = 0x100000000LL - ((poly * ((squared * 0x03c2857c) >> 32)) >> 32);
    poly = 0x100000000LL - ((poly * ((squared * 0x07e54b84) >> 32)) >> 32);
    poly = 0xc90fdaa2 - ((poly * ((squared * 0x14abbce6) >> 32)) >> 32);
    return (poly * x) >> 32;
}

u64 CosinePolynomial(u64 x) {
    u64 squared;
    u64 poly;

    if (x == 0x100000000LL) {
        return 0xb504f334;
    }
    squared = (x * x) >> 32;
    poly = 0x100000000LL - ((squared * 0x02d1e41d) >> 32);
    poly = 0x100000000LL - ((poly * ((squared * 0x054387ad) >> 32)) >> 32);
    poly = 0x100000000LL - ((poly * ((squared * 0x0d28d331) >> 32)) >> 32);
    return 0x100000000LL - ((poly * ((squared * 0x4ef4f327) >> 32)) >> 32);
}

s64 ComputeSine64(s32 angle) {
    s64 scaled;
    u64 frac;
    s32 octant;
    s64 result;

    if (angle < 0) {
        return -ComputeSine64(-angle);
    }
    scaled = (s64) angle * 0x145f306ddLL;
    octant = (s32) (scaled >> 44);
    frac = (scaled >> 12) & 0xffffffff;
    if (octant & 1) {
        frac = 0x100000000LL - frac;
    }
    if ((octant + 1) & 2) {
        result = CosinePolynomial(frac);
    } else {
        result = SinePolynomial(frac);
    }
    if ((octant & 7) > 3) {
        return -result;
    }
    return result;
}

s64 ComputeCosine64(s32 angle) {
    s64 scaled;
    u64 frac;
    s32 octant;
    s64 result;

    if (angle < 0) {
        return ComputeCosine64(-angle);
    }
    scaled = (s64) angle * 0x145f306ddLL;
    octant = (s32) (scaled >> 44);
    frac = (scaled >> 12) & 0xffffffff;
    if (octant & 1) {
        frac = 0x100000000LL - frac;
    }
    if ((octant + 1) & 2) {
        result = SinePolynomial(frac);
    } else {
        result = CosinePolynomial(frac);
    }
    if (((octant + 2) & 7) > 3) {
        return -result;
    }
    return result;
}
