#include "ov004/exp_heap.h"
#include "types.h"
#include "code_0207699c.h"
#include "os_interrupt.h"
#include "code_020680f0.h"
#include "code_02068928.h"

void NNS_FndFreeToExpHeap(NNSFndHeapHandle heap, void *memBlock);
extern NNSiFndHeapHead *gExpHeap;

void FreeExpHeapBlockAndClearPointer(void *pointerAddress) {
    void **blockPointer = pointerAddress;
    u32 savedIrqMask = OS_DisableIrqMask(1);

    if (*blockPointer != NULL) {
        NNS_FndFreeToExpHeap(gExpHeap, *blockPointer);
        OS_EnableIrqMask(savedIrqMask);
        *blockPointer = NULL;
    }
}

void FreeExpHeapBlock(void *block) {
    u32 savedIrqMask = OS_DisableIrqMask(1);

    if (block != NULL) {
        NNS_FndFreeToExpHeap(gExpHeap, block);
        OS_EnableIrqMask(savedIrqMask);
    }
}
