#pragma once

#include "System/types.h"
#include "command_queue_release_and_ring_buffer.h"

struct SendQueue;

#ifdef __cplusplus
extern "C" {
#endif

void InitCommandQueue(struct SendQueue *queue, s32 itemCount, struct RingBuffer *ring);

#ifdef __cplusplus
}
#endif

struct PacketCursor;

// The place in a packet that is being filled and the room left.
struct PacketCursor {
    /* 0 */ u8 *mCursor;
    /* 4 */ s32 mRemaining;
};

#ifdef __cplusplus
extern "C" {
#endif

struct SendItem *FindFreeQueueItem(struct SendQueue *queue);
s32 IsQueueEmpty(struct SendQueue *queue);
s32 PopListHead(struct SendItem **list);
s32 WriteByte(struct PacketCursor *writer, u8 value);
s32 WriteCommandHeader(struct SendItem *item, struct PacketCursor *writer);
s32 WriteQueueItem(struct SendItem *item, struct PacketCursor *writer, struct RingBuffer *ring, s32 allowSplit);
s32 AddQueueCommand(struct SendQueue *queue, s32 command, u8 *data, s32 size, s32 unused, s32 copyToRing);

struct SendItem *GetNextQueueItem(struct SendQueue *queue);
void RemoveNextQueueItem(struct SendQueue *queue);
s32 FillPacketFromQueue(struct SendQueue *queue, struct PacketCursor *writer, s32 allowSplitNext);

#ifdef __cplusplus
}
#endif
