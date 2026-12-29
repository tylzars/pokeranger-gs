#include "character_canvas_glyph_draw.h"
#include "count_leading_zeros.h"
#include "glyph_and_area_drawing.h"
#include "font_file_unpack_and_char_split.h"
#include "processor_copy_and_fill_loops.h"
#include "font_string_width.h"

const u8 gObjSizes[4][4][2] = {{{0, 0}, {1, 0}, {2, 0}, {2, 0}},
                               {{0, 1}, {1, 1}, {2, 1}, {2, 1}},
                               {{0, 2}, {1, 2}, {2, 2}, {3, 2}},
                               {{0, 2}, {1, 2}, {2, 3}, {3, 3}}};

const u32 gObjShapes[4][4] = {{0, 0x4000, 0x40004000, 0},
                              {0x8000, 0x40000000, 0x80004000, 0},
                              {0x40008000, 0x80008000, 0x80000000, 0xc0004000},
                              {0, 0, 0xc0008000, 0xc0000000}};

s32 GetCharIndex1D(u32 charX, u32 charY, s32 areaWidth, s32 areaHeight, s32 objWidthShift, s32 objHeightShift) {
    s32 charIdx;
    s32 heightShiftOrColumn;
    u32 fillBits;
    const u8 *objSize;
    u32 widthOrIndex;
    u32 alignedHeight;
    s32 widthShiftOrRow;
    u32 heightMask;

    widthShiftOrRow = objWidthShift;
    heightShiftOrColumn = objHeightShift;
    charIdx = 0;
    while (1) {
        fillBits = -1;
        widthOrIndex = areaWidth & (fillBits << widthShiftOrRow);
        alignedHeight = areaHeight & (fillBits << heightShiftOrColumn);
        if (alignedHeight <= charY) {
            charIdx += areaWidth * alignedHeight;
            if (widthOrIndex <= charX) {
                charIdx += widthOrIndex * (areaHeight - alignedHeight);
                charX -= widthOrIndex;
                charY -= alignedHeight;
                areaWidth -= widthOrIndex;
                areaHeight -= alignedHeight;
            } else {
                areaWidth = widthOrIndex;
                charY -= alignedHeight;
                areaHeight -= alignedHeight;
            }
        } else {
            heightMask = ~(fillBits << heightShiftOrColumn);
            if (widthOrIndex <= charX) {
                charIdx += widthOrIndex * alignedHeight;
                areaHeight = alignedHeight;
                charX -= widthOrIndex;
                areaWidth -= widthOrIndex;
            } else {
                charIdx += widthOrIndex * (charY & (fillBits << heightShiftOrColumn));
                widthOrIndex = charX & (fillBits << widthShiftOrRow);
                fillBits = ~(fillBits << widthShiftOrRow);
                widthOrIndex = charIdx + (widthOrIndex << heightShiftOrColumn);
                charY &= heightMask;
                widthOrIndex += charY << widthShiftOrRow;
                charX &= fillBits;
                widthOrIndex += charX;
                return widthOrIndex;
            }
        }
        if (areaWidth >= 8) {
            heightShiftOrColumn = 3;
        } else {
            heightShiftOrColumn = 31 - CountLeadingZeros(areaWidth);
        }
        if (areaHeight >= 8) {
            widthShiftOrRow = 3;
        } else {
            widthShiftOrRow = 31 - CountLeadingZeros(areaHeight);
        }
        objSize = gObjSizes[widthShiftOrRow][heightShiftOrColumn];
        objWidthShift = widthShiftOrRow = objSize[0];
        objHeightShift = heightShiftOrColumn = objSize[1];
    }
}

s32 OBJSizeToShape(const u8 *pSize) {
    return gObjShapes[pSize[1]][pSize[0]];
}

