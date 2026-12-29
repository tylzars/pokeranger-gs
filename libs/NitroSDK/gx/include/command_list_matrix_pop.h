#pragma once

#include "System/types.h"
#include "command_list_builder.h"

#ifdef __cplusplus
extern "C" {
#endif

void AddCommandListMtxPop(struct CommandListWriter *info, s32 count);

#ifdef __cplusplus
}
#endif
