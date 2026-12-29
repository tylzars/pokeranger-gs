#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

struct AidSyncWork *QueueFixedCommand(s32 command, u8 *data);

s32 QueueFixedParentCommand(s32 command, void *data);

#ifdef __cplusplus
}
#endif
