#include "code_0208ec14.h"
#include "code_02090ba8.h"
#include "code_0208e2f0.h"
#include "code_0208e438.h"

/* the same for 64-bit values */
char *FormatLongLong(long long val, char *end, FmtSpec spec) {
    unsigned long long u, base;
    char *p;
    int digit, count;
    int neg = 0;
    u = val;
    neg = 0;
    p = end;
    *--p = 0;
    count = 0;
    if (val == 0 && spec.prec == 0 && !(spec.alt && spec.conv == 'o')) {
        return p;
    }
    switch (spec.conv) {
        case 'd':
        case 'i':
            base = 10;
            if (val < 0) {
                if (val != 0x8000000000000000LL) {
                    u = -val;
                }
                neg = 1;
            }
            break;
        case 'o':
            base = 8;
            spec.sign = 0;
            break;
        case 'u':
            base = 10;
            spec.sign = 0;
            break;
        case 'x':
        case 'X':
            base = 16;
            spec.sign = 0;
            break;
    }
    do {
        digit = u % base;
        u /= base;
        if (digit < 10) {
            digit += '0';
        } else {
            digit -= 10;
            if (spec.conv == 'x') {
                digit += 'a';
            } else {
                digit += 'A';
            }
        }
        *--p = digit;
        ++count;
    } while (u != 0);
    if (base == 8 && spec.alt && *p != '0') {
        *--p = '0';
        ++count;
    }
    if (spec.justify == 2) {
        spec.prec = spec.width;
        if (neg || spec.sign != 0) {
            --spec.prec;
        }
        if (base == 16 && spec.alt) {
            spec.prec -= 2;
        }
    }
    if (end - p + spec.prec > 509) {
        return 0;
    }
    while (count < spec.prec) {
        *--p = '0';
        ++count;
    }
    if (base == 16 && spec.alt) {
        *--p = spec.conv;
        *--p = '0';
    }
    if (neg) {
        *--p = '-';
    } else if (spec.sign == 1) {
        *--p = '+';
    } else if (spec.sign == 2) {
        *--p = ' ';
    }
    return p;
}

