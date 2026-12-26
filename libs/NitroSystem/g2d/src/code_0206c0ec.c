#include "code_0206c0ec.h"
#include "code_0206ac44.h"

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