void ClearChar(u8 *pChar, s32 startX, s32 startY, s32 width, s32 height, u32 cl8, s32 dstBpp) {
    u32 color;
    u32 *pRow;
    u32 *pEnd;
    u32 mask;
    u32 rightPad;
    u32 extra;
    u32 bitStart;
    u32 maskLo;
    u32 maskHi;
    u32 colorLo;
    u32 colorHi;
    u32 *pRow8;
    u32 *pEnd8;

    if (width == 8 && height == 8) {
        MIi_CpuClearFast(cl8, pChar, dstBpp << 3);
        return;
    }
    if (dstBpp == 4) {
        bitStart = startX * 4;
        rightPad = 32 - (bitStart + width * 4);
        mask = (0xffffffffu >> bitStart) << (rightPad + bitStart);
        color = cl8 & (mask >> rightPad);
        mask = ~(mask >> rightPad);
        pRow = (u32 *) pChar + startY;
        pEnd = pRow + height;
        for (; pRow < pEnd; pRow++) {
            *pRow = color | (*pRow & mask);
        }
    } else {
        bitStart = startX * 8;
        rightPad = 64 - (bitStart + width * 8);
        maskLo = 0xffffffffu >> bitStart;
        if (rightPad >= 32) {
            extra = rightPad - 32;
            maskLo = (maskLo << (bitStart + extra)) >> extra;
        } else {
            maskLo = maskLo << bitStart;
        }
        maskHi = 0xffffffffu << rightPad;
        if (bitStart >= 32) {
            extra = bitStart - 32;
            maskHi = (maskHi >> (extra + rightPad)) << extra;
        } else {
            maskHi = maskHi >> rightPad;
        }
        pRow8 = (u32 *) pChar + startY * 2;
        pEnd8 = pRow8 + height * 2;
        colorLo = cl8 & maskLo;
        colorHi = cl8 & maskHi;
        maskLo = ~maskLo;
        maskHi = ~maskHi;
        for (; pRow8 < pEnd8; pRow8 += 2) {
            pRow8[0] = colorLo | (pRow8[0] & maskLo);
            pRow8[1] = colorHi | (pRow8[1] & maskHi);
        }
    }
}

