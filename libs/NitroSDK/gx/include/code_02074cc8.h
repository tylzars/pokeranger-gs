#pragma once

#include "types.h"
#include "code_02074a94.h"

#ifdef __cplusplus
extern "C" {
#endif

void AddCommandListColor(struct CommandListWriter *a0, s32 a1);
void AddCommandListTexCoord(struct CommandListWriter *a0, s32 a1, s32 a2);
void AddCommandListVertex(struct CommandListWriter *a0, s32 a1, s16 a2, s32 a3);
void AddCommandListVertexXy(struct CommandListWriter *a0, s16 a1, s16 a2);

#ifdef __cplusplus
}
#endif
