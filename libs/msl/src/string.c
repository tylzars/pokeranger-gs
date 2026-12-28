#include "string.h"

size_t strlen(const char *string) {
    int length = -1;
    do {
        length++;
    } while (*string++);
    return length;
}

char *strcpy(char *dst, const char *src) {
    unsigned char character;
    unsigned sa = (unsigned) src & 3;
    unsigned dstAlign = (unsigned) dst & 3;
    unsigned k;
    const unsigned char *srcCursor = src;
    unsigned char *dstCursor = dst;
    if (dstAlign == sa) {
        if (sa != 0) {
            character = *srcCursor;
            *dstCursor = character;
            if (character == 0) {
                return dst;
            }
            k = 3 - sa;
            if (k != 0) {
                do {
                    character = *++srcCursor;
                    *++dstCursor = character;
                    if (character == 0) {
                        return dst;
                    }
                } while (--k);
            }
            dstCursor++;
            srcCursor++;
        }
        {
            unsigned word = *(const unsigned *) srcCursor;
            if (!(((word + 0xfefefeff) & ~word) & 0x80808080)) {
                dstCursor -= 4;
                do {
                    unsigned zeroBits;
                    *(unsigned *) (dstCursor += 4) = word;
                    word = *(const unsigned *) (srcCursor += 4);
                    zeroBits = word + 0xfefefeff;
                    zeroBits = zeroBits & ~word;
                    if (zeroBits & 0x80808080) {
                        break;
                    }
                } while (1);
                dstCursor += 4;
            }
        }
    }
    character = *srcCursor;
    *dstCursor = character;
    if (character == 0) {
        return dst;
    }
    do {
        character = *++srcCursor;
        *++dstCursor = character;
    } while (character != 0);
    return dst;
}

char *strncpy(char *dst, const char *src, size_t count) {
    char *cursor = dst;
    if (count == 0) {
        return dst;
    }
    do {
        if ((*cursor++ = *src++) == 0) {
            if (--count == 0) {
                return dst;
            }
            do {
                *cursor++ = 0;
            } while (--count);
            return dst;
        }
    } while (--count);
    return dst;
}
