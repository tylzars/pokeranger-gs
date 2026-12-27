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

s32 gCommandDequeMaxSizeGuard;

#pragma explicit_zero_data on
u32 gCommandDequeMaxSize = 0;
#pragma explicit_zero_data reset

extern const s32 gRangerNetButtonPositions[];

const s32 gRangerNetButtonMessages[66] = {
    0x10000f9, 0, 0x10000f9, 0,    0x10000f9, 2,    0x10000f9, 3,    0x10000f9, 4,    0x10000f9, 5,    0x10000f9, 6,
    0x10000f9, 7, 0x10000f9, 0x24, 0x10000f9, 0x25, 0x10000f9, 0x28, 0x10000f9, 0x29, 0x10000f9, 0x2a, 0x10000f9, 0x4d,
    0x10000f1, 1, 0x10000f1, 2,    0x10000f1, 3,    0x10000f1, 4,    0x10000f1, 5,    0x10000f1, 0,    0x10000f1, 6,
    0x10000f1, 7, 0x10000f1, 8,    0x10000f1, 0,    0x10000f1, 0,    0x10000f1, 0,    0x10000f1, 1,    0x10000f1, 2,
    0x10000f1, 3, 0x10000f1, 4,    0x10000f1, 5,    0x10000f1, 6,    0x10000f1, 6};

void RangerNetButton::MoveButton(s32 positionIndex, s32 frames) {
    s32 x;
    s32 y;

    x = gRangerNetButtonPositions[positionIndex << 1];
    y = gRangerNetButtonPositions[(positionIndex << 1) + 1];
    mMenuManager->StartComponentMove(0, mButtonId, x, y, frames);
    mMenuManager->StartComponentMove(0, mFirstMarkerId, x + 0xc0, y + 4, frames);
    mMenuManager->StartComponentMove(0, mSecondMarkerId, x + 0xc0, y + 4, frames);
    mMenuManager->StartComponentMove(0, mThirdMarkerId, x + 0xb8, y + 8, frames);
}

void RangerNetButton::SetLabel(s32 messageIndex) {
    if (messageIndex == 1) {
        return;
    }
    mMenuManager->ClearLabel(0, mLabelId, 0);
    if (messageIndex == 0) {
        return;
    }
    mMenuManager->PrintLabelText(0, mLabelId,
                                 mMessageFiles->GetMessage(gRangerNetButtonMessages[messageIndex << 1],
                                                           gRangerNetButtonMessages[(messageIndex << 1) + 1]),
                                 0, 0, 1, 0, FALSE);
}

void RangerNetButton::SetMarker(s32 marker) {
    class MenuManager *menuManager;

    mMenuManager->SetButtonVisible(0, mFirstMarkerId, marker == 1);
    mMenuManager->SetButtonVisible(0, mSecondMarkerId, marker == 2);
    if (marker == 3) {
        mMenuManager->SetButtonAnimation(0, mThirdMarkerId, 4);
        mMenuManager->SetButtonVisible(0, mThirdMarkerId, TRUE);
        return;
    }
    menuManager = mMenuManager;
    switch (marker) {
        case 4:
            menuManager->SetButtonAnimation(0, mThirdMarkerId, 5);
            mMenuManager->SetButtonVisible(0, mThirdMarkerId, TRUE);
            return;
    }
    menuManager->SetButtonVisible(0, mThirdMarkerId, FALSE);
}

void Deque::PushBackCommand(const RangerNetCommand &command, Unkov027_020e40a4E tag) {
    s32 blockCount;
    s32 capacity;

    blockCount = mBlocks.mCount;
    capacity = blockCount == 0 ? 0 : (blockCount - 1) * 0x33;
    if (capacity - (mStart + mSize) == 0) {
        ReserveBackCommands(1);
    }
    RangerNetCommand *element = GetCommandRef(mSize).mElement;
    if (element) {
        element->mType = command.mType;
        element->mDelay = command.mDelay;
        element->mArg0 = command.mArg0;
        element->mArg1 = command.mArg1;
        element->mArg2 = command.mArg2;
    }
    mSize = mSize + 1;
}

