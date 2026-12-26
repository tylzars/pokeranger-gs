#include "code_0206adf8.h"
#include "types.h"
#include "code_0206bbd8.h"
#include "count_leading_zeros.h"
#include "code_0206af0c.h"
#include "code_0206abb0.h"
#include "code_0206c660.h"
#include "code_02079c48.h"
#include "code_0206abf8.h"

struct Unk0206aef0 {
    /* 00 */ u8 mWidthShift;
    /* 01 */ u8 mHeightShift;
};

struct Unk0209ca40 {
    /* 00 */ s32 mShape[4];
};

const struct Unk0209ca20 gObjSizes[4][4] = {{{0, 0}, {1, 0}, {2, 0}, {2, 0}},
                                            {{0, 1}, {1, 1}, {2, 1}, {2, 1}},
                                            {{0, 2}, {1, 2}, {2, 2}, {3, 2}},
                                            {{0, 2}, {1, 2}, {2, 3}, {3, 3}}};

const struct Unk0209ca40 gObjShapes[4] = {{{0, 0x4000, 0x40004000, 0}},
                                          {{0x8000, 0x40000000, -2147467264, 0}},
                                          {{0x40008000, -2147450880, -2147483648, -1073725440}},
                                          {{0, 0, -1073709056, -1073741824}}};

s32 GetCharIndex1D(u32 a0, u32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v3;
    s32 h;
    u32 v4;
    const struct Unk0209ca20 *p;
    u32 v2;
    u32 v1;
    s32 w;
    u32 m;

    w = a4;
    h = a5;
    v3 = 0;
    while (1) {
        v4 = -1;
        v2 = a2 & (v4 << w);
        v1 = a3 & (v4 << h);
        if (v1 <= a1) {
            v3 += a2 * v1;
            if (v2 <= a0) {
                v3 += v2 * (a3 - v1);
                a0 -= v2;
                a1 -= v1;
                a2 -= v2;
                a3 -= v1;
            } else {
                a2 = v2;
                a1 -= v1;
                a3 -= v1;
            }
        } else {
            m = ~(v4 << h);
            if (v2 <= a0) {
                v3 += v2 * v1;
                a3 = v1;
                a0 -= v2;
                a2 -= v2;
            } else {
                v3 += v2 * (a1 & (v4 << h));
                v2 = a0 & (v4 << w);
                v4 = ~(v4 << w);
                v2 = v3 + (v2 << h);
                a1 &= m;
                v2 += a1 << w;
                a0 &= v4;
                v2 += a0;
                return v2;
            }
        }
        if (a2 >= 8) {
            h = 3;
        } else {
            h = 31 - GetCharIndex1D_inline(a2);
        }
        if (a3 >= 8) {
            w = 3;
        } else {
            w = 31 - GetCharIndex1D_inline(a3);
        }
        p = &gObjSizes[w][h];
        a4 = w = p->mWidthShift;
        a5 = h = p->mHeightShift;
    }
}

s32 OBJSizeToShape(const struct Unk0206aef0 *pSize) {
    return gObjShapes[pSize->mHeightShift].mShape[pSize->mWidthShift];
}

s32 GetCharIndex1D(u32 a0, u32 a1, s32 a2, s32 a3, s32 a4, s32 a5);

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
            info.mDst = (u32 *) pTile;
            info.mOfsX = curX;
            LetterChar(&info);
            pTile += bytesPerChar;
        }
        pTile += rowSkip;
    }
}

void DrawGlyph1D(NNSG2dCharCanvas *a0, NNSG2dFont *a1, s32 a2, s32 a3, u32 a4, NNSG2dGlyph *a5) {
    struct LetterCharInfo v1;
    u32 v8;
    u32 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    s32 v2;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    u32 v16;
    u32 v17;
    union Unk0206af0cB v18;
    u8 *v19;
    s32 v20;
    u32 v21;
    u32 v22;
    u32 v23;
    u32 v24;
    u32 v25;

    v20 = (a0->mDstBpp * 0x40) / 8;
    v2 = a5->mPWidths->mGlyphWidth;
    v3 = a0->mAreaWidth;
    v4 = a0->mAreaHeight;
    v10 = a1->mPRes->mPGlyph->mCellHeight;
    if (v2 == 0) {
        return;
    }
    if (a2 + v2 < 0) {
        return;
    }
    if (a3 + v10 < 0) {
        return;
    }
    if (a2 <= 0) {
        v5 = 0;
    } else {
        v5 = (u32) a2 >> 3;
    }
    if (a3 <= 0) {
        v6 = 0;
    } else {
        v6 = (u32) a3 >> 3;
    }
    v7 = (u32) (a2 + v2 + 7) >> 3;
    if (v3 <= v7) {
        v7 = v3;
    }
    v8 = (u32) (a3 + v10 + 7) >> 3;
    if (v4 <= v8) {
        v8 = v4;
    }
    v9 = v7 - v5;
    v11 = v8 - v6;
    if (v9 < 0) {
        return;
    }
    if (v11 < 0) {
        return;
    }
    v19 = a0->mCharBase;
    if (a2 >= 0) {
        a2 &= 7;
    }
    if (a3 >= 0) {
        a3 &= 7;
    }
    v14 = a2 - v9 * 8;
    v12 = a3 - v11 * 8;
    v1.mSrc = a5->mImage;
    v1.mCl = a4 - 1;
    v1.mHeight = v10;
    v1.mWidth = v2;
    v1.mSrcBpp = a1->mPRes->mPGlyph->mBpp;
    v1.mDstBpp = a0->mDstBpp;
    v1.mDsrc = v1.mSrcBpp * a1->mPRes->mPGlyph->mCellWidth;
    v18.mUnk_00 = a0->mParam;
    v25 = a0->mAreaWidth;
    v24 = a0->mAreaHeight;
    v22 = v18.mUnk_00_bits.mUnk_00;
    v21 = v18.mUnk_00_bits.mUnk_01;
    v17 = v6;
    for (v15 = a3; v15 > v12; v15 -= 8) {
        v1.mOfsY = v15;
        v16 = v5;
        for (v13 = a2; v13 > v14; v13 -= 8) {
            v23 = GetCharIndex1D(v16, v17, v25, v24, v22, v21);
            v1.mDst = (u32 *) (v19 + v23 * v20);
            v1.mOfsX = v13;
            LetterChar(&v1);
            v16++;
        }
        v17++;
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
    s32 v16;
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
        v16 = yEnd - pixelY;
        if (v16 > 8) {
            v16 = 8;
        }
        rows = v16 - rowOffset;
        charData = pRow;
        for (pixelX = xAligned; pixelX < xEndAligned; pixelX += 8) {
            if (pixelX < areaX) {
                colOffset = areaX - pixelX;
            } else {
                colOffset = 0;
            }
            v16 = xEnd - pixelX;
            if (v16 > 8) {
                v16 = 8;
            }
            v16 -= colOffset;
            ClearChar(charData, colOffset, rowOffset, v16, rows, color, dstBpp);
            charData += bytesPerChar;
        }
        pRow += rowStep;
    }
}

