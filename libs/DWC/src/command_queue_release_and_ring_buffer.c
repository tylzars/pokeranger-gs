#include "command_queue_release_and_ring_buffer.h"
#include "cpu_byte_fill_copy.h"
#include "command_table_release.h"
#include "end_request_and_transfer_error.h"

void ClearCommandQueue(struct SendQueue *queue) {
    MI_CpuFill8(queue->mItems, 0, queue->mItemCount << 4);
    queue->mHead = 0;
    queue->mTail = 0;
    queue->mSecondHead = 0;
    queue->mSecondTail = 0;
    queue->mUnfinishedItem = 0;
}

void ReleaseCommandQueue(struct SendQueue *queue) {
    if (queue->mItems != 0) {
        FreeMemory(queue->mItems);
        queue->mItems = 0;
    }
}

void InitRingBuffer(struct RingBuffer *ring, u8 *buf, s32 size) {
    ring->mData = buf;
    ring->mSize = size;
    ring->mReadPos = 0;
    ring->mReadEnd = 0;
    ring->mWritePos = 0;
}

void WriteRingBuffer(struct RingBuffer *ring, u8 *data, s32 size, s32 unused) {
    s32 pos;
    s32 i;

    if (GetRingFreeSize(ring) <= size) {
        SetTransferError();
        return;
    }
    pos = ring->mWritePos;
    for (i = 0; pos < ring->mWritePos + size; pos++, i++) {
        ring->mData[WrapRingPosition(ring, pos)] = data[i];
    }
    ring->mWritePos = WrapRingPosition(ring, pos);
}

s32 ReadRingBuffer(struct RingBuffer *ring, void *buf, s32 size) {
    s32 readSize;

    readSize = PeekRingBuffer(ring, buf, size);
    ring->mReadPos = WrapRingPosition(ring, ring->mReadPos + readSize);
    return readSize;
}

s32 ReadRingByte(struct RingBuffer *ring) {
    u8 value;

    ReadRingBuffer(ring, &value, 1);
    return value;
}

s32 PeekRingBuffer(struct RingBuffer *ring, u8 *buf, s32 size) {
    s32 pos;
    s32 i;

    for (pos = ring->mReadPos, i = 0; pos < ring->mReadPos + size; pos++, i++) {
        if (ring->mReadEnd == WrapRingPosition(ring, pos)) {
            return i;
        }
        buf[i] = ring->mData[WrapRingPosition(ring, pos)];
    }
    return i;
}

s32 GetRingDataSize(struct RingBuffer *ring) {
    s32 readPos = ring->mReadPos;

    if (readPos > ring->mReadEnd) {
        return ring->mSize + ring->mReadEnd - readPos;
    }
    return ring->mReadEnd - readPos;
}

s32 GetRingFreeSize(struct RingBuffer *ring) {
    return ring->mSize - GetRingDataSize(ring);
}

s32 WrapRingPosition(struct RingBuffer *ring, s32 pos) {
    return pos % ring->mSize;
}

void CommitRingWrite(struct RingBuffer *ring) {
    ring->mReadEnd = ring->mWritePos;
}
