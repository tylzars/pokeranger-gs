#pragma once

#include "types.h"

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
