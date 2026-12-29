#pragma once

#include "System/types.h"
#include "text_canvas_string_and_align.h"

#ifdef __cplusplus
extern "C" {
#endif

void NNSi_G2dTextCanvasDrawText(TextCanvas *txn, s32 drawX, s32 drawY, s32 color, u32 flags, u8 *txt,
                                TextDirection direction);

#ifdef __cplusplus
}
#endif
