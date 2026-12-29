#pragma once

#include "number_parse_and_decimal_digits.h"

#ifdef __cplusplus
extern "C" {
#endif

void RoundDigitText(DecDigits *record, int keepCount);

#ifdef __cplusplus
}
#endif

#include "formatted_text_to_buffer.h"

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

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

char *FormatLongLong(long long val, char *end, FmtSpec spec);

#ifdef __cplusplus
}
#endif

#define XB ((unsigned char *) &x)

#ifdef __cplusplus
extern "C" {
#endif

char *FormatHexFloat(double x, char *end, FmtSpec spec);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

char *FormatFloat(double x, char *end, FmtSpec spec);

#ifdef __cplusplus
}
#endif
