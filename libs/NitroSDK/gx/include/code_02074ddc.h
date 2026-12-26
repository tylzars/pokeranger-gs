#pragma once

#include "types.h"
#include "code_02074a94.h"

#ifdef __cplusplus
extern "C" {
#endif

void AddCommandListPolygonAttr(struct CommandListWriter *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void AddCommandListTexImage(struct CommandListWriter *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, u32 a8);
void AddCommandListTexPalette(struct CommandListWriter *a0, u32 a1, s32 a2);
void AddCommandListBegin(struct CommandListWriter *a0, s32 a1);
void AddCommandListEnd(struct CommandListWriter *a0);

#ifdef __cplusplus
}
#endif
