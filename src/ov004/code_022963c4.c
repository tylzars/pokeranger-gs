#include "ov004/edit_keyboard_create.h"
#include "ov004/code_0227f660.h"
#include "ov004/code_022963c4.h"
#include "types.h"

extern NceImage *gNceFiles[2];
void DeleteLoadedFile(void *block, ...);
void *LoadFile(const u8 *path, u32 *outSize, s32 alignment);

void GetOamRangeEntryPosition(OamRange *range, int index, s32 *xPos, s32 *yPos) {
    OamEntry *entries;

    entries = range->mEntries;
    *xPos = (entries[index].mAttr01 & OAM_ENTRY_X_POSITION_MASK) >> 0x10;
    *yPos = entries[index].mAttr01 & OAM_ENTRY_Y_POSITION_MASK;
}

void LoadNceFile(u32 slot, const u8 *path) {
    u32 size;

    gNceFiles[slot] = LoadFile(path, &size, 4);
}

void FreeNceFile(u32 slot) {
    DeleteLoadedFile(gNceFiles[slot]);
    gNceFiles[slot] = NULL;
}
