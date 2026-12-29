#include "double_to_decimal_digits.h"
#include "number_parse_and_decimal_digits.h"
#include "authentication_first_post.h"
#include "string_scan_source_and_raise.h"
#include "multibyte_conversion.h"

char *strstr(const char *haystack, const char *needle) {
    const u8 *cursor;
    u32 needleFirst;
    u32 haystackChar;
    u32 scanChar;
    const u8 *haystackScan;
    const u8 *needleScan;
    u32 needleChar;

    if (needle == 0 || (needleFirst = *(const u8 *) needle) == 0) {
        return haystack;
    }
    cursor = haystack + 1;
    haystackChar = *(const u8 *) haystack;
    for (; haystackChar != 0; haystackChar = *cursor++) {
        if (haystackChar == needleFirst) {
            haystackScan = cursor;
            needleScan = needle + 1;
            do {
                needleChar = *needleScan++;
                scanChar = *haystackScan++;
            } while (scanChar == needleChar && scanChar != 0);
            if (needleChar == 0) {
                return cursor - 1;
            }
        }
    }
    return 0;
}

const u16 gCharTypeMap[128] = {
    4,     4,     4,     4,     4,     4,     4,     4,     4,     0x106, 0x104, 0x104, 0x104, 0x104, 4,     4,
    4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,
    0x142, 0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,
    0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,
    0xd0,  0x651, 0x651, 0x651, 0x651, 0x651, 0x651, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251,
    0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0xd0,  0xd0,  0xd0,  0xd0,  0xd0,
    0xd0,  0x471, 0x471, 0x471, 0x471, 0x471, 0x471, 0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,
    0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0xd0,  0xd0,  0xd0,  0xd0,  4};

const u8 gLowerCaseMap[128] = {
    0,    1,    2,    3,    4,    5,    6,    7,    8,    9,    0xa,  0xb,  0xc,  0xd,  0xe,  0xf,  0x10, 0x11, 0x12,
    0x13, 0x14, 0x15, 0x16, 0x17, 0x18, 0x19, 0x1a, 0x1b, 0x1c, 0x1d, 0x1e, 0x1f, 0x20, 0x21, 0x22, 0x23, 0x24, 0x25,
    0x26, 0x27, 0x28, 0x29, 0x2a, 0x2b, 0x2c, 0x2d, 0x2e, 0x2f, 0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x36, 0x37, 0x38,
    0x39, 0x3a, 0x3b, 0x3c, 0x3d, 0x3e, 0x3f, 0x40, 0x61, 0x62, 0x63, 0x64, 0x65, 0x66, 0x67, 0x68, 0x69, 0x6a, 0x6b,
    0x6c, 0x6d, 0x6e, 0x6f, 0x70, 0x71, 0x72, 0x73, 0x74, 0x75, 0x76, 0x77, 0x78, 0x79, 0x7a, 0x5b, 0x5c, 0x5d, 0x5e,
    0x5f, 0x60, 0x61, 0x62, 0x63, 0x64, 0x65, 0x66, 0x67, 0x68, 0x69, 0x6a, 0x6b, 0x6c, 0x6d, 0x6e, 0x6f, 0x70, 0x71,
    0x72, 0x73, 0x74, 0x75, 0x76, 0x77, 0x78, 0x79, 0x7a, 0x7b, 0x7c, 0x7d, 0x7e, 0x7f};

