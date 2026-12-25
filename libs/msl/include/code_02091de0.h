#pragma once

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
