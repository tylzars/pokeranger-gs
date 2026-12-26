#pragma once

#include "code_02091614.h"

#ifdef __cplusplus
extern "C" {
#endif

void RoundDigitText(DecDigits *d, int n);

#ifdef __cplusplus
}
#endif

#include "types.h"
#include "formatted_text_to_buffer.h"
#include "print_memory_multibyte_write.h"
#include "code_0208e190.h"
#include "code_02090620.h"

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
void *AppendToBuffer(void *arg, const char *src, size_t n);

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

#include "code_02091bb8.h"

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
