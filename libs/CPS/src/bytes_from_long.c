#include "bytes_from_long.h"

void char_from_long(u8 *bytes, u32 *words, u32 byteCount) {
    u32 word;
    u32 wordIndex;

    byteCount >>= 2;
    for (wordIndex = 0; wordIndex < byteCount; wordIndex++) {
        word = *words++;
        *bytes++ = word >> 0x18;
        *bytes++ = word >> 0x10;
        *bytes++ = word >> 8;
        *bytes++ = word;
    }
}
