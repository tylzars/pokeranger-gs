#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif
TaskEntry *RequestBgPaletteRowCopy(void *palette, s32 srcRow, s32 dstRow);
#ifdef __cplusplus
}
#endif
void AdvanceBgPaletteRowCopy(TaskEntry *entry, void *arg);
