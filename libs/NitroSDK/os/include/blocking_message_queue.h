#pragma once

#include "System/types.h"
#include "wireless_command_messaging.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL OS_SendMessage(OSMessageQueue *queue, void *message, s32 flags);
BOOL OS_ReceiveMessage(OSMessageQueue *queue, void **message, s32 flags);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

BOOL OS_JamMessage(OSMessageQueue *queue, void *message, s32 flags);

#ifdef __cplusplus
}
#endif
