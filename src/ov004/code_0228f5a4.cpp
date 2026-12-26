#include "ov004/code_0228f5a4.h"
#include "ov004/code_02298698.h"
#include "ov004/exp_heap.h"

struct Bg2ScrState gBg2ScrBuffer;

void ReleaseBg2ScrBuffer(void) {
    RemoveTaskEntryWrapper(TASK_LIST_VBLANK, gBg2ScrBuffer.mBuffer->mTask);
    FreeExpHeapBlockAndClearPointer(&gBg2ScrBuffer);
}
