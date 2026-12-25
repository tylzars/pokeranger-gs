#pragma once

#include "formatted_text_to_buffer.h"
#include "types.h"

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
int func_0208d194(char *a0, size_t a1, const char *a2, char *a3);

#ifdef __cplusplus
}
#endif
