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

extern unsigned char data_020a9c94[];
extern unsigned char data_020a9c84[];
extern CharConv data_020a9c7c;
Locale data_020a9d80 = {data_020a9c94, data_020a9c84, &data_020a9c7c};