void LetterChar(struct LetterCharInfo *pInfo) {
    s32 bitPos;
    u32 colorBase8;
    u32 rowLo;
    s32 bitX;
    u32 rowHi;
    u32 colorBase;
    s32 srcBpp;
    u32 row;
    s32 bitX8;
    u32 xEnd;
    u8 *pGlyphBits;
    s32 offsetY;
    s32 xStart;
    s32 yStart;
    s32 yEnd;
    s32 bitsPerRow;
    s32 dstBpp;
    s32 offsetX;
    u32 *pRow;
    u32 *pRowEnd;
    NNSiG2dBitReader bitStream;
    u32 pixel;
    NNSiG2dBitReader bitStream8;

    offsetX = pInfo->mOfsX;
    offsetY = pInfo->mOfsY;
    xStart = offsetX >= 0 ? offsetX : 0;
    xEnd = offsetX + pInfo->mWidth;
    if (offsetY >= 0) {
        yStart = offsetY;
    } else {
        yStart = 0;
    }
    yEnd = offsetY + pInfo->mHeight;
    if ((s32) xEnd >= 8) {
        xEnd = 8;
    }
    yEnd = yEnd >= 8 ? 8 : yEnd;
    if (offsetY > 0) {
        offsetY = 0;
    }
    offsetY = -offsetY;
    if (offsetX > 0) {
        offsetX = 0;
    }
    srcBpp = pInfo->mSrcBpp;
    bitsPerRow = pInfo->mDsrc;
    bitPos = offsetY * bitsPerRow + srcBpp * -offsetX;
    dstBpp = pInfo->mDstBpp;
    xStart = xStart * dstBpp;
    xEnd = xEnd * dstBpp;
    pGlyphBits = pInfo->mSrc;
    if (dstBpp == 4) {
        colorBase = pInfo->mCl;
        pRow = pInfo->mDst + yStart;
        pRowEnd = pInfo->mDst + yEnd;
        if (pRow < pRowEnd) {
            do {
                row = *pRow;
                bitStream.mSrc = pGlyphBits + ((u32) bitPos >> 3);
                bitStream.mAvailableBits = 0;
                bitStream.mBits = 0;
                NNSi_G2dBitReaderRead(&bitStream, bitPos % 8);
                for (bitX = xStart; bitX < xEnd; bitX += 4) {
                    pixel = NNSi_G2dBitReaderRead(&bitStream, srcBpp);
                    if (pixel != 0) {
                        row = (row & ~(0xf << bitX)) | ((colorBase + pixel) << bitX);
                    }
                }
                *pRow = row;
                bitPos += bitsPerRow;
                pRow++;
            } while (pRow < pRowEnd);
        }
        return;
    }
    colorBase8 = pInfo->mCl;
    pRow = pInfo->mDst + yStart * 2;
    pRowEnd = pInfo->mDst + yEnd * 2;
    for (; pRow < pRowEnd; pRow += 2) {
        rowLo = pRow[0];
        rowHi = pRow[1];
        bitStream8.mSrc = pGlyphBits + ((u32) bitPos >> 3);
        bitStream8.mAvailableBits = 0;
        bitStream8.mBits = 0;
        NNSi_G2dBitReaderRead(&bitStream8, bitPos % 8);
        for (bitX8 = xStart; bitX8 < xEnd; bitX8 += 8) {
            pixel = NNSi_G2dBitReaderRead(&bitStream8, srcBpp);
            if (pixel != 0) {
                if ((u32) bitX8 < 0x20) {
                    rowLo = (rowLo & ~(0xff << bitX8)) | ((colorBase8 + pixel) << bitX8);
                } else {
                    rowHi = (rowHi & ~(0xff << (u32) (bitX8 - 0x20))) | ((colorBase8 + pixel) << (u32) (bitX8 - 0x20));
                }
            }
        }
        pRow[0] = rowLo;
        pRow[1] = rowHi;
        bitPos += bitsPerRow;
    }
}

void DrawGlyphLine(NNSG2dCharCanvas *pCanvas, NNSG2dFont *pFont, s32 drawX, s32 drawY, u32 color, NNSG2dGlyph *pGlyph) {
    struct LetterCharInfo info;
    s32 inkWidth;
    s32 rowSkip;
    u32 canvasW;
    s32 curX;
    u32 canvasH;
    u32 firstY;
    u32 endX;
    s32 glyphHeight;
    s32 numX;
    u32 endY;
    u32 firstX;
    s32 numY;
    s32 limitX;
    s32 limitY;
    s32 curY;
    u32 stride;
    u8 *pTile;
    s32 bytesPerChar;
    u8 *pBase;

    bytesPerChar = (pCanvas->mDstBpp * 0x40) / 8;
    inkWidth = pGlyph->mPWidths->mGlyphWidth;
    canvasW = pCanvas->mAreaWidth;
    canvasH = pCanvas->mAreaHeight;
    pBase = pCanvas->mCharBase;
    glyphHeight = pFont->mPRes->mPGlyph->mCellHeight;
    if (inkWidth == 0) {
        return;
    }
    if (drawX + inkWidth < 0) {
        return;
    }
    if (drawY + glyphHeight < 0) {
        return;
    }
    if (drawX <= 0) {
        firstX = 0;
    } else {
        firstX = (u32) drawX >> 3;
    }
    if (drawY <= 0) {
        firstY = 0;
    } else {
        firstY = (u32) drawY >> 3;
    }
    endX = (u32) (drawX + inkWidth + 7) >> 3;
    if (canvasW <= endX) {
        endX = canvasW;
    }
    endY = (u32) (drawY + glyphHeight + 7) >> 3;
    if (canvasH <= endY) {
        endY = canvasH;
    }
    numX = endX - firstX;
    numY = endY - firstY;
    if (numX < 0) {
        return;
    }
    if (numY < 0) {
        return;
    }
    stride = pCanvas->mParam;
    pTile = pBase + bytesPerChar * (stride * firstY + firstX);
    rowSkip = bytesPerChar * (stride - numX);
    if (drawX >= 0) {
        drawX &= 7;
    }
    if (drawY >= 0) {
        drawY &= 7;
    }
    info.mSrc = pGlyph->mImage;
    limitY = drawY - numY * 8;
    info.mWidth = inkWidth;
    info.mCl = color - 1;
    info.mHeight = glyphHeight;
    limitX = drawX - numX * 8;
    info.mSrcBpp = pFont->mPRes->mPGlyph->mBpp;
    info.mDstBpp = pCanvas->mDstBpp;
    info.mDsrc = info.mSrcBpp * pFont->mPRes->mPGlyph->mCellWidth;
    for (curY = drawY; curY > limitY; curY -= 8) {
        info.mOfsY = curY;
        for (curX = drawX; curX > limitX; curX -= 8) {
            info.mDst = pTile;
            info.mOfsX = curX;
            LetterChar(&info);
            pTile += bytesPerChar;
        }
        pTile += rowSkip;
    }
}

