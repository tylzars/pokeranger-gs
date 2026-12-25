#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 StartBlendBrightnessFadeWait(u16 frameCount);
void AdvanceBlendBrightnessFadeWait(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif
