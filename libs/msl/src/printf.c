#include "printf.h"
#include "unwind_action_code_read.h"

/* integer to digits, written backwards from end; returns start (0 if too long) */
char *FormatInt(int val, char *end, FmtSpec spec) {
    unsigned magnitude, base;
    char *cursor;
    int digit, count;
    int neg = 0;
    magnitude = val;
    neg = 0;
    cursor = end;
    *--cursor = 0;
    count = 0;
    if (val == 0 && spec.prec == 0 && !(spec.alt && spec.conv == 'o')) {
        return cursor;
    }
    switch (spec.conv) {
        case 'd':
        case 'i':
            base = 10;
            if (val < 0) {
                if (val != 0x80000000) {
                    magnitude = -val;
                }
                neg = 1;
            }
            break;
        case 'o':
            base = 8;
            spec.sign = FORMAT_SIGN_NONE;
            break;
        case 'u':
            base = 10;
            spec.sign = FORMAT_SIGN_NONE;
            break;
        case 'x':
        case 'X':
            base = 16;
            spec.sign = FORMAT_SIGN_NONE;
            break;
    }
    do {
        digit = magnitude % base;
        magnitude /= base;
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
        *--cursor = digit;
        ++count;
    } while (magnitude != 0);
    if (base == 8 && spec.alt && *cursor != '0') {
        *--cursor = '0';
        ++count;
    }
    if (spec.justify == FORMAT_JUSTIFY_ZERO_FILL) {
        spec.prec = spec.width;
        if (neg || spec.sign != FORMAT_SIGN_NONE) {
            --spec.prec;
        }
        if (base == 16 && spec.alt) {
            spec.prec -= 2;
        }
    }
    if (end - cursor + spec.prec > FORMAT_MAX_LENGTH) {
        return 0;
    }
    while (count < spec.prec) {
        *--cursor = '0';
        ++count;
    }
    if (base == 16 && spec.alt) {
        *--cursor = spec.conv;
        *--cursor = '0';
    }
    if (neg) {
        *--cursor = '-';
    } else if (spec.sign == FORMAT_SIGN_PLUS) {
        *--cursor = '+';
    } else if (spec.sign == FORMAT_SIGN_SPACE) {
        *--cursor = ' ';
    }
    return cursor;
}
