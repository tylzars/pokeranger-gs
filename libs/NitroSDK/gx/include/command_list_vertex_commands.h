#pragma once

#include "System/types.h"
#include "command_list_builder.h"

#ifdef __cplusplus
extern "C" {
#endif

void AddCommandListColor(struct CommandListWriter *info, s32 color);
void AddCommandListTexCoord(struct CommandListWriter *info, s32 texS, s32 texT);
void AddCommandListVertex(struct CommandListWriter *info, s32 x, s16 y, s32 z);
void AddCommandListVertexXy(struct CommandListWriter *info, s16 x, s16 y);

#ifdef __cplusplus
}
#endif
