#include "ov004/code_02282364.h"
#include "ov004/exp_heap.h"
#include "types.h"

void *AllocZeroedExpHeapBlockWrapper(u32 size) {
    return AllocZeroedExpHeapBlock(size, 0x20);
}

void FreeExpHeapBlockWrapper(void *block) {
    FreeExpHeapBlock(block);
}
