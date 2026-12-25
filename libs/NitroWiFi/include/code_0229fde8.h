#pragma once

#include "types.h"
#include "code_02274d3c_types.h"
#include "code_0229fcb8.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SOC_RecvFrom(s32 sockObj, void *buffer, s32 length, s32 flags, void *sockFrom);

#ifdef __cplusplus
}
#endif
