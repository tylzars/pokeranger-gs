#pragma once

#include "ov004/code_0227e120.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 StartBlendBrightnessFadeWait(u16 frameCount);
void AdvanceBlendBrightnessFadeWait(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif
