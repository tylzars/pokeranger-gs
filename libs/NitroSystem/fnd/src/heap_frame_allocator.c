#include "heap_frame_allocator.h"

NNSiFndHeapHead *InitFrameHeap(void *startAddress, void *endAddress, u16 optFlag);

// Frees everything taken from the front of the heap and drops the recorded states.
void FreeHead(NNSiFndHeapHead *heap) {
    NNSiFndFrmHeapHead *frmHeap;

    frmHeap = FRAME_HEAP_HEAD(heap);
    frmHeap->mHeadAllocator = heap->mHeapStart;
    frmHeap->mState = 0;
}

// Frees everything taken from the back of the heap, also in the recorded states.
void FreeTail(NNSiFndHeapHead *heap) {
    NNSiFndFrmHeapState *state;
    NNSiFndFrmHeapHead *frmHeap;

    frmHeap = FRAME_HEAP_HEAD(heap);
    state = frmHeap->mState;
    if (state != 0) {
        do {
            state->mTailAllocator = heap->mHeapEnd;
            state = state->mPrevState;
        } while (state != 0);
    }
    frmHeap->mTailAllocator = heap->mHeapEnd;
}

// Sets up a frame heap in the memory of size bytes at startAddress, or returns NULL when it is too small.
NNSFndHeapHandle NNS_FndCreateFrmHeapEx(void *startAddress, u32 size, u16 optFlag) {
    void *bufferEnd;

    bufferEnd = (void *) ((size + (u32) startAddress) & ~3);
    startAddress = (void *) (((u32) startAddress + 3) & ~3);
    if (startAddress > bufferEnd || (u32) bufferEnd - (u32) startAddress < 0x30) {
        return 0;
    }
    return InitFrameHeap(startAddress, bufferEnd, optFlag);
}
