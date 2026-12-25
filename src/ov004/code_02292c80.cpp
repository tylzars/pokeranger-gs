#include "ov004/edit_keyboard_create.h"
#include "ov004/code_02292c80.h"
#include "ov004/code_02291e28.h"
#include "ov004/code_02281d94_ov004.h"
#include "ov004/code_02292d70.h"
#include "ov004/code_02293450.h"
#include "ov004/code_02295f0c.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_02298698.h"
#include "ov004/exp_heap.h"
#include "registers.h"
#include "types.h"

struct Unkov004_022f1a9cB *gMessageBox;

extern "C" void InitMultiBootParent(u8 *a0) {
    data_ov004_022f1aa0 = (struct Unkov004_022f1aa0 *) a0;
    func_ov004_022939c8(&data_ov004_022f1aa0->mUnk_1b160);
    data_ov004_022f1aa0->mUnk_1b140 = 0;
    data_ov004_022f1aa0->mUnk_1b144 = 0;
}

extern "C" void AdvanceMessageBoxRelease(TaskEntry *task, void *arg) {
    s32 i;

    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0xe000;
    func_ov004_022960bc(gMessageBox->mUnk_00);
    func_ov004_022960bc(gMessageBox->mUnk_04);
    for (i = 0; i < ((u8 *) data_ov004_022afeec)[gMessageBox->mUnk_1c]; i++) {
        if (gMessageBox->mUnk_08[i]) {
            func_ov004_022960bc(gMessageBox->mUnk_08[i]);
        }
    }
    func_ov004_02296bd0(gMessageBox->mUnk_10);
    func_ov004_0229895c(1, task);
    FreeExpHeapBlockAndClearPointer(&gMessageBox);
}