u32 ScanInt32(int base, int maxChars, ScanReadCharFunc readChar, ScanStringSource *source, int *usedCount,
              int *negative, int *overflow) {
    int state;
    int scanCount;
    int spaceCount;
    int curChar;
    u32 result;
    u32 limit;

    spaceCount = 0;
    *negative = *overflow = 0;
    scanCount = spaceCount;
    result = spaceCount;
    state = SCAN_INT_STATE_READ_SIGN;
    limit = spaceCount;
    if (base < 0 || base == 1 || base > 36 || maxChars < 1) {
        state = SCAN_INT_STATE_FAILED;
    } else {
        scanCount++;
        curChar = readChar(source, 0, 0);
    }
    if (base != 0) {
        limit = 0xffffffffU / base;
    }
    while (scanCount <= maxChars && curChar != -1 && !(state & SCAN_INT_STATES_STOPPED)) {
        switch (state) {
            case SCAN_INT_STATE_READ_SIGN:
                if (((curChar < 0 || curChar >= 128) ? 0 : (gCharTypeMap[curChar] & 0x100))) {
                    curChar = readChar(source, 0, 0);
                    spaceCount++;
                } else {
                    if (curChar == '+') {
                        scanCount++;
                        curChar = readChar(source, 0, 0);
                    } else if (curChar == '-') {
                        scanCount++;
                        curChar = readChar(source, 0, 0);
                        *negative = 1;
                    }
                    state = SCAN_INT_STATE_AFTER_SIGN;
                }
                break;
            case SCAN_INT_STATE_AFTER_SIGN:
                if ((base == 0 || base == 16) && curChar == '0') {
                    state = SCAN_INT_STATE_CHECK_RADIX_MARK;
                    scanCount++;
                    curChar = readChar(source, 0, 0);
                } else {
                    state = SCAN_INT_STATE_FIRST_DIGIT;
                }
                break;
            case SCAN_INT_STATE_CHECK_RADIX_MARK:
                if (curChar == 'X' || curChar == 'x') {
                    base = 16;
                    state = SCAN_INT_STATE_FIRST_DIGIT;
                    scanCount++;
                    curChar = readChar(source, 0, 0);
                } else {
                    if (base == 0) {
                        base = 8;
                    }
                    state = SCAN_INT_STATE_DIGITS;
                }
                break;
            case SCAN_INT_STATE_FIRST_DIGIT:
            case SCAN_INT_STATE_DIGITS:
                if (base == 0) {
                    base = 10;
                }
                if (limit == 0) {
                    limit = 0xffffffffU / base;
                }
                if (((curChar < 0 || curChar >= 128) ? 0 : (gCharTypeMap[curChar] & 8))) {
                    curChar -= '0';
                    if (curChar >= base) {
                        if (state == SCAN_INT_STATE_DIGITS) {
                            state = SCAN_INT_STATE_ENDED;
                        } else {
                            state = SCAN_INT_STATE_FAILED;
                        }
                        curChar += '0';
                        break;
                    }
                } else {
                    if (!(((curChar < 0 || curChar >= 128) ? 0 : (gCharTypeMap[curChar] & 1)) &&
                          ((curChar < 0 || curChar >= 128) ? curChar : gUpperCaseMap[curChar]) - 0x37 < base)) {
                        if (state == SCAN_INT_STATE_DIGITS) {
                            state = SCAN_INT_STATE_ENDED;
                        } else {
                            state = SCAN_INT_STATE_FAILED;
                        }
                        break;
                    }
                    curChar = (curChar < 0 || curChar >= 128) ? curChar : gUpperCaseMap[curChar];
                    curChar -= 0x37;
                }
                if (result > limit) {
                    *overflow = 1;
                }
                result *= base;
                if (curChar > 0xffffffffU - result) {
                    *overflow = 1;
                }
                result += curChar;
                state = SCAN_INT_STATE_DIGITS;
                scanCount++;
                curChar = readChar(source, 0, 0);
                break;
        }
    }
    if (!(state & SCAN_INT_STATES_VALID)) {
        *usedCount = result = 0;
    } else {
        *usedCount = scanCount - 1 + spaceCount;
    }
    readChar(source, curChar, 1);
    return result;
}

u32 ScanInt32(int base, int maxChars, ScanReadCharFunc readChar, ScanStringSource *source, int *usedCount,
              int *negative, int *overflow);

