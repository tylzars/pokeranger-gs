#include "code_020728ac.h"

u64 SinePolynomial(u64 a0) {
    u64 v1;
    u64 v2;

    if (a0 == 0x100000000LL) {
        return 0xb504f334;
    }
    v1 = (a0 * a0) >> 32;
    v2 = 0x100000000LL - ((v1 * 0x02317888) >> 32);
    v2 = 0x100000000LL - ((v2 * ((v1 * 0x03c2857c) >> 32)) >> 32);
    v2 = 0x100000000LL - ((v2 * ((v1 * 0x07e54b84) >> 32)) >> 32);
    v2 = 0xc90fdaa2 - ((v2 * ((v1 * 0x14abbce6) >> 32)) >> 32);
    return (v2 * a0) >> 32;
}

u64 CosinePolynomial(u64 a0) {
    u64 v1;
    u64 v2;

    if (a0 == 0x100000000LL) {
        return 0xb504f334;
    }
    v1 = (a0 * a0) >> 32;
    v2 = 0x100000000LL - ((v1 * 0x02d1e41d) >> 32);
    v2 = 0x100000000LL - ((v2 * ((v1 * 0x054387ad) >> 32)) >> 32);
    v2 = 0x100000000LL - ((v2 * ((v1 * 0x0d28d331) >> 32)) >> 32);
    return 0x100000000LL - ((v2 * ((v1 * 0x4ef4f327) >> 32)) >> 32);
}

s64 ComputeSine64(s32 a0) {
    s64 v1;
    u64 v2;
    s32 v3;
    s64 v4;

    if (a0 < 0) {
        return -ComputeSine64(-a0);
    }
    v1 = (s64) a0 * 0x145f306ddLL;
    v3 = (s32) (v1 >> 44);
    v2 = (v1 >> 12) & 0xffffffff;
    if (v3 & 1) {
        v2 = 0x100000000LL - v2;
    }
    if ((v3 + 1) & 2) {
        v4 = CosinePolynomial(v2);
    } else {
        v4 = SinePolynomial(v2);
    }
    if ((v3 & 7) > 3) {
        return -v4;
    }
    return v4;
}

s64 ComputeCosine64(s32 a0) {
    s64 v1;
    u64 v2;
    s32 v3;
    s64 v4;

    if (a0 < 0) {
        return ComputeCosine64(-a0);
    }
    v1 = (s64) a0 * 0x145f306ddLL;
    v3 = (s32) (v1 >> 44);
    v2 = (v1 >> 12) & 0xffffffff;
    if (v3 & 1) {
        v2 = 0x100000000LL - v2;
    }
    if ((v3 + 1) & 2) {
        v4 = SinePolynomial(v2);
    } else {
        v4 = CosinePolynomial(v2);
    }
    if (((v3 + 2) & 7) > 3) {
        return -v4;
    }
    return v4;
}
