#include "ov004/bg2_scr_buffer_create.h"
#include "ov004/bg2_scr_buffer_release.h"
#include "ov004/bg2_scr_buffer.h"
#include "ov004/tasks.h"
#include "ov004/exp_heap.h"
#include "processor_copy_and_fill_loops.h"

void CreateBg2ScrBuffer(const void *scr) {
    Bg2ScrBuffer *bg2ScrBuffer = AllocZeroedExpHeapBlock(sizeof(*bg2ScrBuffer), 4);
    gBg2ScrBuffer.mBuffer = bg2ScrBuffer;
    MIi_CpuCopyFast(scr, bg2ScrBuffer->mScr, 0x600);
    gBg2ScrBuffer.mBuffer->mTask = AddTask(TASK_LIST_VBLANK, AdvanceBg2ScrUpload, NULL, 0x78);
}
