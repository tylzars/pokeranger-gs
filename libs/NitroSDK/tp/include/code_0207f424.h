#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void TP_RequestAutoSamplingStartAsync(u16 a0, u16 a1, void *a2, u16 a3);
void TP_RequestAutoSamplingStopAsync(void);

#ifdef __cplusplus
}
#endif
