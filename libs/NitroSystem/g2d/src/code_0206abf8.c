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
    const u8 *v1 = str;
    s32 v2;
    SplitCharFunc *v3;
    u16 v4;
    u32 v5;

    v3 = font->mCbCharSpliter;
    v2 = 0;
    v4 = v3(&v1);
    while (v4 != 0) {
        if (v4 == 10) {
            break;
        }
        v5 = NNS_G2dFontFindGlyphIndex(font, v4);
        if (v5 == 0xffff) {
            v5 = font->mPRes->mAlterCharIndex;
        }
        v2 += hSpace + NNS_G2dFontGetCharWidthsFromIndex(font, v5)->mCharWidth;
        v4 = v3(&v1);
    }
    if (pPos != 0) {
        *pPos = v4 == 10 ? (u8 *) v1 : 0;
    }
    if (v2 > 0) {
        v2 -= hSpace;
    }
    return v2;
}