static inline u32 ReserveBackCommands_inline() {
    s32 v1 = gCommandDequeMaxSizeGuard;

    if ((v1 & 1) == 0) {
        gCommandDequeMaxSize = -0x34;
        gCommandDequeMaxSizeGuard = v1 | 1;
    }
    return gCommandDequeMaxSize;
}

inline s32 *ReserveBackCommands_inline2() {
    s32 *v1 = (s32 *) operator new(0x3fc);

    if (!v1) {
        printf("Memory allocation failure");
        abort();
    }
    return v1;
}

static inline void ReserveBackCommands_inline6(CircularDeque *a, const CircularDeque *b) {
    a->InsertTwin(a->func_ov027_020dec64_inline3(), ReserveBack_inline4(b->func_ov027_020dec64_inline3()),
                  ReserveBack_inline4(b->func_ov027_020dec64_inline4().Advance_inline5(-1)), DequeTag());
}

// non-matching: frame, regs, order
void Deque::ReserveBackCommands(u32 a1) {
    u32 v1 = a1 / 0x33 + (a1 % 0x33 ? 1 : 0);

    for (; v1 != 0 && (u32) mStart >= 0x33; --v1, mStart -= 0x33) {
        s32 *v2 = mBlocks.mBuffer[mBlocks.mHead];
        mBlocks.func_ov027_020dec64_inline13(DequeTag());
        mBlocks.func_ov027_020dec64_inline12() = v2;
        mBlocks.PushBack(NULL);
    }
    if (v1 == 0) {
        return;
    }
    if (v1 * 0x33 > ReserveBackCommands_inline() ||
        (mBlocks.mCount == 0 ? 0 : (mBlocks.mCount - 1) * 0x33) > ReserveBackCommands_inline() - v1 * 0x33) {
        AbortWithMessage("deque:: length error");
    }
    u32 v3 = mBlocks.func_ov027_020dec64_inline5();
    if (v1 + mBlocks.mCount <= v3) {
        for (; v1 != 0; --v1) {
            s32 *v4 = ReserveBackCommands_inline2();
            mBlocks.func_ov027_020dec64_inline12() = v4;
            mBlocks.PushBack(NULL);
        }
        return;
    }
    Deque v5;
    CircularDeque &v7 = v5.mBlocks;
    v7.Reserve(MeasureGrownCapacity_inline(mBlocks.func_ov027_020dec64_inline5() * 2, v1 + mBlocks.mCount + 1));
    v7.PushBack(NULL);
    for (; v1 != 0; --v1) {
        s32 *v4 = ReserveBackCommands_inline2();
        v7.func_ov027_020dec64_inline12() = v4;
        v7.PushBack(NULL);
    }
    if (mBlocks.mCount != 0) {
        ReserveBackCommands_inline6(&v7, &mBlocks);
    }
    mBlocks.func_ov027_020dec64_inline14(v7);
    ReserveBack_inline5(&v7);
    v5.ReleaseOtherTwin();
}

void Deque::PopFrontCommands(s32 count, struct Unkov027_020e3a00E tag) {
    u32 start;
    u8 *discard;
    s32 head;
    u32 newStart;
    u8 discardByte;

    if (count == 0) {
        return;
    }
    mSize = mSize - count;
    start = mStart + count;
    mStart = start;
    if (start >= 0x66) {
        discard = &discardByte;
        do {
            operator delete(mBlocks.mBuffer[mBlocks.mHead]);
            *discard = 0;
            head = mBlocks.mHead + 1;
            mBlocks.mHead = head;
            if (head == mBlocks.mSlotCount) {
                mBlocks.mHead = 0;
            }
            mBlocks.mCount = mBlocks.mCount - 1;
            newStart = mStart - 0x33;
            mStart = newStart;
        } while (newStart >= 0x66);
    }
    if (mSize == 0) {
        mStart = 0x19;
    }
}

struct Deque *Deque::ReleaseTwin() {
    PopFront_inline2(DequeTag());
    if (mBlocks.mCount != 0) {
        CircularDequeIterator end = mBlocks.func_ov027_020dec64_inline4();
        CircularDequeIterator block = mBlocks.func_ov027_020dec64_inline3();
        for (; block.mPtr != end.mPtr; block.Advance_inline()) {
            if (*block.mPtr != NULL) {
                operator delete(*block.mPtr);
            }
        }
    }
    mBlocks.Release();
    return this;
}
