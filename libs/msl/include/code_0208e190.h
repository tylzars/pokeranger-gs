#pragma once

#include "formatted_text_to_buffer.h"

#define SCAN_OP_READ 0
#define SCAN_OP_UNREAD 1
#define SCAN_OP_AT_END 2
// Multibyte conversion functions of the active locale.
typedef struct {
    /* 00 */ int (*mbtowc)(unsigned short *, const char *, size_t);
    /* 04 */ int (*wctomb)(char *, unsigned short);
} CharConv;

typedef struct {
    /* 00 */ void *mTime;
    /* 04 */ void *mSort;
    /* 08 */ CharConv *conv;
} Locale;

#ifndef __cplusplus
typedef unsigned short wchar_t;
#endif

#ifdef __cplusplus
extern "C" {
#endif

int mbtowc(wchar_t *dst, const char *src, size_t count);
int wctomb(char *dst, wchar_t wc);
int WcToMbLocale(char *dst, wchar_t wc);
size_t wcstombs(char *dst, const wchar_t *src, size_t count);
void *memcpy(void *dst, const void *source, size_t count);

#ifdef __cplusplus
}
#endif
