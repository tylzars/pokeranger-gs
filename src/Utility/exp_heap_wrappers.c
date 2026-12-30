#include "Utility/exp_heap.h"

void *AllocZeroedExpHeapBlockWrapper(u32 size) {
    return AllocZeroedExpHeapBlock(size, 0x20);
}

void FreeExpHeapBlockWrapper(void *block) {
    FreeExpHeapBlock(block);
}
