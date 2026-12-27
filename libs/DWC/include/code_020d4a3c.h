#pragma once

#include "types.h"
#include "code_020d2664.h"
#include "code_020d2f00.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 QueueCommand(s32 command, u8 *data, s32 size);
s32 QueueCommandCopy(s32 command, u8 *data, s32 size);
s32 QueueParentCommand(s32 command, u8 *data, s32 size);
s32 QueueParentCommandCopy(s32 command, u8 *data, s32 size);

#ifdef __cplusplus
}
#endif
