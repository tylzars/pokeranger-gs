#include "code_02090b3c.h"
#include "types.h"
#include "code_02090ba8.h"
#include "code_0208e438.h"
#include "code_022705fc.h"

char *strstr(const char *haystack, const char *needle) {
    const u8 *cursor;
    u32 needleFirst;
    u32 haystackChar;
    u32 scanChar;
    const u8 *haystackScan;
    const u8 *needleScan;
    u32 needleChar;

    if (needle == 0 || (needleFirst = *(const u8 *) needle) == 0) {
        return (char *) haystack;
    }
    cursor = (const u8 *) haystack + 1;
    haystackChar = *(const u8 *) haystack;
    for (; haystackChar != 0; haystackChar = *cursor++) {
        if (haystackChar == needleFirst) {
            haystackScan = cursor;
            needleScan = (const u8 *) needle + 1;
            do {
                needleChar = *needleScan++;
                scanChar = *haystackScan++;
            } while (scanChar == needleChar && scanChar != 0);
            if (needleChar == 0) {
                return (char *) (cursor - 1);
            }
        }
    }
    return 0;
}

extern const u8 data_020a19ec[];
const u16 data_020a1a6c[128] = {
    4,     4,     4,     4,     4,     4,     4,     4,     4,     0x106, 0x104, 0x104, 0x104, 0x104, 4,     4,
    4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,
    0x142, 0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,
    0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,
    0xd0,  0x651, 0x651, 0x651, 0x651, 0x651, 0x651, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251,
    0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0xd0,  0xd0,  0xd0,  0xd0,  0xd0,
    0xd0,  0x471, 0x471, 0x471, 0x471, 0x471, 0x471, 0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,
    0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0xd0,  0xd0,  0xd0,  0xd0,  4};

