#pragma once

#include "System/types.h"
#include "font_glyph_lookup.h"

struct NNSG2dCharCanvas;

struct CharCanvasVtable;

typedef struct NNSG2dCharCanvas {
    /* 00 */ u8 *mCharBase;
    /* 04 */ s32 mAreaWidth;
    /* 08 */ s32 mAreaHeight;
    /* 0c */ u8 mDstBpp;
    /* 10 */ u32 mParam;
    /* 14 */ const struct CharCanvasVtable *mVtable;
} NNSG2dCharCanvas;

typedef struct NNSG2dGlyph {
    /* 00 */ NNSG2dCharWidths *mPWidths;
    /* 04 */ u8 *mImage;
} NNSG2dGlyph;

struct CharCanvasVtable {
    /* 0 */ void (*mPDrawGlyph)(NNSG2dCharCanvas *, NNSG2dFont *, s32, s32, u32, NNSG2dGlyph *);
    /* 4 */ void (*mPClear)(NNSG2dCharCanvas *, u32);
    /* 8 */ void (*mPClearArea)(NNSG2dCharCanvas *, u32, s32, s32, s32, s32);
};

typedef struct TextCanvas {
    /* 00 */ NNSG2dCharCanvas *mCharCanvas;
    /* 04 */ NNSG2dFont *mFont;
    /* 08 */ s32 mCharSpacing;
    /* 0c */ s32 mLineSpacing;
} TextCanvas;

typedef struct TextDirection {
    /* 00 */ s8 mX;
    /* 01 */ s8 mY;
} TextDirection;

#ifdef __cplusplus
extern "C" {
#endif

void NNSi_G2dTextCanvasDrawString(TextCanvas *txn, s32 drawX, s32 drawY, s32 color, u8 *str, u8 **pPos,
                                  TextDirection direction);
void NNSi_G2dTextCanvasDrawTextAlign(TextCanvas *txn, s32 drawX, s32 drawY, s32 areaWidth, s32 color, u32 flags,
                                     u8 *txt, TextDirection direction);

#ifdef __cplusplus
}
#endif
