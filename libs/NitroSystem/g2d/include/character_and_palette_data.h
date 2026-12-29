#pragma once

#include "System/types.h"
#include "screen_data_unpack.h"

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
