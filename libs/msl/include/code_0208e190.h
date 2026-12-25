#pragma once

#include "formatted_text_to_buffer.h"

#define SCAN_OP_READ 0
#define SCAN_OP_UNREAD 1
#define SCAN_OP_AT_END 2
#define SCAN_INT_STATE_READ_SIGN 0x1
#define SCAN_INT_STATE_AFTER_SIGN 0x2
#define SCAN_INT_STATE_CHECK_RADIX_MARK 0x4
#define SCAN_INT_STATE_FIRST_DIGIT 0x8
#define SCAN_INT_STATE_DIGITS 0x10
#define SCAN_INT_STATE_ENDED 0x20
#define SCAN_INT_STATE_FAILED 0x40
#define SCAN_INT_STATES_STOPPED 0x60
#define SCAN_INT_STATES_VALID 0x34
#define SCAN_DOUBLE_STATE_READ_SIGN 0x1
#define SCAN_DOUBLE_STATE_START_NUMBER 0x2
#define SCAN_DOUBLE_STATE_LEADING_ZEROS 0x4
#define SCAN_DOUBLE_STATE_INT_DIGITS 0x8
#define SCAN_DOUBLE_STATE_POINT_FIRST 0x10
#define SCAN_DOUBLE_STATE_FRACTION_DIGITS 0x20
#define SCAN_DOUBLE_STATE_EXPONENT_MARK 0x40
#define SCAN_DOUBLE_STATE_EXPONENT_SIGN 0x80
#define SCAN_DOUBLE_STATE_EXPONENT_FIRST 0x100
#define SCAN_DOUBLE_STATE_EXPONENT_ZEROS 0x200
#define SCAN_DOUBLE_STATE_EXPONENT_DIGITS 0x400
#define SCAN_DOUBLE_STATE_DONE 0x800
#define SCAN_DOUBLE_STATE_FAILED 0x1000
#define SCAN_DOUBLE_STATE_NAN 0x2000
#define SCAN_DOUBLE_STATE_INFINITY 0x4000
#define SCAN_DOUBLE_STATE_HEX 0x8000
#define SCAN_DOUBLE_STATES_STOPPED 0x1800
#define SCAN_DOUBLE_STATES_VALID_END 0xe2c
#define SCAN_HEX_STATE_START 0x1
#define SCAN_HEX_STATE_LEADING_ZEROS 0x2
#define SCAN_HEX_STATE_INT_DIGITS 0x4
#define SCAN_HEX_STATE_FRACTION_DIGITS 0x8
#define SCAN_HEX_STATE_EXPONENT_MARK 0x10
#define SCAN_HEX_STATE_EXPONENT_SIGN 0x20
#define SCAN_HEX_STATE_EXPONENT_FIRST 0x40
#define SCAN_HEX_STATE_EXPONENT_ZEROS 0x80
#define SCAN_HEX_STATE_EXPONENT_DIGITS 0x100
#define SCAN_HEX_STATES_VALID_END 0x18e
#define SCAN_DOUBLE_MAX_DIGITS 20

// Multibyte conversion functions of the active locale.
typedef struct {
    /* 00 */ int (*mbtowc)(unsigned short *, const char *, size_t);
    /* 04 */ int (*wctomb)(char *, unsigned short);
} CharConv;

typedef struct {
    /* 00 */ void *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ CharConv *conv;
} Locale;

#ifndef __cplusplus
typedef unsigned short wchar_t;
#endif

#ifdef __cplusplus
extern "C" {
#endif

int mbtowc(wchar_t *dst, const char *src, size_t n);
int wctomb(char *dst, wchar_t wc);
int WcToMbLocale(char *s, wchar_t wc);
size_t wcstombs(char *dst, const wchar_t *src, size_t count);
void *memcpy(void *dst, const void *s, size_t count);

#ifdef __cplusplus
}
#endif
