#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "code_0208e290.h"

class CRangerNetScene;

struct DequeTag {};

struct CircularDeque;

struct CircularDequeIterator {
    CircularDequeIterator(s32 **a, const CircularDeque &b);
    CircularDequeIterator(const CircularDequeIterator &a)
        : mPtr(a.mPtr), mBuffer(a.mBuffer), mHeadPtr(a.mHeadPtr), mBufferEnd(a.mBufferEnd) {}
    CircularDequeIterator &Advance(s32 a);
    s32 DistanceFrom(const CircularDequeIterator &a) const;

    void Advance_inline() {
        if (++mPtr == mBufferEnd) {
            mPtr = mBuffer;
        }
    }
    void Advance_inline2(s32 a) {
        mPtr += a - 1;
        Advance_inline();
    }
    CircularDequeIterator Advance_inline4(s32 a) const {
        CircularDequeIterator b(*this);
        return b.Advance(a);
    }
    CircularDequeIterator Advance_inline5(s32 a) const {
        CircularDequeIterator b = *this;
        b.Advance(a);
        return b;
    }
    void Advance_inline3() {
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
    CircularDequeConstIterator &Advance(s32 a);
    s32 DistanceFrom(const CircularDequeConstIterator &a) const;

    void DistanceFrom_inline() {
        if (++mPtr == mBufferEnd) {
            mPtr = mBuffer;
        }
    }
    void DistanceFrom_inline2(s32 a) {
        mPtr += a - 1;
        DistanceFrom_inline();
    }

    /* 0 */ s32 **mPtr;
    /* 4 */ s32 **mBuffer;
    /* 8 */ s32 **mHeadPtr;
    /* c */ s32 **mBufferEnd;
};

struct CircularDequeIterator;
struct Unkov027_020e3a00E;
struct DequeMoveIterator;
struct Unkov027_020df91cC;
struct CircularDeque {
    CircularDeque() : mBuffer(0), mHead(0), mCount(0), mSlotCount(0) {}
    CircularDeque(s32 a) {}
    CircularDeque(const CircularDeque &a);
    struct CircularDeque *Release();
    void AllocateBufferTwin(u32 a1, struct DequeTag a2);
    void Reserve(u32 a1);
    void PushBack(s32 *const &a1);
    u32 MeasureGrownCapacity(u32 a1);
    struct CircularDeque *ReleaseTwin();
    void AllocateBuffer(u32 a1, struct DequeTag a2);
    void InsertTwin(struct CircularDequeIterator a1, struct DequeMoveIterator a2, struct DequeMoveIterator a3,
                    struct DequeTag a4);
    void Insert(struct CircularDequeIterator a1, struct DequeMoveIterator a2, struct DequeMoveIterator a3,
                struct DequeTag a4);
    void AppendConstRange(const struct CircularDequeConstIterator &a1, const struct CircularDequeConstIterator &a2,
                          struct DequeTag a3);
    void AssignRange(struct CircularDequeConstIterator a1, const struct CircularDequeConstIterator &a2,
                     struct DequeTag a3);
    void AppendRange(const struct CircularDequeIterator &a1, const struct CircularDequeIterator &a2,
                     struct DequeTag a3);
    void PrependRange(const struct CircularDequeIterator &a1, const struct CircularDequeIterator &a2,
                      struct DequeTag a3);

    /* 0 */ s32 **mBuffer;
    /* 4 */ u32 mHead;
    /* 8 */ u32 mCount;
    /* c */ u32 mSlotCount;

