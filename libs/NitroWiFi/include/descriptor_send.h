#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SOC_Send(s32 sockObj, void *buffer, s32 length, s32 flags);

#ifdef __cplusplus
}
#endif
