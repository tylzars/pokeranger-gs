#include "System/unk_plain_types.h"

// Adds lowValue + (highValue << 12) to every halfword of a screen map; size is in bytes.
u16 *AddToScreenEntries(u16 *entries, s32 size, s32 lowValue, s32 highValue) {
    s32 offset;
    s32 addend;

    offset = 0;
    if (size <= 0) {
        return entries;
    }
    addend = lowValue + (highValue << 0xc);
    do {
        offset += 2;
        *entries += addend;
        entries++;
    } while (offset < size);
    return entries;
}
