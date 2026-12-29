#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void NNS_G2dMapScrToCharText(u16 *scnBase, s32 areaWidth, s32 areaHeight, s32 areaLeft, s32 areaTop, s32 scnWidth,
                             s32 charNo, u32 cplt);
void NNS_G2dMapScrToChar256x16Pltt(u16 *areaBase, s32 areaWidth, s32 areaHeight, s32 scnWidth, s32 charNo, u32 cplt);
u32 NNSi_G2dCalcRequiredOBJ(u32 areaWidth, u32 areaHeight);

#ifdef __cplusplus
}
#endif