long strtol(const char *string, const char **end, int base) {
    int usedCount;
    int neg;
    int ovf;
    ScanStringSource st;
    u32 value;

    st.mNextChar = string;
    st.mAtEnd = 0;
    value = ScanInt32(base, 0x7fffffff, ScanStringSourceOp, &st, &usedCount, &neg, &ovf);
    if (end != 0) {
        *end = string + usedCount;
    }
    if (ovf != 0 || (neg == 0 && value > 0x7fffffff) || (neg != 0 && value > 0x80000000)) {
        value = neg != 0 ? 0x80000000 : 0x7fffffff;
        gLibErrorCode = 0x22;
        return value;
    }
    if (neg != 0) {
        value = -value;
    }
    return value;
}

long StrtolBase10(const char *string) {
    return strtol(string, 0, 10);
}

s32 fwide(FILE *stream, s32 mode) {
    if (!stream || stream->mKind == FILE_KIND_NONE) {
        return 0;
    }
    return SetStreamWideMode(stream, mode);
}

// Number of u16 elements before the 0 terminator.
int wcslen(const u16 *string) {
    int length = -1;
    u16 character;

    do {
        character = *string++;
        length++;
    } while (character != 0);
    return length;
}

// magnitude with the sign bit of sign.
double copysign(double magnitude, double sign) {
    HIGH_WORD(magnitude) = (HIGH_WORD(magnitude) & 0x7fffffff) | (HIGH_WORD(sign) & 0x80000000);
    return magnitude;
}

// Clears the sign bit of value.
double fabs(double value) {
    HIGH_WORD(value) &= 0x7fffffff;
    return value;
}

// Splits value into a fraction and the exponent count stored to *exponentOut.
double frexp(double value, int *exponentOut) {
    int absHigh;
    int highWord;
    int lowWord;

    highWord = HIGH_WORD(value);
    lowWord = LOW_WORD(value);
    absHigh = highWord & 0x7fffffff;
    *exponentOut = 0;
    if (absHigh >= DOUBLE_EXPONENT_MASK || (absHigh | lowWord) == 0) {
        return value;
    }
    if (absHigh < 0x100000) {
        value *= 18014398509481984.0;
        highWord = HIGH_WORD(value);
        absHigh = highWord & 0x7fffffff;
        *exponentOut = -54;
    }
    *exponentOut += (absHigh >> 20) - 1022;
    HIGH_WORD(value) = (highWord & 0x800fffff) | 0x3fe00000;
    return value;
}

double scalbn(double x, int power) {
    int k, hx, lx;
    if (DoubleFpClassify(x) <= FP_INFINITE || x == 0.0) {
        return x;
    }
    hx = HIGH_WORD(x);
    lx = LOW_WORD(x);
    k = (hx & DOUBLE_EXPONENT_MASK) >> 20;
    if (k == 0) {
        if ((lx | (hx & 0x7fffffff)) == 0) {
            return x;
        }
        x *= 18014398509481984.0;
        hx = HIGH_WORD(x);
        k = ((hx & DOUBLE_EXPONENT_MASK) >> 20) - 54;
        if (power < -50000) {
            return 1.0e-300 * x;
        }
    }
    if (k == 0x7ff) {
        return x + x;
    }
    k = k + power;
    if (k > 0x7fe) {
        return 1.0e+300 * copysign(1.0e+300, x);
    }
    if (k > 0) {
        HIGH_WORD(x) = (hx & 0x800fffff) | (k << 20);
        return x;
    }
    if (k <= -54) {
        if (power > 50000) {
            return 1.0e+300 * copysign(1.0e+300, x);
        } else {
            return 1.0e-300 * copysign(1.0e-300, x);
        }
    }
    k += 54;
    HIGH_WORD(x) = (hx & 0x800fffff) | (k << 20);
    return x * 5.55111512312578270212e-17;
}

