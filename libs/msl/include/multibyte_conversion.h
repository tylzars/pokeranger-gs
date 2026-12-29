#pragma once

#include "formatted_text_to_buffer.h"

#define SCAN_OP_READ 0
#define SCAN_OP_UNREAD 1
#define SCAN_OP_AT_END 2
// ScanInt32: its states, one bit each
#define SCAN_INT_STATE_READ_SIGN 1
#define SCAN_INT_STATE_AFTER_SIGN 2
#define SCAN_INT_STATE_CHECK_RADIX_MARK 4
#define SCAN_INT_STATE_FIRST_DIGIT 8
#define SCAN_INT_STATE_DIGITS 0x10
#define SCAN_INT_STATE_ENDED 0x20
#define SCAN_INT_STATE_FAILED 0x40
// ScanInt32: the states that end the reading, and the states that leave a number
#define SCAN_INT_STATES_STOPPED 0x60
#define SCAN_INT_STATES_VALID 0x34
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
