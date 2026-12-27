#include "code_020d2510.h"
#include "code_02079d64.h"

struct SendItem *GetNextQueueItem(struct SendQueue *queue) {
    if (queue->mUnfinishedItem != 0) {
        return queue->mUnfinishedItem;
    }
    if (queue->mHead != 0) {
        return queue->mHead;
    }
    if (queue->mSecondHead != 0) {
        return queue->mSecondHead;
    }
    return 0;
}

void RemoveNextQueueItem(struct SendQueue *queue) {
    if (queue->mUnfinishedItem != 0) {
        queue->mUnfinishedItem = 0;
    } else if (PopListHead(&queue->mHead) == 0) {
        PopListHead(&queue->mSecondHead);
    }
}

s32 FillPacketFromQueue(struct SendQueue *queue, struct PacketCursor *writer, s32 allowSplitNext) {
    struct SendItem *v1;
    s32 v2;
    s32 i;

    v2 = 1;
    while (writer->mRemaining > 0) {
        v1 = GetNextQueueItem(queue);
        if (v1 == 0) {
            break;
        }
        RemoveNextQueueItem(queue);
        if (WriteQueueItem(v1, writer, queue->mRing, v2) == 0) {
            queue->mUnfinishedItem = v1;
            break;
        }
        if (writer->mRemaining == -1) {
            queue->mUnfinishedItem = v1;
            return 0;
        }
        MI_CpuFill8(v1, 0, 0x10);
        v2 = allowSplitNext;
    }
    for (i = 0; i < writer->mRemaining; i++) {
        *writer->mCursor = 0xee;
        writer->mCursor++;
    }
    return 1;
}
