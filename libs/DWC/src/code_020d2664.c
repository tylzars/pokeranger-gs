#include "code_020d2664.h"
#include "code_02079d64.h"

void func_ov027_020d5480(void);
void func_02001124(void *a0);

void func_ov027_020d2664(struct Unkov027_020d2510B *a0) {
    MI_CpuFill8(a0->mItems, 0, a0->mItemCount << 4);
    a0->mHead = 0;
    a0->mTail = 0;
    a0->mSecondHead = 0;
    a0->mSecondTail = 0;
    a0->mUnfinishedItem = 0;
}

void func_ov027_020d269c(struct Unkov027_020d2510B *a0) {
    if (a0->mItems != 0) {
        func_02001124(a0->mItems);
        a0->mItems = 0;
    }
}

void func_ov027_020d26c0(struct Unkov027_020d2510D *a0, u8 *a1, s32 a2) {
    a0->mData = a1;
    a0->mSize = a2;
    a0->mReadPos = 0;
    a0->mReadEnd = 0;
    a0->mWritePos = 0;
}

void func_ov027_020d26dc(struct Unkov027_020d2510D *a0, u8 *a1, s32 a2, s32 a3) {
    s32 v1;
    s32 i;

    if (func_ov027_020d2844(a0) <= a2) {
        func_ov027_020d5480();
        return;
    }
    v1 = a0->mWritePos;
    for (i = 0; v1 < a0->mWritePos + a2; v1++, i++) {
        a0->mData[func_ov027_020d285c(a0, v1)] = a1[i];
    }
    a0->mWritePos = func_ov027_020d285c(a0, v1);
}

s32 func_ov027_020d275c(struct Unkov027_020d2510D *a0, void *a1, s32 a2) {
    s32 v1;

    v1 = func_ov027_020d27a0(a0, a1, a2);
    a0->mReadPos = func_ov027_020d285c(a0, a0->mReadPos + v1);
    return v1;
}

s32 func_ov027_020d2788(struct Unkov027_020d2510D *a0) {
    u8 v1;

    func_ov027_020d275c(a0, &v1, 1);
    return v1;
}

s32 func_ov027_020d27a0(struct Unkov027_020d2510D *a0, u8 *a1, s32 a2) {
    s32 v1;
    s32 i;

    for (v1 = a0->mReadPos, i = 0; v1 < a0->mReadPos + a2; v1++, i++) {
        if (a0->mReadEnd == func_ov027_020d285c(a0, v1)) {
            return i;
        }
        a1[i] = a0->mData[func_ov027_020d285c(a0, v1)];
    }
    return i;
}

s32 func_ov027_020d2818(struct Unkov027_020d2510D *a0) {
    s32 v1 = a0->mReadPos;

    if (v1 > a0->mReadEnd) {
        return a0->mSize + a0->mReadEnd - v1;
    }
    return a0->mReadEnd - v1;
}

s32 func_ov027_020d2844(struct Unkov027_020d2510D *a0) {
    return a0->mSize - func_ov027_020d2818(a0);
}

s32 func_ov027_020d285c(struct Unkov027_020d2510D *a0, s32 a1) {
    return a1 % a0->mSize;
}

void func_ov027_020d2878(struct Unkov027_020d2510D *a0) {
    a0->mReadEnd = a0->mWritePos;
}
