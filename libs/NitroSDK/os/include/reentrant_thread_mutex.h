#pragma once

#include "mounted_archive_unmount.h"
#include "console_type_detection.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL OS_ReadMessage(OSMessageQueue *queue, OSMessage *message, s32 flags);

#ifdef __cplusplus
}
#endif
