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

void func_ov027_020d2664(struct SendQueue *a0);
void func_ov027_020d269c(struct SendQueue *a0);
void func_ov027_020d26c0(struct RingBuffer *a0, u8 *a1, s32 a2);
void func_ov027_020d26dc(struct RingBuffer *a0, u8 *a1, s32 a2, s32 a3);
s32 func_ov027_020d275c(struct RingBuffer *a0, void *a1, s32 a2);
s32 func_ov027_020d2788(struct RingBuffer *a0);
s32 func_ov027_020d27a0(struct RingBuffer *a0, u8 *a1, s32 a2);
s32 func_ov027_020d2818(struct RingBuffer *a0);
s32 func_ov027_020d2844(struct RingBuffer *a0);
s32 func_ov027_020d285c(struct RingBuffer *a0, s32 a1);
void func_ov027_020d2878(struct RingBuffer *a0);

#ifdef __cplusplus
}
#endif
