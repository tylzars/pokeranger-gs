#pragma once

#include "ov004/edit_keyboard_create.h"

#ifdef __cplusplus
extern "C" {
#endif

void RequestBg2ScrUpload(void);
void CopyBg2ScrBufferRect(const void *source, int destOffset, int width, int rowCount);
void AdvanceBg2ScrUpload(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif
