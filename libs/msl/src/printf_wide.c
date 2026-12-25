#include "printf_wide.h"
#include "code_020910e0.h"
#include "code_02091d38.h"

extern char data_020a9ea8[];
extern char data_020a9e90[];
extern char data_020a9ea4[];
extern char data_020a9eb8[];
extern char data_020a9eb0[];
extern char data_020a9ebc[];
char *FormatInt(int val, char *end, FmtSpec spec);
extern char data_020a9e88[];
extern char data_020a9ea0[];
extern char data_020a9e98[];

char *FormatHexFloat(double x, char *end, FmtSpec spec) {
    char *p = end;
    DecForm f;
    FmtSpec e;
    DecDigits d;
    unsigned char *xb;
    int i, n, bit, ex;
    double ld;
    unsigned snum;
    char *valueBytes;
    ld = x;
    if (spec.prec > 509) {
        return 0;
    }
    f.mode = 0;
    f.ndigits = 32;
    DoubleToAsciiDigits(&f, ld, &d);
    if (0.0 == fabs(x)) {
        p = end - 6;
        __memcpy(p, data_020a9e88, 6);
        return p;
    }
    if (d.text[0] == 'I') {
        if (d.sign) {
            p = end - 5;
            if (spec.conv == 'A') {
                __memcpy(p, data_020a9e90, 5);
            } else {
                __memcpy(p, data_020a9e98, 5);
            }
        } else {
            p = end - 4;
            if (spec.conv == 'A') {
                __memcpy(p, data_020a9ea0, 4);
            } else {
                __memcpy(p, data_020a9ea4, 4);
            }
        }
        return p;
    }
    if (d.text[0] == 'N') {
        if (d.sign) {
            p = end - 5;
            if (spec.conv == 'A') {
                __memcpy(p, data_020a9ea8, 5);
            } else {
                __memcpy(p, data_020a9eb0, 5);
            }
        } else {
            p = end - 4;
            if (spec.conv == 'A') {
                __memcpy(p, data_020a9eb8, 4);
            } else {
                __memcpy(p, data_020a9ebc, 4);
            }
        }
        return p;
    }
    e.justify = 1;
    e.sign = 1;
    e.prec_set = 0;
    e.alt = 0;
    e.len = 0;
    e.width = 0;
    e.prec = 1;
    e.conv = 'd';
    valueBytes = (char *) &x;
    for (i = 0; i < 4; i++) {
        char t = valueBytes[i];
        valueBytes[i] = valueBytes[7 - i];
        valueBytes[7 - i] = t;
    }
    snum = XB[0] << 25;
    snum |= XB[1] << 17;
    snum = (snum >> 21) & 0x7ff;
    ex = snum - 1023;
    p = FormatInt(ex, p, e);
    if (spec.conv == 'a') {
        *--p = 'p';
    } else {
        *--p = 'P';
    }
    xb = (unsigned char *) &x;
    bit = spec.prec * 4 + 11;
    for (n = spec.prec; n >= 1; n--) {
        unsigned char ch;
        if (bit < 64) {
            unsigned char v = xb[bit >> 3] >> (7 - (bit & 7));
            if ((bit & ~7) != ((bit - 4) & ~7)) {
                v = (v | (xb[(bit >> 3) - 1] << 8) >> (7 - (bit & 7))) & 0xff;
            }
            v &= 0xf;
            if (v < 10) {
                ch = v + '0';
            } else if (spec.conv == 'a') {
                ch = v + 'a' - 10;
            } else {
                ch = v + 'A' - 10;
            }
        } else {
            ch = '0';
        }
        *--p = ch;
        bit -= 4;
    }
    if (spec.prec != 0 || spec.alt != 0) {
        *--p = '.';
    }
    *--p = '1';
    if (spec.conv == 'a') {
        *--p = 'x';
    } else {
        *--p = 'X';
    }
    *--p = '0';
    if (d.sign) {
        *--p = '-';
    } else if (spec.sign == 1) {
        *--p = '+';
    } else if (spec.sign == 2) {
        *--p = ' ';
    }
    return p;
}