void DrawGlyph1D(NNSG2dCharCanvas *pCanvas, NNSG2dFont *pFont, s32 drawX, s32 drawY, u32 color, NNSG2dGlyph *pGlyph) {
    struct LetterCharInfo info;
    u32 endY;
    u32 canvasW;
    u32 canvasH;
    u32 firstX;
    u32 firstY;
    u32 endX;
    s32 inkWidth;
    s32 numX;
    s32 glyphHeight;
    s32 numY;
    s32 limitY;
    s32 curX;
    s32 limitX;
    s32 curY;
    u32 charX;
    u32 charY;
    union ObjSizeShifts objSizeWord;
    u8 *pBase;
    s32 bytesPerChar;
    u32 objHeightShift;
    u32 objWidthShift;
    u32 charIdx;
    u32 areaHeight;
    u32 areaWidth;

    bytesPerChar = (pCanvas->mDstBpp * 0x40) / 8;
    inkWidth = pGlyph->mPWidths->mGlyphWidth;
    canvasW = pCanvas->mAreaWidth;
    canvasH = pCanvas->mAreaHeight;
    glyphHeight = pFont->mPRes->mPGlyph->mCellHeight;
    if (inkWidth == 0) {
        return;
    }
    if (drawX + inkWidth < 0) {
        return;
    }
    if (drawY + glyphHeight < 0) {
        return;
    }
    if (drawX <= 0) {
        firstX = 0;
    } else {
        firstX = (u32) drawX >> 3;
    }
    if (drawY <= 0) {
        firstY = 0;
    } else {
        firstY = (u32) drawY >> 3;
    }
    endX = (u32) (drawX + inkWidth + 7) >> 3;
    if (canvasW <= endX) {
        endX = canvasW;
    }
    endY = (u32) (drawY + glyphHeight + 7) >> 3;
    if (canvasH <= endY) {
        endY = canvasH;
    }
    numX = endX - firstX;
    numY = endY - firstY;
    if (numX < 0) {
        return;
    }
    if (numY < 0) {
        return;
    }
    pBase = pCanvas->mCharBase;
    if (drawX >= 0) {
        drawX &= 7;
    }
    if (drawY >= 0) {
        drawY &= 7;
    }
    limitX = drawX - numX * 8;
    limitY = drawY - numY * 8;
    info.mSrc = pGlyph->mImage;
    info.mCl = color - 1;
    info.mHeight = glyphHeight;
    info.mWidth = inkWidth;
    info.mSrcBpp = pFont->mPRes->mPGlyph->mBpp;
    info.mDstBpp = pCanvas->mDstBpp;
    info.mDsrc = info.mSrcBpp * pFont->mPRes->mPGlyph->mCellWidth;
    objSizeWord.mPacked = pCanvas->mParam;
    areaWidth = pCanvas->mAreaWidth;
    areaHeight = pCanvas->mAreaHeight;
    objWidthShift = objSizeWord.mShifts.mWidthShift;
    objHeightShift = objSizeWord.mShifts.mHeightShift;
    charY = firstY;
    for (curY = drawY; curY > limitY; curY -= 8) {
        info.mOfsY = curY;
        charX = firstX;
        for (curX = drawX; curX > limitX; curX -= 8) {
            charIdx = GetCharIndex1D(charX, charY, areaWidth, areaHeight, objWidthShift, objHeightShift);
            info.mDst = pBase + charIdx * bytesPerChar;
            info.mOfsX = curX;
            LetterChar(&info);
            charX++;
        }
        charY++;
    }
}

