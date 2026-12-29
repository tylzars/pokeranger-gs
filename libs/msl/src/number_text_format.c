#include "number_text_format.h"
#include "memory_copy_fill_and_search.h"
#include "format_spec_parse.h"
#include "fwrite_body.h"
#include "string_character_search.h"
#include "printf.h"
#include "string.h"
#include "multibyte_conversion.h"
#include "formatted_print_to_buffer_and_stream.h"
#include "unwind_action_code_read.h"

/* the same for 64-bit values */
char *FormatLongLong(long long val, char *end, FmtSpec spec) {
    unsigned long long magnitude, base;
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
                if (val != 0x8000000000000000LL) {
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

char *FormatHexFloat(double x, char *end, FmtSpec spec) {
    char *cursor = end;
    DecForm form;
    FmtSpec expSpec;
    DecDigits digits;
    unsigned char *xb;
    int i, digitsLeft, bit, ex;
    double ld;
    unsigned snum;
    char *valueBytes;
    ld = x;
    if (spec.prec > FORMAT_MAX_LENGTH) {
        return 0;
    }
    form.mode = 0;
    form.ndigits = DIGIT_RECORD_MAX_DIGITS;
    DoubleToAsciiDigits(&form, ld, &digits);
    if (0.0 == fabs(x)) {
        cursor = end - 6;
        __memcpy(cursor, "0x0p0", 6);
        return cursor;
    }
    if (digits.text[0] == 'I') {
        if (digits.sign) {
            cursor = end - 5;
            if (spec.conv == 'A') {
                __memcpy(cursor, "-INF", 5);
            } else {
                __memcpy(cursor, "-inf", 5);
            }
        } else {
            cursor = end - 4;
            if (spec.conv == 'A') {
                __memcpy(cursor, "INF", 4);
            } else {
                __memcpy(cursor, "inf", 4);
            }
        }
        return cursor;
    }
    if (digits.text[0] == 'N') {
        if (digits.sign) {
            cursor = end - 5;
            if (spec.conv == 'A') {
                __memcpy(cursor, "-NAN", 5);
            } else {
                __memcpy(cursor, "-nan", 5);
            }
        } else {
            cursor = end - 4;
            if (spec.conv == 'A') {
                __memcpy(cursor, "NAN", 4);
            } else {
                __memcpy(cursor, "nan", 4);
            }
        }
        return cursor;
    }
    expSpec.justify = FORMAT_JUSTIFY_RIGHT;
    expSpec.sign = FORMAT_SIGN_PLUS;
    expSpec.prec_set = 0;
    expSpec.alt = 0;
    expSpec.len = FORMAT_LENGTH_NONE;
    expSpec.width = 0;
    expSpec.prec = 1;
    expSpec.conv = 'd';
    valueBytes = (char *) &x;
    for (i = 0; i < 4; i++) {
        char swapByte = valueBytes[i];
        valueBytes[i] = valueBytes[7 - i];
        valueBytes[7 - i] = swapByte;
    }
    snum = XB[0] << 25;
    snum |= XB[1] << 17;
    snum = (snum >> 21) & 0x7ff;
    ex = snum - 1023;
    cursor = FormatInt(ex, cursor, expSpec);
    if (spec.conv == 'a') {
        *--cursor = 'p';
    } else {
        *--cursor = 'P';
    }
    xb = (unsigned char *) &x;
    bit = spec.prec * 4 + 11;
    for (digitsLeft = spec.prec; digitsLeft >= 1; digitsLeft--) {
        unsigned char ch;
        if (bit < 64) {
            unsigned char nibble = xb[bit >> 3] >> (7 - (bit & 7));
            if ((bit & ~7) != ((bit - 4) & ~7)) {
                nibble = (nibble | (xb[(bit >> 3) - 1] << 8) >> (7 - (bit & 7))) & 0xff;
            }
            nibble &= 0xf;
            if (nibble < 10) {
                ch = nibble + '0';
            } else if (spec.conv == 'a') {
                ch = nibble + 'a' - 10;
            } else {
                ch = nibble + 'A' - 10;
            }
        } else {
            ch = '0';
        }
        *--cursor = ch;
        bit -= 4;
    }
    if (spec.prec != 0 || spec.alt != 0) {
        *--cursor = '.';
    }
    *--cursor = '1';
    if (spec.conv == 'a') {
        *--cursor = 'x';
    } else {
        *--cursor = 'X';
    }
    *--cursor = '0';
    if (digits.sign) {
        *--cursor = '-';
    } else if (spec.sign == FORMAT_SIGN_PLUS) {
        *--cursor = '+';
    } else if (spec.sign == FORMAT_SIGN_SPACE) {
        *--cursor = ' ';
    }
    return cursor;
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

static inline int IsUpperChar(int character) {
    return IS_UPPER_LETTER(character);
}

char *FormatFloat(double x, char *end, FmtSpec spec) {
    int sign;
    int alt;
    int prec;
    int conv;
    char *cursor;
    char *digitPos;
    DecForm form;
    DecDigits decDigits;
    int ex, expDigits, i, k;
    char esign;
    int whole;   /* digits before the point (%f) */
    int frac;    /* digits after the point (%f) */
    alt = spec.alt;
    sign = spec.sign;
    prec = spec.prec;
    conv = spec.conv;
    if (prec > FORMAT_MAX_LENGTH) {
        return 0;
    }
    form.mode = 0;
    form.ndigits = DIGIT_RECORD_MAX_DIGITS;
    DoubleToAsciiDigits(&form, x, &decDigits);
    digitPos = decDigits.text + decDigits.len;
    while (decDigits.len > 1 && *--digitPos == '0') {
        decDigits.len--;
        decDigits.exp++;
    }
    switch (decDigits.text[0]) {
        case '0':
            decDigits.exp = 0;
            break;
        case 'I':
            if (x < 0.0) {
                cursor = end - 5;
                if (IS_UPPER_LETTER(conv)) {
                    __memcpy(cursor, "-INF", 5);
                } else {
                    __memcpy(cursor, "-inf", 5);
                }
            } else {
                cursor = end - 4;
                if (IS_UPPER_LETTER(conv)) {
                    __memcpy(cursor, "INF", 4);
                } else {
                    __memcpy(cursor, "inf", 4);
                }
            }
            return cursor;
        case 'N':
            if (decDigits.sign) {
                cursor = end - 5;
                if (IS_UPPER_LETTER(conv)) {
                    __memcpy(cursor, "-NAN", 5);
                } else {
                    __memcpy(cursor, "-nan", 5);
                }
            } else {
                cursor = end - 4;
                if (IS_UPPER_LETTER(conv)) {
                    __memcpy(cursor, "NAN", 4);
                } else {
                    __memcpy(cursor, "nan", 4);
                }
            }
            return cursor;
    }
    cursor = end;
    decDigits.exp += decDigits.len - 1;
    *--cursor = 0;
    switch (conv) {
        case 'g':
        case 'G':
            if (decDigits.len > prec) {
                RoundDigitText(&decDigits, prec);
            }
            if (decDigits.exp < -4 || decDigits.exp >= prec) {
                if (alt) {
                    prec--;
                } else {
                    prec = decDigits.len - 1;
                }
                if (spec.conv == 'g') {
                    spec.conv = 'e';
                } else {
                    spec.conv = 'E';
                }
                goto do_e;
            } else {
                if (alt) {
                    prec -= decDigits.exp + 1;
                } else {
                    prec = decDigits.len - (decDigits.exp + 1);
                    if (prec < 0) {
                        prec = 0;
                    }
                }
                goto do_f;
            }
        case 'e':
        case 'E':
        do_e:
            if (decDigits.len > prec + 1) {
                RoundDigitText(&decDigits, prec + 1);
            }
            ex = decDigits.exp;
            esign = '+';
            expDigits = 0;
            if (ex < 0) {
                ex = -ex;
                esign = '-';
            }
            while (ex != 0 || expDigits < 2) {
                *--cursor = ex % 10 + '0';
                ex /= 10;
                expDigits++;
            }
            *--cursor = esign;
            *--cursor = spec.conv;
            if ((end - cursor) + prec > FORMAT_MAX_LENGTH) {
                return 0;
            }
            if (decDigits.len < prec + 1) {
                for (i = prec + 2 - decDigits.len; --i != 0;) {
                    *--cursor = '0';
                }
            }
            digitPos = decDigits.text + decDigits.len;
            for (i = decDigits.len - 1; i != 0; i--) {
                *--cursor = *--digitPos;
            }
            if (prec != 0 || alt != 0) {
                *--cursor = '.';
            }
            *--cursor = decDigits.text[0];
            if (decDigits.sign) {
                *--cursor = '-';
            } else if (sign == 1) {
                *--cursor = '+';
            } else if (sign == 2) {
                *--cursor = ' ';
            }
            break;
        case 'f':
        case 'F':
        do_f:
            frac = decDigits.len - decDigits.exp - 1;
            if (frac < 0) {
                frac = 0;
            }
            if (frac > prec) {
                RoundDigitText(&decDigits, decDigits.len - (frac - prec));
                frac = decDigits.len - decDigits.exp - 1;
                if (frac < 0) {
                    frac = 0;
                }
            }
            whole = decDigits.exp + 1;
            if (whole < 0) {
                whole = 0;
            }
            if (whole + frac > FORMAT_MAX_LENGTH) {
                return 0;
            }
            digitPos = decDigits.text + decDigits.len;
            for (i = 0; i < prec - frac; i++) {
                *--cursor = '0';
            }
            for (i = 0; i < frac && i < decDigits.len; i++) {
                *--cursor = *--digitPos;
            }
            for (; i < frac; i++) {
                *--cursor = '0';
            }
            if (prec != 0 || alt != 0) {
                *--cursor = '.';
            }
            if (whole != 0) {
                for (k = 0; k < whole - decDigits.len; k++) {
                    *--cursor = '0';
                }
                for (; k < whole; k++) {
                    *--cursor = *--digitPos;
                }
            } else {
                *--cursor = '0';
            }
            if (decDigits.sign) {
                *--cursor = '-';
            } else if (sign == 1) {
                *--cursor = '+';
            } else if (sign == 2) {
                *--cursor = ' ';
            }
            break;
    }
    return cursor;
}

/* format engine: hands each piece of output to cb(arg, text, length) and returns the total length, -1 on failure */
size_t FormatOutput(void *(*cb)(void *, const char *, size_t), void *arg, const char *fmt, char *ap) {
    int count, value, len, runLength;
    FmtSpec spec;
    long long ll;
    double floatValue;
    char *text;
    const char *pct;
    char fill = ' ';
    char space;
    char buf[512];
    int total = 0;
    while (*fmt) {
        pct = strchr(fmt, '%');
        if (pct == 0) {
            runLength = strlen(fmt);
            total += runLength;
            if (runLength == 0) {
                break;
            }
            if (cb(arg, fmt, runLength)) {
                break;
            }
            return -1;
        }
        runLength = pct - fmt;
        total += runLength;
        if (runLength) {
            if (!cb(arg, fmt, runLength)) {
                return -1;
            }
        }
        fmt = ParseFormatSpec(pct, &ap, &spec);
        switch (spec.conv) {
            case 'd':
            case 'i':
                if (spec.len == FORMAT_LENGTH_LONG) {
                    value = *(int *) ((ap += 4) - 4);
                } else if (spec.len == FORMAT_LENGTH_LONG_LONG) {
                    ll = *(long long *) ((ap += 8) - 8);
                } else if (spec.len == FORMAT_LENGTH_INTMAX) {
                    ll = *(long long *) ((ap += 8) - 8);
                } else if (spec.len == FORMAT_LENGTH_SIZE) {
                    value = *(unsigned *) ((ap += 4) - 4);
                } else if (spec.len == FORMAT_LENGTH_PTRDIFF) {
                    value = *(long *) ((ap += 4) - 4);
                } else {
                    value = *(int *) ((ap += 4) - 4);
                }
                if (spec.len == FORMAT_LENGTH_SHORT) {
                    value = (short) value;
                }
                if (spec.len == FORMAT_LENGTH_CHAR) {
                    value = (signed char) value;
                }
                if (spec.len == FORMAT_LENGTH_LONG_LONG || spec.len == FORMAT_LENGTH_INTMAX) {
                    text = FormatLongLong(ll, buf + 512, spec);
                    if (text == 0) {
                        goto bad;
                    }
                } else {
                    text = FormatInt(value, buf + 512, spec);
                    if (text == 0) {
                        goto bad;
                    }
                }
                len = (buf + 511) - text;
                break;
            case 'o':
            case 'u':
            case 'x':
            case 'X':
                if (spec.len == FORMAT_LENGTH_LONG) {
                    value = *(int *) ((ap += 4) - 4);
                } else if (spec.len == FORMAT_LENGTH_LONG_LONG) {
                    ll = *(long long *) ((ap += 8) - 8);
                } else if (spec.len == FORMAT_LENGTH_INTMAX) {
                    ll = *(long long *) ((ap += 8) - 8);
                } else if (spec.len == FORMAT_LENGTH_SIZE) {
                    value = *(unsigned *) ((ap += 4) - 4);
                } else if (spec.len == FORMAT_LENGTH_PTRDIFF) {
                    value = *(long *) ((ap += 4) - 4);
                } else {
                    value = *(int *) ((ap += 4) - 4);
                }
                if (spec.len == FORMAT_LENGTH_SHORT) {
                    value = (unsigned short) value;
                }
                if (spec.len == FORMAT_LENGTH_CHAR) {
                    value = (unsigned char) value;
                }
                if (spec.len == FORMAT_LENGTH_LONG_LONG || spec.len == FORMAT_LENGTH_INTMAX) {
                    text = FormatLongLong(ll, buf + 512, spec);
                    if (text == 0) {
                        goto bad;
                    }
                } else {
                    text = FormatInt(value, buf + 512, spec);
                    if (text == 0) {
                        goto bad;
                    }
                }
                len = (buf + 511) - text;
                break;
            case 'e':
            case 'E':
            case 'f':
            case 'F':
            case 'g':
            case 'G':
                if (spec.len == FORMAT_LENGTH_LONG_DOUBLE) {
                    ap += 8;
                    floatValue = *(long double *) (ap - 8);
                } else {
                    ap += 8;
                    floatValue = *(double *) (ap - 8);
                }
                text = FormatFloat(floatValue, buf + 512, spec);
                if (text == 0) {
                    goto bad;
                }
                len = (buf + 511) - text;
                break;
            case 'a':
            case 'A':
                if (spec.len == FORMAT_LENGTH_LONG_DOUBLE) {
                    ap += 8;
                    floatValue = *(long double *) (ap - 8);
                } else {
                    ap += 8;
                    floatValue = *(double *) (ap - 8);
                }
                text = FormatHexFloat(floatValue, buf + 512, spec);
                if (text == 0) {
                    goto bad;
                }
                len = (buf + 511) - text;
                break;
            case 's':
                if (spec.len == FORMAT_LENGTH_WIDE) {
                    const void *wideText = *(const void **) ((ap += 4) - 4);
                    if (wideText == 0) {
                        wideText = L"";
                    }
                    if ((int) wcstombs(buf, wideText, 512) < 0) {
                        goto bad;
                    }
                    text = buf;
                } else {
                    text = *(char **) ((ap += 4) - 4);
                }
                if (text == 0) {
                    text = "";
                }
                if (spec.alt) {
                    len = (unsigned char) *text++;
                    if (spec.prec_set) {
                        if (len > spec.prec) {
                            len = spec.prec;
                        }
                    }
                } else if (spec.prec_set) {
                    char *terminator;
                    len = spec.prec;
                    terminator = memchr(text, 0, len);
                    if (terminator) {
                        len = terminator - text;
                    }
                } else {
                    len = strlen(text);
                }
                break;
            case 'n': {
                void *countOut = *(void **) ((ap += 4) - 4);
                switch (spec.len) {
                    case FORMAT_LENGTH_NONE:
                        *(int *) countOut = total;
                        break;
                    case FORMAT_LENGTH_SHORT:
                        *(short *) countOut = total;
                        break;
                    case FORMAT_LENGTH_LONG:
                        *(int *) countOut = total;
                        break;
                    case FORMAT_LENGTH_INTMAX:
                        *(long long *) countOut = total;
                        break;
                    case FORMAT_LENGTH_SIZE:
                        *(int *) countOut = total;
                        break;
                    case FORMAT_LENGTH_PTRDIFF:
                        *(int *) countOut = total;
                        break;
                    case FORMAT_LENGTH_LONG_LONG:
                        *(long long *) countOut = total;
                        break;
                }
                continue;
            }
            case 'c':
                text = buf;
                buf[0] = *(int *) ((ap += 4) - 4);
                len = 1;
                break;
            case '%':
                buf[0] = '%';
                text = buf;
                len = 1;
                break;
            case FORMAT_SPEC_INVALID:
            default:
            bad:
                runLength = strlen(pct);
                if (runLength) {
                    if (!cb(arg, pct, runLength)) {
                        return -1;
                    }
                }
                return total + runLength;
        }
        count = len;
        if (spec.justify != FORMAT_JUSTIFY_LEFT) {
            fill = (spec.justify == FORMAT_JUSTIFY_ZERO_FILL) ? '0' : ' ';
            if ((*text == '+' || *text == '-' || *text == ' ') && fill == '0') {
                if (!cb(arg, text, 1)) {
                    return -1;
                }
                text++;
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
            if (!cb(arg, text, len)) {
                return -1;
            }
        }
        if (spec.justify == FORMAT_JUSTIFY_LEFT && count < spec.width) {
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
void *AppendToBuffer(void *arg, const char *src, size_t count) {
    FormatPutTarget *target = arg;
    size_t pos = target->mWrittenCount;
    size_t size = target->mSize;
    if (pos + count > size) {
        count = size - pos;
    }
    memcpy(target->mBuffer + pos, src, count);
    target->mWrittenCount += count;
    return (void *) 1;
}