// Decides how to round the digit string when only the first n digits are kept: 1 rounds up, -1 rounds down.
// Exactly one half rounds to the even digit.
int GetRoundDirection(const DecDigits *record, int digitCount) {
    const unsigned char *cursor = &record->text[digitCount];
    const unsigned char *end;
    if (record->text[digitCount] > 5) {
        return 1;
    }
    if (record->text[digitCount] < 5) {
        return -1;
    }
    cursor++;
    end = record->text + record->len;
    while (cursor < end) {
        if (*cursor != 0) {
            return 1;
        }
        cursor++;
    }
    return (record->text[digitCount - 1] & 1) ? 1 : -1;
}

void RoundUpDigits(DecDigits *record, int digitCount) {
    u8 *first;
    u8 *last;
    u8 zero;

    first = record->text;
    last = first + digitCount - 1;
    zero = 0;
    for (;;) {
        if (*last < 9) {
            *last = *last + 1;
            return;
        }
        if (last == first) {
            *last = 1;
            record->exp++;
            return;
        }
        *last-- = zero;
    }
}

// Rounds the digit string to n digits (n must be below the current length).
void RoundDigits(DecDigits *record, int digitCount) {
    if (digitCount <= 0) {
        return;
    }
    if (digitCount >= record->len) {
        return;
    }
    {
        int direction = GetRoundDirection(record, digitCount);
        record->len = digitCount;
        if (direction < 0) {
            return;
        }
        RoundUpDigits(record, digitCount);
    }
}

void DigitsFromU64(DecDigits *out, u64 value) {
    u8 *first;
    u8 *last;
    u8 digit;
    u8 index;

    out->sign = 0;
    out->len = 0;
    while (value != 0) {
        index = out->len;
        out->len++;
        out->text[index] = value % 10;
        value /= 10;
    }
    first = out->text;
    last = first + out->len - 1;
    while (first < last) {
        digit = *first;
        *first = *last;
        *last = digit;
        first++;
        last--;
    }
    out->exp = out->len - 1;
}

// Multiplies two digit strings and keeps up to 32 digits, rounded to nearest even.
void MultiplyDigits(DecDigits *res, const DecDigits *lhs, const DecDigits *rhs) {
    unsigned char buf[64];
    unsigned int sum = 0;
    int position = lhs->len + rhs->len - 1;
    unsigned char *cursor = buf + position + 1;
    unsigned char *end = cursor;
    int k;

    res->sign = 0;
    while (position > 0) {
        int i = rhs->len - 1;
        int j = position - i - 1;
        int cnt;
        const unsigned char *pa, *pb;
        if (j < 0) {
            j = 0;
            i = position - 1;
        }
        pa = &lhs->text[j];
        pb = &rhs->text[i];
        cnt = i + 1;
        if (cnt > lhs->len - j) {
            cnt = lhs->len - j;
        }
        while (cnt > 0) {
            sum += *pa * *pb;
            pa++;
            pb--;
            cnt--;
        }
        position--;
        *--cursor = sum % 10;
        sum /= 10;
    }
    res->exp = lhs->exp + rhs->exp;
    if (sum != 0) {
        *--cursor = sum;
        res->exp++;
    }
    for (k = 0; k < DIGIT_RECORD_MAX_DIGITS && cursor < end; k++) {
        res->text[k] = *cursor;
        cursor++;
    }
    res->len = k;
    if (cursor >= end) {
        return;
    }
    if (*cursor < 5) {
        return;
    }
    if (*cursor == 5) {
        const unsigned char *tail = cursor + 1;
        while (tail < end) {
            if (*tail != 0) {
                goto up;
            }
            tail++;
        }
        if (!(cursor[-1] & 1)) {
            return;
        }
    }
up:
    RoundUpDigits(res, res->len);
}

// Fills a digit string from the characters of s (at most 32, rounded) with the given exponent.
void SetDigitsFromString(DecDigits *record, const char *text, short exp) {
    int i;
    record->exp = exp;
    record->sign = 0;
    for (i = 0; i < DIGIT_RECORD_MAX_DIGITS && *text != 0; i++) {
        record->text[i] = *text++ - '0';
    }
    record->len = i;
    if (*text == 0) {
        return;
    }
    if (*text < 5) {
        return;
    }
    if (*text <= 5) {
        const char *tail = text + 1;
        for (; *tail != 0; tail++) {
            if (*tail != '0') {
                goto up;
            }
        }
        if (!(record->text[i - 1] & 1)) {
            return;
        }
    }
up:
    RoundUpDigits(record, record->len);
}