    s32 *func_ov027_020dec64_inline(u32 a) {
        return mBuffer[(mHead + a) % mSlotCount];
    }
    const u32 &func_ov027_020dec64_inline9() const {
        return mHead;
    }
    const u32 &func_ov027_020dec64_inline8() const {
        return mSlotCount;
    }
    u32 func_ov027_020dec64_inline2() const {
        if (mSlotCount == 0) {
            return 0;
        }
        return (mHead + mCount) % mSlotCount;
    }
    CircularDequeIterator func_ov027_020dec64_inline3() const {
        return CircularDequeIterator(mBuffer + func_ov027_020dec64_inline9(), *this);
    }
    CircularDequeIterator func_ov027_020dec64_inline4() const {
        u32 a = func_ov027_020dec64_inline2();
        return CircularDequeIterator(mBuffer + a, *this);
    }
    u32 func_ov027_020dec64_inline5() const {
        return mSlotCount == 0 ? 0 : mSlotCount - 1;
    }
    u32 func_ov027_020dec64_inline6() const {
        return mCount;
    }
    CircularDequeConstIterator func_ov027_020dec64_inline10() const {
        return CircularDequeConstIterator(mBuffer + func_ov027_020dec64_inline9(), *this);
    }
    CircularDequeConstIterator func_ov027_020dec64_inline11() const {
        u32 a = func_ov027_020dec64_inline2();
        return CircularDequeConstIterator(mBuffer + a, *this);
    }
    s32 *&func_ov027_020dec64_inline12() {
        return mBuffer[(mHead + mCount - 1) % mSlotCount];
    }
    void func_ov027_020dec64_inline13(DequeTag a) {
        if (++mHead == mSlotCount) {
            mHead = 0;
        }
        --mCount;
    }
    void func_ov027_020dec64_inline14(CircularDeque &a) {
        func_ov027_020dec64_inline15(mBuffer, a.mBuffer);
        func_ov027_020dec64_inline16(mHead, a.mHead);
        func_ov027_020dec64_inline16(mCount, a.mCount);
        func_ov027_020dec64_inline16(func_ov027_020dec64_inline18(), a.func_ov027_020dec64_inline18());
    }
    u32 &func_ov027_020dec64_inline18() {
        return mSlotCount;
    }
    static void func_ov027_020dec64_inline15(s32 **&a, s32 **&b) {
        s32 **c = a;
        a = b;
        b = c;
    }
    static void func_ov027_020dec64_inline16(u32 &a, u32 &b) {
        u32 c = a;
        a = b;
        b = c;
    }
    void func_ov027_020dec64_inline17(DequeTag a) {
        mCount = 0;
    }
    void func_ov027_020dec64_inline7(u32 a, DequeTag b) {
        mCount = mCount - a;
    }
};

inline CircularDequeIterator::CircularDequeIterator(s32 **a, const CircularDeque &b)
    : mPtr(a), mBuffer(b.mBuffer), mHeadPtr(mBuffer + b.mHead), mBufferEnd(mBuffer + b.func_ov027_020dec64_inline8()) {}

inline CircularDequeConstIterator::CircularDequeConstIterator(s32 **a, const CircularDeque &b)
    : mPtr(a), mBuffer(b.mBuffer), mHeadPtr(b.mBuffer + b.mHead), mBufferEnd(b.mBuffer + b.mSlotCount) {}

inline CircularDeque::CircularDeque(const CircularDeque &a) {
    CircularDeque *c = this;
    DequeTag b;

    c->mBuffer = 0;
    c->mHead = 0;
    c->mCount = 0;
    c->mSlotCount = 0;
    c->AssignRange(a.func_ov027_020dec64_inline10(), a.func_ov027_020dec64_inline11(), b);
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

struct Unkov027_020e40a4E {};

struct CommandDequeRef {
    CommandDequeRef(const CircularDequeIterator &a, RangerNetCommand *b) : mBlock(a), mElement(b) {}

    /* 00 */ CircularDequeIterator mBlock;
    /* 10 */ RangerNetCommand *mElement;
};

struct Unkov027_020df91cC;
struct Deque {
    Deque() : mStart(0), mSize(0), mBlocks(OwnedCircularDeque()) {}
    Deque(s32 a) : mStart(a), mBlocks(a) {
        Deque *c = this;

        c->mSize = 0;
        c->mBlocks.mBuffer = 0;
        c->mBlocks.mHead = 0;
        c->mBlocks.mCount = 0;
        c->mBlocks.mSlotCount = 0;
    }

    DequeElementRef GetElementRef(s32 a1);
    CommandDequeRef GetCommandRef(u32 a1);
    void PopFront(s32 a1, DequeTag a2);
    void ReserveBack(u32 a1);
    struct Deque *Release();
    void PushBackCommand(const RangerNetCommand &a1, Unkov027_020e40a4E a2);
    void ReserveBackCommands(u32 a1);
    void PopFrontCommands(s32 a1, struct Unkov027_020e3a00E a2);
    struct Deque *ReleaseTwin();
    struct Deque *ReleaseOtherTwin();
    void PushBack(struct Vec2 *a1, struct Unkov027_020df91cC a2);

    void PopFront_inline() {
        PopFront(1, DequeTag());
    }
    void PopFront_inline2(DequeTag a) {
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

extern u8 data_ov027_020eaacc[];

static inline const s32 &MoveRange_inline(const s32 &a, const s32 &b) {
    return b < a ? b : a;
}

static inline const u32 &MeasureGrownCapacity_inline(const u32 &a, const u32 &b) {
    return a < b ? b : a;
}

static inline s32 **MoveRange_inline2(s32 *const *a, s32 *const *b, s32 **c) {
    s32 d = b - a;

    memmove(c, a, d * 4);
    return c + d;
}

static inline s32 **MoveRange_inline3(s32 **a, s32 **b, s32 **c) {
    return MoveRange_inline2(a, b, c);
}

static inline s32 **MoveRangeBackward_inline(s32 *const *a, s32 *const *b, s32 **c) {
    s32 d = b - a;

    c -= d;
    memmove(c, a, d * 4);
    return c;
}

void AbortWithMessage(const char *message);
void AbortDequeLength(void);
