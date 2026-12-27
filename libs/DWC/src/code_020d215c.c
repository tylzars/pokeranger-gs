#include "code_020d215c.h"
#include "code_02079d64.h"

s32 GetCommandSize(s32 a0);

struct SendItem *FindFreeQueueItem(struct SendQueue *queue) {
    s32 i;
    struct SendItem *v1;

    v1 = queue->mItems;
    for (i = 0; i < queue->mItemCount; i++, v1++) {
        if (v1->mCommand == 0) {
            return v1;
        }
    }
    return 0;
}

s32 IsQueueEmpty(struct SendQueue *queue) {
    struct SendItem *v1;
    s32 i;

    v1 = queue->mItems;
    for (i = 0; i < queue->mItemCount; i++, v1++) {
        if (v1->mCommand != 0) {
            return 0;
        }
    }
    return 1;
}

s32 PopListHead(struct SendItem **list) {
    struct SendItem *v1;

    if (list[0] != 0) {
        v1 = list[0]->mNext;
        if (v1 != 0) {
            list[0] = v1;
            v1->mPrev = 0;
        } else {
            list[0] = 0;
            list[1] = 0;
        }
        return 1;
    }
    return 0;
}

s32 WriteByte(struct PacketCursor *writer, u8 value) {
    *writer->mCursor = value;
    writer->mCursor++;
    return --writer->mRemaining == 0;
}

s32 WriteCommandHeader(struct SendItem *item, struct PacketCursor *writer) {
    s32 v1;

    v1 = GetCommandSize(item->mCommand);
    if (v1 == 0xffff) {
        if (writer->mRemaining < 3) {
            item->mHeaderWritten = 0;
            return 1;
        }
    } else if (writer->mRemaining < 1) {
        item->mHeaderWritten = 0;
        return 1;
    }
    WriteByte(writer, item->mCommand);
    if (v1 != 0xffff) {
        item->mSize = v1;
    } else {
        WriteByte(writer, (item->mSize >> 8) & 0xff);
        WriteByte(writer, item->mSize & 0xff);
    }
    item->mHeaderWritten = 1;
    return 0;
}

s32 WriteQueueItem(struct SendItem *item, struct PacketCursor *writer, struct RingBuffer *ring,
                        s32 allowSplit) {
    s32 v1;
    s32 i;

    v1 = GetCommandSize(item->mCommand) == 0xffff ? 3 : 1;
    if (writer->mRemaining < item->mSize + v1 && allowSplit == 0) {
        return 0;
    }
    if (item->mHeaderWritten != 1) {
        if (WriteCommandHeader(item, writer) != 0) {
            return 0;
        }
    }
    if (writer->mRemaining < item->mSize) {
        if (item->mInRing) {
            ReadRingBuffer(ring, writer->mCursor, writer->mRemaining);
        } else {
            for (i = 0; i < writer->mRemaining; i++) {
                writer->mCursor[i] = item->mData[i];
            }
        }
        item->mData += writer->mRemaining;
        item->mSize -= writer->mRemaining;
        writer->mRemaining = -1;
        return 1;
    } else {
        if (item->mInRing) {
            ReadRingBuffer(ring, writer->mCursor, item->mSize);
        } else {
            MI_CpuCopy8(item->mData, writer->mCursor, item->mSize);
        }
        writer->mCursor += item->mSize;
        writer->mRemaining -= item->mSize;
        return 1;
    }
}

s32 AddQueueCommand(struct SendQueue *queue, s32 command, u8 *data, s32 size, s32 a4, s32 copyToRing) {
    struct SendItem *v1;
    s32 v2;

    v1 = FindFreeQueueItem(queue);
    if (v1 == 0) {
        return 0;
    }
    v2 = GetCommandSize(command);
    if (v2 == 0xffff) {
        v2 = size;
    }
    if (copyToRing != 0) {
        if (v2 + 3 >= GetRingFreeSize(queue->mRing)) {
            return 0;
        }
        WriteRingBuffer(queue->mRing, data, v2, 0x108);
        CommitRingWrite(queue->mRing);
        v1->mInRing = 1;
    }
    v1->mSize = v2;
    v1->mCommand = command;
    v1->mData = data;
    if (queue->mTail == 0) {
        queue->mHead = queue->mTail = v1;
    } else {
        queue->mTail->mNext = v1;
        v1->mPrev = queue->mTail;
        queue->mTail = v1;
    }
    return 1;
}
