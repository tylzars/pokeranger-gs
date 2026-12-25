#pragma once

#include "registers.h"
#include "types.h"
#include "code_020781a8.h"

#ifdef __cplusplus
extern "C" {
#endif

void ReadHeaderAndTwoRegionsFromCard(void);
void ReadCardBlocksToBuffer(u32 src, u32 dst, s32 size);

#ifdef __cplusplus
}
#endif
