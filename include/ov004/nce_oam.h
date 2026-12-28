#pragma once

#include "main/oam_entry.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/code_02295cb8.h"

#ifdef __cplusplus
extern "C" {
#endif
void InitOamRanges(void);

#ifdef __cplusplus
}
#endif

extern OamRanges *gOamRanges;

#ifdef __cplusplus
extern "C" {
#endif
void ReleaseOamRanges(void);
#ifdef __cplusplus
}
#endif
OamRange *CreateOamRange(u32 screen, s32 entryCount, s32 fromFront);
#ifdef __cplusplus
extern "C" {
#endif
void DeleteOamRange(OamRange *range);

OamEntry *GetOamRangeEntry(OamRange *range, int index);

#ifdef __cplusplus
}
#endif

// SetOamRangeEffect and the other setters: an index that stands for every entry of the range.
#define OAM_RANGE_ALL_ENTRIES -1
u8 GetOamRangeEntryCount(OamRange *range);
void SetOamRangeEffect(OamRange *range, s32 index, u32 effect, u32 affineIndex);
void SetOamRangeMode(OamRange *range, s32 index, u32 mode, u32 palette);
#ifdef __cplusplus
extern "C" {
#endif
void SetOamRangePosition(OamRange *range, s32 index, u32 xPos, u32 yPos);
void SetOamRangePriority(OamRange *range, s32 index, u32 priority);
#ifdef __cplusplus
}
#endif

// OamEntry effect values that take an affine index.
#define OAM_ENTRY_EFFECT_AFFINE 0x100
#define OAM_ENTRY_EFFECT_AFFINE_BOTH_BITS 0x300
// Keeps everything but the priority bits of OamEntry.mAttr2.
#define OAM_ENTRY_NOT_PRIORITY_MASK 0xfffff3ff
// One image of an NCE file: the number of its OAM entries and the offset of the entry data; the file starts with one of
// these per image index.
typedef struct NceImage {
    /* 00 */ u16 mEntryCount;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u32 mEntriesOffset;
} NceImage;

extern NceImage *gNceFiles[2];

#ifdef __cplusplus
extern "C" {
#endif
void GetOamRangeEntryPosition(OamRange *range, int index, s32 *xPos, s32 *yPos);
void LoadNceFile(u32 slot, const u8 *path);
void FreeNceFile(u32 slot);

#ifdef __cplusplus
}
#endif

struct NceOamEntry;

// The six bytes an NCE file holds per OAM entry.
struct NceOamEntry {
    /* 0 */ u8 pad_00[0x6];
};

#ifdef __cplusplus
extern "C" {
#endif
void CopyNceImageToOamEntries(u32 slot, u32 imageIndex, OamEntry *destination);
OamEntry *CreateOamEntryFromNceImage(s32 screen, s32 imageIndex);

OamRange *CreateOamRangeFromNceImage(u32 screen, u32 imageIndex, s32 fromFront);

#ifdef __cplusplus
}
#endif
