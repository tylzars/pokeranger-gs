#include "code_0208e2f0.h"

void *memchr(const void *source, s32 value, u32 total) {
    const u8 *bytes = source;
    u8 target;

    target = value;
    while (total != 0) {
        if (*bytes++ == target) {
            return bytes - 1;
        }
        total--;
    }
    return 0;
}

u8 *MemChrBackward(const u8 *source, s32 value, u32 total) {
    u8 target;

    target = value;
    source += total;
    while (total != 0) {
        if (*--source == target) {
            return source;
        }
        total--;
    }
    return 0;
}

s32 memcmp(const void *a, const void *b, u32 count) {
    const u8 *left = a;
    const u8 *right = b;

    for (; count != 0; count--) {
        if (*left++ != *right++) {
            return left[-1] < right[-1] ? -1 : 1;
        }
    }
    return 0;
}

void FillBytes(void *dst, int val, size_t n) {
    unsigned char *p = dst;
    unsigned v = (unsigned char) val;
    if (n >= 32) {
        unsigned a = -(unsigned) p & 3;
        if (a) {
            n -= a;
            do {
                *p++ = v;
            } while (--a);
        }
        if (v) {
            v = (v << 24) | (v << 16) | (v << 8) | v;
        }
        {
            unsigned blocks = n >> 5;
            unsigned *wp = p;
            if (blocks) {
                do {
                    wp[0] = v;
                    wp[1] = v;
                    wp[2] = v;
                    wp[3] = v;
                    wp[4] = v;
                    wp[5] = v;
                    wp[6] = v;
                    wp[7] = v;
                    wp += 8;
                } while (--blocks);
            }
            blocks = (n & 0x1f) >> 2;
            if (blocks) {
                do {
                    *wp++ = v;
                } while (--blocks);
            }
            p = wp;
        }
        n &= 3;
    }
    if (n == 0) {
        return;
    }
    do {
        *p++ = v;
    } while (--n);
}
