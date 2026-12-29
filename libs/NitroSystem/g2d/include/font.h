#pragma once

#include "System/types.h"
#include "cell.h"
#include "screen.h"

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

// Bit reader: a pointer to the next byte, the number of unread bits of the current byte at 4 and the byte at 5.
typedef struct NNSiG2dBitReader {
    /* 00 */ u8 *mSrc;
    /* 04 */ s8 mAvailableBits;
    /* 05 */ u8 mBits;
} NNSiG2dBitReader;

// Values of NNSG2dBinaryBlockHeader.mKind in a font file: the four block name letters read as one word.
enum {
    FONT_BLOCK_INFO = 0x46494e46,
    FONT_BLOCK_WIDTHS = 0x43574448,
    FONT_BLOCK_CHAR_MAP = 0x434d4150,
    FONT_BLOCK_GLYPHS = 0x43474c50,
};

// The first words of a font file part's body, read as four words: NNSi_G2dUnpackNFT adds the file address to the ones
// that are offsets (when not 0).
typedef struct FontBlockData {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ u32 mFileOffsets[4];
} FontBlockData;

#ifdef __cplusplus
extern "C" {
#endif

void NNSi_G2dUnpackNFT(NNSG2dBinaryFileHeader *file);
u32 NNSi_G2dBitReaderRead(NNSiG2dBitReader *reader, s32 bitCount);
u16 NNSi_G2dSplitCharUTF16(u16 **stringPtr);
u16 NNSi_G2dSplitCharUTF8(u8 **stringPtr);

void InitFontUtf8(NNSG2dFont *font, NNSG2dBinaryFileHeader *file);
void NNS_G2dFontInitUTF16(NNSG2dFont *font, void *nftrFile);

NNSG2dCharWidths *NNS_G2dFontGetCharWidthsFromIndex(NNSG2dFont *font, u32 idx);

s32 NNSi_G2dFontGetStringWidth(NNSG2dFont *font, s32 hSpace, const u8 *str, const u8 **pPos);

#ifdef __cplusplus
}
#endif

typedef struct NNSG2dTextRect {
    /* 00 */ s32 mWidth;
    /* 04 */ s32 mHeight;
} NNSG2dTextRect;

#ifdef __cplusplus
extern "C" {
#endif

s32 NNSi_G2dFontGetTextHeight(NNSG2dFont *pFont, s32 vSpace, u8 *txt);
void NNSi_G2dFontGetTextRect(NNSG2dTextRect *pRect, NNSG2dFont *pFont, s32 hSpace, s32 vSpace, u8 *txt);

#ifdef __cplusplus
}
#endif
