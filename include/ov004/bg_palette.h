#pragma once

#include "ov004/edit_keyboard.h"

extern const u8 gScrollBarImageIds[];

void RequestBgPaletteCopy(void *palette);
void AdvanceBgPaletteCopy(TaskEntry *entry, void *arg);

#ifdef __cplusplus
extern "C" {
#endif
TaskEntry *RequestBgPaletteRowCopy(void *palette, s32 srcRow, s32 dstRow);
#ifdef __cplusplus
}
#endif
void AdvanceBgPaletteRowCopy(TaskEntry *entry, void *arg);
