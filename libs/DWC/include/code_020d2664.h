#pragma once

#include "types.h"

struct Unkov027_020d2510;

struct Unkov027_020d2510D {
    /* 0 */ u8 *mData;
    /* 4 */ s16 mReadPos;
    /* 6 */ volatile s16 mReadEnd;
    /* 8 */ volatile s16 mWritePos;
    /* a */ s16 mSize;
};

struct Unkov027_020d2510B {
    /* 00 */ struct Unkov027_020d2510 *mHead;
    /* 04 */ struct Unkov027_020d2510 *mTail;
    /* 08 */ struct Unkov027_020d2510 *mSecondHead;
    /* 0c */ struct Unkov027_020d2510 *mSecondTail;
    /* 10 */ struct Unkov027_020d2510 *mUnfinishedItem;
    /* 14 */ struct Unkov027_020d2510D *mRing;
    /* 18 */ struct Unkov027_020d2510 *mItems;
    /* 1c */ s32 mItemCount;
};

struct Unkov027_020d2510 {
    /* 0 */ u8 *mData;
    /* 4 */ struct Unkov027_020d2510 *mPrev;
    /* 8 */ struct Unkov027_020d2510 *mNext;
    /* c */ u16 mSize;
    /* e */ u8 mCommand;
    /* f */ u8 mHeaderWritten : 1;
    /* f */ u8 mInRing : 1;
};

struct Unkov027_020d2510D;

struct Unkov027_020d2510B;

#ifdef __cplusplus
extern "C" {
#endif

void func_ov027_020d2664(struct Unkov027_020d2510B *a0);
void func_ov027_020d269c(struct Unkov027_020d2510B *a0);
void func_ov027_020d26c0(struct Unkov027_020d2510D *a0, u8 *a1, s32 a2);
void func_ov027_020d26dc(struct Unkov027_020d2510D *a0, u8 *a1, s32 a2, s32 a3);
s32 func_ov027_020d275c(struct Unkov027_020d2510D *a0, void *a1, s32 a2);
s32 func_ov027_020d2788(struct Unkov027_020d2510D *a0);
s32 func_ov027_020d27a0(struct Unkov027_020d2510D *a0, u8 *a1, s32 a2);
s32 func_ov027_020d2818(struct Unkov027_020d2510D *a0);
s32 func_ov027_020d2844(struct Unkov027_020d2510D *a0);
s32 func_ov027_020d285c(struct Unkov027_020d2510D *a0, s32 a1);
void func_ov027_020d2878(struct Unkov027_020d2510D *a0);

#ifdef __cplusplus
}
#endif
