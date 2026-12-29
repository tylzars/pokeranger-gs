#include "bounded_formatted_print.h"
#include "System/types.h"

// Stores c at dst_string.mCur while dst_string.mLen is nonzero, and always advances dst_string.mCur.
void string_put_char(dst_string *str, char character) {
    if (str->mLen != 0) {
        str->mCur[0] = character;
        str->mLen = str->mLen - 1;
    }
    str->mCur = str->mCur + 1;
}

// Stores len copies of c at dst_string.mCur as far as dst_string.mLen allows, and advances dst_string.mCur by len.
void string_fill_char(dst_string *str, char character, int len) {
    size_t index;
    size_t count;

    if (len <= 0) {
        return;
    }
    count = str->mLen;
    if (count > len) {
        count = len;
    }
    for (index = 0; index < count; index++) {
        str->mCur[index] = character;
    }
    str->mLen = str->mLen - count;
    str->mCur = str->mCur + len;
}

// Copies len bytes of src to dst_string.mCur as far as dst_string.mLen allows, and advances dst_string.mCur by len.
void string_put_string(dst_string *str, const char *src, int len) {
    size_t index;
    size_t count;

    if (len <= 0) {
        return;
    }
    count = str->mLen;
    if (count > len) {
        count = len;
    }
    for (index = 0; index < count; index++) {
        str->mCur[index] = src[index];
    }
    str->mLen = str->mLen - count;
    str->mCur = str->mCur + len;
}

