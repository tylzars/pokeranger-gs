#pragma once

#include "System/types.h"

struct CommandListWriter;

#ifdef __cplusplus
extern "C" {
#endif

void AddCommandListMtxIdentity(struct CommandListWriter *info);
void AddCommandListMultMtx43(struct CommandListWriter *info, const void *matrix);
void AddCommandListTranslate(struct CommandListWriter *info, s32 x, s32 y, s32 z);

#ifdef __cplusplus
}
#endif
