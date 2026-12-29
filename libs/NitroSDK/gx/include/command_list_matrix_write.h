#pragma once

#include "System/types.h"

struct CommandListWriter;

#ifdef __cplusplus
extern "C" {
#endif

void WriteCommandListMultMtx43(struct CommandListWriter *info, s32 matrix);

#ifdef __cplusplus
}
#endif
