#pragma once

#include "System/types.h"
#include "RangerNet/Deque.h"
#include "System/unk_plain_types.h"

struct DequeMoveIterator;

struct DequeMoveIterator {
    DequeMoveIterator(const CircularDequeIterator &a) : mBase(a) {}

    DequeMoveIterator GetAdvanced(s32 count) const {
        DequeMoveIterator advanced = *this;
        return advanced.Advance(count);
    }
    DequeMoveIterator &Advance(s32 count) {
        mBase.Advance(count);
        return *this;
    }

    /* 00 */ struct CircularDequeIterator mBase;
    /* 10 */ struct DequeTag mUnk_10;
};

static inline DequeMoveIterator MakeMoveIterator(const CircularDequeIterator &position, DequeTag tag) {
    return DequeMoveIterator(position);
}

static inline DequeMoveIterator MakeMoveIteratorWrapper(const CircularDequeIterator &position) {
    return MakeMoveIterator(position, DequeTag());
}

static inline void DropAllElements(CircularDeque *deque) {
    u32 count = deque->mCount;

    deque->DropBack(count, DequeTag());
}

static inline s32 *MoveValue(void *value, DequeTag tag) {
    return *(s32 **) &value;
}

static inline s32 *MoveValueWrapper(s32 *const &value) {
    return MoveValue(value, DequeTag());
}

static inline s32 **CopyElements(DequeMoveIterator first, DequeMoveIterator last, s32 **dest) {
    for (; first.mBase.mPtr != last.mBase.mPtr; first.mBase.Increment(), ++dest) {
        *dest = MoveValueWrapper(*first.mBase.mPtr);
    }
    return dest;
}

static inline s32 CountBetween(DequeMoveIterator first, DequeMoveIterator last) {
    return last.mBase.DistanceFrom(first.mBase);
}

static inline s32 CountBetweenWrapper(DequeMoveIterator first, DequeMoveIterator last) {
    return CountBetween(first, last);
}

static inline u32 WrapDistance(s32 **to, s32 **from, const u32 &slotCount) {
    u32 distance = to - from;

    if (to < from) {
        distance += slotCount;
    }
    return distance;
}

static inline void ClearCountWrapper(CircularDeque *deque) {
    deque->ClearCount(DequeTag());
}

struct CircularDequeIterator CopyRange(struct DequeMoveIterator first, struct DequeMoveIterator last,
                                       struct CircularDequeIterator dest);
struct CircularDequeIterator MoveRangeBackward(struct CircularDequeIterator first, struct CircularDequeIterator last,
                                               struct CircularDequeIterator dest);
struct CircularDequeIterator MoveRange(struct CircularDequeIterator first, struct CircularDequeIterator last,
                                       struct CircularDequeIterator dest);

/* message file and entry pairs */
extern const s32 gRangerNetButtonMessages[66];
