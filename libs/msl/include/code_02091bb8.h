#pragma once

#include "code_02091614.h"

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

#include "code_020910e0.h"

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
