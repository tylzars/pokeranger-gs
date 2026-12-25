#pragma once

#include "ov004/edit_keyboard_create.h"

#ifdef __cplusplus
extern "C" {
#endif

void LoadHlScr(int scrIndex);
void LoadHlSetScr(void);
void LoadHlListScr(void);
void UploadHlScr(TaskEntry *entry, void *arg);

#ifdef __cplusplus
}
#endif