void SetDigitsPow2(DecDigits *record, int power) {
    DecDigits factor, partial;
    switch (power) {
        case -64:
            SetDigitsFromString(record, "542101086242752217003726400434970855712890625", -20);
            return;
        case -53:
            SetDigitsFromString(record, "11102230246251565404236316680908203125", -16);
            return;
        case -32:
            SetDigitsFromString(record, "23283064365386962890625", -10);
            return;
        case -16:
            SetDigitsFromString(record, "152587890625", -5);
            return;
        case -8:
            SetDigitsFromString(record, "390625", -3);
            return;
        case -7:
            SetDigitsFromString(record, "78125", -3);
            return;
        case -6:
            SetDigitsFromString(record, "15625", -2);
            return;
        case -5:
            SetDigitsFromString(record, "3125", -2);
            return;
        case -4:
            SetDigitsFromString(record, "625", -2);
            return;
        case -3:
            SetDigitsFromString(record, "125", -1);
            return;
        case -2:
            SetDigitsFromString(record, "25", -1);
            return;
        case -1:
            SetDigitsFromString(record, "5", -1);
            return;
        case 0:
            SetDigitsFromString(record, "1", 0);
            return;
        case 1:
            SetDigitsFromString(record, "2", 0);
            return;
        case 2:
            SetDigitsFromString(record, "4", 0);
            return;
        case 3:
            SetDigitsFromString(record, "8", 0);
            return;
        case 4:
            SetDigitsFromString(record, "16", 1);
            return;
        case 5:
            SetDigitsFromString(record, "32", 1);
            return;
        case 6:
            SetDigitsFromString(record, "64", 1);
            return;
        case 7:
            SetDigitsFromString(record, "128", 2);
            return;
        case 8:
            SetDigitsFromString(record, "256", 2);
            return;
    }
    SetDigitsPow2(&factor, (power + (int) ((power & 0x80000000) >> 31)) >> 1);
    MultiplyDigits(record, &factor, &factor);
    if (power & 1) {
        partial = *record;
        if (power > 0) {
            SetDigitsFromString(&factor, "2", 0);
        } else {
            SetDigitsFromString(&factor, "5", -1);
        }
        MultiplyDigits(record, &partial, &factor);
    }
}

// Fills out with the decimal digits of value.
void DoubleToDigits(DecDigits *out, double value) {
    char sign = DoubleSignBit(value) != 0;
    DecDigits iv, powerOfTwo;
    int binaryExponent, bitCount;
    double mantissa, mantissaCopy;
    unsigned long long bits;

    if (value == 0.0) {
        out->sign = sign;
        out->exp = 0;
        out->len = 1;
        out->text[0] = 0;
        return;
    }
    if (DoubleFpClassify(value) <= FP_INFINITE) {
        out->sign = sign;
        out->exp = 0;
        out->len = 1;
        out->text[0] = (DoubleFpClassify(value) == FP_NAN) ? 'N' : 'I';
        return;
    }
    if (sign) {
        value = -value;
    }
    mantissa = frexp(value, &binaryExponent);
    mantissaCopy = mantissa;
    bits = *(unsigned long long *) &mantissaCopy | 0x0010000000000000ULL;
    bitCount = 53 - PopCount64((bits & -bits) - 1);
    SetDigitsPow2(&powerOfTwo, binaryExponent - bitCount);
    DigitsFromU64(&iv, scalbn(mantissa, bitCount));
    MultiplyDigits(out, &iv, &powerOfTwo);
    out->sign = sign;
}

