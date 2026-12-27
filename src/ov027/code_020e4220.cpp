#include "unk_plain_types.h"
#include "main/code_02013b3c.h"
#include "ov027/code_020e4220.h"
#include "code_0208da10.h"
#include "code_02090508.h"
#include "code_02090620.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "ov027/code_020df458.h"
#include "ov027/code_020e03e4.h"
#include "ov027/code_020e1048_ov027.h"
#include "ov027/code_020e3550_ov027.h"
#include "ov027/code_020e4ac4.h"
#include "main/code_02016d6c.h"
#include "ov027/code_020df994.h"
#include "ov002/code_020d2f50.h"

s32 data_ov027_020eadd4;

#pragma explicit_zero_data on
u32 data_ov027_020eabdc = 0;
#pragma explicit_zero_data reset

extern const s32 gRangerNetButtonPositions[];

const s32 data_ov027_020ea35c[66] = {
    0x10000f9, 0, 0x10000f9, 0,    0x10000f9, 2,    0x10000f9, 3,    0x10000f9, 4,    0x10000f9, 5,    0x10000f9, 6,
    0x10000f9, 7, 0x10000f9, 0x24, 0x10000f9, 0x25, 0x10000f9, 0x28, 0x10000f9, 0x29, 0x10000f9, 0x2a, 0x10000f9, 0x4d,
    0x10000f1, 1, 0x10000f1, 2,    0x10000f1, 3,    0x10000f1, 4,    0x10000f1, 5,    0x10000f1, 0,    0x10000f1, 6,
    0x10000f1, 7, 0x10000f1, 8,    0x10000f1, 0,    0x10000f1, 0,    0x10000f1, 0,    0x10000f1, 1,    0x10000f1, 2,
    0x10000f1, 3, 0x10000f1, 4,    0x10000f1, 5,    0x10000f1, 6,    0x10000f1, 6};

void RangerNetButton::func_ov027_020e4220(s32 a1, s32 a2) {
    s32 v2;
    s32 v1;

    v2 = gRangerNetButtonPositions[a1 << 1];
    v1 = gRangerNetButtonPositions[(a1 << 1) + 1];
    mMenuManager->StartComponentMove(0, mButtonId, v2, v1, a2);
    mMenuManager->StartComponentMove(0, mFirstMarkerId, v2 + 0xc0, v1 + 4, a2);
    mMenuManager->StartComponentMove(0, mSecondMarkerId, v2 + 0xc0, v1 + 4, a2);
    mMenuManager->StartComponentMove(0, mThirdMarkerId, v2 + 0xb8, v1 + 8, a2);
}

void RangerNetButton::func_ov027_020e42c0(s32 a1) {
    if (a1 == 1) {
        return;
    }
    mMenuManager->ClearLabel(0, mLabelId, 0);
    if (a1 == 0) {
        return;
    }
    mMenuManager->PrintLabelText(
        0, mLabelId, mMessageFiles->GetMessage(data_ov027_020ea35c[a1 << 1], data_ov027_020ea35c[(a1 << 1) + 1]), 0, 0,
        1, 0, 0);
}

void RangerNetButton::func_ov027_020e4350(s32 a1) {
    class MenuManager *v1;

    mMenuManager->SetButtonVisible(0, mFirstMarkerId, a1 == 1);
    mMenuManager->SetButtonVisible(0, mSecondMarkerId, a1 == 2);
    if (a1 == 3) {
        mMenuManager->SetButtonAnimation(0, mThirdMarkerId, 4);
        mMenuManager->SetButtonVisible(0, mThirdMarkerId, 1);
        return;
    }
    v1 = mMenuManager;
    switch (a1) {
        case 4:
            v1->SetButtonAnimation(0, mThirdMarkerId, 5);
            mMenuManager->SetButtonVisible(0, mThirdMarkerId, 1);
            return;
    }
    v1->SetButtonVisible(0, mThirdMarkerId, 0);
}

void func_ov027_020e4408(Deque *a0, UnkS32x5 *a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = a0->mBlocks.mCount;
    v2 = v1 == 0 ? 0 : (v1 - 1) * 0x33;
    if (v2 - (a0->mStart + a0->mSize) == 0) {
        a0->func_ov027_020e44a8(1);
    }
    struct UnkS32x5 *v3 = a0->func_ov027_020e52d0(a0->mSize).mElement;
    if (v3) {
        v3->mUnk_00 = a1->mUnk_00;
        v3->mUnk_04 = a1->mUnk_04;
        v3->mUnk_08 = a1->mUnk_08;
        v3->mUnk_0c = a1->mUnk_0c;
        v3->mUnk_10 = a1->mUnk_10;
    }
    a0->mSize = a0->mSize + 1;
}

