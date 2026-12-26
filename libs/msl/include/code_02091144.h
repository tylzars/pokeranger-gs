#pragma once

#include "code_020910e0.h"
#include "code_02091bb8.h"

#define DOUBLE_EXPONENT_MASK 0x7ff00000

#ifdef __cplusplus
extern "C" {
#endif

double frexp(double value, int *exponentOut);
double scalbn(double x, int n);

#ifdef __cplusplus
}
#endif
