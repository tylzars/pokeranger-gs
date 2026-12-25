#include "code_0208fc74.h"

void *memcpy(void *dst, const void *s, size_t count);
u32 func_0208ddf8(const char *data, u32 itemSize, u32 itemCount, FILE *stream);
size_t strlen(const char *string);
size_t wcstombs(char *dst, const wchar_t *src, size_t count);
char *FormatHexFloat(double x, char *end, FmtSpec spec);
extern char data_020a9ec4[4];
const char *ParseFormatSpec(const char *fmt, char **ap, FmtSpec *out);
char *FormatInt(int val, char *end, FmtSpec spec);
extern wchar_t data_020a9ec0[2];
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
                        w = data_020a9ec0;
                    }
                    if ((int) wcstombs(buf, w, 512) < 0) {
                        goto bad;
                    }
                    s = buf;
                } else {
                    s = *(char **) ((ap += 4) - 4);
                }
                if (s == 0) {
                    s = data_020a9ec4;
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
