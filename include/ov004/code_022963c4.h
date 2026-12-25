#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

// One image of an NCE file: the number of its OAM entries and the offset of the entry data; the file starts with one of
// these per image index.
typedef struct NceImage {
    /* 00 */ u16 mEntryCount;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u32 mEntriesOffset;
} NceImage;

#ifdef __cplusplus
extern "C" {
#endif

extern NceImage *gNceFiles[2];

void GetOamRangeEntryPosition(OamRange *range, int index, s32 *xPos, s32 *yPos);
void LoadNceFile(u32 slot, const u8 *path);
void FreeNceFile(u32 slot);

#ifdef __cplusplus
}
#endif
