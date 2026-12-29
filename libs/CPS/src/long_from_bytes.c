#include "long_from_bytes.h"

void long_from_char(u32 *words, const u8 *bytes, u32 byteCount) {
    u32 byteIndex;
    for (byteIndex = 0; byteIndex < byteCount; byteIndex += 4) {
        *words++ = (bytes[byteIndex] << 24) | (bytes[byteIndex + 1] << 16) | (bytes[byteIndex + 2] << 8) |
                   bytes[byteIndex + 3];
    }
}
