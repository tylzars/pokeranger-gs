#include "code_0206abf8.h"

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
