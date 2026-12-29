#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

struct AidSyncWork *QueueFixedCommand(s32 command, u8 *data);

#ifdef __cplusplus
}
#endif
