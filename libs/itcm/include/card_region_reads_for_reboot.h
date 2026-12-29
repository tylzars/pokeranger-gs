#pragma once

#include "System/registers.h"

#ifdef __cplusplus
extern "C" {
#endif

void ReadHeaderAndTwoRegionsFromCard(void);
void ReadCardBlocksToBuffer(u32 src, u32 dst, s32 size);

#ifdef __cplusplus
}
#endif
