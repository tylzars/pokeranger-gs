#include "main/code_02057ec8.h"
#include "ov003/code_020d55cc.h"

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
