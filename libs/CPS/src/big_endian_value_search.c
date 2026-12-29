#include "big_endian_value_search.h"

BOOL IsBigEndianValueInList(const u8 *list, s32 count, s32 width, u32 value) {
    s32 listIndex;
    u32 entryValue;
    for (listIndex = 0; listIndex < count; listIndex++) {
        entryValue = (list[0] << 8) + list[1];
        if (width == 3) {
            entryValue = (entryValue << 8) + list[2];
        }
        if (entryValue == value) {
            return TRUE;
        }
        list += width;
    }
    return FALSE;
}
