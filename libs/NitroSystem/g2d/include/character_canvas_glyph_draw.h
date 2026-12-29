#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif
extern const u8 gObjSizes[4][4][2];
extern const struct CharCanvasVtable gObj1DCharCanvasVtable;

s32 OBJSizeToShape(const u8 *pSize);
s32 GetCharIndex1D(u32 charX, u32 charY, s32 areaWidth, s32 areaHeight, s32 objWidthShift, s32 objHeightShift);

#ifdef __cplusplus
}
#endif
