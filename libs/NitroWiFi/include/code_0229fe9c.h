#pragma once

#include "types.h"
#include "code_0229fcb8.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SOC_SendTo(s32 sockObj, void *buffer, s32 length, s32 flags, void *sockTo);

#ifdef __cplusplus
}
#endif
