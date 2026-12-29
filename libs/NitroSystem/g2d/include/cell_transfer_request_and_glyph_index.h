#pragma once

#include "System/types.h"

typedef struct NNSG2dCellTransferState {
    /* 00 */ u32 mUnk_00[9];
    /* 24 */ u32 mTransferRequested;
    /* 28 */ u32 mSrcOffset;
    /* 2c */ u32 mSzByte;
} NNSG2dCellTransferState;

// Halfword number, then pairs of halfwords.
typedef struct FontCodeMapInfo {
    /* 00 */ u16 mNum;
    /* 02 */ UnsignedHalfwordPair mScanEntries[1];
} FontCodeMapInfo;

// mMappingMethod values.
typedef enum FontCodeMapMethod {
    FONT_CODE_MAP_OFFSET = 0,
    FONT_CODE_MAP_TABLE = 1,
    FONT_CODE_MAP_PAIRS = 2,
} FontCodeMapMethod;

// A range of character codes (mCcodeBegin to mCcodeEnd) mapped to glyph indices by mMappingMethod, chained by mPNext.
typedef struct FontCodeMap {
    /* 00 */ u16 mCcodeBegin;
    /* 02 */ u16 mCcodeEnd;
    /* 04 */ u16 mMappingMethod;
    /* 06 */ u16 mReserved;
    /* 08 */ struct FontCodeMap *mPNext;
    union {
        /* 0c */ u16 mMapInfo[1];
        /* 0c */ FontCodeMapInfo mPairTable;
    };
} FontCodeMap;

#ifdef __cplusplus
extern "C" {
#endif

void NNS_G2dSetCellTransferStateRequested(u32 handle, u32 srcOffset, u32 szByte);
u32 GetGlyphIndex(FontCodeMap *pMap, u32 code);

#ifdef __cplusplus
}
#endif
