#pragma once

#include "System/registers.h"

#ifdef __cplusplus
extern "C" {
#endif

void SetSubBg1Offset(s32 offsetX, s32 offsetY);

void SetSubBg1Mosaic(s32 enabled);
void SetSubBg0Mosaic(s32 enabled);

void SetSubBg1Priority(s32 priority);
void SetSubBg0Priority(s32 priority);

#ifdef __cplusplus
}
#endif
