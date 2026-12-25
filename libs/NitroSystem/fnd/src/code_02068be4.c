#include "code_02068be4.h"

void *func_02068a14(NNSiFndFrmHeapHead *frmHeap, u32 size, int alignment);

// Records both allocation positions under tagName in a 16-byte entry taken from the front; returns 0 when there is no
// room for it.
BOOL NNS_FndRecordStateForFrmHeap(NNSFndHeapHandle heap, u32 tagName) {
    u8 *oldHead;
    NNSiFndFrmHeapState *state;
    NNSiFndFrmHeapHead *frmHeap;

    frmHeap = FRAME_HEAP_HEAD(heap);
    oldHead = frmHeap->mHeadAllocator;
    state = func_02068a14(frmHeap, 0x10, 4);
    if (state == 0) {
        return 0;
    }
    state->mTagName = tagName;
    state->mHeadAllocator = oldHead;
    state->mTailAllocator = frmHeap->mTailAllocator;
    state->mPrevState = frmHeap->mState;
    frmHeap->mState = state;
    return 1;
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
        return 0;
    }
    frmHeap->mHeadAllocator = state->mHeadAllocator;
    frmHeap->mTailAllocator = state->mTailAllocator;
    frmHeap->mState = state->mPrevState;
    return 1;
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
