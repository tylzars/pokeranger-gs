#include "ov027/code_020e4220.h"
#include "code_0208da10.h"
#include "code_02090620.h"
#include "ov027/code_020e03e4.h"
#include "ov027/code_020db65c_types.h"
#include "message_files.h"
#include "menu_anims.h"
#include "text_colors.h"

s32 gCommandDequeMaxSizeGuard;

#pragma explicit_zero_data on
u32 gCommandDequeMaxSize = 0;
#pragma explicit_zero_data reset

const s32 gRangerNetButtonMessages[66] = {MESSAGE_FILE_RANGER_NET_MENU,
                                          0,
                                          MESSAGE_FILE_RANGER_NET_MENU,
                                          0,
                                          MESSAGE_FILE_RANGER_NET_MENU,
                                          2,
                                          MESSAGE_FILE_RANGER_NET_MENU,
                                          3,
                                          MESSAGE_FILE_RANGER_NET_MENU,
                                          4,
                                          MESSAGE_FILE_RANGER_NET_MENU,
                                          5,
                                          MESSAGE_FILE_RANGER_NET_MENU,
                                          6,
                                          MESSAGE_FILE_RANGER_NET_MENU,
                                          7,
                                          MESSAGE_FILE_RANGER_NET_MENU,
                                          0x24,
                                          MESSAGE_FILE_RANGER_NET_MENU,
                                          0x25,
                                          MESSAGE_FILE_RANGER_NET_MENU,
                                          0x28,
                                          MESSAGE_FILE_RANGER_NET_MENU,
                                          0x29,
                                          MESSAGE_FILE_RANGER_NET_MENU,
                                          0x2a,
                                          MESSAGE_FILE_RANGER_NET_MENU,
                                          0x4d,
                                          0x10000f1,
                                          1,
                                          0x10000f1,
                                          2,
                                          0x10000f1,
                                          3,
                                          0x10000f1,
                                          4,
                                          0x10000f1,
                                          5,
                                          0x10000f1,
                                          0,
                                          0x10000f1,
                                          6,
                                          0x10000f1,
                                          7,
                                          0x10000f1,
                                          8,
                                          0x10000f1,
                                          0,
                                          0x10000f1,
                                          0,
                                          0x10000f1,
                                          0,
                                          0x10000f1,
                                          1,
                                          0x10000f1,
                                          2,
                                          0x10000f1,
                                          3,
                                          0x10000f1,
                                          4,
                                          0x10000f1,
                                          5,
                                          0x10000f1,
                                          6,
                                          0x10000f1,
                                          6};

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
                                 0, 0, TEXT_COLOR_WHITE, 0, FALSE);
}

void RangerNetButton::SetMarker(s32 marker) {
    class MenuManager *menuManager;

    mMenuManager->SetButtonVisible(0, mFirstMarkerId, marker == RANGER_NET_MARKER_BEACON);
    mMenuManager->SetButtonVisible(0, mSecondMarkerId, marker == RANGER_NET_MARKER_WIFI);
    if (marker == RANGER_NET_MARKER_PENDING) {
        mMenuManager->SetButtonAnimation(0, mThirdMarkerId, RANGER_NET_LOWER_MENU_ANIM_STATE_MARK_NEW);
        mMenuManager->SetButtonVisible(0, mThirdMarkerId, TRUE);
        return;
    }
    menuManager = mMenuManager;
    switch (marker) {
        case RANGER_NET_MARKER_DONE:
            menuManager->SetButtonAnimation(0, mThirdMarkerId, RANGER_NET_LOWER_MENU_ANIM_STATE_MARK_CLEAR);
            mMenuManager->SetButtonVisible(0, mThirdMarkerId, TRUE);
            return;
    }
    menuManager->SetButtonVisible(0, mThirdMarkerId, FALSE);
}

void Deque::PushBackCommand(const RangerNetCommand &command, DequeTag tag) {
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

static inline u32 GetMaxCommandDequeSize() {
    s32 guardBits = gCommandDequeMaxSizeGuard;

    if ((guardBits & 1) == 0) {
        gCommandDequeMaxSize = -0x34;
        gCommandDequeMaxSizeGuard = guardBits | 1;
    }
    return gCommandDequeMaxSize;
}

inline s32 *NewCommandBlock() {
    s32 *block = (s32 *) operator new(0x3fc);

    if (!block) {
        printf("Memory allocation failure");
        abort();
    }
    return block;
}

static inline void PrependAllButLastTwin(CircularDeque *deque, const CircularDeque *source) {
    deque->InsertTwin(deque->Begin(), MakeMoveIteratorWrapper(source->Begin()),
                      MakeMoveIteratorWrapper(source->End().GetAdvancedTwin(-1)), DequeTag());
}

// non-matching: frame, regs, order
void Deque::ReserveBackCommands(u32 elementCount) {
    u32 blockCount = elementCount / 0x33 + (elementCount % 0x33 ? 1 : 0);

    for (; blockCount != 0 && (u32) mStart >= 0x33; --blockCount, mStart -= 0x33) {
        s32 *block = mBlocks.mBuffer[mBlocks.mHead];
        mBlocks.DropFront(DequeTag());
        mBlocks.GetLastElement() = block;
        mBlocks.PushBack(NULL);
    }
    if (blockCount == 0) {
        return;
    }
    if (blockCount * 0x33 > GetMaxCommandDequeSize() ||
        (mBlocks.mCount == 0 ? 0 : (mBlocks.mCount - 1) * 0x33) > GetMaxCommandDequeSize() - blockCount * 0x33) {
        AbortWithMessage("deque:: length error");
    }
    u32 capacity = mBlocks.GetCapacity();
    if (blockCount + mBlocks.mCount <= capacity) {
        for (; blockCount != 0; --blockCount) {
            s32 *newBlock = NewCommandBlock();
            mBlocks.GetLastElement() = newBlock;
            mBlocks.PushBack(NULL);
        }
        return;
    }
    Deque grown;
    CircularDeque &grownBlocks = grown.mBlocks;
    grownBlocks.Reserve(MaxValue(mBlocks.GetCapacity() * 2, blockCount + mBlocks.mCount + 1));
    grownBlocks.PushBack(NULL);
    for (; blockCount != 0; --blockCount) {
        s32 *newBlock = NewCommandBlock();
        grownBlocks.GetLastElement() = newBlock;
        grownBlocks.PushBack(NULL);
    }
    if (mBlocks.mCount != 0) {
        PrependAllButLastTwin(&grownBlocks, &mBlocks);
    }
    mBlocks.Swap(grownBlocks);
    DropAllElements(&grownBlocks);
    grown.ReleaseOtherTwin();
}

void Deque::PopFrontCommands(s32 count, struct DequeTag tag) {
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
    ClearSize(DequeTag());
    if (mBlocks.mCount != 0) {
        CircularDequeIterator end = mBlocks.End();
        CircularDequeIterator block = mBlocks.Begin();
        for (; block.mPtr != end.mPtr; block.Increment()) {
            if (*block.mPtr != NULL) {
                operator delete(*block.mPtr);
            }
        }
    }
    mBlocks.Release();
    return this;
}
