#pragma once

#include "System/types.h"
#include "font.h"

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

struct OamEntry;

#ifdef __cplusplus
extern "C" {
#endif

s32 NNS_G2dArrangeOBJ1D(struct OamEntry *oam, s32 areaWidth, s32 areaHeight, s32 originX, s32 originY, s32 color,
                        s32 charName, s32 vramMode);

#ifdef __cplusplus
}
#endif

static inline BOOL IsBinFileSignatureValid(NNSG2dBinaryFileHeader *file, u32 signature) {
    if (file != 0 && file->mSignature == signature) {
        return 1;
    }
    return 0;
}

static inline BOOL IsBinFileVersionAtLeast(NNSG2dBinaryFileHeader *file, u32 version) {
    if (file != 0 && file->mVersion >= version) {
        return 1;
    }
    return 0;
}

static inline BOOL IsBinFileValid(NNSG2dBinaryFileHeader *file, u32 signature, u32 version) {
    BOOL result;

    if (file != 0) {
        result = IsBinFileSignatureValid(file, signature) ? 1 : 0;
        if (result) {
            result = IsBinFileVersionAtLeast(file, version) ? 1 : 0;
        }
    } else {
        result = 0;
    }
    return result;
}

#ifdef __cplusplus
extern "C" {
#endif

void NNSi_G2dTextCanvasDrawTextRect(TextCanvas *txn, s32 drawX, s32 drawY, s32 areaWidth, s32 areaHeight, s32 color,
                                    u32 flags, u8 *txt, TextDirection direction);
s32 NNSi_G2dGetUnpackedFont(NNSG2dBinaryFileHeader *file, NNSG2dFontInformation **fontOut);

void NNSi_G2dTextCanvasDrawText(TextCanvas *txn, s32 drawX, s32 drawY, s32 color, u32 flags, u8 *txt,
                                TextDirection direction);

#ifdef __cplusplus
}
#endif
