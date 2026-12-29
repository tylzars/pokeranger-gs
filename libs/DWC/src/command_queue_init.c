#include "cpu_byte_fill_copy.h"
#include "command_queue_init.h"
#include "main/alloc_memory.h"

void InitCommandQueue(struct SendQueue *queue, s32 itemCount, struct RingBuffer *ring) {
    s32 itemBytes;
    struct SendItem *items;

    MI_CpuFill8(queue, 0, sizeof(*queue));
    itemBytes = itemCount << 4;
    items = AllocMemory(itemBytes, 4);
    queue->mItems = items;
    MI_CpuFill8(items, 0, itemBytes);
    queue->mItemCount = itemCount;
    queue->mRing = ring;
}
