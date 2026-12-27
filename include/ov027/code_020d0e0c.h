#pragma once

#include "types.h"
#include "code_020d1004.h"

#ifdef __cplusplus
extern "C" {
#endif

extern const struct CommandHandler data_ov027_020e9e80[21];
extern const struct CommandHandler data_ov027_020e9f7c[2];

s32 GetCommandBuffer(s32 command, s32 aid, s32 size);

#ifdef __cplusplus
}
#endif
