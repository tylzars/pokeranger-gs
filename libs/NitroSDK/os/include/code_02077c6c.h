#pragma once

#include "types.h"
#include "code_02084924.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL OS_SendMessage(OSMessageQueue *queue, void *message, s32 flags);
BOOL OS_ReceiveMessage(OSMessageQueue *queue, void **message, s32 flags);

#ifdef __cplusplus
}
#endif