int OS_VSNPrintf(char *dst, size_t len, const char *fmt, char *args) {
    int width;
    int digitCount;
    int prefixCount;
    int flags;
    int precision;
    int zeroCount;
    char curChar;
    int radix;
    int hexOffset;
    const char *specStart;
    char flagChar;
    int strLen;
    int written;
    u64 value;
    int charArg;
    const char *string;
    char prefix[2];
    char digits[24];
    dst_string str;

    str.mLen = len;
    str.mBase = dst;
    str.mCur = dst;
    while (*fmt != 0) {
        curChar = *(const s8 *) fmt;
        if ((u32) (((u8) curChar ^ 0x20) - 0xa1) < 0x3c) {
            string_put_char(&str, curChar);
            curChar = *++fmt;
            if (curChar != 0) {
                fmt++;
                string_put_char(&str, curChar);
            }
            continue;
        }
        if (curChar != '%') {
            fmt++;
            string_put_char(&str, curChar);
            continue;
        }
        flags = 0;
        precision = -1;
        width = 0;
        radix = 10;
        hexOffset = 0x57;
        specStart = fmt;
        for (;;) {
            flagChar = *++fmt;
            switch (flagChar) {
                case '+':
                    if (fmt[-1] == ' ') {
                        flags |= 2;
                        continue;
                    }
                    break;
                case ' ':
                    flags |= 1;
                    continue;
                case '-':
                    flags |= 8;
                    continue;
                case '0':
                    flags |= 0x10;
                    continue;
            }
            break;
        }
        if (flagChar == '*') {
            args += 4;
            width = *(int *) (args - 4);
            fmt++;
            if (width < 0) {
                width = -width;
                flags |= 8;
            }
        } else {
            while (*fmt >= '0' && *fmt <= '9') {
                width = width * 10 + *fmt++ - '0';
            }
        }
        if (*fmt == '.') {
            precision = 0;
            if (*++fmt == '*') {
                args += 4;
                precision = *(int *) (args - 4);
                fmt++;
                if (precision < 0) {
                    precision = -1;
                }
            } else {
                while (*fmt >= '0' && *fmt <= '9') {
                    precision = precision * 10 + *fmt++ - '0';
                }
            }
        }
        switch (*fmt) {
            case 'h':
                if (*++fmt != 'h') {
                    flags |= 0x40;
                } else {
                    fmt++;
                    flags |= 0x100;
                }
                break;
            case 'l':
                if (*++fmt != 'l') {
                    flags |= 0x20;
                } else {
                    fmt++;
                    flags |= 0x80;
                }
                break;
        }
        switch (*fmt) {
            case 'd':
            case 'i':
                goto label2;
            case 'o':
                radix = 8;
                flags |= 0x1000;
                goto label2;
            case 'u':
                flags |= 0x1000;
                goto label2;
            case 'X':
                hexOffset = 0x37;
                goto label1;
            case 'p':
                flags |= 4;
                precision = 8;
                goto label1;
            case 'x':
                goto label1;
            case 'c':
                if (precision >= 0) {
                    goto label3;
                }
                args += 4;
                charArg = *(int *) (args - 4);
                if (flags & 8) {
                    string_put_char(&str, charArg);
                    string_fill_char(&str, ' ', width - 1);
                } else {
                    string_fill_char(&str, (flags & 0x10) ? '0' : ' ', width - 1);
                    string_put_char(&str, charArg);
                }
                fmt++;
                continue;
            case 's':
                args += 4;
                strLen = 0;
                string = *(const char **) (args - 4);
                if (precision < 0) {
                    while (string[strLen] != 0) {
                        strLen++;
                    }
                } else {
                    while (strLen < precision && string[strLen] != 0) {
                        strLen++;
                    }
                }
                width -= strLen;
                if (flags & 8) {
                    string_put_string(&str, string, strLen);
                    string_fill_char(&str, ' ', width);
                } else {
                    string_fill_char(&str, (flags & 0x10) ? '0' : ' ', width);
                    string_put_string(&str, string, strLen);
                }
                fmt++;
                continue;
            case 'n':
                written = str.mCur - str.mBase;
                if (!(flags & 0x100)) {
                    if (flags & 0x40) {
                        args += 4;
                        **(s16 **) (args - 4) = written;
                    } else if (flags & 0x80) {
                        args += 4;
                        **(s64 **) (args - 4) = written;
                    } else {
                        args += 4;
                        **(int **) (args - 4) = written;
                    }
                }
                fmt++;
                continue;
            case '%':
                if (specStart + 1 == fmt) {
                    string_put_char(&str, *fmt++);
                    continue;
                }
            default:
            label3:
                string_put_string(&str, specStart, fmt - specStart);
                continue;
        }
    label1:
        radix = 16;
        flags |= 0x1000;
    label2:
        prefixCount = 0;
        if (flags & 8) {
            flags &= ~0x10;
        }
        if (precision >= 0) {
            flags &= ~0x10;
        } else {
            precision = 1;
        }
        if (flags & 0x1000) {
            if (flags & 0x100) {
                args += 4;
                value = *(u8 *) (args - 4);
            } else if (flags & 0x40) {
                args += 4;
                value = *(u16 *) (args - 4);
            } else if (flags & 0x80) {
                args += 8;
                value = *(u64 *) (args - 8);
            } else {
                args += 4;
                value = *(u32 *) (args - 4);
            }
            flags &= ~3;
            if (flags & 4) {
                if (radix == 16) {
                    if (value != 0) {
                        prefix[0] = hexOffset + 0x21;
                        prefix[1] = '0';
                        prefixCount = 2;
                    }
                } else if (radix == 8) {
                    prefix[0] = '0';
                    prefixCount = 1;
                }
            }
        } else {
            if (flags & 0x100) {
                args += 4;
                value = *(args - 4);
            } else if (flags & 0x40) {
                args += 4;
                value = *(s16 *) (args - 4);
            } else if (flags & 0x80) {
                args += 8;
                value = *(s64 *) (args - 8);
            } else {
                args += 4;
                value = *(int *) (args - 4);
            }
            if ((value >> 32) & 0x80000000) {
                value = ~value + 1;
                prefix[0] = '-';
                prefixCount = 1;
            } else if (value != 0 || precision != 0) {
                if (flags & 2) {
                    prefix[0] = '+';
                    prefixCount = 1;
                } else if (flags & 1) {
                    prefix[0] = ' ';
                    prefixCount = 1;
                }
            }
        }
        digitCount = 0;
        switch (radix) {
            case 8:
                while (value != 0) {
                    int digit = value & 7;
                    value >>= 3;
                    digits[digitCount++] = digit + '0';
                }
                break;
            case 10:
                if ((value >> 32) == 0) {
                    u32 lowValue = value;
                    while (lowValue != 0) {
                        u32 quotient = lowValue / 10;
                        int digit = lowValue - quotient * 10;
                        lowValue = quotient;
                        digits[digitCount++] = digit + '0';
                    }
                } else {
                    while (value != 0) {
                        u64 quotient = value / 10;
                        digits[digitCount++] = (int) (value - quotient * 10) + '0';
                        value = quotient;
                    }
                }
                break;
            case 16:
                while (value != 0) {
                    int digit = value & 0xf;
                    value >>= 4;
                    if (digit < 10) {
                        digit += '0';
                    } else {
                        digit += hexOffset;
                    }
                    digits[digitCount++] = digit;
                }
                break;
        }
        if (prefixCount > 0 && prefix[0] == '0') {
            digits[digitCount++] = '0';
            prefixCount = 0;
        }
        zeroCount = precision - digitCount;
        if (flags & 0x10) {
            if (zeroCount < width - digitCount - prefixCount) {
                zeroCount = width - digitCount - prefixCount;
            }
        }
        if (zeroCount > 0) {
            width -= zeroCount;
        }
        width -= prefixCount + digitCount;
        if (!(flags & 8)) {
            string_fill_char(&str, ' ', width);
        }
        while (prefixCount > 0) {
            string_put_char(&str, prefix[--prefixCount]);
        }
        string_fill_char(&str, '0', zeroCount);
        while (digitCount > 0) {
            string_put_char(&str, digits[--digitCount]);
        }
        if (flags & 8) {
            string_fill_char(&str, ' ', width);
        }
        fmt++;
    }
    if (str.mLen != 0) {
        *str.mCur = 0;
    } else if (len != 0) {
        *(str.mBase + len - 1) = 0;
    }
    return str.mCur - str.mBase;
}
