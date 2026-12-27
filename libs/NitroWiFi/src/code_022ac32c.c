#include "types.h"
#include "code_022ab20c.h"
#include "code_022ac32c.h"
#include "code_022aac50.h"

#pragma push
#pragma opt_strength_reduction off
struct WCMApList *WcmAllocApList(void) {
    WCMWork *work;
    WCMApListHeader *aplistHeader;
    struct WCMApList *apNode;
    u32 bufferSize;
    u32 listBytes;
    u32 capacity;
    u32 index;
    struct WCMApList *blocks;
    struct WCMApList *previous;

    work = WCMi_GetSystemWork();
    aplistHeader = work->mPbdBuffer;
    apNode = 0;
    if (!aplistHeader) {
        return apNode;
    }
    bufferSize = work->mNbdBuffer;
    if (bufferSize <= 0xc) {
        return apNode;
    }
    listBytes = bufferSize - 0xc;
    capacity = listBytes / 0xd0;
    if (capacity == 0) {
        return apNode;
    }
    if (capacity <= aplistHeader->mCount) {
        return apNode;
    }
    index = 0;
    if (index < capacity) {
        blocks = aplistHeader->mBlocks;
        do {
            apNode = &blocks[index];
            if (apNode->mState == 0) {
                break;
            }
        } while (++index < capacity);
    }
    if (index >= capacity) {
        return apNode;
    }
    apNode->mState = 1;
    apNode->mIndex = aplistHeader->mCount;
    apNode->mNext = 0;
    apNode->mPrevious = aplistHeader->mTail;
    aplistHeader->mTail = apNode;
    previous = apNode->mPrevious;
    if (previous) {
        previous->mNext = apNode;
    } else {
        aplistHeader->mHead = apNode;
    }
    aplistHeader->mCount = aplistHeader->mCount + 1;
    return apNode;
}
#pragma pop
