#include "frame_heap_create_allocate_and_free.h"
#include "frame_heap_alloc_and_archive_files.h"
#include "heap_frame_allocator.h"

// Allocates size bytes, rounded up to a multiple of 4 and at least 4, from the front of the heap, or from the back when
// alignment is negative.
void *NNS_FndAllocFromFrmHeapEx(NNSFndHeapHandle heap, u32 size, int alignment) {
    NNSiFndFrmHeapHead *frmHeap;

    frmHeap = FRAME_HEAP_HEAD(heap);
    if (size == 0) {
        size = 1;
    }
    size = (size + 3) & ~3;
    if (alignment >= 0) {
        return AllocFromHead_(frmHeap, size, alignment);
    }
    return AllocFromTail_(frmHeap, size, -alignment);
}

// Frees the front of the heap for bit 0 of mode and the back for bit 1.
void NNS_FndFreeToFrmHeap(NNSFndHeapHandle heap, int mode) {
    if (mode & 1) {
        FreeHead(heap);
    }
    if (mode & 2) {
        FreeTail(heap);
    }
}

u32 NNS_FndGetAllocatableSizeForFrmHeapEx(NNSFndHeapHandle heap, s32 alignment) {
    u32 mask;
    NNSiFndFrmHeapHead *frmHeap;
    u32 tail;
    u8 *head;
    mask = 0;
    mask = (u32) (mask + AbsWrapper(alignment));
    mask -= 1;
    frmHeap = (NNSiFndFrmHeapHead *) (heap + 1);
    head = frmHeap->mHeadAllocator;
    tail = (u32) frmHeap->mTailAllocator;
    if ((~mask & mask + (u32) head) > tail) {
        return 0;
    }
    return tail - (~mask & mask + (u32) head);
}

// Records both allocation positions under tagName in a 16-byte entry taken from the front; returns 0 when there is no
// room for it.
BOOL NNS_FndRecordStateForFrmHeap(NNSFndHeapHandle heap, u32 tagName) {
    u8 *oldHead;
    NNSiFndFrmHeapState *state;
    NNSiFndFrmHeapHead *frmHeap;

    frmHeap = FRAME_HEAP_HEAD(heap);
    oldHead = frmHeap->mHeadAllocator;
    state = AllocFromHead_(frmHeap, 0x10, 4);
    if (state == 0) {
        return FALSE;
    }
    state->mTagName = tagName;
    state->mHeadAllocator = oldHead;
    state->mTailAllocator = frmHeap->mTailAllocator;
    state->mPrevState = frmHeap->mState;
    frmHeap->mState = state;
    return TRUE;
}

// Goes back to the state recorded under tagName, or to the newest one when tagName is 0; returns 0 when there is none.
BOOL NNS_FndFreeByStateToFrmHeap(NNSFndHeapHandle heap, u32 tagName) {
    NNSiFndFrmHeapState *state;
    NNSiFndFrmHeapHead *frmHeap;

    frmHeap = FRAME_HEAP_HEAD(heap);
    state = frmHeap->mState;
    if (tagName != 0 && state != 0) {
        do {
            if (state->mTagName == tagName) {
                break;
            }
            state = state->mPrevState;
        } while (state != 0);
    }
    if (state == 0) {
        return FALSE;
    }
    frmHeap->mHeadAllocator = state->mHeadAllocator;
    frmHeap->mTailAllocator = state->mTailAllocator;
    frmHeap->mState = state->mPrevState;
    return TRUE;
}

u32 ArchiveHeaderMatches(NNSiFndArchiveHeader *header) {
    if (header->mSignature != ARCHIVE_HEADER_SIGNATURE) {
        return 0;
    }
    if (header->mByteOrder != ARCHIVE_HEADER_BYTE_ORDER) {
        return 0;
    }
    return header->mVersion == ARCHIVE_HEADER_VERSION ? 1 : 0;
}
