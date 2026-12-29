#pragma once

#include "os.h"

// Output cursor of the formatter: room left, next write position, start of the output.
typedef struct dst_string {
    /* 00 */ size_t mLen;  // bytes still free; string_put_char stores only while this is nonzero
    /* 04 */ char *mCur; // next write position; moves on for every byte, stored or not
    /* 08 */ char *mBase; // start of the output (dst)
} dst_string;

#ifdef __cplusplus
extern "C" {
#endif

void string_put_char(dst_string *str, char character);
void string_fill_char(dst_string *str, char character, int len);
void string_put_string(dst_string *str, const char *src, int len);
int OS_VSNPrintf(char *dst, size_t len, const char *fmt, char *args);

int OS_SNPrintf(void *dst, size_t len, const char *fmt, ...);
int VSNPrintfWrapper(char *dst, size_t len, const char *fmt, char *args);

#ifdef __cplusplus
}
#endif
