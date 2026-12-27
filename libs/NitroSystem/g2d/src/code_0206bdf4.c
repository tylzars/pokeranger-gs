#include "code_0206bdf4.h"
#include "code_0206bbd8.h"
#include "main/oam_entry.h"
#include "types.h"
#include "count_leading_zeros.h"
#include "code_0206adf8.h"
#include "code_0206c0ec.h"
#include "code_0206ac44.h"
#include "code_0206acf0.h"
#include "code_0206c308.h"
#include "code_0206c42c.h"
#include "code_0206c660.h"
#include "code_020792f0.h"
#include "screen_data_unpack.h"

struct OamEntry;

extern const u8 gObjSizes[4][4][2];

s32 NNS_G2dArrangeOBJ1D(struct OamEntry *oam, s32 areaWidth, s32 areaHeight, s32 originX, s32 originY, s32 color,
                        s32 charName, s32 vramMode) {
    OamEntry *obj;
    const u8 *sizeEntry;
    s32 heightLog;
    s32 widthLog;
    s32 widthShift;
    s32 heightShift;
    u32 alignedWidth;
    u32 alignedHeight;
    s32 numX;
    s32 charNameStep;
    s32 colIdx;
    s32 objY;
    s32 objCount;
    s32 numY;
    s32 objShape;
    s32 rowIdx;
    s32 nameUnit;
    u32 objX;
    s32 rest;
    u32 remainder;
    s32 subX;

    obj = oam;
    if (areaWidth >= 8) {
        widthLog = 3;
    } else {
        widthLog = 31 - CountLeadingZeros(areaWidth);
    }
    if (areaHeight >= 8) {
        heightLog = 3;
    } else {
        heightLog = 31 - CountLeadingZeros(areaHeight);
    }
    sizeEntry = gObjSizes[heightLog][widthLog];
    widthShift = sizeEntry[0];
    heightShift = sizeEntry[1];
    alignedWidth = areaWidth & (-1 << widthShift);
    alignedHeight = areaHeight & (-1 << heightShift);
    if (color == 0) {
        nameUnit = 1;
    } else {
        nameUnit = 2;
    }
    objCount = 0;
    objShape = OBJSizeToShape(sizeEntry);
    numX = areaWidth >> widthShift;
    numY = areaHeight >> heightShift;
    charNameStep = (nameUnit << widthShift << heightShift) >> vramMode;
    for (rowIdx = 0; rowIdx < numY; rowIdx++) {
        objY = originY + (rowIdx << heightShift) * 8;
        for (colIdx = 0; colIdx < numX; colIdx++) {
            objX = (originX + (colIdx << widthShift) * 8) & 0x1ff;
            obj->mAttr01 = (obj->mAttr01 & 0xfe00ff00) | (objY & 0xff) | (objX << 16);
            obj->mAttr01 = (obj->mAttr01 & 0x3fff3fff) | objShape;
            obj->mAttr2 = (obj->mAttr2 & -0x400) | charName;
            charName += charNameStep;
            obj->mAttr01 = (obj->mAttr01 & ~0x2000) | (color << 13);
            obj++;
        }
    }
    objCount += numX * numY;
    if (alignedWidth < areaWidth) {
        remainder = areaWidth - alignedWidth;
        subX = originX + alignedWidth * 8;
        rest = NNS_G2dArrangeOBJ1D(obj, remainder, alignedHeight, subX, originY, color, charName, vramMode);
        obj += rest;
        charName += (nameUnit * remainder * alignedHeight) >> vramMode;
        objCount += rest;
    }
    if (alignedHeight < areaHeight) {
        remainder = areaHeight - alignedHeight;
        rest = NNS_G2dArrangeOBJ1D(obj, alignedWidth, remainder, originX, originY + alignedHeight * 8, color, charName,
                                   vramMode);
        obj += rest;
        charName += (nameUnit * alignedWidth * remainder) >> vramMode;
        objCount += rest;
    }
    if (alignedWidth < areaWidth && alignedHeight < areaHeight) {
        objCount +=
            NNS_G2dArrangeOBJ1D(obj, areaWidth - alignedWidth, areaHeight - alignedHeight, originX + alignedWidth * 8,
                                originY + alignedHeight * 8, color, charName, vramMode);
    }
    return objCount;
}

s32 NNS_G2dCharCanvasDrawChar(NNSG2dCharCanvas *a0, NNSG2dFont *a1, s32 a2, s32 a3, u32 a4, s32 a5);

void NNSi_G2dTextCanvasDrawString(TextCanvas *txn, s32 drawX, s32 drawY, s32 color, u8 *str, u8 **pPos,
                                  TextDirection direction) {
    s32 hSpace;
    NNSG2dFont *font;
    u8 *pos;
    SplitCharFunc *readChar;
    u16 code;
    s32 advance;

    hSpace = txn->mCharSpacing;
    font = txn->mFont;
    pos = str;
    readChar = font->mCbCharSpliter;
    code = readChar(&pos);
    if (code != 0) {
        do {
            if (code == 10) {
                break;
            }
            advance = hSpace + NNS_G2dCharCanvasDrawChar(txn->mCharCanvas, font, drawX, drawY, color, code);
            drawX += advance * direction.mX;
            drawY += advance * direction.mY;
            code = readChar(&pos);
        } while (code != 0);
    }
    if (pPos != 0) {
        *pPos = code == 10 ? pos : 0;
    }
}

