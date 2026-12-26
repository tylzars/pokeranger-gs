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

s32 NNSi_G2dFontGetStringWidth(NNSG2dFont *a0, s32 a1, const u8 *a2, const u8 **a3) {
    const u8 *v1 = a2;
    s32 v2;
    SplitCharFunc *v3;
    u16 v4;
    u32 v5;

    v3 = a0->mCbCharSpliter;
    v2 = 0;
    v4 = v3(&v1);
    while (v4 != 0) {
        if (v4 == 10) {
            break;
        }
        v5 = NNS_G2dFontFindGlyphIndex(a0, v4);
        if (v5 == 0xffff) {
            v5 = a0->mPRes->mAlterCharIndex;
        }
        v2 += a1 + NNS_G2dFontGetCharWidthsFromIndex(a0, v5)->mCharWidth;
        v4 = v3(&v1);
    }
    if (a3 != 0) {
        *a3 = v4 == 10 ? (u8 *) v1 : 0;
    }
    if (v2 > 0) {
        v2 -= a1;
    }
    return v2;
}
