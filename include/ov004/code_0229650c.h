#pragma once

#include "ov004/code_0227e120.h"
#include "ov004/messages.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

OamRange *CreateOamRangeFromNceImage(u32 screen, u32 imageIndex, s32 fromFront);
PointerStack *CreatePointerStack(u32 count);
PointerStack *CreateFilledPointerStack(s32 count, void *buffer, s32 stride);

#ifdef __cplusplus
}
#endif
