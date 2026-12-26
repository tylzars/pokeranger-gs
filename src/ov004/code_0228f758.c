#include "ov004/code_0227e120.h"
#include "ov004/code_0228f6fc.h"
#include "ov004/code_0228f5a4.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0228f8a0.h"
#include "ov004/code_02295f0c.h"
#include "ov004/code_02296148.h"
#include "ov004/code_0229650c.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_02298698.h"
#include "ov004/exp_heap.h"
#include "registers.h"
#include "types.h"
#include "mi_memory.h"
#include "ov004/scroll_bar.h"

ScrollBar *gScrollBar;

const u8 data_ov004_022afd48[4] = {0x10, 0xf, 0xe, 0};

void func_ov004_0228f758(s32 a0, s32 a1, u16 a2, u16 a3, s32 a4) {
    ScrollBar *v1;

    v1 = (ScrollBar *) func_ov004_022975e8(0x20, 4);
    gScrollBar = v1;
    v1->mSizeIndex = a0;
    gScrollBar->mTrackLength = a1;
    gScrollBar->mOffset = a4;
    SetPosition(a2, a3, &gScrollBar->mX);
    gScrollBar->mResource = CreateOamRangeFromNceImage(0, data_ov004_022afd48[a0], 1);
    func_ov004_02296274(gScrollBar->mResource, -1, a2, a3 + a4);
    func_ov004_02296364(gScrollBar->mResource, -1, 1);
    gScrollBar->mTask = func_ov004_022988b4(0, AdvanceScrollBar, NULL, 0x80);
}

void func_ov004_0228f830(void) {
    func_ov004_0229897c(0, gScrollBar->mTask);
    func_ov004_022960bc(gScrollBar->mResource);
    FreeExpHeapBlockAndClearPointer(&gScrollBar);
}
