#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void WaitAndStartDmaTransfer(u32 dmaNo, const void *src, void *dest, u32 size);

#ifdef __cplusplus
}
#endif
