#include "code_0208e190.h"

char *strncpy(char *dst, const char *src, size_t count);
extern Locale data_020a9d80;

int mbtowc(wchar_t *dst, const char *src, size_t n) {
    if (src == 0) {
        return 0;
    }
    if (n == 0) {
        return -1;
    }
    if (dst) {
        *dst = *(unsigned char *) src;
    }
    if (*src == 0) {
        return 0;
    }
    return 1;
}

int wctomb(char *dst, wchar_t wc) {
    if (dst == 0) {
        return 0;
    }
    *dst = wc;
    return 1;
}

/* wide char to multibyte through the active locale's converter */
int WcToMbLocale(char *s, wchar_t wc) {
    return data_020a9d80.conv->wctomb(s, wc);
}

size_t wcstombs(char *dst, const wchar_t *src, size_t count) {
    char tmp[4];
    size_t len = 0;
    size_t cl;
    if (dst == 0 || src == 0) {
        return 0;
    }
    while (1) {
        if (*src == 0) {
            dst[len] = 0;
            break;
        }
        cl = WcToMbLocale(tmp, *src++);
        if (len + cl > count) {
            break;
        }
        strncpy(dst + len, tmp, cl);
        len += cl;
        if (len > count) {
            break;
        }
    }
    return len;
}

void *memcpy(void *dst, const void *s, size_t count) {
    char *dstBytes = dst;
    const char *srcBytes = s;
    if (count) {
        do {
            *dstBytes++ = *srcBytes++;
        } while (--count);
    }
    return dst;
}

/* collation weight of each character from the space on */
unsigned short data_020a9cb4[96] = {
    1,  2,  3,  4,  5,  6,  7,  8,  9,  10, 11, 12, 13, 14, 15, 16, 33, 34, 35, 36, 37, 38, 39, 40,
    41, 42, 17, 18, 19, 20, 21, 22, 23, 43, 45, 47, 49, 51, 53, 55, 57, 59, 61, 63, 65, 67, 69, 71,
    73, 75, 77, 79, 81, 83, 85, 87, 89, 91, 93, 24, 25, 26, 27, 28, 0,  44, 46, 48, 50, 52, 54, 56,
    58, 60, 62, 64, 66, 68, 70, 72, 74, 76, 78, 80, 82, 84, 86, 88, 90, 92, 94, 29, 30, 31, 32, 0,
};

/* collation table of the locale */
typedef struct {
    /* 00 */ int mUnk_00;
    /* 04 */ int mUnk_04;
    /* 08 */ const unsigned short *mUnk_08;
    /* 0c */ const unsigned short *mUnk_0c;
} LocaleCollate;

/* time formats and names of the locale */
typedef struct {
    /* 00 */ const char *am_pm;
    /* 04 */ const char *dateTimeFormat;
    /* 08 */ const char *time12Format;
    /* 0c */ const char *dateFormat;
    /* 10 */ const char *time24Format;
    /* 14 */ const char *dayNames;
    /* 18 */ const char *monthNames;
    /* 1c */ const char *timeZone;
} LocaleTime;

LocaleTime data_020a9c94 = {
    "AM|PM",
    "%a %b %e %T %Y",
    "%I:%M:%S %p",
    "%m/%d/%y",
    "%T",
    "Sun|Sunday|Mon|Monday|Tue|Tuesday|Wed|Wednesday|Thu|Thursday|Fri|Friday|Sat|Saturday",
    "Jan|January|Feb|February|Mar|March|Apr|April|May|May|Jun|June|Jul|July|Aug|August|Sep|September|Oct|October|Nov|"
    "November|Dec|December",
    "",
};
LocaleCollate data_020a9c84 = {0x20, 0x6e, 0, data_020a9cb4};
extern CharConv data_020a9c7c;
Locale data_020a9d80 = {&data_020a9c94, &data_020a9c84, &data_020a9c7c};
