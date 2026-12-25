#include "code_0206acf0.h"

s32 func_0206ac44(NNSG2dFont *pFont, s32 hSpace, u8 *str, u8 **pPos);

s32 NNSi_G2dFontGetTextHeight(NNSG2dFont *pFont, s32 vSpace, u8 *txt) {
    u8 *pos = txt;
    NNSG2dTextRect unusedState = {0, 0};
    s32 lineCount;
    SplitCharFunc *readChar;
    u16 code;

    readChar = pFont->mCbCharSpliter;
    lineCount = 1;
    code = readChar(&pos);
    while (code != 0) {
        if (code == 10) {
            lineCount++;
        }
        code = readChar(&pos);
    }
    return lineCount * (vSpace + pFont->mPRes->mLinefeed) - vSpace;
}

void NNSi_G2dFontGetTextRect(NNSG2dTextRect *pRect, NNSG2dFont *pFont, s32 hSpace, s32 vSpace, u8 *txt) {
    NNSG2dTextRect rect = {0, 0};
    s32 lineCount;
    s32 width;

    lineCount = 1;
    while (txt != 0) {
        width = func_0206ac44(pFont, hSpace, txt, &txt);
        if (width > rect.mWidth) {
            rect.mWidth = width;
        }
        lineCount++;
    }
    rect.mHeight = (lineCount - 1) * (vSpace + pFont->mPRes->mLinefeed) - vSpace;
    *pRect = rect;
}
