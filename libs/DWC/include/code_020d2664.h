#pragma once

#include "types.h"

struct SendItem;

// A byte ring: the written part that can be read and the part that is being written.
struct RingBuffer {
    /* 0 */ u8 *mData;
    /* 4 */ s16 mReadPos;
    /* 6 */ volatile s16 mReadEnd;
    /* 8 */ volatile s16 mWritePos;
    /* a */ s16 mSize;
};

// The commands that wait to be sent, in two lists, and the ring of their data.
struct SendQueue {
    /* 00 */ struct SendItem *mHead;
    /* 04 */ struct SendItem *mTail;
    /* 08 */ struct SendItem *mSecondHead;
    /* 0c */ struct SendItem *mSecondTail;
    /* 10 */ struct SendItem *mUnfinishedItem;
    /* 14 */ struct RingBuffer *mRing;
    /* 18 */ struct SendItem *mItems;
    /* 1c */ s32 mItemCount;
};

// One command that waits to be sent.
struct SendItem {
    /* 0 */ u8 *mData;
    /* 4 */ struct SendItem *mPrev;
    /* 8 */ struct SendItem *mNext;
    /* c */ u16 mSize;
    /* e */ u8 mCommand;
    /* f */ u8 mHeaderWritten : 1;
    /* f */ u8 mInRing : 1;
};

struct RingBuffer;

struct SendQueue;

#ifdef __cplusplus
extern "C" {
#endif

void ClearCommandQueue(struct SendQueue *queue);
void ReleaseCommandQueue(struct SendQueue *queue);
void InitRingBuffer(struct RingBuffer *ring, u8 *buf, s32 size);
void WriteRingBuffer(struct RingBuffer *ring, u8 *data, s32 size, s32 unused);
s32 ReadRingBuffer(struct RingBuffer *ring, void *buf, s32 size);
s32 ReadRingByte(struct RingBuffer *ring);
s32 PeekRingBuffer(struct RingBuffer *ring, u8 *buf, s32 size);
s32 GetRingDataSize(struct RingBuffer *ring);
s32 GetRingFreeSize(struct RingBuffer *ring);
s32 WrapRingPosition(struct RingBuffer *ring, s32 pos);
void CommitRingWrite(struct RingBuffer *ring);

#ifdef __cplusplus
}
#endif
