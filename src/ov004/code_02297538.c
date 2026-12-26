#include "registers.h"
#include "ov004/code_022971ac.h"
#include "code_0206891c.h"
#include "code_020792f0.h"
#include "types.h"
#include "code_02079d64.h"
#include "code_020680f0.h"
#include "code_020687f4.h"
#include "ov004/code_02297538.h"
#include "code_020766f0.h"
#include "code_0207699c.h"
#include "os_interrupt.h"
#include "code_02068928.h"

NNSiFndHeapHead *gExpHeap;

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

void *AllocExpHeapBlock(s32 a0, s32 a1) {
    void *v2;
    OSIrqMask v1 = OS_DisableIrqMask(1);

    v2 = NNS_FndAllocFromExpHeapEx(gExpHeap, a0, a1);

    if (v2 == NULL) {
        OS_Terminate();
    }
    OS_EnableIrqMask(v1);
    return v2;
}

void *AllocZeroedExpHeapBlock(u32 a0, s32 a1) {
    void *v1;

    v1 = AllocExpHeapBlock(a0, a1);
    MI_CpuFill8(v1, 0, a0);
    return v1;
}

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