void NNSi_G2dTextCanvasDrawTextAlign(TextCanvas *txn, s32 drawX, s32 drawY, s32 areaWidth, s32 color, u32 flags,
                                     u8 *txt, TextDirection direction) {
    s32 lineHeight;
    s32 lineStepX;
    s32 lineStepY;
    u8 *pos;
    s32 lineX;
    s32 lineY;
    u32 alignRight;
    u32 alignCenter;
    s32 halfWidth;
    s32 offsetX;
    s32 offsetY;
    s32 offset;

    lineHeight = txn->mLineSpacing + txn->mFont->mPRes->mLinefeed;
    lineStepX = lineHeight * -direction.mY;
    lineStepY = lineHeight * direction.mX;
    pos = txt;
    if (pos == 0) {
        return;
    }
    offsetX = 0;
    offsetY = 0;
    alignRight = flags & 0x800;
    alignCenter = flags & 0x400;
    halfWidth = (areaWidth + 1) / 2;
    do {
        lineX = drawX + offsetX;
        lineY = drawY + offsetY;
        if (alignRight != 0) {
            offset = areaWidth - NNSi_G2dFontGetStringWidth(txn->mFont, txn->mCharSpacing, pos, 0);
            lineX += offset * direction.mX;
            lineY += offset * direction.mY;
        } else if (alignCenter != 0) {
            offset = halfWidth - (NNSi_G2dFontGetStringWidth(txn->mFont, txn->mCharSpacing, pos, 0) + 1) / 2;
            lineX += offset * direction.mX;
            lineY += offset * direction.mY;
        }
        NNSi_G2dTextCanvasDrawString(txn, lineX, lineY, color, pos, &pos, direction);
        offsetX += lineStepX;
        offsetY += lineStepY;
    } while (pos != 0);
}

static inline NNSG2dTextRect GetFontTextRect(TextCanvas *txn, u8 *txt) {
    NNSG2dTextRect v1;

    NNSi_G2dFontGetTextRect(&v1, txn->mFont, txn->mCharSpacing, txn->mLineSpacing, txt);
    return v1;
}

static inline NNSG2dTextRect GetCanvasTextRect(TextCanvas *txn, u8 *txt) {
    return GetFontTextRect(txn, txt);
}

#pragma optimization_level 2

void NNSi_G2dTextCanvasDrawText(TextCanvas *txn, s32 drawX, s32 drawY, s32 color, u32 flags, u8 *txt,
                                TextDirection direction) {
    NNSG2dTextRect rect = GetCanvasTextRect(txn, txt);
    s32 offset;

    if (flags & 0x10) {
        offset = -(rect.mWidth + 1) / 2;
        drawX += offset * direction.mX;
        drawY += offset * direction.mY;
    } else if (flags & 0x20) {
        offset = -rect.mWidth;
        drawX += offset * direction.mX;
        drawY += offset * direction.mY;
    }
    if (flags & 2) {
        offset = -(rect.mHeight + 1) / 2;
        drawX += offset * -direction.mY;
        drawY += offset * direction.mX;
    } else if (flags & 4) {
        offset = -rect.mHeight;
        drawX += offset * -direction.mY;
        drawY += offset * direction.mX;
    }
    NNSi_G2dTextCanvasDrawTextAlign(txn, drawX, drawY, rect.mWidth, color, flags, txt, direction);
}

#pragma optimization_level 4

void NNSi_G2dTextCanvasDrawTextRect(TextCanvas *txn, s32 drawX, s32 drawY, s32 areaWidth, s32 areaHeight, s32 color,
                                    u32 flags, u8 *txt, TextDirection direction) {
    s32 textHeight;
    s32 offset;

    if (flags & 0x100) {
        textHeight = NNSi_G2dFontGetTextHeight(txn->mFont, txn->mLineSpacing, txt);
        offset = areaHeight - textHeight;
        drawX += offset * -direction.mY;
        drawY += offset * direction.mX;
    } else if (flags & 0x80) {
        textHeight = NNSi_G2dFontGetTextHeight(txn->mFont, txn->mLineSpacing, txt);
        offset = (areaHeight + 1) / 2 - (textHeight + 1) / 2;
        drawX += offset * -direction.mY;
        drawY += offset * direction.mX;
    }
    NNSi_G2dTextCanvasDrawTextAlign(txn, drawX, drawY, areaWidth, color, flags, txt, direction);
}

s32 NNSi_G2dGetUnpackedFont(NNSG2dBinaryFileHeader *file, NNSG2dFontInformation **fontOut) {
    s32 versionIndex;
    NNSG2dBinaryBlockHeader *part;

    versionIndex = 0;
    if (!IsBinFileValid(file, 0x4e465452, 0x101)) {
        if (!IsBinFileValid(file, 0x4e465452, 0x100)) {
            OS_Terminate();
        }
        versionIndex = 1;
    }
    NNSi_G2dUnpackNFT(file);
    part = FindPartByTag(file, FONT_BLOCK_INFO);
    if (part == 0) {
        *fontOut = 0;
        return 0;
    }
    *fontOut = (NNSG2dFontInformation *) (part + 1);
    if (versionIndex != 0) {
        (*fontOut)->mPGlyph->mFlags = 0;
    }
    return 1;
}
