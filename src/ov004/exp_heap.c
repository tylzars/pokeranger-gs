#include "ov004/exp_heap.h"
#include "ov004/rect.h"
#include "types.h"
#include "code_02079d64.h"
#include "code_020766f0.h"
#include "code_0207699c.h"
#include "os_interrupt.h"
#include "code_020680f0.h"
#include "code_020687f4.h"
#include "code_0206891c.h"
#include "code_02068928.h"
#include "code_020792f0.h"

void CreateExpHeapOverBuffer(void *buffer) {
    MI_CpuFill8(buffer, 0, EXP_HEAP_BYTES);
    gExpHeap = NNS_FndCreateExpHeapEx(buffer, EXP_HEAP_BYTES, 0);
    if (gExpHeap == NULL) {
        OS_Terminate();
    }
}

void ReleaseExpHeap(void) {
    NNS_FndDestroyExpHeap(gExpHeap);
    gExpHeap = NULL;
}

void *AllocExpHeapBlock(s32 size, s32 alignment) {
    void *block;
    OSIrqMask savedIrqMask = OS_DisableIrqMask(1);

    block = NNS_FndAllocFromExpHeapEx(gExpHeap, size, alignment);

    if (block == NULL) {
        OS_Terminate();
    }
    OS_EnableIrqMask(savedIrqMask);
    return block;
}

void *AllocZeroedExpHeapBlock(u32 size, s32 alignment) {
    void *block;

    block = AllocExpHeapBlock(size, alignment);
    MI_CpuFill8(block, 0, size);
    return block;
}

NNSiFndHeapHead *gExpHeap;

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
