#include "code_0206abf8.h"
#include "code_0206ac44.h"
#include "code_0206abb0.h"

NNSG2dCharWidths *NNS_G2dFontGetCharWidthsFromIndex(NNSG2dFont *font, u32 idx) {
    NNSG2dFontWidth *range;
    NNSG2dFontInformation *res;

    res = font->mPRes;
    range = res->mPWidth;
    while (range != 0) {
        if (range->mIndexBegin <= idx && idx <= range->mIndexEnd) {
            return range->mCharWidths + (idx - range->mIndexBegin);
        }
        range = range->mPNext;
    }
    return &res->mDefaultWidth;
}

s32 NNSi_G2dFontGetStringWidth(NNSG2dFont *font, s32 hSpace, const u8 *str, const u8 **pPos) {
    const u8 *pos = str;
    s32 width;
    SplitCharFunc *readChar;
    u16 code;
    u32 glyph;

    readChar = font->mCbCharSpliter;
    width = 0;
    code = readChar(&pos);
    while (code != 0) {
        if (code == 10) {
            break;
        }
        glyph = NNS_G2dFontFindGlyphIndex(font, code);
        if (glyph == 0xffff) {
            glyph = font->mPRes->mAlterCharIndex;
        }
        width += hSpace + NNS_G2dFontGetCharWidthsFromIndex(font, glyph)->mCharWidth;
        code = readChar(&pos);
    }
    if (pPos != 0) {
        *pPos = code == 10 ? (u8 *) pos : 0;
    }
    if (width > 0) {
        width -= hSpace;
    }
    return width;
}
