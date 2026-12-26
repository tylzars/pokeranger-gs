#include "ov004/code_0227e120.h"
#include "ov004/nce_oam.h"

OamEntry *GetOamRangeEntry(OamRange *range, int index) {
    return &range->mEntries[index];
}
