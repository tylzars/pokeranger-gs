#include "code_0208e2f0.h"
#include "code_0208e438.h"

void *memchr(const void *source, s32 value, u32 total) {
    const u8 *bytes = source;
    u8 target;

    target = value;
    while (total != 0) {
        if (*bytes++ == target) {
            return bytes - 1;
        }
        total--;
    }
    return 0;
}

u8 *MemChrBackward(const u8 *source, s32 value, u32 total) {
    u8 target;

    target = value;
    source += total;
    while (total != 0) {
        if (*--source == target) {
            return source;
        }
        total--;
    }
    return 0;
}

s32 memcmp(const void *a, const void *b, u32 count) {
    const u8 *left = a;
    const u8 *right = b;

    for (; count != 0; count--) {
        if (*left++ != *right++) {
            return left[-1] < right[-1] ? -1 : 1;
        }
    }
    return 0;
}

void FillBytes(void *dst, int val, size_t n) {
    unsigned char *p = dst;
    unsigned v = val & 0xff;
    if (n >= 32) {
        unsigned a = -(unsigned) p & 3;
        if (a) {
            n -= a;
            do {
                *p++ = v;
            } while (--a);
        }
        if (v) {
            v = (v << 24) | (v << 16) | (v << 8) | v;
        }
        {
            unsigned blocks = n >> 5;
            unsigned *wp = p;
            if (blocks) {
                do {
                    wp[0] = v;
                    wp[1] = v;
                    wp[2] = v;
                    wp[3] = v;
                    wp[4] = v;
                    wp[5] = v;
                    wp[6] = v;
                    wp[7] = v;
                    wp += 8;
                } while (--blocks);
            }
            blocks = (n & 0x1f) >> 2;
            if (blocks) {
                do {
                    *wp++ = v;
                } while (--blocks);
            }
            p = wp;
        }
        n &= 3;
    }
    if (n == 0) {
        return;
    }
    do {
        *p++ = v;
    } while (--n);
}

/* parse one conversion spec after '%'; returns the char after it */
const char *ParseFormatSpec(const char *fmt, char **ap, FmtSpec *out) {
    FmtSpec s;
    const char *p = fmt + 1;
    int c = fmt[1];
    int more;
    int w;
    s.justify = 1;
    s.sign = 0;
    s.prec_set = 0;
    s.alt = 0;
    s.len = 0;
    s.width = 0;
    s.prec = 0;
    if (c == '%') {
        s.conv = c;
        *out = s;
        return p + 1;
    }
    do {
        more = 1;
        switch (c) {
            case '-':
                s.justify = 0;
                break;
            case '+':
                s.sign = 1;
                break;
            case ' ':
                if (s.sign != 1) {
                    s.sign = 2;
                }
                break;
            case '#':
                s.alt = 1;
                break;
            case '0':
                if (s.justify != 0) {
                    s.justify = 2;
                }
                break;
            default:
                more = 0;
                break;
        }
        if (!more) {
            break;
        }
        c = *++p;
    } while (1);
    if (c == '*') {
        w = *(int *) ((*ap += 4) - 4);
        s.width = w;
        if (w < 0) {
            s.justify = 0;
            s.width = -w;
        }
        c = *++p;
    } else {
        while (ISDIGIT(c)) {
            s.width = s.width * 10 + (c - '0');
            c = *++p;
        }
    }
    if (s.width > 509) {
        s.conv = 0xff;
        *out = s;
        return p + 1;
    }
    if (c == '.') {
        c = *++p;
        s.prec_set = 1;
        if (c == '*') {
            s.prec = *(int *) ((*ap += 4) - 4);
            c = *++p;
            if (s.prec < 0) {
                s.prec_set = 0;
            }
        } else {
            while (ISDIGIT(c)) {
                s.prec = s.prec * 10 + (c - '0');
                c = *++p;
            }
        }
    }
    more = 1;
    switch (c) {
        case 'h':
            s.len = 2;
            if (p[1] == 'h') {
                s.len = 1;
                c = *++p;
            }
            break;
        case 'l':
            s.len = 3;
            if (p[1] == 'l') {
                s.len = 4;
                c = *++p;
            }
            break;
        case 'L':
            s.len = 9;
            break;
        case 'j':
            s.len = 6;
            break;
        case 't':
            s.len = 8;
            break;
        case 'z':
            s.len = 7;
            break;
        default:
            more = 0;
            break;
    }
    if (more) {
        c = *++p;
    }
    s.conv = c;
    switch (c) {
        case 'd':
        case 'i':
        case 'o':
        case 'u':
        case 'x':
        case 'X':
            if (s.len == 9) {
                s.conv = 0xff;
            } else if (!s.prec_set) {
                s.prec = 1;
            } else if (s.justify == 2) {
                s.justify = 1;
            }
            break;
        case 'f':
        case 'F':
            if (s.len == 2 || s.len == 6 || s.len == 7 || s.len == 8 || s.len == 4) {
                s.conv = 0xff;
            } else if (!s.prec_set) {
                s.prec = 6;
            }
            break;
        case 'a':
        case 'A':
            if (!s.prec_set) {
                s.prec = 13;
            }
            if (s.len == 2 || s.len == 6 || s.len == 7 || s.len == 8 || s.len == 4 || s.len == 1) {
                s.conv = 0xff;
            }
            break;
        case 'g':
        case 'G':
            if (s.prec == 0) {
                s.prec = 1;
            }
            /* fall through */
        case 'e':
        case 'E':
            if (s.len == 2 || s.len == 6 || s.len == 7 || s.len == 8 || s.len == 4 || s.len == 1) {
                s.conv = 0xff;
            } else if (!s.prec_set) {
                s.prec = 6;
            }
            break;
        case 'p':
            s.conv = 'x';
            s.alt = 1;
            s.len = 3;
            s.prec = 8;
            break;
        case 'c':
            if (s.len == 3) {
                s.len = 5;
            } else if (s.prec_set != 0 || s.len != 0) {
                s.conv = 0xff;
            }
            break;
        case 's':
            if (s.len == 3) {
                s.len = 5;
            } else if (s.len != 0) {
                s.conv = 0xff;
            }
            break;
        case 'n':
            if (s.len == 9) {
                s.conv = 0xff;
            }
            break;
        default:
            s.conv = 0xff;
            break;
    }
    *out = s;
    return p + 1;
}
