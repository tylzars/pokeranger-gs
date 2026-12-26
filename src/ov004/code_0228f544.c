#include "ov004/code_0228f544.h"
#include "ov004/usb.h"
#include "ov004/code_0228f5a4.h"
#include "ov004/bg2_scr_buffer.h"
#include "ov004/code_02298698.h"
#include "ov004/exp_heap.h"
#include "types.h"
#include "code_02079c48.h"

void CreateBg2ScrBuffer(const void *scr) {
    Bg2ScrBuffer *bg2ScrBuffer = AllocZeroedExpHeapBlock(0x608, 4);
    gBg2ScrBuffer.mBuffer = bg2ScrBuffer;
    MIi_CpuCopyFast(scr, bg2ScrBuffer->mScr, 0x600);
    gBg2ScrBuffer.mBuffer->mTask = AddTask(TASK_LIST_VBLANK, AdvanceBg2ScrUpload, NULL, 0x78);
}
