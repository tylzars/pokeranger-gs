#pragma once

#include "System/types.h"
#include "font_glyph_lookup.h"

#ifdef __cplusplus
extern "C" {
#endif

NNSG2dCharWidths *NNS_G2dFontGetCharWidthsFromIndex(NNSG2dFont *font, u32 idx);

#ifdef __cplusplus
}
#endif
