#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 QueueCommand(s32 command, void *data, s32 size);
s32 QueueCommandCopy(s32 command, void *data, s32 size);
s32 QueueParentCommand(s32 command, void *data, s32 size);
s32 QueueParentCommandCopy(s32 command, u8 *data, s32 size);

#ifdef __cplusplus
}
#endif
