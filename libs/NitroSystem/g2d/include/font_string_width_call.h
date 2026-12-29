#pragma once

#include "System/types.h"
#include "font_glyph_lookup.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 NNSi_G2dFontGetStringWidth(NNSG2dFont *font, s32 hSpace, const u8 *str, const u8 **pPos);

#ifdef __cplusplus
}
#endif
