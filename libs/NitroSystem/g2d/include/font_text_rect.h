#pragma once

#include "System/types.h"
#include "font_glyph_lookup.h"

typedef struct NNSG2dTextRect {
    /* 00 */ s32 mWidth;
    /* 04 */ s32 mHeight;
} NNSG2dTextRect;

#ifdef __cplusplus
extern "C" {
#endif

s32 NNSi_G2dFontGetTextHeight(NNSG2dFont *pFont, s32 vSpace, u8 *txt);
void NNSi_G2dFontGetTextRect(NNSG2dTextRect *pRect, NNSG2dFont *pFont, s32 hSpace, s32 vSpace, u8 *txt);

#ifdef __cplusplus
}
#endif
