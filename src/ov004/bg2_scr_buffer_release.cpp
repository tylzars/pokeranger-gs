#include "ov004/bg2_scr_buffer_release.h"
#include "ov004/tasks.h"
#include "ov004/exp_heap.h"

struct Bg2ScrState gBg2ScrBuffer;

void ReleaseBg2ScrBuffer(void) {
    RemoveTaskEntryWrapper(TASK_LIST_VBLANK, gBg2ScrBuffer.mBuffer->mTask);
    FreeExpHeapBlockAndClearPointer(&gBg2ScrBuffer);
}
