#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SOC_SendTo(s32 sockObj, void *buffer, s32 length, s32 flags, void *sockTo);

#ifdef __cplusplus
}
#endif
