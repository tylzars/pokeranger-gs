#include "code_020689cc.h"

void NNSi_FndInitHeapHead(NNSiFndHeapHead *heap, u32 signature, void *heapStart, void *heapEnd, u16 optFlag);

// Sets up a frame heap over startAddress to endAddress with nothing allocated.
NNSiFndHeapHead *InitFrameHeap(void *startAddress, void *endAddress, u16 optFlag) {
    NNSiFndHeapHead *heap;
    NNSiFndFrmHeapHead *frmHeap;

    heap = startAddress;
    frmHeap = FRAME_HEAP_HEAD(heap);
    NNSi_FndInitHeapHead(heap, HEAP_SIGNATURE_FRAME_HEAP, frmHeap + 1, endAddress, optFlag);
    frmHeap->mHeadAllocator = heap->mHeapStart;
    frmHeap->mTailAllocator = heap->mHeapEnd;
    frmHeap->mState = 0;
    return heap;
}
