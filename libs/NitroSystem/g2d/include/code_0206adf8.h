#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif
extern const u8 gObjSizes[4][4][2];
extern const struct CharCanvasVtable gObj1DCharCanvasVtable;

s32 OBJSizeToShape(const u8 *pSize);

#ifdef __cplusplus
}
#endif
