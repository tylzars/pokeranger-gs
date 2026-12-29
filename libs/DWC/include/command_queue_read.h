#pragma once

#include "System/types.h"
#include "command_queue_write.h"

#ifdef __cplusplus
extern "C" {
#endif

struct SendItem *GetNextQueueItem(struct SendQueue *queue);
void RemoveNextQueueItem(struct SendQueue *queue);
s32 FillPacketFromQueue(struct SendQueue *queue, struct PacketCursor *writer, s32 allowSplitNext);

#ifdef __cplusplus
}
#endif
