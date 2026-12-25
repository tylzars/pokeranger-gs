#pragma once

#include "ov004/edit_keyboard_create.h"

#define MESSAGE_BOX_TIMED_FRAMES 0x78

#ifdef __cplusplus
extern "C" {
#endif

void AdvanceMessageBoxTimed(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif
