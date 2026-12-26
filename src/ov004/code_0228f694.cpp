#include "ov004/edit_keyboard_create.h"
#include "ov004/code_0228f694.h"
#include "ov004/code_0228f5a4.h"
#include "ov004/code_02298698.h"
#include "registers.h"
#include "types.h"
#include "mi_memory.h"

TaskEntry *RequestBgPaletteRowCopy(void *palette, s32 srcRow, s32 dstRow) {
    gBg2ScrBuffer.mPaletteSource = (u8 *) palette + (srcRow << 5);
    gBg2ScrBuffer.mPaletteDestination = (void *) ((dstRow << 5) + HW_BG_PLTT);
    return AddTask(TASK_LIST_VBLANK, AdvanceBgPaletteRowCopy, NULL, 0x78);
}

void AdvanceBgPaletteRowCopy(TaskEntry *entry, void *arg) {
    MIi_CpuCopy16(gBg2ScrBuffer.mPaletteSource, gBg2ScrBuffer.mPaletteDestination, 0x20);
    RequestTaskRemoval(TASK_LIST_VBLANK, entry);
}
