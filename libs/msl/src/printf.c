#include "printf.h"

/* integer to digits, written backwards from end; returns start (0 if too long) */
char *FormatInt(int val, char *end, FmtSpec spec) {
    unsigned u, base;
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
                if (val != (int) 0x80000000) {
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