const u8 data_020a196c[128] = {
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
    state = 1;
    limit = spaceCount;
    if (base < 0 || base == 1 || base > 36 || maxChars < 1) {
        state = 0x40;
    } else {
        scanCount++;
        curChar = readChar(source, 0, 0);
    }
    if (base != 0) {
        limit = 0xffffffffU / base;
    }
    while (scanCount <= maxChars && curChar != -1 && !(state & 0x60)) {
        switch (state) {
            case 1:
                if (((curChar < 0 || curChar >= 128) ? 0 : (data_020a1a6c[curChar] & 0x100))) {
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
                    state = 2;
                }
                break;
            case 2:
                if ((base == 0 || base == 16) && curChar == '0') {
                    state = 4;
                    scanCount++;
                    curChar = readChar(source, 0, 0);
                } else {
                    state = 8;
                }
                break;
            case 4:
                if (curChar == 'X' || curChar == 'x') {
                    base = 16;
                    state = 8;
                    scanCount++;
                    curChar = readChar(source, 0, 0);
                } else {
                    if (base == 0) {
                        base = 8;
                    }
                    state = 0x10;
                }
                break;
            case 8:
            case 0x10:
                if (base == 0) {
                    base = 10;
                }
                if (limit == 0) {
                    limit = 0xffffffffU / base;
                }
                if (((curChar < 0 || curChar >= 128) ? 0 : (data_020a1a6c[curChar] & 8))) {
                    curChar -= '0';
                    if (curChar >= base) {
                        if (state == 0x10) {
                            state = 0x20;
                        } else {
                            state = 0x40;
                        }
                        curChar += '0';
                        break;
                    }
                } else {
                    if (!(((curChar < 0 || curChar >= 128) ? 0 : (data_020a1a6c[curChar] & 1)) &&
                          ((curChar < 0 || curChar >= 128) ? curChar : data_020a19ec[curChar]) - 0x37 < base)) {
                        if (state == 0x10) {
                            state = 0x20;
                        } else {
                            state = 0x40;
                        }
                        break;
                    }
                    curChar = (curChar < 0 || curChar >= 128) ? curChar : data_020a19ec[curChar];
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
                state = 0x10;
                scanCount++;
                curChar = readChar(source, 0, 0);
                break;
        }
    }
    if (!(state & 0x34)) {
        *usedCount = result = 0;
    } else {
        *usedCount = scanCount - 1 + spaceCount;
    }
    readChar(source, curChar, 1);
    return result;
}

int gLibErrorCode;

int ScanStringSourceOp(void *context, int character, int operation);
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

s32 fwide(FILE *a0, s32 a1) {
    if (!a0 || a0->mKind == 0) {
        return 0;
    }
    return fwide_inline(a0, a1);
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
    __HI(magnitude) = (__HI(magnitude) & 0x7fffffff) | (__HI(sign) & 0x80000000);
    return magnitude;
}

// Clears the sign bit of value.
double fabs(double value) {
    __HI(value) &= 0x7fffffff;
    return value;
}

// Splits value into a fraction and the exponent count stored to *exponentOut.
double frexp(double value, int *exponentOut) {
    int absHigh;
    int highWord;
    int lowWord;

    highWord = __HI(value);
    lowWord = __LO(value);
    absHigh = highWord & 0x7fffffff;
    *exponentOut = 0;
    if (absHigh >= DOUBLE_EXPONENT_MASK || (absHigh | lowWord) == 0) {
        return value;
    }
    if (absHigh < 0x100000) {
        value *= 18014398509481984.0;
        highWord = __HI(value);
        absHigh = highWord & 0x7fffffff;
        *exponentOut = -54;
    }
    *exponentOut += (absHigh >> 20) - 1022;
    __HI(value) = (highWord & 0x800fffff) | 0x3fe00000;
    return value;
}

double scalbn(double x, int n) {
    int k, hx, lx;
    if (DoubleFpClassify(x) <= FP_INFINITE || x == 0.0) {
        return x;
    }
    hx = __HI(x);
    lx = __LO(x);
    k = (hx & 0x7ff00000) >> 20;
    if (k == 0) {
        if ((lx | (hx & 0x7fffffff)) == 0) {
            return x;
        }
        x *= 18014398509481984.0;
        hx = __HI(x);
        k = ((hx & 0x7ff00000) >> 20) - 54;
        if (n < -50000) {
            return 1.0e-300 * x;
        }
    }
    if (k == 0x7ff) {
        return x + x;
    }
    k = k + n;
    if (k > 0x7fe) {
        return 1.0e+300 * copysign(1.0e+300, x);
    }
    if (k > 0) {
        __HI(x) = (hx & 0x800fffff) | (k << 20);
        return x;
    }
    if (k <= -54) {
        if (n > 50000) {
            return 1.0e+300 * copysign(1.0e+300, x);
        } else {
            return 1.0e-300 * copysign(1.0e-300, x);
        }
    }
    k += 54;
    __HI(x) = (hx & 0x800fffff) | (k << 20);
    return x * 5.55111512312578270212e-17;
}

// Decides how to round the digit string when only the first n digits are kept: 1 rounds up, -1 rounds down.
// Exactly one half rounds to the even digit.
int GetRoundDirection(const DecDigits *d, int n) {
    const unsigned char *p = &d->text[n];
    const unsigned char *end;
    if (d->text[n] > 5) {
        return 1;
    }
    if (d->text[n] < 5) {
        return -1;
    }
    p++;
    end = d->text + d->len;
    while (p < end) {
        if (*p != 0) {
            return 1;
        }
        p++;
    }
    return (d->text[n - 1] & 1) ? 1 : -1;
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

void RoundUpDigits(DecDigits *a0, int a1);
int GetRoundDirection(const DecDigits *d, int n);

// Rounds the digit string to n digits (n must be below the current length).
void RoundDigits(DecDigits *d, int n) {
    if (n <= 0) {
        return;
    }
    if (n >= d->len) {
        return;
    }
    {
        int r = GetRoundDirection(d, n);
        d->len = n;
        if (r < 0) {
            return;
        }
        RoundUpDigits(d, n);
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

void RoundUpDigits(DecDigits *a0, int a1);

// Multiplies two digit strings and keeps up to 32 digits, rounded to nearest even.
void MultiplyDigits(DecDigits *res, const DecDigits *a, const DecDigits *b) {
    unsigned char buf[64];
    unsigned int sum = 0;
    int n = a->len + b->len - 1;
    unsigned char *p = buf + n + 1;
    unsigned char *end = p;
    int k;

    res->sign = 0;
    while (n > 0) {
        int i = b->len - 1;
        int j = n - i - 1;
        int cnt;
        const unsigned char *pa, *pb;
        if (j < 0) {
            j = 0;
            i = n - 1;
        }
        pa = &a->text[j];
        pb = &b->text[i];
        cnt = i + 1;
        if (cnt > a->len - j) {
            cnt = a->len - j;
        }
        while (cnt > 0) {
            sum += *pa * *pb;
            pa++;
            pb--;
            cnt--;
        }
        n--;
        *--p = sum % 10;
        sum /= 10;
    }
    res->exp = a->exp + b->exp;
    if (sum != 0) {
        *--p = sum;
        res->exp++;
    }
    for (k = 0; k < 32 && p < end; k++) {
        res->text[k] = *p;
        p++;
    }
    res->len = k;
    if (p >= end) {
        return;
    }
    if (*p < 5) {
        return;
    }
    if (*p == 5) {
        const unsigned char *tail = p + 1;
        while (tail < end) {
            if (*tail != 0) {
                goto up;
            }
            tail++;
        }
        if (!(p[-1] & 1)) {
            return;
        }
    }
up:
    RoundUpDigits(res, res->len);
}

// Fills a digit string from the characters of s (at most 32, rounded) with the given exponent.
void SetDigitsFromString(DecDigits *d, const char *s, short exp) {
    int i;
    d->exp = exp;
    d->sign = 0;
    for (i = 0; i < 32 && *s != 0; i++) {
        d->text[i] = *s++ - '0';
    }
    d->len = i;
    if (*s == 0) {
        return;
    }
    if (*s < 5) {
        return;
    }
    if (*s <= 5) {
        const char *p = s + 1;
        for (; *p != 0; p++) {
            if (*p != '0') {
                goto up;
            }
        }
        if (!(d->text[i - 1] & 1)) {
            return;
        }
    }
up:
    RoundUpDigits(d, d->len);
}

void SetDigitsPow2(DecDigits *d, int n) {
    DecDigits b, a;
    switch (n) {
        case -64:
            SetDigitsFromString(d, "542101086242752217003726400434970855712890625", -20);
            return;
        case -53:
            SetDigitsFromString(d, "11102230246251565404236316680908203125", -16);
            return;
        case -32:
            SetDigitsFromString(d, "23283064365386962890625", -10);
            return;
        case -16:
            SetDigitsFromString(d, "152587890625", -5);
            return;
        case -8:
            SetDigitsFromString(d, "390625", -3);
            return;
        case -7:
            SetDigitsFromString(d, "78125", -3);
            return;
        case -6:
            SetDigitsFromString(d, "15625", -2);
            return;
        case -5:
            SetDigitsFromString(d, "3125", -2);
            return;
        case -4:
            SetDigitsFromString(d, "625", -2);
            return;
        case -3:
            SetDigitsFromString(d, "125", -1);
            return;
        case -2:
            SetDigitsFromString(d, "25", -1);
            return;
        case -1:
            SetDigitsFromString(d, "5", -1);
            return;
        case 0:
            SetDigitsFromString(d, "1", 0);
            return;
        case 1:
            SetDigitsFromString(d, "2", 0);
            return;
        case 2:
            SetDigitsFromString(d, "4", 0);
            return;
        case 3:
            SetDigitsFromString(d, "8", 0);
            return;
        case 4:
            SetDigitsFromString(d, "16", 1);
            return;
        case 5:
            SetDigitsFromString(d, "32", 1);
            return;
        case 6:
            SetDigitsFromString(d, "64", 1);
            return;
        case 7:
            SetDigitsFromString(d, "128", 2);
            return;
        case 8:
            SetDigitsFromString(d, "256", 2);
            return;
    }
    SetDigitsPow2(&b, (n + (int) ((n & 0x80000000) >> 31)) >> 1);
    MultiplyDigits(d, &b, &b);
    if (n & 1) {
        a = *d;
        if (n > 0) {
            SetDigitsFromString(&b, "2", 0);
        } else {
            SetDigitsFromString(&b, "5", -1);
        }
        MultiplyDigits(d, &a, &b);
    }
}

double scalbn(double x, int n);
double frexp(double value, int *exponentOut);

// Fills out with the decimal digits of value.
void DoubleToDigits(DecDigits *out, double value) {
    char sign = DoubleSignBit(value) != 0;
    DecDigits iv, powerOfTwo;
    int binaryExponent, n;
    double mantissa, t;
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
    t = mantissa;
    bits = *(unsigned long long *) &t | 0x0010000000000000ULL;
    n = 53 - PopCount64((bits & -bits) - 1);
    SetDigitsPow2(&powerOfTwo, binaryExponent - n);
    DigitsFromU64(&iv, scalbn(mantissa, n));
    MultiplyDigits(out, &iv, &powerOfTwo);
    out->sign = sign;
}

void DoubleToDigits(DecDigits *out, double value);
void RoundDigits(DecDigits *d, int n);

// Converts a double to digits as asked by the format: rounded to form->ndigits, then as ASCII characters.
void DoubleToAsciiDigits(const DecForm *form, double x, DecDigits *d) {
    int digits = form->ndigits;
    int i;
    DoubleToDigits(d, x);
    if (d->text[0] > 9) {
        return;
    }
    if (digits > 32) {
        digits = 32;
    }
    RoundDigits(d, digits);
    while (d->len < digits) {
        d->text[d->len++] = 0;
    }
    d->exp -= d->len - 1;
    for (i = 0; i < d->len; i++) {
        d->text[i] += '0';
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
    return __HI(x) & 0x80000000;
}

int DoubleFpClassify(double x) {
    int hx = __HI(x);
    int e = hx & 0x7ff00000;
    switch (e) {
        case 0x7ff00000:
            return ((hx & 0xfffff) != 0 || __LO(x) != 0) ? FP_NAN : FP_INFINITE;
        case 0:
            return ((hx & 0xfffff) != 0 || __LO(x) != 0) ? FP_SUBNORMAL : FP_ZERO;
    }
    return FP_NORMAL;
}

const u8 data_020a19ec[128] = {
    0,    1,    2,    3,    4,    5,    6,    7,    8,    9,    0xa,  0xb,  0xc,  0xd,  0xe,  0xf,  0x10, 0x11, 0x12,
    0x13, 0x14, 0x15, 0x16, 0x17, 0x18, 0x19, 0x1a, 0x1b, 0x1c, 0x1d, 0x1e, 0x1f, 0x20, 0x21, 0x22, 0x23, 0x24, 0x25,
    0x26, 0x27, 0x28, 0x29, 0x2a, 0x2b, 0x2c, 0x2d, 0x2e, 0x2f, 0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x36, 0x37, 0x38,
    0x39, 0x3a, 0x3b, 0x3c, 0x3d, 0x3e, 0x3f, 0x40, 0x41, 0x42, 0x43, 0x44, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0x4b,
    0x4c, 0x4d, 0x4e, 0x4f, 0x50, 0x51, 0x52, 0x53, 0x54, 0x55, 0x56, 0x57, 0x58, 0x59, 0x5a, 0x5b, 0x5c, 0x5d, 0x5e,
    0x5f, 0x60, 0x41, 0x42, 0x43, 0x44, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0x4b, 0x4c, 0x4d, 0x4e, 0x4f, 0x50, 0x51,
    0x52, 0x53, 0x54, 0x55, 0x56, 0x57, 0x58, 0x59, 0x5a, 0x7b, 0x7c, 0x7d, 0x7e, 0x7f};

static inline s32 func_02091ef8_inline(s32 c) {
    return (c < 0 || c >= 0x80) ? c : data_020a196c[c];
}
s32 func_02091ef8(u8 *a0, u8 *a1) {
    s32 v1;
    s32 v2;
    u32 v3;
    u32 v4;

    do {
        v3 = func_02091ef8_inline(*a0++) & 0xff;
        v4 = func_02091ef8_inline(*a1++) & 0xff;
        if (v3 < v4) {
            return -1;
        }
        if (v3 > v4) {
            return 1;
        }
    } while (v3 != 0);
    return 0;
}
