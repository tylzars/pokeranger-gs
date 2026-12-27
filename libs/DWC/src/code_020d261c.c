#include "types.h"
#include "code_020d2664.h"
#include "code_02079d64.h"
#include "code_020d261c.h"
void *AllocMemory(s32 size, s32 alignment);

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
