#pragma once

#include "types.h"
#include "tp.h"
#include "code_0206ef2c.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 TP_WaitRawResult(TPData *result);
void TP_RequestAutoSamplingStartAsync(u16 a0, u16 a1, void *a2, u16 a3);
void TP_RequestAutoSamplingStopAsync(void);
u32 TP_GetLatestIndexInAuto(void);

#ifdef __cplusplus
}
#endif
