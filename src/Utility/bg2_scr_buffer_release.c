#include "Utility/bg2_scr_buffer.h"
#include "Utility/tasks.h"
#include "Utility/exp_heap.h"

struct Bg2ScrState gBg2ScrBuffer;

void ReleaseBg2ScrBuffer(void) {
    RemoveTaskEntryWrapper(TASK_LIST_VBLANK, gBg2ScrBuffer.mBuffer->mTask);
    FreeExpHeapBlockAndClearPointer(&gBg2ScrBuffer);
}
