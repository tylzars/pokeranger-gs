#pragma once

#include "System/types.h"

struct OamEntry;

#ifdef __cplusplus
extern "C" {
#endif

s32 NNS_G2dArrangeOBJ1D(struct OamEntry *oam, s32 areaWidth, s32 areaHeight, s32 originX, s32 originY, s32 color,
                        s32 charName, s32 vramMode);

#ifdef __cplusplus
}
#endif
