#include "Utility/bg_palette.h"
#include "Utility/bg2_scr_buffer.h"
#include "Utility/tasks.h"
#include "System/registers.h"
#include "mi.h"

TaskEntry *RequestBgPaletteRowCopy(void *palette, s32 srcRow, s32 dstRow) {
    gBg2ScrBuffer.mPaletteSource = (u8 *) palette + (srcRow << 5);
    gBg2ScrBuffer.mPaletteDestination = (void *) ((dstRow << 5) + HW_BG_PLTT);
    return AddTask(TASK_LIST_VBLANK, AdvanceBgPaletteRowCopy, NULL, 0x78);
}

void AdvanceBgPaletteRowCopy(TaskEntry *entry, void *arg) {
    MIi_CpuCopy16(gBg2ScrBuffer.mPaletteSource, gBg2ScrBuffer.mPaletteDestination, 0x20);
    RequestTaskRemoval(TASK_LIST_VBLANK, entry);
}
