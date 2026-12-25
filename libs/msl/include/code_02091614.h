#pragma once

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
