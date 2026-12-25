#include "code_0206e728.h"

s32 NNS_SndHeapGetCurrentLevel(NNSSndHeap *heap) {
    return heap->mSectionList.mCount - 1;
}
