#pragma once

#include "System/types.h"

struct CommandListWriter;

#ifdef __cplusplus
extern "C" {
#endif

void AddCommandListMtxMode(struct CommandListWriter *info, s32 mode);

#ifdef __cplusplus
}
#endif