void ClearArea1D(NNSG2dCharCanvas *v12, u32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    union Unk0206af0cB u1;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v24;
    u8 *v5;
    s32 v6;
    s32 v4;
    u32 v11;
    u32 v10;
    u32 v9;
    u32 v8;
    s32 v26;
    s32 v21;
    s32 v25;
    s32 v17;
    s32 v27;
    s32 v16;
    s32 v18;
    s32 v13;
    s32 v22;
    s32 v19;
    u32 v23;
    u8 v7;

    v7 = v12->mDstBpp;
    v2 = a2 + a4;
    v3 = a3 + a5;
    if (v7 == 4) {
        a1 = a1 | (a1 << 4);
        a1 = a1 | (a1 << 8);
        a1 = a1 | (a1 << 16);
    } else {
        a1 = a1 | (a1 << 8);
        a1 = a1 | (a1 << 16);
    }
    v4 = a2 & ~7;
    v1 = a3 & ~7;
    u1.mUnk_00 = v12->mParam;
    v27 = (v2 + 7) & ~7;
    v24 = (v3 + 7) & ~7;
    v26 = (v12->mDstBpp * 0x40) / 8;
    v6 = v4 / 8;
    v16 = v1 / 8;
    v8 = v12->mAreaWidth;
    v9 = v12->mAreaHeight;
    v5 = v12->mCharBase;
    v10 = u1.mUnk_00_bits.mUnk_00;
    v11 = u1.mUnk_00_bits.mUnk_01;
    for (; v1 < v24; v1 += 8) {
        if (v1 < a3) {
            v18 = a3 - v1;
        } else {
            v18 = 0;
        }
        v17 = v6;
        v13 = v3 - v1;
        if (v13 > 8) {
            v13 = 8;
        }
        v25 = v13 - v18;
        for (v21 = v4; v21 < v27; v21 += 8) {
            v23 = GetCharIndex1D(v17, v16, v8, v9, v10, v11);
            if (v21 < a2) {
                v22 = a2 - v21;
            } else {
                v22 = 0;
            }
            v19 = v2 - v21;
            if (v19 > 8) {
                v19 = 8;
            }
            ClearChar(v5 + v23 * v26, v22, v18, v19 - v22, v25, a1, v7);
            v17++;
        }
        v16++;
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

extern const struct CharCanvasVtable data_0209ca08;
extern const struct CharCanvasVtable data_0209ca14;

extern const struct Unk0209ca20 gObjSizes[4][4];

const struct CharCanvasVtable data_0209ca08 = {DrawGlyphLine, ClearContinuous, ClearAreaLine};

const struct CharCanvasVtable data_0209c9fc = {DrawGlyphLine, FillCharCanvas, ClearAreaLine};

const struct CharCanvasVtable data_0209ca14 = {DrawGlyph1D, ClearContinuous, ClearArea1D};

const u32 data_0209c9f0[3] = {0xffffffff, 0xffffffff, 0xffffffff};

void NNS_G2dCharCanvasInitForBG(void *pCanvas, void *charBase, s32 areaWidth, s32 areaHeight, s32 colorMode) {
    InitCharCanvas(pCanvas, charBase, areaWidth, areaHeight, colorMode, &data_0209ca08, areaWidth);
}

void NNS_G2dCharCanvasInitForOBJ1D(NNSG2dCharCanvas *a0, void *a1, s32 a2, s32 a3, s32 a4) {
    union Unk0206af0cB v1;
    const struct Unk0209ca20 *v2;
    s32 v3;
    s32 v4;

    if (a2 >= 8) {
        v4 = 3;
    } else {
        v4 = 31 - GetCharIndex1D_inline(a2);
    }
    if (a3 >= 8) {
        v3 = 3;
    } else {
        v3 = 31 - GetCharIndex1D_inline(a3);
    }
    v2 = &gObjSizes[v3][v4];
    v1.mUnk_00_bits.mUnk_00 = v2->mWidthShift;
    v1.mUnk_00_bits.mUnk_01 = v2->mHeightShift;
    InitCharCanvas(a0, (u8 *) a1, a2, a3, a4, &data_0209ca14, v1.mUnk_00);
}