void ClearContinuous(NNSG2dCharCanvas *pCanvas, u32 color) {
    s32 bytes;

    if (pCanvas->mDstBpp == 4) {
        color = color | (color << 4);
        color = color | (color << 8);
        color = color | (color << 16);
    } else {
        color = color | (color << 8);
        color = color | (color << 16);
    }
    bytes = pCanvas->mAreaWidth * pCanvas->mAreaHeight;
    bytes *= (pCanvas->mDstBpp * 0x40) / 8;
    MIi_CpuClearFast(color, pCanvas->mCharBase, bytes);
}

void FillCharCanvas(NNSG2dCharCanvas *pCanvas, u32 color) {
    s32 rowIdx;
    s32 bytesPerChar;
    s32 rowStep;
    s32 rowBytes;
    u8 *pRow;

    if (pCanvas->mDstBpp == 4) {
        color = color | (color << 4);
        color = color | (color << 8);
        color = color | (color << 16);
    } else {
        color = color | (color << 8);
        color = color | (color << 16);
    }
    bytesPerChar = (pCanvas->mDstBpp * 0x40) / 8;
    rowStep = bytesPerChar * pCanvas->mParam;
    rowBytes = bytesPerChar * pCanvas->mAreaWidth;
    pRow = pCanvas->mCharBase;
    for (rowIdx = 0; rowIdx < pCanvas->mAreaHeight; rowIdx++) {
        MIi_CpuClearFast(color, pRow, rowBytes);
        pRow += rowStep;
    }
}

void ClearAreaLine(NNSG2dCharCanvas *pCanvas, u32 color, s32 areaX, s32 areaY, s32 areaWidth, s32 areaHeight) {
    s32 pixelY;
    s32 xEnd;
    s32 yEnd;
    s32 yEndAligned;
    u8 *pRow;
    s32 xAligned;
    s32 bytesPerChar;
    s32 rowStep;
    s32 pixelX;
    s32 rows;
    s32 xEndAligned;
    u8 *charData;
    s32 rowOffset;
    s32 colOffset;
    s32 clippedSize;
    u8 dstBpp;

    dstBpp = pCanvas->mDstBpp;
    xEnd = areaX + areaWidth;
    yEnd = areaY + areaHeight;
    if (dstBpp == 4) {
        color = color | (color << 4);
        color = color | (color << 8);
        color = color | (color << 16);
    } else {
        color = color | (color << 8);
        color = color | (color << 16);
    }
    pixelY = areaY & ~7;
    xAligned = areaX & ~7;
    bytesPerChar = (dstBpp * 0x40) / 8;
    xEndAligned = (xEnd + 7) & ~7;
    yEndAligned = (yEnd + 7) & ~7;
    pRow = pCanvas->mCharBase + bytesPerChar * ((pixelY / 8) * pCanvas->mParam + xAligned / 8);
    rowStep = pCanvas->mParam * bytesPerChar;
    for (; pixelY < yEndAligned; pixelY += 8) {
        if (pixelY < areaY) {
            rowOffset = areaY - pixelY;
        } else {
            rowOffset = 0;
        }
        clippedSize = yEnd - pixelY;
        if (clippedSize > 8) {
            clippedSize = 8;
        }
        rows = clippedSize - rowOffset;
        charData = pRow;
        for (pixelX = xAligned; pixelX < xEndAligned; pixelX += 8) {
            if (pixelX < areaX) {
                colOffset = areaX - pixelX;
            } else {
                colOffset = 0;
            }
            clippedSize = xEnd - pixelX;
            if (clippedSize > 8) {
                clippedSize = 8;
            }
            clippedSize -= colOffset;
            ClearChar(charData, colOffset, rowOffset, clippedSize, rows, color, dstBpp);
            charData += bytesPerChar;
        }
        pRow += rowStep;
    }
}

