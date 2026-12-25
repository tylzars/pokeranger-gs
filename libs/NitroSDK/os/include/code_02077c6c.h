#pragma once

#include "types.h"
#include "code_02084924.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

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
