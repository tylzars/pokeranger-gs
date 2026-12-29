#pragma once

#include "System/types.h"
#include "text_canvas_string_and_align.h"

#ifdef __cplusplus
extern "C" {
#endif

void NNS_G2dCharCanvasInitForOBJ1D(NNSG2dCharCanvas *pCanvas, void *charBase, s32 areaWidth, s32 areaHeight,
                                   s32 colorMode);

#ifdef __cplusplus
}
#endif
