#pragma once

#include "System/types.h"
#include "command_list_builder.h"

#ifdef __cplusplus
extern "C" {
#endif

void AdvanceCommandList(struct CommandListWriter *info, s32 paramCount);

#ifdef __cplusplus
}
#endif
