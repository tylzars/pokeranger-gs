#include "ov004/edit_keyboard_create.h"
#include "ov004/code_022980a8.h"
#include "ov004/code_022965e4.h"
#include "ov004/code_022980f4.h"
#include "ov004/code_02297fa4.h"
#include "ov004/code_02298698.h"
#include "ov004/exp_heap.h"
#include "types.h"

OamBuffers *gOamBuffers;

void ReleaseOamBuffers(void) {
    func_ov004_0229897c(1, gOamBuffers->mUploadTask);
    FreeExpHeapBlockAndClearPointer(&gOamBuffers);
}

OamEntry *func_ov004_022980d4(s32 a0) {
    return (OamEntry *) PopPointerStack(gOamBuffers->mFreeEntries[a0]);
}
