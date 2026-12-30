#pragma once

#include "Graphics/oam_entry.h"
#include "Utility/edit_keyboard.h"
#include "Utility/load_file.h"

#ifdef __cplusplus
extern "C" {
#endif

void InitOamRanges(void);

extern OamRanges *gOamRanges;

void ReleaseOamRanges(void);
OamRange *CreateOamRange(u32 screen, s32 entryCount, s32 fromFront);
void DeleteOamRange(OamRange *range);

OamEntry *GetOamRangeEntry(OamRange *range, int index);

// SetOamRangeEffect and the other setters: an index that stands for every entry of the range.
#define OAM_RANGE_ALL_ENTRIES -1
u8 GetOamRangeEntryCount(OamRange *range);
void SetOamRangeEffect(OamRange *range, s32 index, u32 effect, u32 affineIndex);
void SetOamRangeMode(OamRange *range, s32 index, u32 mode, u32 palette);
void SetOamRangePosition(OamRange *range, s32 index, u32 xPos, u32 yPos);
void SetOamRangePriority(OamRange *range, s32 index, u32 priority);

// One image of an NCE file: the number of its OAM entries and the offset of the entry data; the file starts with one of
// these per image index.
typedef struct NceImage {
    /* 00 */ u16 mEntryCount;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u32 mEntriesOffset;
} NceImage;

extern NceImage *gNceFiles[2];

void GetOamRangeEntryPosition(OamRange *range, int index, s32 *xPos, s32 *yPos);
void LoadNceFile(u32 slot, const u8 *path);
void FreeNceFile(u32 slot);

struct NceOamEntry;

// The six bytes an NCE file holds per OAM entry.
struct NceOamEntry {
    /* 0 */ u16 mAttr[3];
};

void CopyNceImageToOamEntries(u32 slot, u32 imageIndex, OamEntry *destination);
OamEntry *CreateOamEntryFromNceImage(s32 screen, s32 imageIndex);

OamRange *CreateOamRangeFromNceImage(u32 screen, u32 imageIndex, s32 fromFront);

#ifdef __cplusplus
}
#endif
