#pragma once

#include "registers.h"
#include "types.h"
#include "code_02075ff8.h"
#include "code_02074a94.h"

#ifdef __cplusplus
extern "C" {
#endif

void GX_LoadTexPltt(const void *src, u32 offset, u32 size);
void GX_EndLoadTexPltt(void);
void GX_BeginLoadClearImage(void);
void GX_LoadClearImageColor(const void *src, u32 size);
void GX_LoadClearImageDepth(const void *src, u32 size);
void GX_EndLoadClearImage(void);
void InitCommandList(struct CommandListWriter *info, void *buffer, s32 length);
s32 FinishCommandList(struct CommandListWriter *info);

#ifdef __cplusplus
}
#endif
