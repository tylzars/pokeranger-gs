#include "code_020d215c.h"
#include "code_02079d64.h"

s32 func_ov027_020d2844(struct Unkov027_020d2510D *a0);
void func_ov027_020d26dc(struct Unkov027_020d2510D *a0, u8 *a1, s32 a2, s32 a3);
s32 func_ov027_020d0ea0(s32 a0);
void func_ov027_020d2878(struct Unkov027_020d2510D *a0);
s32 func_ov027_020d275c(struct Unkov027_020d2510D *a0, void *a1, s32 a2);

struct Unkov027_020d2510 *func_ov027_020d2124(struct Unkov027_020d2510B *a0) {
    s32 i;
    struct Unkov027_020d2510 *v1;

    v1 = a0->mItems;
    for (i = 0; i < a0->mItemCount; i++, v1++) {
        if (v1->mCommand == 0) {
            return v1;
        }
    }
    return 0;
}

s32 func_ov027_020d215c(struct Unkov027_020d2510B *a0) {
    struct Unkov027_020d2510 *v1;
    s32 i;

    v1 = a0->mItems;
    for (i = 0; i < a0->mItemCount; i++, v1++) {
        if (v1->mCommand != 0) {
            return 0;
        }
    }
    return 1;
}

s32 func_ov027_020d2198(struct Unkov027_020d2510 **a0) {
    struct Unkov027_020d2510 *v1;

    if (a0[0] != 0) {
        v1 = a0[0]->mNext;
        if (v1 != 0) {
            a0[0] = v1;
            v1->mPrev = 0;
        } else {
            a0[0] = 0;
            a0[1] = 0;
        }
        return 1;
    }
    return 0;
}

s32 func_ov027_020d21d8(struct Unkov027_020d2510C *a0, u8 a1) {
    *a0->mCursor = a1;
    a0->mCursor++;
    return --a0->mRemaining == 0;
}

s32 func_ov027_020d2204(struct Unkov027_020d2510 *a0, struct Unkov027_020d2510C *a1) {
    s32 v1;

    v1 = func_ov027_020d0ea0(a0->mCommand);
    if (v1 == 0xffff) {
        if (a1->mRemaining < 3) {
            a0->mHeaderWritten = 0;
            return 1;
        }
    } else if (a1->mRemaining < 1) {
        a0->mHeaderWritten = 0;
        return 1;
    }
    func_ov027_020d21d8(a1, a0->mCommand);
    if (v1 != 0xffff) {
        a0->mSize = v1;
    } else {
        func_ov027_020d21d8(a1, (a0->mSize >> 8) & 0xff);
        func_ov027_020d21d8(a1, a0->mSize & 0xff);
    }
    a0->mHeaderWritten = 1;
    return 0;
}

s32 func_ov027_020d22c0(struct Unkov027_020d2510 *a0, struct Unkov027_020d2510C *a1, struct Unkov027_020d2510D *a2,
                        s32 a3) {
    s32 v1;
    s32 i;

    v1 = func_ov027_020d0ea0(a0->mCommand) == 0xffff ? 3 : 1;
    if (a1->mRemaining < a0->mSize + v1 && a3 == 0) {
        return 0;
    }
    if (a0->mHeaderWritten != 1) {
        if (func_ov027_020d2204(a0, a1) != 0) {
            return 0;
        }
    }
    if (a1->mRemaining < a0->mSize) {
        if (a0->mInRing) {
            func_ov027_020d275c(a2, a1->mCursor, a1->mRemaining);
        } else {
            for (i = 0; i < a1->mRemaining; i++) {
                a1->mCursor[i] = a0->mData[i];
            }
        }
        a0->mData += a1->mRemaining;
        a0->mSize -= a1->mRemaining;
        a1->mRemaining = -1;
        return 1;
    } else {
        if (a0->mInRing) {
            func_ov027_020d275c(a2, a1->mCursor, a0->mSize);
        } else {
            MI_CpuCopy8(a0->mData, a1->mCursor, a0->mSize);
        }
        a1->mCursor += a0->mSize;
        a1->mRemaining -= a0->mSize;
        return 1;
    }
}

s32 func_ov027_020d241c(struct Unkov027_020d2510B *a0, s32 a1, u8 *a2, s32 a3, s32 a4, s32 a5) {
    struct Unkov027_020d2510 *v1;
    s32 v2;

    v1 = func_ov027_020d2124(a0);
    if (v1 == 0) {
        return 0;
    }
    v2 = func_ov027_020d0ea0(a1);
    if (v2 == 0xffff) {
        v2 = a3;
    }
    if (a5 != 0) {
        if (v2 + 3 >= func_ov027_020d2844(a0->mRing)) {
            return 0;
        }
        func_ov027_020d26dc(a0->mRing, a2, v2, 0x108);
        func_ov027_020d2878(a0->mRing);
        v1->mInRing = 1;
    }
    v1->mSize = v2;
    v1->mCommand = a1;
    v1->mData = a2;
    if (a0->mTail == 0) {
        a0->mHead = a0->mTail = v1;
    } else {
        a0->mTail->mNext = v1;
        v1->mPrev = a0->mTail;
        a0->mTail = v1;
    }
    return 1;
}