extern char data_020a9ea8[];
extern char data_020a9e90[];
extern char data_020a9ea4[];
extern char data_020a9eb8[];
extern char data_020a9eb0[];
extern char data_020a9ebc[];
char *FormatInt(int val, char *end, FmtSpec spec);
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
        __memcpy(p, "0x0p0", 6);
        return p;
    }
    if (d.text[0] == 'I') {
        if (d.sign) {
            p = end - 5;
            if (spec.conv == 'A') {
                __memcpy(p, "-INF", 5);
            } else {
                __memcpy(p, "-inf", 5);
            }
        } else {
            p = end - 4;
            if (spec.conv == 'A') {
                __memcpy(p, "INF", 4);
            } else {
                __memcpy(p, "inf", 4);
            }
        }
        return p;
    }
    if (d.text[0] == 'N') {
        if (d.sign) {
            p = end - 5;
            if (spec.conv == 'A') {
                __memcpy(p, "-NAN", 5);
            } else {
                __memcpy(p, "-nan", 5);
            }
        } else {
            p = end - 4;
            if (spec.conv == 'A') {
                __memcpy(p, "NAN", 4);
            } else {
                __memcpy(p, "nan", 4);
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

/* round a DecDigits digit string to n digits (half to even) */
void RoundDigitText(DecDigits *record, int keepCount) {
    s8 *digitStart;
    int digitCount;
    s8 *cursor;
    int carry;
    s8 digit;

    if (keepCount < 0) {
    zero:
        record->exp = 0;
        record->len = 1;
        record->text[0] = 0x30;
        return;
    }
    digitCount = record->len;
    if (keepCount >= digitCount) {
        return;
    }
    digitStart = record->text;
    cursor = digitStart + keepCount + 1;
    digit = *--cursor - 0x30;
    if (digit == 5) {
        s8 *tail = digitStart + digitCount;
        do {
            tail--;
        } while (tail > cursor && *tail == 0x30);
        if (tail == cursor) {
            carry = cursor[-1] & 1;
        } else {
            carry = 1;
        }
    } else {
        carry = digit > 5;
    }
    while (keepCount != 0) {
        digit = *--cursor - 0x30 + carry;
        carry = digit > 9;
        if (carry != 0 || digit == 0) {
            keepCount--;
        } else {
            *cursor = digit + 0x30;
            break;
        }
    }
    if (carry) {
        record->exp++;
        record->len = 1;
        record->text[0] = 0x31;
        return;
    }
    if (keepCount == 0) {
        goto zero;
    }
    record->len = keepCount;
}

extern char data_020a9e90[];
extern char data_020a9e98[];
extern char data_020a9ea0[];
extern char data_020a9ea4[];
extern char data_020a9ea8[];
extern char data_020a9eb0[];
extern char data_020a9eb8[];
extern char data_020a9ebc[];

char data_020a9ea8[5] = "-NAN";
char data_020a9e98[5] = "-inf";
char data_020a9ea4[4] = "inf";
char data_020a9ebc[4] = "nan";
char data_020a9eb0[5] = "-nan";
char data_020a9e90[5] = "-INF";
char data_020a9ea0[4] = "INF";
char data_020a9eb8[4] = "NAN";

static inline int FormatFloat_inline(int c) {
    return ISUPPER(c);
}

char *FormatFloat(double x, char *end, FmtSpec spec) {
    int sign;
    int alt;
    int prec;
    int conv;
    char *p;
    char *digitPos;
    DecForm f;
    DecDigits d;
    int ex, n, i, k;
    char esign;
    int whole;   /* digits before the point (%f) */
    int frac;    /* digits after the point (%f) */
    alt = spec.alt;
    sign = spec.sign;
    prec = spec.prec;
    conv = spec.conv;
    if (prec > 509) {
        return 0;
    }
    f.mode = 0;
    f.ndigits = 32;
    DoubleToAsciiDigits(&f, x, &d);
    digitPos = d.text + d.len;
    while (d.len > 1 && *--digitPos == '0') {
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
                if (ISUPPER(conv)) {
                    __memcpy(p, "-INF", 5);
                } else {
                    __memcpy(p, "-inf", 5);
                }
            } else {
                p = end - 4;
                if (ISUPPER(conv)) {
                    __memcpy(p, "INF", 4);
                } else {
                    __memcpy(p, "inf", 4);
                }
            }
            return p;
        case 'N':
            if (d.sign) {
                p = end - 5;
                if (ISUPPER(conv)) {
                    __memcpy(p, "-NAN", 5);
                } else {
                    __memcpy(p, "-nan", 5);
                }
            } else {
                p = end - 4;
                if (ISUPPER(conv)) {
                    __memcpy(p, "NAN", 4);
                } else {
                    __memcpy(p, "nan", 4);
                }
            }
            return p;
    }
    p = end;
    d.exp += d.len - 1;
    *--p = 0;
    switch (conv) {
        case 'g':
        case 'G':
            if (d.len > prec) {
                RoundDigitText(&d, prec);
            }
            if (d.exp < -4 || d.exp >= prec) {
                if (alt) {
                    prec--;
                } else {
                    prec = d.len - 1;
                }
                if (spec.conv == 'g') {
                    spec.conv = 'e';
                } else {
                    spec.conv = 'E';
                }
                goto do_e;
            } else {
                if (alt) {
                    prec -= d.exp + 1;
                } else {
                    prec = d.len - (d.exp + 1);
                    if (prec < 0) {
                        prec = 0;
                    }
                }
                goto do_f;
            }
        case 'e':
        case 'E':
        do_e:
            if (d.len > prec + 1) {
                RoundDigitText(&d, prec + 1);
            }
            ex = d.exp;
            esign = '+';
            n = 0;
            if (ex < 0) {
                ex = -ex;
                esign = '-';
            }
            while (ex != 0 || n < 2) {
                *--p = ex % 10 + '0';
                ex /= 10;
                n++;
            }
            *--p = esign;
            *--p = spec.conv;
            if ((end - p) + prec > 509) {
                return 0;
            }
            if (d.len < prec + 1) {
                for (i = prec + 2 - d.len; --i != 0;) {
                    *--p = '0';
                }
            }
            digitPos = d.text + d.len;
            for (i = d.len - 1; i != 0; i--) {
                *--p = *--digitPos;
            }
            if (prec != 0 || alt != 0) {
                *--p = '.';
            }
            *--p = d.text[0];
            if (d.sign) {
                *--p = '-';
            } else if (sign == 1) {
                *--p = '+';
            } else if (sign == 2) {
                *--p = ' ';
            }
            break;
        case 'f':
        case 'F':
        do_f:
            frac = d.len - d.exp - 1;
            if (frac < 0) {
                frac = 0;
            }
            if (frac > prec) {
                RoundDigitText(&d, d.len - (frac - prec));
                frac = d.len - d.exp - 1;
                if (frac < 0) {
                    frac = 0;
                }
            }
            whole = d.exp + 1;
            if (whole < 0) {
                whole = 0;
            }
            if (whole + frac > 509) {
                return 0;
            }
            digitPos = d.text + d.len;
            for (i = 0; i < prec - frac; i++) {
                *--p = '0';
            }
            for (i = 0; i < frac && i < d.len; i++) {
                *--p = *--digitPos;
            }
            for (; i < frac; i++) {
                *--p = '0';
            }
            if (prec != 0 || alt != 0) {
                *--p = '.';
            }
            if (whole != 0) {
                for (k = 0; k < whole - d.len; k++) {
                    *--p = '0';
                }
                for (; k < whole; k++) {
                    *--p = *--digitPos;
                }
            } else {
                *--p = '0';
            }
            if (d.sign) {
                *--p = '-';
            } else if (sign == 1) {
                *--p = '+';
            } else if (sign == 2) {
                *--p = ' ';
            }
            break;
    }
    return p;
}

void *memcpy(void *dst, const void *s, size_t count);
u32 FwriteBody(const char *data, u32 itemSize, u32 itemCount, FILE *stream);
size_t strlen(const char *string);
size_t wcstombs(char *dst, const wchar_t *src, size_t count);
char *FormatHexFloat(double x, char *end, FmtSpec spec);
const char *ParseFormatSpec(const char *fmt, char **ap, FmtSpec *out);
char *FormatInt(int val, char *end, FmtSpec spec);
char *FormatLongLong(long long val, char *end, FmtSpec spec);
char *FormatFloat(double x, char *end, FmtSpec spec);
void *memchr(const void *source, s32 value, u32 total);
char *strchr(const char *s, int c);

/* format engine: hands each piece of output to cb(arg, text, length) and returns the total length, -1 on failure */
size_t FormatOutput(void *(*cb)(void *, const char *, size_t), void *arg, const char *fmt, char *ap) {
    int count, v, len, n;
    FmtSpec spec;
    long long ll;
    double d;
    char *s;
    const char *pct;
    char fill = ' ';
    char space;
    char buf[512];
    int total = 0;
    while (*fmt) {
        pct = strchr(fmt, '%');
        if (pct == 0) {
            n = strlen(fmt);
            total += n;
            if (n == 0) {
                break;
            }
            if (cb(arg, fmt, n)) {
                break;
            }
            return -1;
        }
        n = pct - fmt;
        total += n;
        if (n) {
            if (!cb(arg, fmt, n)) {
                return -1;
            }
        }
        fmt = ParseFormatSpec(pct, &ap, &spec);
        switch (spec.conv) {
            case 'd':
            case 'i':
                if (spec.len == 3) {
                    v = *(int *) ((ap += 4) - 4);
                } else if (spec.len == 4) {
                    ll = *(long long *) ((ap += 8) - 8);
                } else if (spec.len == 6) {
                    ll = *(long long *) ((ap += 8) - 8);
                } else if (spec.len == 7) {
                    v = *(unsigned *) ((ap += 4) - 4);
                } else if (spec.len == 8) {
                    v = *(long *) ((ap += 4) - 4);
                } else {
                    v = *(int *) ((ap += 4) - 4);
                }
                if (spec.len == 2) {
                    v = (short) v;
                }
                if (spec.len == 1) {
                    v = (signed char) v;
                }
                if (spec.len == 4 || spec.len == 6) {
                    s = FormatLongLong(ll, buf + 512, spec);
                    if (s == 0) {
                        goto bad;
                    }
                } else {
                    s = FormatInt(v, buf + 512, spec);
                    if (s == 0) {
                        goto bad;
                    }
                }
                len = (buf + 511) - s;
                break;
            case 'o':
            case 'u':
            case 'x':
            case 'X':
                if (spec.len == 3) {
                    v = *(int *) ((ap += 4) - 4);
                } else if (spec.len == 4) {
                    ll = *(long long *) ((ap += 8) - 8);
                } else if (spec.len == 6) {
                    ll = *(long long *) ((ap += 8) - 8);
                } else if (spec.len == 7) {
                    v = *(unsigned *) ((ap += 4) - 4);
                } else if (spec.len == 8) {
                    v = *(long *) ((ap += 4) - 4);
                } else {
                    v = *(int *) ((ap += 4) - 4);
                }
                if (spec.len == 2) {
                    v = (unsigned short) v;
                }
                if (spec.len == 1) {
                    v = (unsigned char) v;
                }
                if (spec.len == 4 || spec.len == 6) {
                    s = FormatLongLong(ll, buf + 512, spec);
                    if (s == 0) {
                        goto bad;
                    }
                } else {
                    s = FormatInt(v, buf + 512, spec);
                    if (s == 0) {
                        goto bad;
                    }
                }
                len = (buf + 511) - s;
                break;
            case 'e':
            case 'E':
            case 'f':
            case 'F':
            case 'g':
            case 'G':
                if (spec.len == 9) {
                    ap += 8;
                    d = *(long double *) (ap - 8);
                } else {
                    ap += 8;
                    d = *(double *) (ap - 8);
                }
                s = FormatFloat(d, buf + 512, spec);
                if (s == 0) {
                    goto bad;
                }
                len = (buf + 511) - s;
                break;
            case 'a':
            case 'A':
                if (spec.len == 9) {
                    ap += 8;
                    d = *(long double *) (ap - 8);
                } else {
                    ap += 8;
                    d = *(double *) (ap - 8);
                }
                s = FormatHexFloat(d, buf + 512, spec);
                if (s == 0) {
                    goto bad;
                }
                len = (buf + 511) - s;
                break;
            case 's':
                if (spec.len == 5) {
                    const void *w = *(const void **) ((ap += 4) - 4);
                    if (w == 0) {
                        w = L"";
                    }
                    if ((int) wcstombs(buf, w, 512) < 0) {
                        goto bad;
                    }
                    s = buf;
                } else {
                    s = *(char **) ((ap += 4) - 4);
                }
                if (s == 0) {
                    s = "";
                }
                if (spec.alt) {
                    len = (unsigned char) *s++;
                    if (spec.prec_set) {
                        if (len > spec.prec) {
                            len = spec.prec;
                        }
                    }
                } else if (spec.prec_set) {
                    char *e;
                    len = spec.prec;
                    e = memchr(s, 0, len);
                    if (e) {
                        len = e - s;
                    }
                } else {
                    len = strlen(s);
                }
                break;
            case 'n': {
                void *p = *(void **) ((ap += 4) - 4);
                switch (spec.len) {
                    case 0:
                        *(int *) p = total;
                        break;
                    case 2:
                        *(short *) p = total;
                        break;
                    case 3:
                        *(int *) p = total;
                        break;
                    case 6:
                        *(long long *) p = total;
                        break;
                    case 7:
                        *(int *) p = total;
                        break;
                    case 8:
                        *(int *) p = total;
                        break;
                    case 4:
                        *(long long *) p = total;
                        break;
                }
                continue;
            }
            case 'c':
                s = buf;
                buf[0] = *(int *) ((ap += 4) - 4);
                len = 1;
                break;
            case '%':
                buf[0] = '%';
                s = buf;
                len = 1;
                break;
            case 0xff:
            default:
            bad:
                n = strlen(pct);
                if (n) {
                    if (!cb(arg, pct, n)) {
                        return -1;
                    }
                }
                return total + n;
        }
        count = len;
        if (spec.justify != 0) {
            fill = (spec.justify == 2) ? '0' : ' ';
            if ((*s == '+' || *s == '-' || *s == ' ') && fill == '0') {
                if (!cb(arg, s, 1)) {
                    return -1;
                }
                s++;
                len--;
            }
            if (count < spec.width) {
                do {
                    if (!cb(arg, &fill, 1)) {
                        return -1;
                    }
                } while (++count < spec.width);
            }
        }
        if (len) {
            if (!cb(arg, s, len)) {
                return -1;
            }
        }
        if (spec.justify == 0 && count < spec.width) {
            do {
                space = ' ';
                if (!cb(arg, &space, 1)) {
                    return -1;
                }
            } while (++count < spec.width);
        }
        total += count;
    }
    return total;
}

void *FormatPutFwrite(void *file, const char *text, size_t count) {
    if (count != FwriteBody(text, 1, count, file)) {
        file = 0;
    }
    return file;
}

/* formatter output callback: appends to a bounded buffer */
void *AppendToBuffer(void *arg, const char *src, size_t n) {
    FormatPutTarget *c = arg;
    size_t pos = c->mWrittenCount;
    size_t size = c->mSize;
    if (pos + n > size) {
        n = size - pos;
    }
    memcpy(c->mBuffer + pos, src, n);
    c->mWrittenCount += n;
    return (void *) 1;
}
