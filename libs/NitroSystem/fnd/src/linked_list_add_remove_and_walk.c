#include "linked_list_add_remove_and_walk.h"

u32 gHeapListInitialized;
NNSFndList sRootList;

// Empties list and sets the offset of the links in its elements.
void NNS_FndInitList(NNSFndList *list, u16 offset) {
    list->mHead = 0;
    list->mTail = 0;
    list->mCount = 0;
    list->mLinkOffset = offset;
}

// Makes object the only object of the empty list.
void SetFirstObject(NNSFndList *list, void *object) {
    NNSFndLink *links;

    links = PTR_AT(NNSFndLink, object, list->mLinkOffset);
    links->mNextObject = 0;
    links->mPrevObject = 0;
    list->mHead = object;
    list->mTail = object;
    list->mCount++;
}

// Adds object at the end of list; an empty list gets it as its only object.
void NNS_FndAppendListObject(NNSFndList *list, void *object) {
    NNSFndLink *links;

    if (list->mHead == 0) {
        SetFirstObject(list, object);
        return;
    }
    links = OFFSET_PTR(NNSFndLink, object, list->mLinkOffset);
    links->mPrevObject = list->mTail;
    links->mNextObject = 0;
    (OFFSET_PTR(NNSFndLink, list->mTail, list->mLinkOffset))->mNextObject = object;
    list->mTail = object;
    list->mCount++;
}

// Adds object at the start of list; an empty list gets it as its only object.
void NNS_FndPrependListObject(NNSFndList *list, void *object) {
    NNSFndLink *links;

    if (list->mHead == 0) {
        SetFirstObject(list, object);
        return;
    }
    links = OFFSET_PTR(NNSFndLink, object, list->mLinkOffset);
    links->mPrevObject = 0;
    links->mNextObject = list->mHead;
    (OFFSET_PTR(NNSFndLink, list->mHead, list->mLinkOffset))->mPrevObject = object;
    list->mHead = object;
    list->mCount++;
}

// Puts object in front of another one, or at the end when that is NULL.
void NNS_FndInsertListObject(NNSFndList *list, void *target, void *object) {
    u32 linkOffset;
    NNSFndLink *links;
    void *prevElement;

    if (target == 0) {
        NNS_FndAppendListObject(list, object);
        return;
    }
    if (target == list->mHead) {
        NNS_FndPrependListObject(list, object);
        return;
    }
    linkOffset = list->mLinkOffset;
    links = OFFSET_PTR(NNSFndLink, object, linkOffset);
    prevElement = (OFFSET_PTR(NNSFndLink, target, linkOffset))->mPrevObject;
    links->mPrevObject = prevElement;
    links->mNextObject = target;
    (OFFSET_PTR(NNSFndLink, prevElement, linkOffset))->mNextObject = object;
    (OFFSET_PTR(NNSFndLink, target, list->mLinkOffset))->mPrevObject = object;
    list->mCount++;
}

// Unlinks object from list and clears its links.
void NNS_FndRemoveListObject(NNSFndList *list, void *object) {
    NNSFndLink *links;
    void *neighbor;

    links = OFFSET_PTR(NNSFndLink, object, list->mLinkOffset);
    neighbor = links->mPrevObject;
    if (neighbor == 0) {
        list->mHead = links->mNextObject;
    } else {
        (OFFSET_PTR(NNSFndLink, neighbor, list->mLinkOffset))->mNextObject = links->mNextObject;
    }
    neighbor = links->mNextObject;
    if (neighbor == 0) {
        list->mTail = links->mPrevObject;
    } else {
        (OFFSET_PTR(NNSFndLink, neighbor, list->mLinkOffset))->mPrevObject = links->mPrevObject;
    }
    links->mPrevObject = 0;
    links->mNextObject = 0;
    list->mCount--;
}

void *NNS_FndGetNextListObject(NNSFndList *list, void *object) {
    if (object == 0) {
        return list->mHead;
    }
    return (PTR_AT(NNSFndLink, object, list->mLinkOffset))->mNextObject;
}

// Returns the element before object, or the last element when object is NULL.
void *NNS_FndGetPrevListObject(NNSFndList *list, void *object) {
    if (object == 0) {
        return list->mTail;
    }
    return (PTR_AT(NNSFndLink, object, list->mLinkOffset))->mPrevObject;
}

NNSFndHeapHandle FindContainHeap(NNSFndList *list, NNSFndHeapHandle memBlock) {
    NNSFndHeapHandle candidate;
    NNSFndHeapHandle child;

    candidate = NNS_FndGetNextListObject(list, 0);
    while (candidate != 0) {
        if (candidate->mHeapStart <= (u8 *) memBlock && (u8 *) memBlock < candidate->mHeapEnd) {
            child = FindContainHeap(&candidate->mChildList, memBlock);
            if (child == 0) {
                child = candidate;
            }
            return child;
        }
        candidate = NNS_FndGetNextListObject(list, candidate);
    }
    return 0;
}

