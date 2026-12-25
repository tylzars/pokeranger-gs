#include "ov004/edit_keyboard_create.h"
#include "ov004/oam_buffers.h"
#include "ov004/code_022980f4.h"
#include "ov004/code_02297fa4.h"
#include "ov004/code_0229650c.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_02298698.h"
#include "ov004/obj_char_ranges.h"
#include "types.h"
#include "code_02079c48.h"

void func_ov004_02297fa4(ListNode *a0, void *a1) {
    AddNodeBefore(&a0[1], a1);
}

void func_ov004_02297fb4(ListNode *a0, void *a1) {
    AddNodeBefore(a0->mNext, a1);
}

void func_ov004_02297fc4(void) {
    s32 i;

    gOamBuffers = (OamBuffers *) func_ov004_022975e8(sizeof(OamBuffers), 4);
    MIi_CpuClearFast(0x200, gOamBuffers, 0x800);
    for (i = 0; i < 2; i++) {
        gOamBuffers->mFreeEntries[i] = CreateFilledPointerStack(0x40, gOamBuffers->mBuffers[i], sizeof(OamEntry));
    }
    gOamBuffers->mUploadTask = (TaskEntry *) func_ov004_022988b4((u32) 1, (s32) UploadOamBuffers, 0, (u32) 0xc8);
}
