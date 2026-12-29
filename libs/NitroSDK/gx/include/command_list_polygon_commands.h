#pragma once

#include "gx_polygon_attr.h"
#include "System/types.h"
#include "command_list_builder.h"

#ifdef __cplusplus
extern "C" {
#endif

void AddCommandListPolygonAttr(struct CommandListWriter *info, s32 lightMask, s32 polygonMode, s32 cullMode,
                               s32 polygonId, s32 alpha, s32 flags);
void AddCommandListTexImage(struct CommandListWriter *info, s32 texFormat, s32 texGen, s32 sizeS, s32 sizeT,
                            s32 repeatMode, s32 flipMode, s32 color0Mode, u32 address);
void AddCommandListTexPalette(struct CommandListWriter *info, u32 address, s32 texFormat);
void AddCommandListBegin(struct CommandListWriter *info, s32 primitive);
void AddCommandListEnd(struct CommandListWriter *info);

#ifdef __cplusplus
}
#endif
