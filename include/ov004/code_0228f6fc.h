#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

extern const u8 gScrollBarImageIds[];

void RequestBgPaletteCopy(void *palette);
void AdvanceBgPaletteCopy(TaskEntry *entry, void *arg);
