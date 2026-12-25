#include "code_0208f510.h"
#include "code_0208e2f0.h"
#include "code_0208f3ec.h"
#include "code_02091d38.h"

extern const unsigned short data_020a1a6c[];
extern char data_020a9e90[];
extern char data_020a9e98[];
extern char data_020a9ea0[];
extern char data_020a9ea4[];
extern char data_020a9ea8[];
extern char data_020a9eb0[];
extern char data_020a9eb8[];
extern char data_020a9ebc[];

char data_020a9e90[8] = "-INF";
char data_020a9e98[8] = "-inf";
char data_020a9ea0[4] = "INF";
char data_020a9ea4[4] = "inf";
char data_020a9ea8[8] = "-NAN";
char data_020a9eb0[8] = "-nan";
char data_020a9eb8[4] = "NAN";
char data_020a9ebc[4] = "nan";

static inline int FormatFloat_inline(int c) {
    return ISUPPER(c);
}

char *FormatFloat(double x, char *end, FmtSpec spec) {
    DecDigits d;
    DecForm f;
    char *p;
    int a, c, n, m, k;
    char *q;

    if (spec.prec > 509) {
        return 0;
    }
    f.mode = 0;
    f.ndigits = 32;
    DoubleToAsciiDigits(&f, x, &d);
    q = (char *) d.text + d.len;
    while (d.len > 1 && *--q == '0') {
        d.len--;
        d.exp++;
    }
    switch (d.text[0]) {
        case '0':
            d.exp = 0;
            break;
        case 'I':
            if (x < 0.0) {
                p = end - 5;
                if (FormatFloat_inline(spec.conv)) {
                    __memcpy(p, data_020a9e90, 5);
                } else {
                    __memcpy(p, data_020a9e98, 5);
                }
            } else {
                p = end - 4;
                if (FormatFloat_inline(spec.conv)) {
                    __memcpy(p, data_020a9ea0, 4);
                } else {
                    __memcpy(p, data_020a9ea4, 4);
                }
            }
            return p;
        case 'N':
            if (d.sign) {
                p = end - 5;
                if (FormatFloat_inline(spec.conv)) {
                    __memcpy(p, data_020a9ea8, 5);
                } else {
                    __memcpy(p, data_020a9eb0, 5);
                }
            } else {
                p = end - 4;
                if (FormatFloat_inline(spec.conv)) {
                    __memcpy(p, data_020a9eb8, 4);
                } else {
                    __memcpy(p, data_020a9ebc, 4);
                }
            }
            return p;
    }
    d.exp += d.len - 1;
    p = end;
    *--p = 0;
    switch (spec.conv) {
        case 'g':
        case 'G':
            if (d.len > spec.prec) {
                RoundDigitText(&d, spec.prec);
            }
            if (d.exp < -4 || d.exp >= spec.prec) {
                if (spec.alt) {
                    spec.prec--;
                } else {
                    spec.prec = d.len - 1;
                }
                if (spec.conv == 'g') {
                    spec.conv = 'e';
                } else {
                    spec.conv = 'E';
                }
                goto efmt;
            }
            if (spec.alt) {
                spec.prec -= d.exp + 1;
            } else {
                spec.prec = d.len - (d.exp + 1);
                if (spec.prec < 0) {
                    spec.prec = 0;
                }
            }
            goto ffmt;
        case 'e':
        case 'E':
        efmt:
            if (d.len > spec.prec + 1) {
                RoundDigitText(&d, spec.prec + 1);
            }
            a = d.exp;
            c = '+';
            if (a < 0) {
                a = -a;
                c = '-';
            }
            for (n = 0; a != 0 || n < 2; n++) {
                *--p = a % 10 + '0';
                a /= 10;
            }
            *--p = c;
            *--p = spec.conv;
            if (end - p + spec.prec > 509) {
                return 0;
            }
            if (d.len < spec.prec + 1) {
                for (n = spec.prec + 2 - d.len; --n;) {
                    *--p = '0';
                }
            }
            q = (char *) d.text + d.len;
            for (n = d.len; --n;) {
                *--p = *--q;
            }
            if (spec.prec || spec.alt) {
                *--p = '.';
            }
            *--p = d.text[0];
            if (d.sign) {
                *--p = '-';
            } else if (spec.sign == 1) {
                *--p = '+';
            } else if (spec.sign == 2) {
                *--p = ' ';
            }
            break;
        case 'f':
        case 'F':
        ffmt:
            k = d.len - d.exp - 1;
            if (k < 0) {
                k = 0;
            }
            if (k > spec.prec) {
                RoundDigitText(&d, d.len - (k - spec.prec));
                k = d.len - d.exp - 1;
                if (k < 0) {
                    k = 0;
                }
            }
            m = d.exp + 1;
            if (m < 0) {
                m = 0;
            }
            if (m + k > 509) {
                return 0;
            }
            q = (char *) d.text + d.len;
            for (n = 0; n < spec.prec - k; n++) {
                *--p = '0';
            }
            for (n = 0; n < k && n < d.len; n++) {
                *--p = *--q;
            }
            for (; n < k; n++) {
                *--p = '0';
            }
            if (spec.prec || spec.alt) {
                *--p = '.';
            }
            if (m) {
                for (n = 0; n < m - d.len; n++) {
                    *--p = '0';
                }
                for (; n < m; n++) {
                    *--p = *--q;
                }
            } else {
                *--p = '0';
            }
            if (d.sign) {
                *--p = '-';
            } else if (spec.sign == 1) {
                *--p = '+';
            } else if (spec.sign == 2) {
                *--p = ' ';
            }
            break;
    }
    return p;
}
