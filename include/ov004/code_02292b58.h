#pragma once

#include "ov004/edit_keyboard_create.h"

#define MESSAGE_BOX_CLOSE_WAIT_FRAMES 8

#ifdef __cplusplus
extern "C" {
#endif

void AdvanceMessageBoxCloseWait(TaskEntry *taskEntry, void *arg);
void AdvanceMessageBoxSlideOut(TaskEntry *taskEntry, void *arg);
void AdvanceMessageBoxBrightnessUp(TaskEntry *taskEntry, void *arg);

#ifdef __cplusplus
}
#endif
