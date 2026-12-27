#pragma once

#include "types.h"
#include "code_0206af0c.h"

#ifdef __cplusplus
extern "C" {
#endif

extern const struct CharCanvasVtable gBgCharCanvasVtable;

void NNS_G2dCharCanvasInitForBG(void *pCanvas, void *charBase, s32 areaWidth, s32 areaHeight, s32 colorMode);

#ifdef __cplusplus
}
#endif