NNSFndList *FindListContainHeap(NNSFndHeapHandle heap) {
    NNSFndList *list;
    NNSFndHeapHandle container;

    list = &sRootList;
    container = FindContainHeap(list, heap);
    if (container != 0) {
        list = &container->mChildList;
    }
    return list;
}

// Fills in the heap header and links the heap into the child list of the heap that contains it.
void NNSi_FndInitHeapHead(NNSiFndHeapHead *heap, u32 signature, void *heapStart, void *heapEnd, u16 optFlag) {
    heap->mSignature = signature;
    heap->mHeapStart = heapStart;
    heap->mHeapEnd = heapEnd;
    heap->mAttribute = 0;
    heap->mAttribute &= ~HEAP_OPTION_FLAG_MASK;
    heap->mAttribute |= optFlag & HEAP_OPTION_FLAG_MASK;
    NNS_FndInitList(&heap->mChildList, 4);
    if (gHeapListInitialized == 0) {
        NNS_FndInitList(&sRootList, 4);
        gHeapListInitialized = 1;
    }
    NNS_FndAppendListObject(FindListContainHeap(heap), heap);
}

// Removes the heap from the list of the heap that contains it.
void NNSi_FndFinalizeHeap(NNSiFndHeapHead *heap) {
    NNS_FndRemoveListObject(FindListContainHeap(heap), heap);
}

void GetRegionOfMBlock(NNSiMemRegion *region, NNSiFndExpHeapMBlockHead *block) {
    region->mStart = (u8 *) block - (u16) ((block->mAttribute >> 8) & 0x7f);
    region->mEnd = (void *) (block->mBlockSize + (u32) (block + 1));
}

// Unlinks block from list and returns the block before it.
NNSiFndExpHeapMBlockHead *RemoveMBlock(NNSiFndExpMBlockList *list, NNSiFndExpHeapMBlockHead *block) {
    NNSiFndExpHeapMBlockHead *prev;
    NNSiFndExpHeapMBlockHead *next;

    prev = block->mMBHeadPrev;
    next = block->mMBHeadNext;
    if (prev != 0) {
        prev->mMBHeadNext = next;
    } else {
        list->mHead = next;
    }
    if (next != 0) {
        next->mMBHeadPrev = prev;
    } else {
        list->mTail = prev;
    }
    return prev;
}

// Links a block into list after prev, or at the start when prev is NULL, and returns it.
NNSiFndExpHeapMBlockHead *InsertMBlock(NNSiFndExpMBlockList *list, NNSiFndExpHeapMBlockHead *target,
                                       NNSiFndExpHeapMBlockHead *prev) {
    NNSiFndExpHeapMBlockHead *next;

    target->mMBHeadPrev = prev;
    if (prev != 0) {
        next = prev->mMBHeadNext;
        prev->mMBHeadNext = target;
    } else {
        next = list->mHead;
        list->mHead = target;
    }
    target->mMBHeadNext = next;
    if (next != 0) {
        next->mMBHeadPrev = target;
    } else {
        list->mTail = target;
    }
    return target;
}

NNSiFndExpHeapMBlockHead *InitMBlock(const NNSiMemRegion *region, u16 signature) {
    NNSiFndExpHeapMBlockHead *newBlock;

    newBlock = region->mStart;
    newBlock->mSignature = signature;
    newBlock->mAttribute = 0;
    newBlock->mBlockSize = region->mEnd - (newBlock + 1);
    newBlock->mMBHeadPrev = 0;
    newBlock->mMBHeadNext = 0;
    return newBlock;
}

NNSiFndHeapHead *InitExpHeap(void *startAddress, void *endAddress, u16 optFlag) {
    NNSiFndHeapHead *heap;
    NNSiFndExpHeapHead *expHeap;
    NNSiMemRegion range;
    NNSiFndExpHeapMBlockHead *block;

    heap = startAddress;
    expHeap = EXP_HEAP_HEAD(heap);
    NNSi_FndInitHeapHead(heap, HEAP_SIGNATURE_EXP_HEAP, expHeap + 1, endAddress, optFlag);
    expHeap->mGroupID = 0;
    expHeap->mFeature = 0;
    expHeap->mFeature &= ~1;
    range.mStart = heap->mHeapStart;
    range.mEnd = heap->mHeapEnd;
    block = InitMBlock(&range, 0x4652);
    expHeap->mMbFreeList.mHead = block;
    expHeap->mMbFreeList.mTail = block;
    expHeap->mMbUsedList.mHead = 0;
    expHeap->mMbUsedList.mTail = 0;
    return heap;
}
