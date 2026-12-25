#pragma once

#include "types.h"
#include "code_020793dc.h"

#define reg_MI_DMA0CNT (*(vu32 *) 0x040000b8)

#ifdef __cplusplus
extern "C" {
#endif

void MIi_CheckAnotherAutoDMA(u32 dmaNo, u32 dmaType);
void MIi_CheckDma0SourceAddress(u32 dmaNo, u32 src, u32 size, u32 dir);

#ifdef __cplusplus
}
#endif
