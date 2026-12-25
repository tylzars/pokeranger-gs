#pragma once

#include "types.h"
#include "dma_copy_fill_wait_6.h"
#include "code_020766f0.h"
#include "os_irqtable.h"

#ifdef __cplusplus
extern "C" {
#endif

void MIi_FIFOCallback(void);
void MIi_DMACallback(void *arg);
void MI_SendGXCommandAsyncFast(u32 dmaNo, const void *src, u32 commandLength, void (*callback)(u32), u32 arg);

#ifdef __cplusplus
}
#endif
