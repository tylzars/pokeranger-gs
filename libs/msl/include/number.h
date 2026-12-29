#pragma once

#include "System/types.h"

// The text ScanStringSourceOp reads from: mNextChar, the next byte, and mAtEnd, set once the end 0 was read.
typedef struct ScanStringSource {
    /* 00 */ const char *mNextChar;
    /* 04 */ int mAtEnd;
} ScanStringSource;

typedef int (*ScanReadCharFunc)(void *source, int character, int operation);

#ifdef __cplusplus
extern "C" {
#endif

long strtol(const char *string, const char **end, int base);
long StrtolBase10(const char *string);

#ifdef __cplusplus
}
#endif

#include "print_memory_multibyte_write.h"
// FILE.mWideMode: whether a stream is used for bytes or for wide characters
#define STREAM_ORIENTATION_NONE 0
#define STREAM_ORIENTATION_BYTE 1
#define STREAM_ORIENTATION_WIDE 2

static inline s32 SetStreamWideMode(FILE *file, s32 mode) {
    switch (file->mWideMode) {
        case STREAM_ORIENTATION_NONE:
            if (mode > 0) {
                file->mWideMode = STREAM_ORIENTATION_WIDE;
            } else if (mode < 0) {
                file->mWideMode = STREAM_ORIENTATION_BYTE;
            }
            return mode;
        case STREAM_ORIENTATION_BYTE:
            mode = -1;
            break;
        case STREAM_ORIENTATION_WIDE:
            mode = 1;
            break;
    }
    return mode;
}

#ifdef __cplusplus
extern "C" {
#endif

s32 fwide(FILE *stream, s32 mode);

#ifdef __cplusplus
}
#endif

#define HIGH_WORD(x) *(1 + (int *) &x)

#ifdef __cplusplus
extern "C" {
#endif

int wcslen(const u16 *string);
double copysign(double magnitude, double sign);
double fabs(double value);

#ifdef __cplusplus
}
#endif

// The most digits a DecDigits holds
#define DIGIT_RECORD_MAX_DIGITS 32
typedef struct {
    /* 00 */ char sign;
    /* 01 */ char mUnk_01;
    /* 02 */ short exp;
    /* 04 */ unsigned char len;
    /* 05 */ unsigned char text[DIGIT_RECORD_MAX_DIGITS];
    /* 25 */ unsigned char mUnk_25;
} DecDigits; /* 26 */

#ifdef __cplusplus
extern "C" {
#endif

void MultiplyDigits(DecDigits *res, const DecDigits *lhs, const DecDigits *rhs);
void SetDigitsFromString(DecDigits *record, const char *text, short exp);
void SetDigitsPow2(DecDigits *record, int power);

int GetRoundDirection(const DecDigits *record, int digitCount);

void RoundUpDigits(DecDigits *record, int digitCount);

void RoundDigits(DecDigits *record, int digitCount);

void DigitsFromU64(DecDigits *out, u64 value);

#ifdef __cplusplus
}
#endif

// How many digits the conversion keeps.
typedef struct {
    /* 00 */ unsigned char mode;
    /* 02 */ short ndigits;
} DecForm;

#ifdef __cplusplus
extern "C" {
#endif

void DoubleToAsciiDigits(const DecForm *form, double x, DecDigits *record);

#ifdef __cplusplus
}
#endif

#define FP_NAN 1

#define FP_INFINITE 2

#define FP_ZERO 3

#define FP_NORMAL 4

#define FP_SUBNORMAL 5

#define LOW_WORD(x) *(int *) &x

#ifdef __cplusplus
extern "C" {
#endif

int PopCount64(unsigned long long x);
int DoubleSignBit(double x);
int DoubleFpClassify(double x);

void DoubleToDigits(DecDigits *out, double value);

#ifdef __cplusplus
}
#endif

// Fields of the high word of a double
#define DOUBLE_HIGH_MANTISSA_MASK 0xfffff
#define DOUBLE_EXPONENT_MASK 0x7ff00000

#ifdef __cplusplus
extern "C" {
#endif

double frexp(double value, int *exponentOut);
double scalbn(double x, int power);

extern const u8 gLowerCaseMap[];

s32 CompareStringsIgnoreCase(u8 *lhs, u8 *rhs);

void RoundDigitText(DecDigits *record, int keepCount);

#ifdef __cplusplus
}
#endif

#include "os.h"

// FmtSpec.justify
#define FORMAT_JUSTIFY_LEFT 0
#define FORMAT_JUSTIFY_RIGHT 1
#define FORMAT_JUSTIFY_ZERO_FILL 2
// FmtSpec.sign: what is put before a number that is not negative
#define FORMAT_SIGN_NONE 0
#define FORMAT_SIGN_PLUS 1
#define FORMAT_SIGN_SPACE 2
// FmtSpec.len: the length modifier of a conversion
#define FORMAT_LENGTH_NONE 0
#define FORMAT_LENGTH_CHAR 1
#define FORMAT_LENGTH_SHORT 2
#define FORMAT_LENGTH_LONG 3
#define FORMAT_LENGTH_LONG_LONG 4
#define FORMAT_LENGTH_WIDE 5
#define FORMAT_LENGTH_INTMAX 6
#define FORMAT_LENGTH_SIZE 7
#define FORMAT_LENGTH_PTRDIFF 8
#define FORMAT_LENGTH_LONG_DOUBLE 9
typedef struct FmtSpec {
    /* 00 */ unsigned char justify;   /* 0 left, 1 right, 2 right with zero fill */
    /* 01 */ unsigned char sign;      /* 0 none, 1 '+', 2 ' ' */
    /* 02 */ unsigned char prec_set;
    /* 03 */ unsigned char alt;
    /* 04 */ unsigned char len;       /* length modifier */
    /* 05 */ unsigned char conv;      /* conversion char, 0xff if invalid */
    /* 08 */ int width;
    /* 0c */ int prec;
} FmtSpec;

#ifdef __cplusplus
extern "C" {
#endif

size_t FormatOutput(void *(*cb)(void *, const char *, size_t), void *arg, const char *fmt, char *ap);
void *FormatPutFwrite(void *file, const char *text, size_t count);
void *AppendToBuffer(void *arg, const char *src, size_t count);

char *FormatLongLong(long long val, char *end, FmtSpec spec);

#ifdef __cplusplus
}
#endif

#define XB ((unsigned char *) &x)

#ifdef __cplusplus
extern "C" {
#endif

char *FormatHexFloat(double x, char *end, FmtSpec spec);

char *FormatFloat(double x, char *end, FmtSpec spec);

#ifdef __cplusplus
}
#endif
