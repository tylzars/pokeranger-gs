#pragma once

#include "types.h"
#include "code_0206abb0.h"
#include "code_0206c0ec.h"
#include "code_0206c660.h"

struct LetterCharInfo;

struct LetterCharInfo {
    /* 00 */ u32 *mDst;
    /* 04 */ u8 *mSrc;
    /* 08 */ s32 mOfsX;
    /* 0c */ s32 mOfsY;
    /* 10 */ s32 mWidth;
    /* 14 */ s32 mHeight;
    /* 18 */ s32 mDsrc;
    /* 1c */ s32 mSrcBpp;
    /* 20 */ s32 mDstBpp;
    /* 24 */ u32 mCl;
};

union ObjSizeShifts {
    /* 0 */ u32 mPacked;
    struct {
        u32 mWidthShift : 8;
        u32 mHeightShift : 8;
    } mShifts;
};

#ifdef __cplusplus
extern "C" {
#endif

void ClearChar(u8 *pChar, s32 startX, s32 startY, s32 width, s32 height, u32 cl8, s32 dstBpp);
void LetterChar(struct LetterCharInfo *pInfo);
void DrawGlyphLine(NNSG2dCharCanvas *pCanvas, NNSG2dFont *pFont, s32 drawX, s32 drawY, u32 color, NNSG2dGlyph *pGlyph);
void DrawGlyph1D(NNSG2dCharCanvas *pCanvas, NNSG2dFont *pFont, s32 drawX, s32 drawY, u32 color, NNSG2dGlyph *pGlyph);
void ClearContinuous(NNSG2dCharCanvas *pCanvas, u32 color);
void FillCharCanvas(NNSG2dCharCanvas *pCanvas, u32 color);
void ClearAreaLine(NNSG2dCharCanvas *pCanvas, u32 color, s32 areaX, s32 areaY, s32 areaWidth, s32 areaHeight);
void ClearArea1D(NNSG2dCharCanvas *pCanvas, u32 color, s32 areaX, s32 areaY, s32 areaWidth, s32 areaHeight);
void InitCharCanvas(NNSG2dCharCanvas *pCanvas, u8 *charBase, s32 areaWidth, s32 areaHeight, s32 dstBpp,
                    const struct CharCanvasVtable *vtable, u32 param);
s32 NNS_G2dCharCanvasDrawChar(NNSG2dCharCanvas *pCanvas, NNSG2dFont *pFont, s32 drawX, s32 drawY, u32 color, s32 ccode);

#ifdef __cplusplus
}
#endif
