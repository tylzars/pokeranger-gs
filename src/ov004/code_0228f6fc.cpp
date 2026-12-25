#include "ov004/edit_keyboard_create.h"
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

struct Unkov004_022f1a80 *gScrollBar;

const u8 data_ov004_022afd48[4] = {0x10, 0xf, 0xe, 0};

void func_ov004_0228f6fc(void *a0) {
    gBg2ScrBuffer.mUnk_04 = a0;
    func_ov004_022988b4((u32) 1, (s32) func_ov004_0228f728, 0, (u32) 0x78);
}

void func_ov004_0228f728(TaskEntry *a0, void *a1) {
    MIi_CpuCopy16(gBg2ScrBuffer.mUnk_04, (void *) HW_BG_PLTT, 0x200);
    func_ov004_0229895c(1, a0);
}

void func_ov004_0228f758(s32 a0, s32 a1, u16 a2, u16 a3, s32 a4) {
    struct Unkov004_022f1a80 *v1;

    v1 = (struct Unkov004_022f1a80 *) func_ov004_022975e8(0x20, 4);
    gScrollBar = v1;
    v1->mUnk_1b = a0;
    gScrollBar->mUnk_19 = a1;
    gScrollBar->mUnk_1a = a4;
    SetPosition(a2, a3, &gScrollBar->mUnk_10.mUnk_00);
    gScrollBar->mUnk_00 = CreateOamRangeFromNceImage(0, data_ov004_022afd48[a0], 1);
    func_ov004_02296274(gScrollBar->mUnk_00, -1, a2, a3 + a4);
    func_ov004_02296364(gScrollBar->mUnk_00, -1, 1);
    gScrollBar->mUnk_0c = (TaskEntry *) func_ov004_022988b4((u32) 0, (s32) AdvanceScrollBar, 0, (u32) 0x80);
}

void func_ov004_0228f830(void) {
    func_ov004_0229897c(0, gScrollBar->mUnk_0c);
    func_ov004_022960bc(gScrollBar->mUnk_00);
    FreeExpHeapBlockAndClearPointer(&gScrollBar);
}
