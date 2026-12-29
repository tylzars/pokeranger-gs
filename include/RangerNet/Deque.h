#pragma once

#include "System/unk_plain_types.h"
#include "memory_move_and_set.h"
#include "System/geometry.h"
#include "System/types.h"

class CRangerNetScene;

struct DequeTag {};

struct CircularDeque;

struct CircularDequeIterator {
    CircularDequeIterator(s32 **a, const CircularDeque &b);
    CircularDequeIterator(const CircularDequeIterator &a)
        : mPtr(a.mPtr), mBuffer(a.mBuffer), mHeadPtr(a.mHeadPtr), mBufferEnd(a.mBufferEnd) {}
    CircularDequeIterator &Advance(s32 offset);
    s32 DistanceFrom(const CircularDequeIterator &other) const;

    void Increment() {
        if (++mPtr == mBufferEnd) {
            mPtr = mBuffer;
        }
    }
    void StepForward(s32 count) {
        mPtr += count - 1;
        Increment();
    }
    CircularDequeIterator GetAdvanced(s32 count) const {
        CircularDequeIterator advanced(*this);
        return advanced.Advance(count);
    }
    CircularDequeIterator GetAdvancedTwin(s32 count) const {
        CircularDequeIterator advanced = *this;
        advanced.Advance(count);
        return advanced;
    }
    void Decrement() {
        if (mPtr == mBuffer) {
            mPtr = mBufferEnd;
        }
        --mPtr;
    }

    /* 0 */ s32 **mPtr;
    /* 4 */ s32 **mBuffer;
    /* 8 */ s32 **mHeadPtr;
    /* c */ s32 **mBufferEnd;
};

struct CircularDequeConstIterator {
    CircularDequeConstIterator(s32 **a, const CircularDeque &b);
    CircularDequeConstIterator &Advance(s32 offset);
    s32 DistanceFrom(const CircularDequeConstIterator &other) const;

    void Increment() {
        if (++mPtr == mBufferEnd) {
            mPtr = mBuffer;
        }
    }
    void StepForward(s32 count) {
        mPtr += count - 1;
        Increment();
    }

    /* 0 */ s32 **mPtr;
    /* 4 */ s32 **mBuffer;
    /* 8 */ s32 **mHeadPtr;
    /* c */ s32 **mBufferEnd;
};

struct DequeMoveIterator;
struct CircularDeque {
    CircularDeque() : mBuffer(0), mHead(0), mCount(0), mSlotCount(0) {}
    CircularDeque(s32 a) {}
    CircularDeque(const CircularDeque &a);
    struct CircularDeque *Release();
    void AllocateBufferTwin(u32 capacity, struct DequeTag tag);
    void Reserve(u32 capacity);
    void PushBack(s32 *const &value);
    u32 MeasureGrownCapacity(u32 extra);
    struct CircularDeque *ReleaseTwin();
    void AllocateBuffer(u32 capacity, struct DequeTag tag);
    void InsertTwin(struct CircularDequeIterator position, struct DequeMoveIterator first,
                    struct DequeMoveIterator last, struct DequeTag tag);
    void Insert(struct CircularDequeIterator position, struct DequeMoveIterator first, struct DequeMoveIterator last,
                struct DequeTag tag);
    void AppendConstRange(const struct CircularDequeConstIterator &sourceFirst,
                          const struct CircularDequeConstIterator &sourceLast, struct DequeTag tag);
    void AssignRange(struct CircularDequeConstIterator first, const struct CircularDequeConstIterator &last,
                     struct DequeTag tag);
    void AppendRange(const struct CircularDequeIterator &first, const struct CircularDequeIterator &last,
                     struct DequeTag tag);
    void PrependRange(const struct CircularDequeIterator &first, const struct CircularDequeIterator &last,
                      struct DequeTag tag);

    /* 0 */ s32 **mBuffer;
    /* 4 */ u32 mHead;
    /* 8 */ u32 mCount;
    /* c */ u32 mSlotCount;

    s32 *GetElement(u32 index) {
        return mBuffer[(mHead + index) % mSlotCount];
    }
    const u32 &GetHeadIndex() const {
        return mHead;
    }
    const u32 &GetSlotCount() const {
        return mSlotCount;
    }
    u32 GetEndIndex() const {
        if (mSlotCount == 0) {
            return 0;
        }
        return (mHead + mCount) % mSlotCount;
    }
    CircularDequeIterator Begin() const {
        return CircularDequeIterator(mBuffer + GetHeadIndex(), *this);
    }
    CircularDequeIterator End() const {
        u32 endIndex = GetEndIndex();
        return CircularDequeIterator(mBuffer + endIndex, *this);
    }
    u32 GetCapacity() const {
        return mSlotCount == 0 ? 0 : mSlotCount - 1;
    }
    u32 GetCount() const {
        return mCount;
    }
    CircularDequeConstIterator BeginConst() const {
        return CircularDequeConstIterator(mBuffer + GetHeadIndex(), *this);
    }
    CircularDequeConstIterator EndConst() const {
        u32 endIndex = GetEndIndex();
        return CircularDequeConstIterator(mBuffer + endIndex, *this);
    }
    s32 *&GetLastElement() {
        return mBuffer[(mHead + mCount - 1) % mSlotCount];
    }
    void DropFront(DequeTag tag) {
        if (++mHead == mSlotCount) {
            mHead = 0;
        }
        --mCount;
    }
    void Swap(CircularDeque &other) {
        SwapPointers(mBuffer, other.mBuffer);
        SwapValues(mHead, other.mHead);
        SwapValues(mCount, other.mCount);
        SwapValues(GetSlotCountRef(), other.GetSlotCountRef());
    }
    u32 &GetSlotCountRef() {
        return mSlotCount;
    }
    static void SwapPointers(s32 **&first, s32 **&second) {
        s32 **swapped = first;
        first = second;
        second = swapped;
    }
    static void SwapValues(u32 &first, u32 &second) {
        u32 swapped = first;
        first = second;
        second = swapped;
    }
    void ClearCount(DequeTag tag) {
        mCount = 0;
    }
    void DropBack(u32 count, DequeTag tag) {
        mCount = mCount - count;
    }
};

