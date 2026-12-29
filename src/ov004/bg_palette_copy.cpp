#include "ov004/bg_palette_copy.h"
#include "ov004/bg2_scr_buffer_release.h"
#include "ov004/tasks.h"
#include "System/registers.h"
#include "mi_memory.h"

void RequestBgPaletteCopy(void *palette) {
    gBg2ScrBuffer.mPaletteSource = palette;
    AddTask(TASK_LIST_VBLANK, AdvanceBgPaletteCopy, NULL, 0x78);
}

void AdvanceBgPaletteCopy(TaskEntry *entry, void *arg) {
    MIi_CpuCopy16(gBg2ScrBuffer.mPaletteSource, (void *) HW_BG_PLTT, 0x200);
    RequestTaskRemoval(TASK_LIST_VBLANK, entry);
}
