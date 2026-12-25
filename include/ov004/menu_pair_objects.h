#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void LoadMenuPairScreenMap(u32 pathIndex);
void AdvanceUploadMenuPairScreenMap(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif
