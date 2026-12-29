#pragma once

#include "System/types.h"
#include "glyph_and_area_drawing.h"
#include "text_canvas_string_and_align.h"

#ifdef __cplusplus
extern "C" {
#endif

extern const struct CharCanvasVtable gBgCharCanvasVtable;

void NNS_G2dCharCanvasInitForBG(void *pCanvas, void *charBase, s32 areaWidth, s32 areaHeight, s32 colorMode);

extern const u8 gObjSizes[4][4][2];
extern const struct CharCanvasVtable gObj1DCharCanvasVtable;

s32 OBJSizeToShape(const u8 *pSize);
s32 GetCharIndex1D(u32 charX, u32 charY, s32 areaWidth, s32 areaHeight, s32 objWidthShift, s32 objHeightShift);

void NNS_G2dCharCanvasInitForOBJ1D(NNSG2dCharCanvas *pCanvas, void *charBase, s32 areaWidth, s32 areaHeight,
                                   s32 colorMode);

#ifdef __cplusplus
}
#endif
