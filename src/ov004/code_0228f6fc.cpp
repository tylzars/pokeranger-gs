#include "ov004/edit_keyboard_create.h"
#include "ov004/code_0228f6fc.h"
#include "ov004/code_0228f5a4.h"
#include "ov004/code_02298698.h"
#include "registers.h"
#include "types.h"
#include "mi_memory.h"

void RequestBgPaletteCopy(void *palette) {
    gBg2ScrBuffer.mPaletteSource = palette;
    AddTask(TASK_LIST_VBLANK, AdvanceBgPaletteCopy, NULL, 0x78);
}

void AdvanceBgPaletteCopy(TaskEntry *entry, void *arg) {
    MIi_CpuCopy16(gBg2ScrBuffer.mPaletteSource, (void *) HW_BG_PLTT, 0x200);
    RequestTaskRemoval(TASK_LIST_VBLANK, entry);
}
