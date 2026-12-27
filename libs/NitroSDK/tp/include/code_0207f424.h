#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void TP_RequestAutoSamplingStartAsync(u16 vcount, u16 frequence, void *samplingBufs, u16 bufSize);
void TP_RequestAutoSamplingStopAsync(void);

#ifdef __cplusplus
}
#endif
