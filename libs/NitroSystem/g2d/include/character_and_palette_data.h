#pragma once

#include "System/types.h"
#include "screen.h"
#include "animation_sequence_by_index.h"
#include "mounted_archive_unmount.h"

// Character data of an NCGR file.
typedef struct NNSG2dCharacterData {
    /* 00 */ u16 mH;
    /* 02 */ u16 mW;
    /* 04 */ u32 mPixelFmt;
    /* 08 */ u32 mMappingType;
    /* 0c */ u32 mCharacterFmt;
    /* 10 */ u32 mSzByte;
    /* 14 */ void *mRawData;
} NNSG2dCharacterData;

// Palette data of an NCLR file.
typedef struct NNSG2dPaletteData {
    /* 00 */ u32 mFmt;
    /* 04 */ s32 mExtendedPlt;
    /* 08 */ u32 mSzByte;
    /* 0c */ void *mRawData;
} NNSG2dPaletteData;

#ifdef __cplusplus
extern "C" {
#endif

s32 UnpackBgCharsFile(NNSG2dBinaryFileHeader *file, NNSG2dCharacterData **charData);
s32 GetUnpackedPaletteData(NNSG2dBinaryFileHeader *file, NNSG2dPaletteData **data);

#ifdef __cplusplus
}
#endif

struct NNSG2dCharacterData;
struct NNSG2dPaletteData;

struct ExtendedCellAttrBank {
    /* 0 */ u16 mNumEntries;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u8 **mEntries;
};

struct ExtendedCellBlock {
    /* 00 */ NNSG2dBinaryBlockHeader mHeader;
    /* 08 */ struct ExtendedCellAttrBank mCellAttrBank;
};

#ifdef __cplusplus
extern "C" {
#endif

void NNS_G2dUnpackNCE(NNSG2dCellDataBank *bank);

void NNS_G2dUnpackBGNCG(struct NNSG2dCharacterData *charData);
void NNS_G2dUnpackNCL(struct NNSG2dPaletteData *pPlttData);
#ifdef __cplusplus
}
#endif
