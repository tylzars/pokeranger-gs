#pragma once

#include "Utility/edit_keyboard.h"

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 gScrollBarImageIds[];

void RequestBgPaletteCopy(void *palette);
void AdvanceBgPaletteCopy(TaskEntry *entry, void *arg);

TaskEntry *RequestBgPaletteRowCopy(void *palette, s32 srcRow, s32 dstRow);
void AdvanceBgPaletteRowCopy(TaskEntry *entry, void *arg);

#ifdef __cplusplus
}
#endif
