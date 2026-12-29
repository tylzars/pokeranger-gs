#pragma once

#include "System/types.h"
#include "multiboot_child_user_queries.h"

#ifdef __cplusplus
extern "C" {
#endif
extern struct PieceState gPieceState;

void MBi_SetTask(WorkerTask *task, void *run, void *done, s32 priority);

#ifdef __cplusplus
}
#endif
