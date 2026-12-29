#pragma once

#include "types.h"
#include "code_020846d0.h"

typedef void *OSMessage;

#ifdef __cplusplus
extern "C" {
#endif

u32 OS_GetConsoleType(void);
void OS_InitMessageQueue(OSMessageQueue *queue, OSMessage *msgArray, s32 msgCount);

#ifdef __cplusplus
}
#endif
