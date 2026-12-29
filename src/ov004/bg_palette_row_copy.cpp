#include "ov004/bg_palette_row_copy.h"
#include "ov004/bg2_scr_buffer_release.h"
#include "ov004/tasks.h"
#include "System/registers.h"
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
