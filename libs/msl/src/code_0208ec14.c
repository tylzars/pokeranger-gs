#include "code_0208ec14.h"
#include "code_020910e0.h"
#include "code_02091bb8.h"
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
                if (val != (long long) 0x8000000000000000ULL) {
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

/* round a DecDigits digit string to n digits (half to even) */
void RoundDigitText(DecDigits *d, int n) {
    char *t;
    int len;
    char *p;
    int carry;
    int c;
    if (n < 0) {
    zero:
        d->exp = 0;
        d->len = 1;
        d->text[0] = '0';
        return;
    }
    len = d->len;
    if (n >= len) {
        return;
    }
    t = d->text;
    p = t + n + 1;
    c = (char) (*--p - '0');
    if (c == 5) {
        char *tail = t + len;
        do {
            tail--;
        } while (tail > p && *tail == '0');
        if (tail == p) {
            carry = p[-1] & 1;
        } else {
            carry = 1;
        }
    } else {
        carry = c > 5;
    }
    while (n != 0) {
        c = (char) (*--p - '0' + carry);
        carry = c > 9;
        if (carry != 0 || c == 0) {
            n--;
        } else {
            *p = c + '0';
            break;
        }
    }
    if (carry) {
        d->exp++;
        d->len = 1;
        d->text[0] = '1';
        return;
    }
    if (n == 0) {
        goto zero;
    }
    d->len = n;
}

extern char data_020a9e90[];
extern char data_020a9e98[];
extern char data_020a9ea0[];
extern char data_020a9ea4[];
extern char data_020a9ea8[];
extern char data_020a9eb0[];
extern char data_020a9eb8[];
extern char data_020a9ebc[];

char data_020a9e90[5] = "-INF";
char data_020a9e98[5] = "-inf";
char data_020a9ea0[4] = "INF";
char data_020a9ea4[4] = "inf";
char data_020a9ea8[5] = "-NAN";
char data_020a9eb0[5] = "-nan";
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

void *memcpy(void *dst, const void *s, size_t count);
u32 func_0208ddf8(const char *data, u32 itemSize, u32 itemCount, FILE *stream);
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
    if (count != func_0208ddf8(text, 1, count, file)) {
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