inline CircularDequeIterator::CircularDequeIterator(s32 **element, const CircularDeque &deque)
    : mPtr(element), mBuffer(deque.mBuffer), mHeadPtr(mBuffer + deque.mHead),
      mBufferEnd(mBuffer + deque.GetSlotCount()) {}

inline CircularDequeConstIterator::CircularDequeConstIterator(s32 **element, const CircularDeque &deque)
    : mPtr(element), mBuffer(deque.mBuffer), mHeadPtr(deque.mBuffer + deque.mHead),
      mBufferEnd(deque.mBuffer + deque.mSlotCount) {}

inline CircularDeque::CircularDeque(const CircularDeque &other) {
    CircularDeque *self = this;
    DequeTag tag;

    self->mBuffer = 0;
    self->mHead = 0;
    self->mCount = 0;
    self->mSlotCount = 0;
    self->AssignRange(other.BeginConst(), other.EndConst(), tag);
}

struct OwnedCircularDeque : public CircularDeque {
    ~OwnedCircularDeque() {
        Release();
    }
};

struct CircularDequeBuffer : public CircularDeque {
    CircularDequeBuffer(u32 *a) : mOwnerSlotCount(a) {}

    /* 10 */ u32 *mOwnerSlotCount;
};

struct DequeElementRef {
    DequeElementRef(const CircularDequeIterator &a, s32 *b) : mBlock(a), mElement(b) {}

    /* 00 */ CircularDequeIterator mBlock;
    /* 10 */ s32 *mElement;
};

struct RangerNetCommandArgs {
    /* 0 */ s32 mArg0;
    /* 4 */ s32 mArg1;
    /* 8 */ s32 mArg2;
};

// one queued step of a Ranger Net button
struct RangerNetCommand {
    RangerNetCommand(s32 type, s32 delay, const RangerNetCommandArgs &args)
        : mType(type), mDelay(delay), mArg0(args.mArg0), mArg1(args.mArg1), mArg2(args.mArg2) {}
    RangerNetCommand(const RangerNetCommand &a)
        : mType(a.mType), mDelay(a.mDelay), mArg0(a.mArg0), mArg1(a.mArg1), mArg2(a.mArg2) {}
    ~RangerNetCommand() {}

    /* 00 */ s32 mType;
    /* 04 */ s32 mDelay;
    /* 08 */ s32 mArg0;
    /* 0c */ s32 mArg1;
    /* 10 */ s32 mArg2;
};

struct CommandDequeRef {
    CommandDequeRef(const CircularDequeIterator &a, RangerNetCommand *b) : mBlock(a), mElement(b) {}

    /* 00 */ CircularDequeIterator mBlock;
    /* 10 */ RangerNetCommand *mElement;
};

struct Deque {
    Deque() : mStart(0), mSize(0), mBlocks(OwnedCircularDeque()) {}
    Deque(s32 start) : mStart(start), mBlocks(start) {
        Deque *self = this;

        self->mSize = 0;
        self->mBlocks.mBuffer = 0;
        self->mBlocks.mHead = 0;
        self->mBlocks.mCount = 0;
        self->mBlocks.mSlotCount = 0;
    }

    DequeElementRef GetElementRef(s32 index);
    CommandDequeRef GetCommandRef(u32 index);
    void PopFront(s32 count, DequeTag tag);
    void ReserveBack(u32 elementCount);
    struct Deque *Release();
    void PushBackCommand(const RangerNetCommand &command, DequeTag tag);
    void ReserveBackCommands(u32 elementCount);
    void PopFrontCommands(s32 count, struct DequeTag tag);
    struct Deque *ReleaseTwin();
    struct Deque *ReleaseOtherTwin();
    void PushBack(struct Vec2 *value, struct DequeTag tag);

    void PopFrontOne() {
        PopFront(1, DequeTag());
    }
    void ClearSize(DequeTag tag) {
        mSize = 0;
    }

    /* 0 */ s32 mStart;
    /* 4 */ s32 mSize;
    /* 8 */ struct CircularDeque mBlocks;
};

struct ActionQueue : public Deque {
    ActionQueue() : Deque(0) {}
    ~ActionQueue();
};

static inline const s32 &MinValue(const s32 &first, const s32 &second) {
    return second < first ? second : first;
}

static inline const u32 &MaxValue(const u32 &first, const u32 &second) {
    return first < second ? second : first;
}

static inline s32 **MoveElements(s32 *const *first, s32 *const *last, s32 **dest) {
    u32 count = last - first;

    memmove(dest, first, count * sizeof(s32 *));
    return dest + count;
}

static inline s32 **MoveElementsWrapper(s32 **first, s32 **last, s32 **dest) {
    return MoveElements(first, last, dest);
}

static inline s32 **MoveElementsBackward(s32 *const *first, s32 *const *last, s32 **destEnd) {
    s32 count = last - first;

    destEnd -= count;
    memmove(destEnd, first, count * 4);
    return destEnd;
}

void AbortWithMessage(const char *message);
void AbortDequeLength(void);

inline u32 GetMaxU32() {
    return 0xffffffff;
}
