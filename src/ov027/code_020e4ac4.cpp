#include "unk_plain_types.h"
#include "ov027/code_020e4ac4.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "ov027/code_020db65c_types.h"
#include "ov027/code_020df458.h"
#include "ov027/code_020e03e4.h"
#include "ov027/code_020e1048_ov027.h"
#include "ov027/code_020e3550_ov027.h"
#include "ov027/code_020e4220.h"
#include "ov027/code_020e57a4.h"
#include "ov027/code_020df994.h"
#include "main/code_02022000.h"
#include "ov027/code_020dafac.h"
#include "ov027/code_020db13c.h"
#include "ov027/code_020de078.h"
#include "ov027/code_020e6460.h"
#include "ov027/code_020e7060.h"

void CircularDeque::func_ov027_020e4ac4(struct CircularDequeIterator a1, struct DequeMoveIterator a2,
                                        struct DequeMoveIterator a3, struct DequeTag a4) {
    u32 v1 = Insert_inline2(a2, a3);

    if (v1 == 0) {
        return;
    }
    u32 v2 = Insert_inline3(a1.mPtr, mBuffer + mHead, mSlotCount);
    u32 v3 = func_ov027_020dec64_inline5();
    if (v1 <= v3 && mCount <= v3 - v1) {
        CircularDequeIterator v4(mBuffer + mHead, *this);
        u32 v5 = mCount - v2;
        if (v2 < v5) {
            CircularDequeIterator v6 = v4;
            v4.Advance(-v1);
            mHead = v4.mPtr - mBuffer;
            mCount += v1;
            if (v2 != 0) {
                v4 = MoveRange(v6, v6.Advance_inline4(v2), v4);
            }
        } else {
            mCount += v1;
            v4 = func_ov027_020dec64_inline4();
            if (v5 != 0) {
                v4 = MoveRangeBackward(v4.Advance_inline4(-(v1 + v5)), v4.Advance_inline4(-v1), v4);
            }
            v4.Advance(-v1);
        }
        func_ov027_020e5064(a2, a3, v4);
    } else {
        CircularDequeBuffer v4(&mSlotCount);
        u32 v5 = MeasureGrownCapacity(v1);
        v4.AllocateBuffer(v5, DequeTag(DequeTag()));
        s32 **v6 = v4.mBuffer + v2;
        v4.mHead = v2;
        for (; v1 != 0; --v1, ++v6, ++v4.mCount, a2.mBase.Advance_inline()) {
            s32 *v7 = CopyRange_inline3(*a2.mBase.mPtr);
            if (v6 != 0) {
                *v6 = v7;
            }
        }
        AppendRange_inline(&v4, a1, func_ov027_020dec64_inline4());
        PrependRange_inline(&v4, func_ov027_020dec64_inline3(), a1);
        Insert_inline4(this);
        func_ov027_020dec64_inline14(v4);
        v4.ReleaseTwin();
    }
}

struct CircularDequeIterator func_ov027_020e5064(struct DequeMoveIterator a1, struct DequeMoveIterator a2,
                                                 struct CircularDequeIterator a3) {
    if (a1.mBase.mPtr != a2.mBase.mPtr) {
        s32 v1 = a2.mBase.DistanceFrom(a1.mBase);
        while (TRUE) {
            s32 v2 = MoveRange_inline(v1, a3.mBufferEnd - a3.mPtr);
            DequeMoveIterator v3 = a1.DistanceFrom_inline2(v2);
            CopyRange_inline(a1, v3, a3.mPtr);
            v1 -= v2;
            a3.Advance_inline2(v2);
            if (v1 == 0) {
                break;
            }
            a1 = v3;
        }
    }
    return a3;
}

struct Deque *Deque::func_ov027_020e5234() {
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

struct CommandDequeRef Deque::func_ov027_020e52d0(u32 a1) {
    a1 += mStart;
    CircularDequeIterator v1 = mBlocks.func_ov027_020dec64_inline3().Advance_inline5(a1 / 0x33);
    CircularDequeIterator v2 = v1;
    RangerNetCommand *v3 = mBlocks.mCount == 0 ? 0 : (RangerNetCommand *) *v2.mPtr;
    return CommandDequeRef(v2, v3 + a1 % 0x33);
}
