#include "command_queue_read.h"
#include "cpu_byte_fill_copy.h"
#include "transfer_send_states.h"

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
    struct SendItem *item;
    s32 allowSplit;
    s32 i;

    allowSplit = 1;
    while (writer->mRemaining > 0) {
        item = GetNextQueueItem(queue);
        if (item == 0) {
            break;
        }
        RemoveNextQueueItem(queue);
        if (WriteQueueItem(item, writer, queue->mRing, allowSplit) == 0) {
            queue->mUnfinishedItem = item;
            break;
        }
        if (writer->mRemaining == -1) {
            queue->mUnfinishedItem = item;
            return 0;
        }
        MI_CpuFill8(item, 0, sizeof(*item));
        allowSplit = allowSplitNext;
    }
    for (i = 0; i < writer->mRemaining; i++) {
        *writer->mCursor = SESSION_COMMAND_NONE;
        writer->mCursor++;
    }
    return 1;
}
