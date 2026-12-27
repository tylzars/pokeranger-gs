#pragma once

#include "types.h"

struct CommandListWriter;

#ifdef __cplusplus
extern "C" {
#endif

void AddCommandListMtxIdentity(struct CommandListWriter *a0);
void AddCommandListMultMtx43(struct CommandListWriter *a0, const void *a1);
void AddCommandListTranslate(struct CommandListWriter *a0, s32 a1, s32 a2, s32 a3);

#ifdef __cplusplus
}
#endif
