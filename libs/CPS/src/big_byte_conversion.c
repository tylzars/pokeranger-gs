#include "big_byte_conversion.h"
#include "cpu_byte_fill_copy.h"

void CPSi_big_from_char(u16 *digits, const u8 *bytes, s32 byteCount, s32 digitCount) {
    MI_CpuFill8(digits, 0, digitCount * 2);
    bytes += byteCount - 1;
    while (byteCount > 1) {
        *digits = bytes[0] + (bytes[-1] << 8);
        digits++;
        bytes -= 2;
        byteCount -= 2;
    }
    if (byteCount > 0) {
        *digits = *bytes;
    }
}

void CPSi_char_from_big(u8 *bytes, const u16 *digits, s32 byteCount, s32 digitCount) {
    bytes += byteCount - 1;
    while (byteCount > 1) {
        *bytes-- = *digits;
        *bytes-- = *digits++ >> 8;
        byteCount -= 2;
    }
    if (byteCount > 0) {
        *bytes = *digits;
    }
}
