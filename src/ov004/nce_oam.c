#include "ov004/edit_keyboard_create.h"
#include "ov004/nce_oam.h"

OamEntry *GetOamRangeEntry(OamRange *range, int index) {
    return &range->mEntries[index];
}