void ClearArea1D(NNSG2dCharCanvas *pCanvas, u32 color, s32 areaX, s32 areaY, s32 areaWidth, s32 areaHeight) {
    union ObjSizeShifts u1;
    s32 pixelY;
    s32 xEnd;
    s32 yEnd;
    s32 yEndAligned;
    u8 *pBase;
    s32 charX0;
    s32 xAligned;
    u32 objHeightShift;
    u32 objWidthShift;
    u32 canvasH;
    u32 canvasW;
    s32 bytesPerChar;
    s32 pixelX;
    s32 rows;
    s32 charX;
    s32 xEndAligned;
    s32 charY;
    s32 rowOffset;
    s32 rowEnd;
    s32 colOffset;
    s32 colEnd;
    u32 charIdx;
    u8 dstBpp;

    dstBpp = pCanvas->mDstBpp;
    xEnd = areaX + areaWidth;
    yEnd = areaY + areaHeight;
    if (dstBpp == 4) {
        color = color | (color << 4);
        color = color | (color << 8);
        color = color | (color << 16);
    } else {
        color = color | (color << 8);
        color = color | (color << 16);
    }
    xAligned = areaX & ~7;
    pixelY = areaY & ~7;
    u1.mPacked = pCanvas->mParam;
    xEndAligned = (xEnd + 7) & ~7;
    yEndAligned = (yEnd + 7) & ~7;
    bytesPerChar = (pCanvas->mDstBpp * 0x40) / 8;
    charX0 = xAligned / 8;
    charY = pixelY / 8;
    canvasW = pCanvas->mAreaWidth;
    canvasH = pCanvas->mAreaHeight;
    pBase = pCanvas->mCharBase;
    objWidthShift = u1.mShifts.mWidthShift;
    objHeightShift = u1.mShifts.mHeightShift;
    for (; pixelY < yEndAligned; pixelY += 8) {
        if (pixelY < areaY) {
            rowOffset = areaY - pixelY;
        } else {
            rowOffset = 0;
        }
        charX = charX0;
        rowEnd = yEnd - pixelY;
        if (rowEnd > 8) {
            rowEnd = 8;
        }
        rows = rowEnd - rowOffset;
        for (pixelX = xAligned; pixelX < xEndAligned; pixelX += 8) {
            charIdx = GetCharIndex1D(charX, charY, canvasW, canvasH, objWidthShift, objHeightShift);
            if (pixelX < areaX) {
                colOffset = areaX - pixelX;
            } else {
                colOffset = 0;
            }
            colEnd = xEnd - pixelX;
            if (colEnd > 8) {
                colEnd = 8;
            }
            ClearChar(pBase + charIdx * bytesPerChar, colOffset, rowOffset, colEnd - colOffset, rows, color, dstBpp);
            charX++;
        }
        charY++;
    }
}

void InitCharCanvas(NNSG2dCharCanvas *pCanvas, u8 *charBase, s32 areaWidth, s32 areaHeight, s32 dstBpp,
                    const struct CharCanvasVtable *vtable, u32 param) {
    pCanvas->mAreaWidth = areaWidth;
    pCanvas->mAreaHeight = areaHeight;
    pCanvas->mDstBpp = dstBpp;
    pCanvas->mCharBase = charBase;
    pCanvas->mVtable = vtable;
    pCanvas->mParam = param;
}