// Converts a double to digits as asked by the format: rounded to form->ndigits, then as ASCII characters.
void DoubleToAsciiDigits(const DecForm *form, double x, DecDigits *record) {
    int digits = form->ndigits;
    int i;
    DoubleToDigits(record, x);
    if (record->text[0] > 9) {
        return;
    }
    if (digits > DIGIT_RECORD_MAX_DIGITS) {
        digits = DIGIT_RECORD_MAX_DIGITS;
    }
    RoundDigits(record, digits);
    while (record->len < digits) {
        record->text[record->len++] = 0;
    }
    record->exp -= record->len - 1;
    for (i = 0; i < record->len; i++) {
        record->text[i] += '0';
    }
}

// Population count of a 64-bit value.
int PopCount64(unsigned long long x) {
    x = x - ((x >> 1) & 0x5555555555555555ULL);
    x = (x & 0x3333333333333333ULL) + ((x >> 2) & 0x3333333333333333ULL);
    x = (x + (x >> 4)) & 0x0f0f0f0f0f0f0f0fULL;
    x = x + (x >> 8);
    x = x + (x >> 16);
    x = x + (x >> 32);
    return x & 0xff;
}

int DoubleSignBit(double x) {
    return HIGH_WORD(x) & 0x80000000;
}

int DoubleFpClassify(double x) {
    int hx = HIGH_WORD(x);
    int exponentBits = hx & DOUBLE_EXPONENT_MASK;
    switch (exponentBits) {
        case DOUBLE_EXPONENT_MASK:
            return ((hx & DOUBLE_HIGH_MANTISSA_MASK) != 0 || LOW_WORD(x) != 0) ? FP_NAN : FP_INFINITE;
        case 0:
            return ((hx & DOUBLE_HIGH_MANTISSA_MASK) != 0 || LOW_WORD(x) != 0) ? FP_SUBNORMAL : FP_ZERO;
    }
    return FP_NORMAL;
}

const u8 gUpperCaseMap[128] = {
    0,    1,    2,    3,    4,    5,    6,    7,    8,    9,    0xa,  0xb,  0xc,  0xd,  0xe,  0xf,  0x10, 0x11, 0x12,
    0x13, 0x14, 0x15, 0x16, 0x17, 0x18, 0x19, 0x1a, 0x1b, 0x1c, 0x1d, 0x1e, 0x1f, 0x20, 0x21, 0x22, 0x23, 0x24, 0x25,
    0x26, 0x27, 0x28, 0x29, 0x2a, 0x2b, 0x2c, 0x2d, 0x2e, 0x2f, 0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x36, 0x37, 0x38,
    0x39, 0x3a, 0x3b, 0x3c, 0x3d, 0x3e, 0x3f, 0x40, 0x41, 0x42, 0x43, 0x44, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0x4b,
    0x4c, 0x4d, 0x4e, 0x4f, 0x50, 0x51, 0x52, 0x53, 0x54, 0x55, 0x56, 0x57, 0x58, 0x59, 0x5a, 0x5b, 0x5c, 0x5d, 0x5e,
    0x5f, 0x60, 0x41, 0x42, 0x43, 0x44, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0x4b, 0x4c, 0x4d, 0x4e, 0x4f, 0x50, 0x51,
    0x52, 0x53, 0x54, 0x55, 0x56, 0x57, 0x58, 0x59, 0x5a, 0x7b, 0x7c, 0x7d, 0x7e, 0x7f};

static inline s32 GetLowerChar(s32 character) {
    return (character < 0 || character >= 0x80) ? character : gLowerCaseMap[character];
}
s32 CompareStringsIgnoreCase(u8 *lhs, u8 *rhs) {
    s32 unusedFirst;
    s32 unusedSecond;
    u32 lhsChar;
    u32 rhsChar;

    do {
        lhsChar = GetLowerChar(*lhs++) & 0xff;
        rhsChar = GetLowerChar(*rhs++) & 0xff;
        if (lhsChar < rhsChar) {
            return -1;
        }
        if (lhsChar > rhsChar) {
            return 1;
        }
    } while (lhsChar != 0);
    return 0;
}
