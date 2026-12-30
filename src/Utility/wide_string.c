#include "Utility/setting_list.h"

// Copies text to 16-bit characters, at most `maxLength` with the end; the length without the end.
s32 CopyNarrowToWideString(u16 *dest, u8 *text, s32 maxLength) {
    s32 length;

    for (length = 0; length < maxLength - 1; length++) {
        if (text[length] == 0) {
            break;
        }
        dest[length] = text[length];
    }
    dest[length] = 0;
    return length;
}
