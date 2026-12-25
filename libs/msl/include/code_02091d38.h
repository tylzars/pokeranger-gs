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
