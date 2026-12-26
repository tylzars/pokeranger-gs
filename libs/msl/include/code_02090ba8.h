#pragma once

#include "types.h"

// The text func_020906a0 reads from: mNextChar, the next byte, and mAtEnd, set once the end 0 was read.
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

static inline s32 func_0209106c_inline(FILE *a0, s32 a1) {
    switch (a0->mWideMode) {
        case 0:
            if (a1 > 0) {
                a0->mWideMode = 2;
            } else if (a1 < 0) {
                a0->mWideMode = 1;
            }
            return a1;
        case 1:
            a1 = -1;
            break;
        case 2:
            a1 = 1;
            break;
    }
    return a1;
}

#ifdef __cplusplus
extern "C" {
#endif

s32 func_0209106c(FILE *a0, s32 a1);

#ifdef __cplusplus
}
#endif

#define __HI(x) *(1 + (int *) &x)

#ifdef __cplusplus
extern "C" {
#endif

int wcslen(const u16 *string);
double copysign(double magnitude, double sign);
double fabs(double value);

#ifdef __cplusplus
}
#endif

typedef struct {
    /* 00 */ char sign;
    /* 01 */ char mUnk_01;
    /* 02 */ short exp;
    /* 04 */ unsigned char len;
    /* 05 */ unsigned char text[32];
    /* 25 */ unsigned char mUnk_25;
} DecDigits; /* 26 */

#ifdef __cplusplus
extern "C" {
#endif

void MultiplyDigits(DecDigits *res, const DecDigits *a, const DecDigits *b);
void SetDigitsFromString(DecDigits *d, const char *s, short exp);
void SetDigitsPow2(DecDigits *d, int n);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

int GetRoundDirection(const DecDigits *d, int n);

#ifdef __cplusplus
}
#endif

struct Unk02091d38;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk02091d38 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ s16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

void func_020914b8(DecDigits *a0, int a1);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void RoundDigits(DecDigits *d, int n);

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

void DoubleToAsciiDigits(const DecForm *form, double x, DecDigits *d);

#ifdef __cplusplus
}
#endif


#define DIGIT_RECORD_MAX_DIGITS 32
#define DOUBLE_HIGH_MANTISSA_MASK 0xfffff

#define FP_NAN 1

#define FP_INFINITE 2

#define FP_ZERO 3

#define FP_NORMAL 4

#define FP_SUBNORMAL 5

#define __LO(x) *(int *) &x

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

#define DOUBLE_EXPONENT_MASK 0x7ff00000

#ifdef __cplusplus
extern "C" {
#endif

double frexp(double value, int *exponentOut);
double scalbn(double x, int n);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 data_020a196c[];

s32 func_02091ef8(u8 *a0, u8 *a1);

#ifdef __cplusplus
}
#endif
