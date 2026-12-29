#pragma once

#include "System/types.h"
#include "cell_transfer_request_and_glyph_index.h"

// The widths of a character: its left offset, glyph width and character width.
typedef struct NNSG2dCharWidths {
    /* 00 */ s8 mLeft;
    /* 01 */ u8 mGlyphWidth;
    /* 02 */ s8 mCharWidth;
} NNSG2dCharWidths;

// A range of character widths of a font (mIndexBegin to mIndexEnd), chained by mPNext.
typedef struct NNSG2dFontWidth {
    /* 00 */ u16 mIndexBegin;
    /* 02 */ u16 mIndexEnd;
    /* 04 */ struct NNSG2dFontWidth *mPNext;
    /* 08 */ NNSG2dCharWidths mCharWidths[1];
} NNSG2dFontWidth;

// The glyph data of a font: cell size, baseline, mBpp, flags and mGlyphTable.
typedef struct FontGlyph {
    /* 00 */ u8 mCellWidth;
    /* 01 */ u8 mCellHeight;
    /* 02 */ u16 mCellSize;
    /* 04 */ s8 mBaselinePos;
    /* 05 */ u8 mMaxCharWidth;
    /* 06 */ u8 mBpp;
    /* 07 */ u8 mFlags;
    /* 08 */ u8 mGlyphTable[1];
} FontGlyph;

typedef struct NNSG2dFontInformation {
    /* 00 */ u8 mFontType;
    /* 01 */ s8 mLinefeed;
    /* 02 */ u16 mAlterCharIndex;
    /* 04 */ NNSG2dCharWidths mDefaultWidth;
    /* 07 */ u8 mEncoding;
    /* 08 */ FontGlyph *mPGlyph;
    /* 0c */ NNSG2dFontWidth *mPWidth;
    /* 10 */ FontCodeMap *mPMap;
} NNSG2dFontInformation;

typedef u16 SplitCharFunc(...);

typedef struct NNSG2dFont {
    /* 00 */ NNSG2dFontInformation *mPRes;
    /* 04 */ SplitCharFunc *mCbCharSpliter;
} NNSG2dFont;

#ifdef __cplusplus
extern "C" {
#endif

u32 NNS_G2dFontFindGlyphIndex(NNSG2dFont *pFont, u32 code);

#ifdef __cplusplus
}
#endif
