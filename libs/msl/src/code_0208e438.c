#include "code_0208e438.h"

extern const unsigned short data_020a1a6c[];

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
