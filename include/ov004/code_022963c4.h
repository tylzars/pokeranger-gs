#pragma once

#include "ov004/code_0227e120.h"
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

struct Unkov004_0229644cZ;

typedef struct Unkov004_0229644cZ {
    /* 0 */ u8 pad_00[0x6];
} Unkov004_0229644cZ;

#ifdef __cplusplus
extern "C" {
#endif

void CopyNceImageToOamEntries(u32 a0, u32 a1, OamEntry *a2);
OamEntry *CreateOamEntryFromNceImage(s32 a0, s32 a1);

#ifdef __cplusplus
}
#endif

#include "ov004/messages.h"

#ifdef __cplusplus
extern "C" {
#endif

OamRange *CreateOamRangeFromNceImage(u32 screen, u32 imageIndex, s32 fromFront);
PointerStack *CreatePointerStack(u32 count);
PointerStack *CreateFilledPointerStack(s32 count, void *buffer, s32 stride);

#ifdef __cplusplus
}
#endif
