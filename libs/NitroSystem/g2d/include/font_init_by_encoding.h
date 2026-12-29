#pragma once

#include "font_glyph_lookup.h"
#include "screen_data_unpack.h"

#ifdef __cplusplus
extern "C" {
#endif

void InitFontUtf8(NNSG2dFont *font, NNSG2dBinaryFileHeader *file);
void NNS_G2dFontInitUTF16(NNSG2dFont *font, void *nftrFile);

#ifdef __cplusplus
}
#endif
