#include "types.h"
#include "code_0207233c.h"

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

s32 LookUpArctan(s32 a0) {
    if (a0 >= 0) {
        if (a0 > 0x1000) {
            return (s16) (0x1922 - gAtanTable[FX_Inv(a0) >> 5]);
        }
        if (a0 >= 0x1000) {
            return 0xc91;
        }
        return gAtanTable[a0 >> 5];
    }
    if (a0 < -0x1000) {
        return (s16) (gAtanTable[FX_Inv(-a0) >> 5] + 0xffffe6de);
    }
    if (a0 <= -0x1000) {
        return -0xc91;
    }
    return (s16) -gAtanTable[-a0 >> 5];
}

s32 FX_Atan2(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (a0 > 0) {
        if (a1 > 0) {
            if (a1 > a0) {
                v3 = a0;
                v2 = 0;
                v4 = 1;
            } else if (a1 < a0) {
                v3 = a1;
                a1 = a0;
                v2 = 0x1922;
                v4 = 0;
            } else {
                return 0xc91;
            }
        } else if (a1 < 0) {
            a1 = -a1;
            if (a1 < a0) {
                v3 = a1;
                a1 = a0;
                v2 = 0x1922;
                v4 = 1;
            } else if (a1 > a0) {
                v3 = a0;
                v2 = 0x3244;
                v4 = 0;
            } else {
                return 0x25b3;
            }
        } else {
            return 0x1922;
        }
    } else if (a0 < 0) {
        v1 = -a0;
        if (a1 < 0) {
            a1 = -a1;
            if (a1 > v1) {
                v3 = v1;
                v2 = 0xffffcdbc;
                v4 = 1;
            } else if (a1 < v1) {
                v3 = a1;
                a1 = v1;
                v2 = 0xffffe6de;
                v4 = 0;
            } else {
                return 0xffffda4d;
            }
        } else if (a1 > 0) {
            if (a1 < v1) {
                v3 = a1;
                a1 = v1;
                v2 = 0xffffe6de;
                v4 = 1;
            } else if (a1 > v1) {
                v2 = 0;
                v3 = v1;
                v4 = 0;
            } else {
                return -0xc91;
            }
        } else {
            return 0xffffe6de;
        }
    } else {
        return a1 >= 0 ? 0 : 0x3244;
    }
    if (a1 == 0) {
        return 0;
    }
    v5 = v3;
    if (v4 != 0) {
        return (s16) (v2 + gAtanTable[FX_Div(v5, a1) >> 5]);
    }
    return (s16) (v2 - gAtanTable[FX_Div(v5, a1) >> 5]);
}
