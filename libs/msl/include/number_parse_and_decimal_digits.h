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

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

int GetRoundDirection(const DecDigits *record, int digitCount);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void RoundUpDigits(DecDigits *record, int digitCount);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void RoundDigits(DecDigits *record, int digitCount);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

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

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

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

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 gLowerCaseMap[];

s32 CompareStringsIgnoreCase(u8 *lhs, u8 *rhs);

#ifdef __cplusplus
}
#endif
