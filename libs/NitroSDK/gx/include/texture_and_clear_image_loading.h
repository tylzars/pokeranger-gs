#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif
extern const u16 gTexturePaletteBaseTable[];
extern const u16 gTextureBlockTable[16][3];

void GXS_EndLoadOBJExtPltt(void);

#ifdef __cplusplus
}
#endif
