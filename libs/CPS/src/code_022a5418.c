#include "code_022a5418.h"

// Reads a length (one byte below 0x80, else 0x80 + n followed by n big-endian bytes) and moves *position past it; -1
// when the value would not fit in 32 bits.
s32 ReadLengthAndAdvance(u8 **position) {
    u8 *cursor;
    s32 length;
    u32 lengthByteCount;
    cursor = *position;
    length = *cursor++;
    if ((length & 0x80) != 0) {
        lengthByteCount = length & 0x7f;
        length = 0;
        while (lengthByteCount-- != 0) {
            if ((length & 0xff000000) != 0) {
                return -1;
            }
            length = (length << 8) + *cursor++;
        }
    }
    *position = cursor;
    return length;
}

void AppendCommaSeparatedText(s8 *dest, const s8 *source, s32 count) {
    s8 *start;
    start = dest;
    if (*dest != 0) {
        do {
            dest++;
        } while (*dest != 0);
        if (dest - start >= 0xff) {
            return;
        }
        *dest++ = ',';
        *dest++ = ' ';
    }
    while (count-- != 0 && dest - start < 0xff) {
        *dest++ = *source++;
    }
    *dest = 0;
}

// Returns year << 16 | month << 8 | day from digit text; a tag kind of ITEM_TAG_DATE_TWO_DIGIT_YEAR means a two-digit
// year (below 50 is 20xx, else 19xx), else four digits.
u32 ParseDateText(const u8 *digits, u32 tagKind) {
    u32 leadingNumber;
    u32 year;
    leadingNumber = digits[1] + digits[0] * 10 - 0x210;
    digits += 2;
    if (tagKind == ITEM_TAG_DATE_TWO_DIGIT_YEAR) {
        if (leadingNumber < 0x32) {
            year = leadingNumber + 0x7d0;
        } else {
            year = leadingNumber + 0x76c;
        }
    } else {
        year = leadingNumber * 100 + (digits[1] + digits[0] * 10 - 0x210);
        digits += 2;
    }
    return (year << 16) + ((digits[1] + digits[0] * 10 - 0x210) << 8) + (digits[3] + digits[2] * 10 - 0x210);
}