static inline u32 func_ov027_020e44a8_inline() {
    s32 v1 = data_ov027_020eadd4;

    if ((v1 & 1) == 0) {
        data_ov027_020eabdc = -0x34;
        data_ov027_020eadd4 = v1 | 1;
    }
    return data_ov027_020eabdc;
}

inline s32 *func_ov027_020e44a8_inline2() {
    s32 *v1 = (s32 *) operator new(0x3fc);

    if (!v1) {
        printf("Memory allocation failure");
        abort();
    }
    return v1;
}

static inline void func_ov027_020e44a8_inline6(CircularDeque *a, const CircularDeque *b) {
    a->func_ov027_020e4ac4(a->func_ov027_020dec64_inline3(), ReserveBack_inline4(b->func_ov027_020dec64_inline3()),
                           ReserveBack_inline4(b->func_ov027_020dec64_inline4().Advance_inline5(-1)), DequeTag());
}

// non-matching: frame, regs, order
void Deque::func_ov027_020e44a8(u32 a1) {
    u32 v1 = a1 / 0x33 + (a1 % 0x33 ? 1 : 0);

    for (; v1 != 0 && (u32) mStart >= 0x33; --v1, mStart -= 0x33) {
        s32 *v2 = mBlocks.mBuffer[mBlocks.mHead];
        mBlocks.func_ov027_020dec64_inline13(DequeTag());
        mBlocks.func_ov027_020dec64_inline12() = v2;
        mBlocks.PushBack(0);
    }
    if (v1 == 0) {
        return;
    }
    if (v1 * 0x33 > func_ov027_020e44a8_inline() ||
        (mBlocks.mCount == 0 ? 0 : (mBlocks.mCount - 1) * 0x33) > func_ov027_020e44a8_inline() - v1 * 0x33) {
        AbortWithMessage("deque:: length error");
    }
    u32 v3 = mBlocks.func_ov027_020dec64_inline5();
    if (v1 + mBlocks.mCount <= v3) {
        for (; v1 != 0; --v1) {
            s32 *v4 = func_ov027_020e44a8_inline2();
            mBlocks.func_ov027_020dec64_inline12() = v4;
            mBlocks.PushBack(0);
        }
        return;
    }
    Deque v5;
    CircularDeque &v7 = v5.mBlocks;
    v7.Reserve(MeasureGrownCapacity_inline(mBlocks.func_ov027_020dec64_inline5() * 2, v1 + mBlocks.mCount + 1));
    v7.PushBack(0);
    for (; v1 != 0; --v1) {
        s32 *v4 = func_ov027_020e44a8_inline2();
        v7.func_ov027_020dec64_inline12() = v4;
        v7.PushBack(0);
    }
    if (mBlocks.mCount != 0) {
        func_ov027_020e44a8_inline6(&v7, &mBlocks);
    }
    mBlocks.func_ov027_020dec64_inline14(v7);
    ReserveBack_inline5(&v7);
    v5.func_ov027_020e5234();
}

void Deque::func_ov027_020e4984(s32 a1, struct Unkov027_020e3a00E a2) {
    u32 v1;
    u8 *v2;
    s32 v3;
    u32 v4;
    u8 b0;

    if (a1 == 0) {
        return;
    }
    mSize = mSize - a1;
    v1 = mStart + a1;
    mStart = v1;
    if (v1 >= 0x66) {
        v2 = &b0;
        do {
            operator delete(mBlocks.mBuffer[mBlocks.mHead]);
            *v2 = 0;
            v3 = mBlocks.mHead + 1;
            mBlocks.mHead = v3;
            if (v3 == mBlocks.mSlotCount) {
                mBlocks.mHead = 0;
            }
            mBlocks.mCount = mBlocks.mCount - 1;
            v4 = mStart - 0x33;
            mStart = v4;
        } while (v4 >= 0x66);
    }
    if (mSize == 0) {
        mStart = 0x19;
    }
}

struct Deque *Deque::func_ov027_020e4a28() {
    PopFront_inline2(DequeTag());
    if (mBlocks.mCount != 0) {
        CircularDequeIterator v1 = mBlocks.func_ov027_020dec64_inline4();
        CircularDequeIterator v2 = mBlocks.func_ov027_020dec64_inline3();
        for (; v2.mPtr != v1.mPtr; v2.Advance_inline()) {
            if (*v2.mPtr != 0) {
                operator delete(*v2.mPtr);
            }
        }
    }
    mBlocks.Release();
    return this;
}
