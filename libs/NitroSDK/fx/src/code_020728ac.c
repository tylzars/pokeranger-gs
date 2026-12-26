#include "code_020728ac.h"
#include "types.h"
#include "code_0207233c.h"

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

extern const s16 gAtanTable[];

const s16 gAtanTable[130] = {0,     0x20,  0x40,  0x60,  0x80,  0xa0,  0xc0,  0xe0,  0x100, 0x120, 0x13f, 0x15f, 0x17f,
                             0x19f, 0x1be, 0x1de, 0x1fd, 0x21d, 0x23c, 0x25c, 0x27b, 0x29a, 0x2b9, 0x2d8, 0x2f7, 0x316,
                             0x335, 0x354, 0x372, 0x391, 0x3af, 0x3cd, 0x3eb, 0x409, 0x427, 0x445, 0x463, 0x481, 0x49e,
                             0x4bb, 0x4d9, 0x4f6, 0x513, 0x52f, 0x54c, 0x569, 0x585, 0x5a1, 0x5be, 0x5da, 0x5f5, 0x611,
                             0x62d, 0x648, 0x663, 0x67e, 0x699, 0x6b4, 0x6cf, 0x6e9, 0x703, 0x71e, 0x738, 0x751, 0x76b,
                             0x785, 0x79e, 0x7b7, 0x7d0, 0x7e9, 0x802, 0x81a, 0x833, 0x84b, 0x863, 0x87b, 0x893, 0x8aa,
                             0x8c2, 0x8d9, 0x8f0, 0x907, 0x91e, 0x934, 0x94b, 0x961, 0x977, 0x98d, 0x9a3, 0x9b9, 0x9ce,
                             0x9e3, 0x9f9, 0xa0e, 0xa23, 0xa37, 0xa4c, 0xa60, 0xa74, 0xa89, 0xa9c, 0xab0, 0xac4, 0xad7,
                             0xaeb, 0xafe, 0xb11, 0xb24, 0xb37, 0xb49, 0xb5c, 0xb6e, 0xb80, 0xb92, 0xba4, 0xbb6, 0xbc8,
                             0xbd9, 0xbeb, 0xbfc, 0xc0d, 0xc1e, 0xc2f, 0xc3f, 0xc50, 0xc60, 0xc71, 0xc81, 0xc91, 0};

s32 LookUpArctan(s32 x) {
    if (x >= 0) {
        if (x > 0x1000) {
            return (s16) (0x1922 - gAtanTable[FX_Inv(x) >> 5]);
        }
        if (x >= 0x1000) {
            return 0xc91;
        }
        return gAtanTable[x >> 5];
    }
    if (x < -0x1000) {
        return (s16) (gAtanTable[FX_Inv(-x) >> 5] + 0xffffe6de);
    }
    if (x <= -0x1000) {
        return -0xc91;
    }
    return (s16) -gAtanTable[-x >> 5];
}

s16 FX_Atan2(s32 y, s32 x) {
    s32 absY;
    s32 offsetAngle;
    s32 num;
    s32 addAtan;
    s32 numer;

    if (y > 0) {
        if (x > 0) {
            if (x > y) {
                num = y;
                offsetAngle = 0;
                addAtan = 1;
            } else if (x < y) {
                num = x;
                x = y;
                offsetAngle = 0x1922;
                addAtan = 0;
            } else {
                return 0xc91;
            }
        } else if (x < 0) {
            x = -x;
            if (x < y) {
                num = x;
                x = y;
                offsetAngle = 0x1922;
                addAtan = 1;
            } else if (x > y) {
                num = y;
                offsetAngle = 0x3244;
                addAtan = 0;
            } else {
                return 0x25b3;
            }
        } else {
            return 0x1922;
        }
    } else if (y < 0) {
        absY = -y;
        if (x < 0) {
            x = -x;
            if (x > absY) {
                num = absY;
                offsetAngle = 0xffffcdbc;
                addAtan = 1;
            } else if (x < absY) {
                num = x;
                x = absY;
                offsetAngle = 0xffffe6de;
                addAtan = 0;
            } else {
                return 0xffffda4d;
            }
        } else if (x > 0) {
            if (x < absY) {
                num = x;
                x = absY;
                offsetAngle = 0xffffe6de;
                addAtan = 1;
            } else if (x > absY) {
                offsetAngle = 0;
                num = absY;
                addAtan = 0;
            } else {
                return -0xc91;
            }
        } else {
            return 0xffffe6de;
        }
    } else {
        if (x >= 0) {
            return 0;
        }
        return 0x3244;
    }
    if (x == 0) {
        return 0;
    }
    numer = num;
    if (addAtan != 0) {
        return (s16) (offsetAngle + gAtanTable[FX_Div(numer, x) >> 5]);
    }
    return (s16) (offsetAngle - gAtanTable[FX_Div(numer, x) >> 5]);
}
