#pragma once

#include "types.h"
#include "ov027/code_020df994.h"

struct DequeMoveIterator;

struct DequeMoveIterator {
    DequeMoveIterator(const CircularDequeIterator &a) : mBase(a) {}

    DequeMoveIterator DistanceFrom_inline2(s32 a) const {
        DequeMoveIterator b = *this;
        return b.DistanceFrom_inline3(a);
    }
    DequeMoveIterator &DistanceFrom_inline3(s32 a) {
        mBase.Advance(a);
        return *this;
    }

    /* 00 */ struct CircularDequeIterator mBase;
    /* 10 */ struct DequeTag mUnk_10;
};

static inline DequeMoveIterator ReserveBack_inline3(const CircularDequeIterator &a, DequeTag b) {
    return DequeMoveIterator(a);
}

static inline DequeMoveIterator ReserveBack_inline4(const CircularDequeIterator &a) {
    return ReserveBack_inline3(a, DequeTag());
}

static inline void ReserveBack_inline5(CircularDeque *a) {
    u32 b = a->mCount;

    a->func_ov027_020dec64_inline7(b, DequeTag());
}

static inline s32 *CopyRange_inline2(void *a, DequeTag b) {
    return *(s32 **) &a;
}

static inline s32 *CopyRange_inline3(s32 *const &a) {
    return CopyRange_inline2(a, DequeTag());
}

static inline s32 **CopyRange_inline(DequeMoveIterator a, DequeMoveIterator b, s32 **c) {
    for (; a.mBase.mPtr != b.mBase.mPtr; a.mBase.Advance_inline(), ++c) {
        *c = CopyRange_inline3(*a.mBase.mPtr);
    }
    return c;
}

static inline s32 Insert_inline(DequeMoveIterator a, DequeMoveIterator b) {
    return b.mBase.DistanceFrom(a.mBase);
}

static inline s32 Insert_inline2(DequeMoveIterator a, DequeMoveIterator b) {
    return Insert_inline(a, b);
}

static inline u32 Insert_inline3(s32 **a, s32 **b, const u32 &c) {
    u32 d = a - b;

    if (a < b) {
        d += c;
    }
    return d;
}

static inline void Insert_inline4(CircularDeque *a) {
    a->func_ov027_020dec64_inline17(DequeTag());
}

struct CircularDequeIterator CopyRange(struct DequeMoveIterator first, struct DequeMoveIterator last,
                                       struct CircularDequeIterator dest);
struct CircularDequeIterator MoveRangeBackward(struct CircularDequeIterator first, struct CircularDequeIterator last,
                                               struct CircularDequeIterator dest);
struct CircularDequeIterator MoveRange(struct CircularDequeIterator first, struct CircularDequeIterator last,
                                       struct CircularDequeIterator dest);