s32 NNS_G2dCharCanvasDrawChar(NNSG2dCharCanvas *pCanvas, NNSG2dFont *pFont, s32 drawX, s32 drawY, u32 color,
                              s32 ccode) {
    NNSG2dGlyph glyphInfo;
    u32 glyphIdx;
    FontGlyph *pRes;

    glyphIdx = NNS_G2dFontFindGlyphIndex(pFont, *(u16 *) &ccode);
    if (glyphIdx == 0xffff) {
        glyphIdx = pFont->mPRes->mAlterCharIndex;
    }
    glyphInfo.mPWidths = NNS_G2dFontGetCharWidthsFromIndex(pFont, glyphIdx);
    pRes = pFont->mPRes->mPGlyph;
    glyphInfo.mImage = &pRes->mGlyphTable[glyphIdx * pRes->mCellSize];
    switch (pFont->mPRes->mPGlyph->mFlags) {
        case 0:
        case 7:
            drawX += glyphInfo.mPWidths->mLeft;
            break;
        case 1:
        case 2:
            drawX -= pFont->mPRes->mPGlyph->mCellWidth;
            drawY += glyphInfo.mPWidths->mLeft;
            break;
        case 3:
        case 4:
            drawX -= glyphInfo.mPWidths->mLeft + glyphInfo.mPWidths->mGlyphWidth;
            drawY -= pFont->mPRes->mPGlyph->mCellHeight;
            break;
        case 5:
        case 6:
            drawY -= glyphInfo.mPWidths->mLeft + pFont->mPRes->mPGlyph->mCellHeight;
            break;
    }
    pCanvas->mVtable->mPDrawGlyph(pCanvas, pFont, drawX, drawY, color, &glyphInfo);
    return glyphInfo.mPWidths->mCharWidth;
}

const struct CharCanvasVtable gBgCharCanvasVtable = {DrawGlyphLine, ClearContinuous, ClearAreaLine};

const struct CharCanvasVtable gFillCharCanvasVtable = {DrawGlyphLine, FillCharCanvas, ClearAreaLine};

const struct CharCanvasVtable gObj1DCharCanvasVtable = {DrawGlyph1D, ClearContinuous, ClearArea1D};

const u32 gUnusedCharCanvasWords[3] = {0xffffffff, 0xffffffff, 0xffffffff};

void NNS_G2dCharCanvasInitForBG(void *pCanvas, void *charBase, s32 areaWidth, s32 areaHeight, s32 colorMode) {
    InitCharCanvas(pCanvas, charBase, areaWidth, areaHeight, colorMode, &gBgCharCanvasVtable, areaWidth);
}

void NNS_G2dCharCanvasInitForOBJ1D(NNSG2dCharCanvas *pCanvas, void *charBase, s32 areaWidth, s32 areaHeight,
                                   s32 colorMode) {
    union ObjSizeShifts objSizeWord;
    const u8 *objSize;
    s32 heightIndex;
    s32 widthIndex;

    if (areaWidth >= 8) {
        widthIndex = 3;
    } else {
        widthIndex = 31 - CountLeadingZeros(areaWidth);
    }
    if (areaHeight >= 8) {
        heightIndex = 3;
    } else {
        heightIndex = 31 - CountLeadingZeros(areaHeight);
    }
    objSize = gObjSizes[heightIndex][widthIndex];
    objSizeWord.mShifts.mWidthShift = objSize[0];
    objSizeWord.mShifts.mHeightShift = objSize[1];
    InitCharCanvas(pCanvas, charBase, areaWidth, areaHeight, colorMode, &gObj1DCharCanvasVtable, objSizeWord.mPacked);
}
