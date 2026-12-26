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

union Unk0206af0cB {
    /* 0 */ u32 mUnk_00;
    struct {
        u32 mUnk_00 : 8;
        u32 mUnk_01 : 8;
    } mUnk_00_bits;
};

#ifdef __cplusplus
extern "C" {
#endif

void ClearChar(u8 *a0, s32 a1, s32 a2, s32 a3, s32 a4, u32 a5, s32 a6);
void LetterChar(struct LetterCharInfo *a0);
void DrawGlyphLine(NNSG2dCharCanvas *a0, NNSG2dFont *a1, s32 a2, s32 a3, u32 a4, NNSG2dGlyph *a5);
void DrawGlyph1D(NNSG2dCharCanvas *a0, NNSG2dFont *a1, s32 a2, s32 a3, u32 a4, NNSG2dGlyph *a5);
void ClearContinuous(NNSG2dCharCanvas *v2, u32 a1);
void FillCharCanvas(NNSG2dCharCanvas *v6, u32 a1);
void ClearAreaLine(NNSG2dCharCanvas *v17, u32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void ClearArea1D(NNSG2dCharCanvas *v12, u32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void InitCharCanvas(NNSG2dCharCanvas *v1, u8 *a1, s32 a2, s32 a3, s32 a4, const struct CharCanvasVtable *a5, u32 a6);
s32 NNS_G2dCharCanvasDrawChar(NNSG2dCharCanvas *v4, NNSG2dFont *v5, s32 a2, s32 a3, u32 a4, s32 a5);

#ifdef __cplusplus
}
#endif
