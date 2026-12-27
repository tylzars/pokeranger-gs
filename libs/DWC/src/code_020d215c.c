#include "code_020d215c.h"
#include "code_02079d64.h"

s32 GetCommandSize(s32 a0);

struct SendItem *FindFreeQueueItem(struct SendQueue *queue) {
    s32 i;
    struct SendItem *item;

    item = queue->mItems;
    for (i = 0; i < queue->mItemCount; i++, item++) {
        if (item->mCommand == 0) {
            return item;
        }
    }
    return 0;
}

s32 IsQueueEmpty(struct SendQueue *queue) {
    struct SendItem *item;
    s32 i;

    item = queue->mItems;
    for (i = 0; i < queue->mItemCount; i++, item++) {
        if (item->mCommand != 0) {
            return 0;
        }
    }
    return 1;
}

s32 PopListHead(struct SendItem **list) {
    struct SendItem *next;

    if (list[0] != 0) {
        next = list[0]->mNext;
        if (next != 0) {
            list[0] = next;
            next->mPrev = 0;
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
    s32 commandSize;

    commandSize = GetCommandSize(item->mCommand);
    if (commandSize == 0xffff) {
        if (writer->mRemaining < 3) {
            item->mHeaderWritten = 0;
            return 1;
        }
    } else if (writer->mRemaining < 1) {
        item->mHeaderWritten = 0;
        return 1;
    }
    WriteByte(writer, item->mCommand);
    if (commandSize != 0xffff) {
        item->mSize = commandSize;
    } else {
        WriteByte(writer, (item->mSize >> 8) & 0xff);
        WriteByte(writer, item->mSize & 0xff);
    }
    item->mHeaderWritten = 1;
    return 0;
}

s32 WriteQueueItem(struct SendItem *item, struct PacketCursor *writer, struct RingBuffer *ring,
                        s32 allowSplit) {
    s32 headerSize;
    s32 i;

    headerSize = GetCommandSize(item->mCommand) == 0xffff ? 3 : 1;
    if (writer->mRemaining < item->mSize + headerSize && allowSplit == 0) {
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

s32 AddQueueCommand(struct SendQueue *queue, s32 command, u8 *data, s32 size, s32 unused, s32 copyToRing) {
    struct SendItem *item;
    s32 itemSize;

    item = FindFreeQueueItem(queue);
    if (item == 0) {
        return 0;
    }
    itemSize = GetCommandSize(command);
    if (itemSize == 0xffff) {
        itemSize = size;
    }
    if (copyToRing != 0) {
        if (itemSize + 3 >= GetRingFreeSize(queue->mRing)) {
            return 0;
        }
        WriteRingBuffer(queue->mRing, data, itemSize, 0x108);
        CommitRingWrite(queue->mRing);
        item->mInRing = 1;
    }
    item->mSize = itemSize;
    item->mCommand = command;
    item->mData = data;
    if (queue->mTail == 0) {
        queue->mHead = queue->mTail = item;
    } else {
        queue->mTail->mNext = item;
        item->mPrev = queue->mTail;
        queue->mTail = item;
    }
    return 1;
}
