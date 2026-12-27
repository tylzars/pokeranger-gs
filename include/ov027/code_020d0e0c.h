#pragma once

#include "types.h"
#include "code_020d1004.h"

#ifdef __cplusplus
extern "C" {
#endif

extern const struct CommandHandler gSystemCommands[21];
extern const struct CommandHandler gShareCommands[2];

u8 *GetCommandBuffer(s32 command, s32 aid, s32 size);

#ifdef __cplusplus
}
#endif
