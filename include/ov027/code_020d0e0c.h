#pragma once

#include "System/types.h"
#include "command_table_clear_messages.h"

#ifdef __cplusplus
extern "C" {
#endif

extern const struct CommandHandler gSystemCommands[21];
extern const struct CommandHandler gShareCommands[2];

u8 *GetCommandBuffer(s32 command, s32 aid, s32 size);

#ifdef __cplusplus
}
#endif
