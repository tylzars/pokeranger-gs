#include "code_0206abb0.h"

u32 GetGlyphIndex(FontCodeMap *pMap, u32 code);

u32 NNS_G2dFontFindGlyphIndex(NNSG2dFont *pFont, u32 code) {
    FontCodeMap *charMap;

    charMap = pFont->mPRes->mPMap;
    while (charMap != 0) {
        if (charMap->mCcodeBegin <= code && code <= charMap->mCcodeEnd) {
            return GetGlyphIndex(charMap, code);
        }
        charMap = charMap->mPNext;
    }
    return 0xffff;
}
