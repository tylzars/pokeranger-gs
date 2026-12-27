#pragma once

#include "types.h"
#include "code_020d215c.h"
#include "code_020d2664.h"

#ifdef __cplusplus
extern "C" {
#endif

struct SendItem *GetNextQueueItem(struct SendQueue *queue);
void RemoveNextQueueItem(struct SendQueue *queue);
s32 FillPacketFromQueue(struct SendQueue *queue, struct PacketCursor *writer, s32 allowSplitNext);

#ifdef __cplusplus
}
#endif
