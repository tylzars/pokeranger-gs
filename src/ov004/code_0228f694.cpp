#include "ov004/edit_keyboard_create.h"
#include "ov004/code_0228f694.h"
#include "ov004/code_0228f5a4.h"
#include "ov004/code_02298698.h"
#include "registers.h"
#include "types.h"
#include "mi_memory.h"

TaskEntry *func_ov004_0228f694(void *a0, s32 a1, s32 a2) {
    gBg2ScrBuffer.mUnk_04 = (u8 *) a0 + (a1 << 5);
    gBg2ScrBuffer.mUnk_08 = (void *) ((a2 << 5) + HW_BG_PLTT);
    return (TaskEntry *) func_ov004_022988b4((u32) 1, (s32) func_ov004_0228f6d0, 0, (u32) 0x78);
}

void func_ov004_0228f6d0(TaskEntry *a0, void *a1) {
    MIi_CpuCopy16(gBg2ScrBuffer.mUnk_04, gBg2ScrBuffer.mUnk_08, 0x20);
    func_ov004_0229895c(1, a0);
}

struct Unkov004_022f1a74 gBg2ScrBuffer;
