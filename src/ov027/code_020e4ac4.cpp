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

void CircularDeque::InsertTwin(struct CircularDequeIterator position, struct DequeMoveIterator first,
                               struct DequeMoveIterator last, struct DequeTag tag) {
    u32 count = Insert_inline2(first, last);

    if (count == 0) {
        return;
    }
    u32 offset = Insert_inline3(position.mPtr, mBuffer + mHead, mSlotCount);
    u32 capacity = func_ov027_020dec64_inline5();
    if (count <= capacity && mCount <= capacity - count) {
        CircularDequeIterator end(mBuffer + mHead, *this);
        u32 tailCount = mCount - offset;
        if (offset < tailCount) {
            CircularDequeIterator oldEnd = end;
            end.Advance(-count);
            mHead = end.mPtr - mBuffer;
            mCount += count;
            if (offset != 0) {
                end = MoveRange(oldEnd, oldEnd.Advance_inline4(offset), end);
            }
        } else {
            mCount += count;
            end = func_ov027_020dec64_inline4();
            if (tailCount != 0) {
                end = MoveRangeBackward(end.Advance_inline4(-(count + tailCount)), end.Advance_inline4(-count), end);
            }
            end.Advance(-count);
        }
        CopyRangeTwin(first, last, end);
    } else {
        CircularDequeBuffer buffer(&mSlotCount);
        u32 newCapacity = MeasureGrownCapacity(count);
        buffer.AllocateBuffer(newCapacity, DequeTag(DequeTag()));
        s32 **dest = buffer.mBuffer + offset;
        buffer.mHead = offset;
        for (; count != 0; --count, ++dest, ++buffer.mCount, first.mBase.Advance_inline()) {
            s32 *value = CopyRange_inline3(*first.mBase.mPtr);
            if (dest != NULL) {
                *dest = value;
            }
        }
        AppendRange_inline(&buffer, position, func_ov027_020dec64_inline4());
        PrependRange_inline(&buffer, func_ov027_020dec64_inline3(), position);
        Insert_inline4(this);
        func_ov027_020dec64_inline14(buffer);
        buffer.ReleaseTwin();
    }
}

struct CircularDequeIterator CopyRangeTwin(struct DequeMoveIterator first, struct DequeMoveIterator last,
                                           struct CircularDequeIterator dest) {
    if (first.mBase.mPtr != last.mBase.mPtr) {
        s32 remaining = last.mBase.DistanceFrom(first.mBase);
        while (TRUE) {
            s32 chunk = MoveRange_inline(remaining, dest.mBufferEnd - dest.mPtr);
            DequeMoveIterator next = first.DistanceFrom_inline2(chunk);
            CopyRange_inline(first, next, dest.mPtr);
            remaining -= chunk;
            dest.Advance_inline2(chunk);
            if (remaining == 0) {
                break;
            }
            first = next;
        }
    }
    return dest;
}

struct Deque *Deque::ReleaseOtherTwin() {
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

struct CommandDequeRef Deque::GetCommandRef(u32 index) {
    index += mStart;
    CircularDequeIterator found = mBlocks.func_ov027_020dec64_inline3().Advance_inline5(index / 0x33);
    CircularDequeIterator block = found;
    RangerNetCommand *data = mBlocks.mCount == 0 ? NULL : (RangerNetCommand *) *block.mPtr;
    return CommandDequeRef(block, data + index % 0x33);
}
